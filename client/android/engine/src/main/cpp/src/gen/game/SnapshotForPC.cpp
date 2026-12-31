/* class: SnapshotForPC */
#include "gen/game/SnapshotForPC.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/render/Ogre_RenderSystem.h"
#include "gen/th_abi.h"

SnapshotForPC::SnapshotForPC()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x21) = 0;
}

SnapshotForPC::~SnapshotForPC()
{
}

// ---- checkDirectory @ 009f6488
void SnapshotForPC::checkDirectory()
{
  return;
  return;
}

// ---- isSnapshotFinished @ 009f6560
undefined1 SnapshotForPC::isSnapshotFinished()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x20));
}

void SnapshotForPC::onLostDevice()
{
  /* 重置渲染系统设备丢失标记(0x40=-1, 0x3c=0, 0x44/0x45 清 0), 再释放 +0x2c 与 +0x28 两个对象. */
  Ogre::RenderSystem *const rs = Ogre::Singleton<Ogre::RenderSystem>::ms_Singleton;
  *thAt<0x40, int32_t>(rs) = -1;
  *thAt<0x3c, uint32_t>(rs) = 0;
  *thAt<0x44, uint8_t>(rs) = 0;
  *thAt<0x45, uint8_t>(rs) = 0;
  uintptr_t const p2c = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x2c);
  if (p2c != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p2c + thVSlot<0x4>()))(p2c);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  }
  uintptr_t const p28 = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x28);
  if (p28 != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p28 + thVSlot<0x4>()))(p28);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  }
}

// ---- onRestoreDevice @ 009f65ac
void SnapshotForPC::onRestoreDevice()
{
  return;
  return;
}

// ---- requestSaveSnapshot @ 009f655c
void SnapshotForPC::requestSaveSnapshot()
{
  return;
  return;
}

// ---- saveSnapshot @ 009f6558
undefined4 SnapshotForPC::saveSnapshot(char const* arg1)
{
  return 0;
}

// ---- update @ 009f6554
void SnapshotForPC::update()
{
  return;
  return;
}

static_assert(sizeof(SnapshotForPC_layout32) == 48, "sizeof mismatch for SnapshotForPC");
static_assert(offsetof(SnapshotForPC_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0021_u8) == 33, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(SnapshotForPC_layout32, f002c_ptr) == 44, "offset mismatch");
