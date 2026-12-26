/**
 ******************************************************************************
 * Xenia : Xbox 360 Emulator Research Project                                 *
 ******************************************************************************
 * Copyright 2014 Ben Vanik. All rights reserved.                             *
 * Released under the BSD license - see LICENSE in the root for more details. *
 ******************************************************************************
 *
 * @modified    Tom Clay, 2026 - Adapted for ReXGlue runtime
 */

#include <rex/filesystem/devices/stfs_container_entry.h>
#include <rex/filesystem/devices/stfs_container_file.h>

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <filesystem>
#include <string>
#include <system_error>
#include <vector>

#include <rex/cvar.h>
#include <rex/logging.h>
#include <rex/math.h>

// tw2de (2026-12-07): default back to FALSE, and this time the measurement is on the screen rather than in a
// miss count. r266 turned it on because a shim-off session flooded; with the missing function entries fixed, that
// flood is gone and what the shim actually does became visible: **the two campaign packages are the only add-ins
// in the whole set that ship with `ExtendedModuleUID=""`** (all sixteen others ship `Single Player`, and
// `DAO_PRC_DRK_EP1` ships `DAO_PRC_EP_1`), so the shim is the *only* thing that touches them - every other
// add-in is served untouched. Filling that field with the add-in's own UID is what has been keeping Awakening and
// The Darkspawn Chronicles out of the campaign list: with the shim OFF the player reports *"the campaigns are now
// showing up! Origins and Awakening are loading into the character creation menu"*. The r201-era reading ("an
// add-in with an empty ExtendedModuleUID is abandoned as damaged") does not hold for the title-update engine.
REXCVAR_DEFINE_BOOL(tw2de_dlc_manifest_module, false, "Kernel",
                   "Fill an add-in manifest's empty ExtendedModuleUID with its own UID (default OFF since r274: "
                   "it is what hid the two campaigns; the launch engine may still want it)");

namespace rex::filesystem {


namespace {
// tw2de (r201): DAO reads every add-in's manifest, attaches the add-in to the module the manifest names, and
// abandons one whose ExtendedModuleUID is empty before touching any of its files - which is exactly how the two
// standalone campaigns (Awakening, The Darkspawn Chronicles) ship here, and why the game calls them damaged. Give
// the field the module the add-in's own UID names, which is how the game's own tie-in add-in is declared
// (DAO_PRC_DRK_EP1 names DAO_PRC_EP_1 and loads). The file's length is kept exactly: bytes are added to the
// value and the same number taken out of inter-tag whitespace, which XML ignores but a size the game has already
// read does not. Returns false if that cannot be done, in which case the file is served untouched.
bool PatchManifestModule(std::vector<uint8_t>& data) {
  std::string text(reinterpret_cast<const char*>(data.data()), data.size());
  static const std::string kEmpty = "ExtendedModuleUID=\"\"";
  const size_t at = text.find(kEmpty);
  if (at == std::string::npos) return false;

  const size_t uid_at = text.rfind("UID=\"", at);
  if (uid_at == std::string::npos) return false;
  const size_t uid_end = text.find('"', uid_at + 5);
  if (uid_end == std::string::npos || uid_end >= at) return false;
  const std::string module = text.substr(uid_at + 5, uid_end - uid_at - 5);
  if (module.empty() || module.size() > 32) return false;

  const std::string replacement = "ExtendedModuleUID=\"" + module + "\"";
  const size_t added = replacement.size() - kEmpty.size();
  text.replace(at, kEmpty.size(), replacement);

  size_t removed = 0;
  while (removed < added) {
    const size_t ws = text.find("\r\n\t", at + replacement.size());
    if (ws == std::string::npos) return false;
    const size_t take = std::min<size_t>(3, added - removed);
    text.erase(ws, take);
    removed += take;
  }
  if (text.size() != data.size()) return false;

  data.assign(text.begin(), text.end());
  return true;
}
}  // namespace

#if REX_PLATFORM_SWITCH
// tw2de (2026-12-07): write every add-in manifest out, so the eight of them can be compared off the console.
// Why: on the launch engine six of the eight add-ons work and the two campaigns do not appear at all - pressing
// New Game goes straight to character creation instead of offering a campaign - and the manifest is the only
// input the engine reads before it decides. The differences that matter (the UID, Name, State, Format,
// LicenseMask and ExtendedModuleUID attributes, and any element the working packs have and the campaigns do not)
// cannot be guessed at from log sizes. One file per manifest, named after the add-in's UID, in
// sdmc:/switch/dao-horizon/manifests/. The dump happens whatever the shim setting is, and it is a copy of the
// bytes the engine is actually served.
void DumpManifestForDiff(const std::vector<uint8_t>& data) {
  if (data.empty()) {
    return;
  }
  const std::string text(reinterpret_cast<const char*>(data.data()), data.size());
  const size_t at = text.find("UID=\"");
  std::string name = "unknown";
  if (at != std::string::npos) {
    const size_t end = text.find('"', at + 5);
    if (end != std::string::npos && end > at + 5 && end - at - 5 <= 64) {
      name = text.substr(at + 5, end - at - 5);
    }
  }
  for (char& c : name) {
    if (!(std::isalnum(static_cast<unsigned char>(c)) || c == '_' || c == '-')) {
      c = '_';
    }
  }
  std::error_code ec;
  std::filesystem::create_directories("sdmc:/switch/dao-horizon/manifests", ec);
  const std::string path = "sdmc:/switch/dao-horizon/manifests/" + name + ".xml";
  FILE* f = std::fopen(path.c_str(), "wb");
  if (!f) {
    REXFS_WARN("content manifest: cannot write {}", path);
    return;
  }
  std::fwrite(data.data(), 1, data.size(), f);
  std::fclose(f);
  REXFS_INFO("content manifest dumped to {} ({} bytes)", path, data.size());
}
#endif

StfsContainerFile::StfsContainerFile(uint32_t file_access, StfsContainerEntry* entry)
    : File(file_access, entry), entry_(entry) {}
StfsContainerFile::~StfsContainerFile() = default;

void StfsContainerFile::Destroy() {
  delete this;
}

X_STATUS StfsContainerFile::ReadRaw(std::span<uint8_t> buffer, size_t byte_offset,
                                    size_t* out_bytes_read) {
  if (byte_offset >= entry_->size()) {
    return X_STATUS_END_OF_FILE;
  }

  size_t src_offset = 0;
  uint8_t* p = buffer.data();
  size_t remaining_length = std::min(buffer.size(), entry_->size() - byte_offset);

  *out_bytes_read = 0;
  for (size_t i = 0; i < entry_->block_list().size(); i++) {
    auto& record = entry_->block_list()[i];
    if (src_offset + record.length <= byte_offset) {
      // Doesn't begin in this region. Skip it.
      src_offset += record.length;
      continue;
    }

    size_t read_offset = (byte_offset > src_offset) ? byte_offset - src_offset : 0;
    size_t read_length = std::min(record.length - read_offset, remaining_length);

    auto& file = entry_->files()->at(record.file);
    rex::filesystem::Seek(file, record.offset + read_offset, SEEK_SET);
    auto num_read = fread(p, 1, read_length, file);

    *out_bytes_read += num_read;
    p += num_read;
    src_offset += record.length;
    remaining_length -= read_length;
    if (remaining_length == 0) {
      break;
    }
  }

  return X_STATUS_SUCCESS;
}

X_STATUS StfsContainerFile::ReadSync(std::span<uint8_t> buffer, size_t byte_offset,
                                     size_t* out_bytes_read) {
  if (!manifest_checked_) {
    manifest_checked_ = true;
    // tw2de (r201): off by default. The updated engine registers a campaign from an add-in whose manifest names no
    // module; filling the field in is what makes the *launch* engine load the content instead of calling it damaged,
    // so it is a fallback the launch menu can switch on, not the default.
    if (REXCVAR_GET(tw2de_dlc_manifest_module) && entry_->name() == "manifest.xml" && entry_->size() > 0 && entry_->size() < (1024u * 1024u)) {
      std::vector<uint8_t> raw(entry_->size());
      size_t got = 0;
      if (ReadRaw(raw, 0, &got) == X_STATUS_SUCCESS && got == raw.size()) {
        std::vector<uint8_t> patched = raw;
        if (PatchManifestModule(patched)) {
          manifest_data_ = std::move(patched);
          REXFS_INFO("content manifest filled an empty ExtendedModuleUID ({} -> {})", entry_->name(),
                     manifest_data_.size());
        }
      }
    }
#if REX_PLATFORM_SWITCH
    // tw2de (2026-12-07): capture the manifest itself for comparison, patched or not (see DumpManifestForDiff).
    if (entry_->name() == "manifest.xml" && entry_->size() > 0 && entry_->size() < (1024u * 1024u)) {
      if (!manifest_data_.empty()) {
        DumpManifestForDiff(manifest_data_);
      } else {
        std::vector<uint8_t> servable(entry_->size());
        size_t got = 0;
        if (ReadRaw(servable, 0, &got) == X_STATUS_SUCCESS) {
          servable.resize(got);
          DumpManifestForDiff(servable);
        }
      }
    }
#endif
  }
  if (!manifest_data_.empty()) {
    if (byte_offset >= manifest_data_.size()) return X_STATUS_END_OF_FILE;
    const size_t n = std::min(buffer.size(), manifest_data_.size() - byte_offset);
    std::memcpy(buffer.data(), manifest_data_.data() + byte_offset, n);
    *out_bytes_read = n;
    return X_STATUS_SUCCESS;
  }
  return ReadRaw(buffer, byte_offset, out_bytes_read);
}

}  // namespace rex::filesystem
