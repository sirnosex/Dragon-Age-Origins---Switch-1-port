"""r98 = register locals stage 2 (non_argument_as_local): regenerate, verify all three checks, build.
Stops before the build if any check fails. Throwaway build helper."""
import os
import re
import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parent.parent          # DAO-Horizon
build = root / 'build'
gen = build / 'generated' / 'dao'
rexglue = root / 'horizon-reference' / 'sdk' / 'out' / 'win-amd64' / 'rexglue.exe'
scripts = build / 'legobatman-recomp-main' / 'tools' / 'scripts'
tools = root / 'horizon-reference' / 'tools'
manifest = build / 'dao-manifest.toml'


def run(cmd):
    done = subprocess.run([str(part) for part in cmd], capture_output=True, text=True)
    return done.returncode, (done.stdout or '') + (done.stderr or '')


print('== codegen ==', flush=True)
code, output = run([rexglue, 'codegen', manifest])
print('\n'.join(line for line in output.splitlines()
                if 'summary' in line or 'Done in' in line), flush=True)
if code:
    sys.exit('codegen failed rc=%d' % code)

print('== check_reads_before_writes ==', flush=True)
_, output = run([sys.executable, '-I', scripts / 'check_reads_before_writes.py', gen])
hits = [line for line in output.splitlines()
        if line.startswith('sub_') and not line.startswith('sub_83116840')]
print('hits=%d (setjmp reported: %s)' % (len(hits), 'sub_83116840' in output), flush=True)
if hits:
    sys.exit('reads-before-writes: ' + ' | '.join(hits[:4]))

print('== check_nonvolatile_writers ==', flush=True)
_, output = run([sys.executable, '-I', scripts / 'check_nonvolatile_writers.py', gen,
                 build / 'dao-share-registers.toml'])
hits = [line for line in output.splitlines() if line.startswith('sub_')]
print('hits=%d' % len(hits), flush=True)
if hits:
    sys.exit('nonvolatile writers: ' + ' | '.join(hits[:4]))

print('== non_argument_audit --with-option ==', flush=True)
_, output = run([sys.executable, '-u', tools / 'non_argument_audit.py', gen, '--with-option'])
(build / 'r98-audit-with-option.txt').write_text(output, encoding='utf-8')
print(' | '.join(line.strip() for line in output.splitlines() if line.startswith('#')), flush=True)
handovers = re.findall(r'^HANDOVER .*', output, re.M)
if handovers:
    sys.exit('handover: ' + ' | '.join(handovers[:4]))

print('== build ==', flush=True)
environment = dict(os.environ)
environment['DEVKITPRO'] = str(build / 'toolchain' / 'opt' / 'devkitpro')
cache = (build / 'guest-deko3d-game' / 'CMakeCache.txt').read_text()
cmake = re.search(r'^CMAKE_COMMAND:INTERNAL=(.+)$', cache, re.M).group(1).strip()
with open(build / 'r98-build.log', 'w', encoding='ascii', errors='replace') as log:
    code = subprocess.run([cmake, '--build', str(build / 'guest-deko3d-game'),
                           '--target', 'dao-guest-boot', '-j', '10'],
                          stdout=log, stderr=subprocess.STDOUT, env=environment).returncode
print('build rc=%d' % code, flush=True)
print('\n'.join((build / 'r98-build.log').read_text(errors='replace').splitlines()[-3:]), flush=True)
sys.exit(code)
