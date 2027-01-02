/* class: MpGameSurviveDownload */
#include "gen/net/MpGameSurviveDownload.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/render/Ogre_CompressTool.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/core/OgreLog.h"
#include <string>

// ---- MpGameSurviveDownload @ 00aa4aec
MpGameSurviveDownload::MpGameSurviveDownload()
{
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = static_cast<uint32_t>(-1);
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0xc));
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x10));
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x14));
  __nf<uint8_t>(this, 0x18) = 0;
  ::memset(raw_at(this, 0x1c), 0, 0x10);
  __nf<uint8_t>(this, 0x2c) = 0;
  return;
}

// ---- MpGameSurviveDownload @ 00aa4e68
MpGameSurviveDownload::MpGameSurviveDownload(MpGameSurviveDownload const& p1)
{
  uintptr_t src = (uintptr_t)&p1;
  __nf<uint32_t>(this, 0x4) = __nf<uint32_t>((void *)src, 0x4);
  __nf<uint32_t>(this, 0x8) = __nf<uint32_t>((void *)src, 0x8);
  netrt::cow::copy_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0xc),
      reinterpret_cast<netrt::cow::Slot *>(raw_at((void *)src, 0xc)));
  netrt::cow::copy_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x10),
      reinterpret_cast<netrt::cow::Slot *>(raw_at((void *)src, 0x10)));
  netrt::cow::copy_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x14),
      reinterpret_cast<netrt::cow::Slot *>(raw_at((void *)src, 0x14)));
  __nf<uint8_t>(this, 0x18) = __nf<uint8_t>((void *)src, 0x18);
  ::memcpy(raw_at(this, 0x1c), raw_at((void *)src, 0x1c), 0x10);
  if (__nf<int32_t>((void *)src, 0x24) != 0) {
    __nf<uint32_t>(this, 0x28) = __nf<uint32_t>((void *)src, 0x28);
    __nf<uint32_t>(this, 0x24) = __nf<uint32_t>((void *)src, 0x24);
  }
  __nf<uint8_t>(this, 0x2c) = __nf<uint8_t>((void *)src, 0x2c);
  return;
}

// ---- ~MpGameSurviveDownload @ 00aa4a3c
MpGameSurviveDownload::~MpGameSurviveDownload()
{
  netrt::cow::Slot *s14 = reinterpret_cast<netrt::cow::Slot *>(
      reinterpret_cast<char *>(this) + 0x14);
  netrt::cow::Slot *s10 = reinterpret_cast<netrt::cow::Slot *>(
      reinterpret_cast<char *>(this) + 0x10);
  netrt::cow::Slot *s0c = reinterpret_cast<netrt::cow::Slot *>(
      reinterpret_cast<char *>(this) + 0xc);
  if (*s14 != 0) {
    netrt::cow::dispose_slot(s14);
  }
  if (*s10 != 0) {
    netrt::cow::dispose_slot(s10);
  }
  if (*s0c != 0) {
    netrt::cow::dispose_slot(s0c);
  }
  return;
}

// ---- Download @ 00aa4b20
undefined4 MpGameSurviveDownload::Download()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x4) == 0) {
if (0) {
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 1;
  uVar2 = 0;
  }
  else {
  uVar2 = 1;
  __nf<int32_t>(this, 0x8) = iVar1;
  __nf<uint32_t>(this, 0x4) = 1;
  }
  }
  return uVar2;
}

// ---- OnFailed @ 00aa4b74
void MpGameSurviveDownload::OnFailed()
{
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 1;
  if (__nf<uint32_t>(this, 0x24) != 0) {
    ((void (*)(void *, int))(uintptr_t)__nf<uint32_t>(this, 0x28))((char *)thAt<0x1c>(this), 0);
  }
  return;
}

// ---- OnSuccessed @ 00aa4cec
void MpGameSurviveDownload::OnSuccessed()
{
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 0;
  if (this->UncompressData() == 0) { __nf<uint8_t>(this, 0x2c) = 1; }
  if (__nf<uint32_t>(this, 0x24) != 0) {
    ((void (*)(void *, int))(uintptr_t)__nf<uint32_t>(this, 0x28))((char *)thAt<0x1c>(this), 1);
  }
  return;
}

// ---- UncompressData @ 00aa4b94
undefined4 MpGameSurviveDownload::UncompressData()
{
  char *const source = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x10)));
  char *const target = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x14)));
  if (source == 0 || target == 0) {
    return 1;
  }
  int32_t const sourceLen = reinterpret_cast<netrt::cow::Rep *>(source - sizeof(netrt::cow::Rep))->length;
  int32_t const targetLen = reinterpret_cast<netrt::cow::Rep *>(target - sizeof(netrt::cow::Rep))->length;
  if (sourceLen <= 0 || targetLen <= 0) {
    return 1;
  }
  Ogre::FileManager &fm = Ogre::FileManager::getSingleton();
  if (__nf<uint8_t>(this, 0x18) != 0 && fm.isStdioDirExist(target)) {
    int32_t cut = targetLen - 1;
    while (cut >= 0 && target[cut] != '/' && target[cut] != '\\') {
      --cut;
    }
    if (cut > 0) {
      std::string parent(target, static_cast<size_t>(cut));
      fm.deleteStdioDir(parent.c_str());
    }
  }
  if (!fm.isStdioDirExist(target)) {
    fm.makeStdioDir(target);
  }
  Ogre::CompressTool tool;
  int32_t const rc = tool.uncompressZipInPkg(source, target, 0);
  if (rc == 0) {
    return 1;
  }
  Ogre::LogSetCurParam("gameplay/mpgameplay/MpGameSurviveDownload.cpp", 0x66, 8u);
  Ogre::LogMessage("download file uncompress for client failed: %d", rc);
  return 0;
}

static_assert(sizeof(MpGameSurviveDownload_layout32) == 48, "sizeof mismatch for MpGameSurviveDownload");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f002c_u8) == 44, "offset mismatch");
