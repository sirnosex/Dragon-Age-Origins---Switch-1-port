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

#pragma once

#include <span>

#include <rex/filesystem/file.h>

namespace rex::filesystem {

class StfsContainerEntry;

class StfsContainerFile : public File {
 public:
  StfsContainerFile(uint32_t file_access, StfsContainerEntry* entry);
  ~StfsContainerFile() override;

  void Destroy() override;

  X_STATUS ReadSync(std::span<uint8_t> buffer, size_t byte_offset, size_t* out_bytes_read) override;
  X_STATUS WriteSync(std::span<const uint8_t> /*buffer*/, size_t /*byte_offset*/,
                     size_t* /*out_bytes_written*/) override {
    return X_STATUS_ACCESS_DENIED;
  }
  X_STATUS SetLength(size_t /*length*/) override { return X_STATUS_ACCESS_DENIED; }

 private:
  // tw2de (r201): DAO attaches an add-in to the module its manifest names and abandons one whose
  // ExtendedModuleUID is empty - which is how the two standalone campaigns (Awakening and The Darkspawn
  // Chronicles) ship, and why the game reports them as damaged. ReadSync serves those manifests with the
  // field filled in instead.
  X_STATUS ReadRaw(std::span<uint8_t> buffer, size_t byte_offset, size_t* out_bytes_read);
  bool manifest_checked_ = false;
  std::vector<uint8_t> manifest_data_;
  StfsContainerEntry* entry_;
};

}  // namespace rex::filesystem
