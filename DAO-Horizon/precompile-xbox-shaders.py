"""Extract and compile the Xbox 360 DAO shader archive, with a Windows GUI."""

import argparse
from collections import Counter
from pathlib import Path
import queue
import struct
import subprocess
import sys
import tempfile
import threading
import zlib

ROOT = Path(__file__).resolve().parent
BUILD = ROOT / "build"
DEFAULT_ARCHIVE = ROOT / "local-input/game/packages/core/data/shaders.erf"


def read_fxo(path):
    archive = path.read_bytes()
    if len(archive) < 32 or archive[:8] != b"ERF V2.1":
        raise ValueError("Select the Xbox 360 DAO shaders.erf (ERF V2.1).")
    entry = struct.Struct("<32sIII")
    count, = struct.unpack_from("<I", archive, 16)
    end_of_table = 32 + count * entry.size
    if end_of_table > len(archive):
        raise ValueError("The ERF table is truncated.")
    for raw_name, offset, packed_size, size in entry.iter_unpack(archive[32:end_of_table]):
        name = raw_name.split(b"\0", 1)[0].decode("ascii")
        if not name.lower().endswith((".vsh.fxo", ".psh.fxo")):
            continue
        if not (end_of_table <= offset <= offset + packed_size <= len(archive)) or size > 16 << 20:
            raise ValueError(f"Invalid archive entry {name}")
        data = archive[offset:offset + packed_size]
        if packed_size != size:
            inflater = zlib.decompressobj()
            data = inflater.decompress(data, size + 1)
            if not inflater.eof:
                raise ValueError(f"Invalid compressed archive entry {name}")
        if len(data) != size:
            raise ValueError(f"Unexpected decompressed size for {name}")
        yield name, data


def find_program(data, start, vertex):
    # The FXO program section can start with literal constants. Locate the
    # control-flow program after them and validate its referenced slots and tail.
    for offset in range(start, len(data) - 11, 4):
        first_exec, last_exec, alloc_mask, has_end = 4096, 0, 0, False
        slots = 0
        for index in range(min(96, (len(data) - offset) // 12)):
            if index >= first_exec:
                break
            a, b, c = struct.unpack_from(">III", data, offset + index * 12)
            slots += 1
            for word, control in ((a, b & 0xFFFF), ((b >> 16) | (c << 16), c >> 16)):
                opcode = control >> 12
                if opcode in (1, 2, 3, 4, 5, 6, 13, 14):
                    address, count = word & 4095, (word >> 12) & 7
                    if count:
                        first_exec = min(first_exec, address)
                        last_exec = max(last_exec, address + count)
                    has_end |= opcode in (2, 4, 6, 14)
                elif opcode == 12:
                    alloc_mask |= 1 << ((control >> 9) & 3)
        end = offset + last_exec * 12
        if (slots == first_exec and has_end and alloc_mask and bool(alloc_mask & 2) == vertex
                and first_exec < last_exec <= 1024 and end <= len(data) and not any(data[end:])):
            # The guest hashes the terminal zero padding along with the program.
            return data[offset:]
    return None


def extract(archive, output):
    output.mkdir()
    entries = Counter()
    unique = set()
    failures = []
    manifest = []
    for name, data in read_fxo(archive):
        entries["total"] += 1
        vertex = name.lower().endswith(".vsh.fxo")
        stage = "vert" if vertex else "frag"
        if len(data) >= 36:
            version, offset, length = struct.unpack_from(">III", data)
            if version == (0x102A1101 if vertex else 0x102A1100) and 36 <= offset <= len(data) and offset + length == len(data):
                program = find_program(data, offset, vertex)
                if program:
                    digest = 1469598103934665603
                    for byte in program:
                        digest = ((digest ^ byte) * 1099511628211) & 0xFFFFFFFFFFFFFFFF
                    key = (digest, stage)
                    if key not in unique:
                        (output / f"shader_{digest:016X}.ucode.be.{stage}").write_bytes(program)
                        unique.add(key)
                    manifest.append(f"{name}\t{stage}\t{digest:016X}\n")
                    continue
        failures.append(name)
    (output.parent / "archive-shaders.tsv").write_text("archive entry\tstage\thash\n" + "".join(manifest), encoding="utf-8")
    if failures or not unique:
        raise ValueError(f"Extracted {entries['total'] - len(failures)}/{entries['total']} entries. "
                         f"Unrecognized entries: {', '.join(failures) or 'no shader entries'}")
    return entries["total"], len(unique)


def compile_archive(archive, destination, report):
    destination.mkdir(parents=True, exist_ok=True)
    output = Path(tempfile.mkdtemp(prefix="DAO-shaders-", dir=destination))
    report(f"Output: {output}")
    raw = output / "extracted"
    count, unique = extract(archive, raw)
    report(f"Extracted {count} archive entries, {unique} unique shader programs.")
    dumps = output / "disassembly"
    romfs = output / "switch" / "dao-deko3d"
    tool = BUILD / "host/desktop-diagnostic/dao-desktop-diagnostic.exe"
    python = Path(sys.executable)
    if python.name.lower() == "pythonw.exe":
        python = python.with_name("python.exe")
    env_options = {"creationflags": subprocess.CREATE_NO_WINDOW} if sys.platform == "win32" else {}
    log_path = output / "build.log"
    try:
        with log_path.open("wb") as log:
            subprocess.run([str(tool), "--disassemble-shaders", str(raw), str(dumps)],
                           stdout=log, stderr=subprocess.STDOUT, check=True, **env_options)
            report("Disassembled archive bytecode. Compiling DKSH…")
            subprocess.run([str(python), str(ROOT / "stage-deko3d-shaders.py"), str(dumps),
                            str(BUILD / "legobatman-recomp-main"), str(BUILD / "deko3d-uam-host/uam.exe"),
                            str(output / "compiler"), str(romfs)], stdout=log,
                            stderr=subprocess.STDOUT, check=True, **env_options)
    except (OSError, subprocess.CalledProcessError) as error:
        raise RuntimeError(f"Shader compilation failed. See {log_path}") from error
    report(log_path.read_text(encoding="utf-8", errors="replace").strip())
    report(f"Switch shader folder: {romfs / 'shaders'}")
    return output


def gui():
    import tkinter as tk
    from tkinter import filedialog, messagebox, ttk

    window = tk.Tk()
    window.title("DAO Xbox Shader Precompiler")
    window.minsize(700, 340)
    page = ttk.Frame(window, padding=16)
    page.pack(fill="both", expand=True)
    page.columnconfigure(1, weight=1)
    page.rowconfigure(3, weight=1)
    archive = tk.StringVar(value=str(DEFAULT_ARCHIVE))
    destination = tk.StringVar(value=str(BUILD))
    messages = queue.Queue()

    def browse(variable, select):
        value = select()
        if value:
            variable.set(value)

    for row, (label, variable, select) in enumerate((
        ("Xbox shader archive", archive, lambda: filedialog.askopenfilename(
            filetypes=[("Xbox shader archive", "*.erf"), ("All files", "*.*")])),
        ("Output location", destination, filedialog.askdirectory),
    )):
        ttk.Label(page, text=label).grid(row=row, column=0, sticky="w", pady=5, padx=(0, 8))
        ttk.Entry(page, textvariable=variable).grid(row=row, column=1, sticky="ew", padx=(0, 8))
        ttk.Button(page, text="Browse…", command=lambda v=variable, s=select: browse(v, s)).grid(row=row, column=2)

    log = tk.Text(page, height=12, wrap="word", state="disabled")
    log.grid(row=3, column=0, columnspan=3, sticky="nsew", pady=(10, 0))

    def write_log(message):
        log.configure(state="normal")
        log.insert("end", message + "\n")
        log.see("end")
        log.configure(state="disabled")

    def launch():
        source, target = Path(archive.get()).resolve(), Path(destination.get()).resolve()
        build_button.configure(state="disabled")

        def build():
            try:
                output = compile_archive(source, target, lambda message: messages.put(("log", message)))
            except Exception as error:
                messages.put(("error", str(error)))
            else:
                messages.put(("finished", str(output)))

        threading.Thread(target=build, daemon=True).start()

    def update():
        while not messages.empty():
            kind, message = messages.get_nowait()
            if kind == "log":
                write_log(message)
                continue
            build_button.configure(state="normal")
            if kind == "error":
                write_log(message)
                messagebox.showerror("Compilation stopped", message, parent=window)
            else:
                messagebox.showinfo("Compilation complete", message, parent=window)
        window.after(100, update)

    build_button = ttk.Button(page, text="Compile Xbox shaders", command=launch)
    build_button.grid(row=2, column=1, sticky="w", pady=(10, 0))
    window.after(100, update)
    window.mainloop()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compile", nargs=2, type=Path, metavar=("ARCHIVE", "OUTPUT_DIRECTORY"))
    args = parser.parse_args()
    if args.compile:
        compile_archive(*(path.resolve() for path in args.compile), print)
    else:
        gui()
