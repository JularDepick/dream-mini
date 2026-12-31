/* class: SnapshotForShare */
#include "gen/game/SnapshotForShare.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/render/Ogre_RenderSystem.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_ScriptVM.h"

SnapshotForShare::SnapshotForShare()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x2d) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

SnapshotForShare::~SnapshotForShare()
{
}

undefined8 SnapshotForShare::getParam(int)
{
  return (undefined8)0;
}

// ---- isSnapshotFinished @ 009f6c14
undefined1 SnapshotForShare::isSnapshotFinished()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x2c));
}

void SnapshotForShare::onLostDevice()
{
  /* 重置渲染系统设备丢失标记(0x40=-1, 0x3c=0, 0x44/0x45 清 0), 再释放 +0x38 与 +0x34 两个对象. */
  Ogre::RenderSystem *const rs = Ogre::Singleton<Ogre::RenderSystem>::ms_Singleton;
  *thAt<0x40, int32_t>(rs) = -1;
  *thAt<0x3c, uint32_t>(rs) = 0;
  *thAt<0x44, uint8_t>(rs) = 0;
  *thAt<0x45, uint8_t>(rs) = 0;
  uintptr_t const p38 = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x38);
  if (p38 != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p38 + thVSlot<0x4>()))(p38);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  }
  uintptr_t const p34 = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x34);
  if (p34 != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p34 + thVSlot<0x4>()))(p34);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  }
}

// ---- onRestoreDevice @ 009f6d4c
void SnapshotForShare::onRestoreDevice()
{
  return;
  return;
}

void SnapshotForShare::requestSaveSnapshot()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void SnapshotForShare::requestSaveSnapshot(int, int, bool)
{
}

undefined4 SnapshotForShare::saveSnapshot(char const*)
{
  return (undefined4)0;
}

void SnapshotForShare::setParam(int idx, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const str)
{
  /* orig: 0x009f6c1c 按 idx 把入参串拷到对应 COW 串槽(0x1871e84=assign_share). */
  uint32_t const src = *(uint32_t const *)(uintptr_t)&str;
  uint32_t dstOff;
  switch (idx) {
    case 0: dstOff = 0x20; break;
    case 1: dstOff = 0x1c; break;
    case 2: dstOff = 0x00; break;
    case 3: dstOff = 0x04; break;
    case 4: dstOff = 0x08; break;
    case 5: dstOff = 0x0c; break;
    case 6: dstOff = 0x10; break;
    case 7: dstOff = 0x14; break;
    default: dstOff = 0x18; break;
  }
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)((char *)this + dstOff), src);
}

void SnapshotForShare::update()
{
  /* 0x009f6788: +0x38 就绪且 +0x2d 标志非零时, 渲染系统 +0x44 非零才动作: 清 +0x2d,
     回调脚本 "OnSnapshotForShareFinished();", 重置设备丢失标记并置 +0x2c. */
  if (f0038_ptr == 0 || f002d_u8 == 0) {
    return;
  }
  Ogre::RenderSystem *const rs = Ogre::Singleton<Ogre::RenderSystem>::ms_Singleton;
  if (*thAt<0x44, uint8_t>(rs) == 0) {
    return;
  }
  f002d_u8 = 0;
  Ogre::ScriptVM::game()->callString("OnSnapshotForShareFinished();", 0);
  *thAt<0x40, int32_t>(rs) = -1;
  *thAt<0x3c, uint32_t>(rs) = 0;
  *thAt<0x44, uint8_t>(rs) = 0;
  *thAt<0x45, uint8_t>(rs) = 0;
  f002c_u8 = 1;
}

static_assert(sizeof(SnapshotForShare_layout32) == 60, "sizeof mismatch for SnapshotForShare");
static_assert(offsetof(SnapshotForShare_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(SnapshotForShare_layout32, f0038_ptr) == 56, "offset mismatch");
