/* class: PlayerStateActive */
#include "gen/game/PlayerStateActive.h"
#include "gen/game/PlayerStateTrigger.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"

// ---- PlayerStateActive @ 00981568 ----
PlayerStateActive::PlayerStateActive()
{
  // 原库按 32 位字把状态体清零, 只把类型写 8, +0x01 置 1; +0x20 一项未写.
  unsigned char *base = reinterpret_cast<unsigned char *>(this);
  *reinterpret_cast<uint32_t *>(base) = 8;
  base[1] = 1;
  base[5] = 0;
  base[6] = 0;
  *reinterpret_cast<uint32_t *>(base + 0x8) = 0;
  *reinterpret_cast<uint32_t *>(base + 0xc) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x10) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x1c) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x24) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x28) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x2c) = 0;
  return;
}

PlayerStateActive::~PlayerStateActive()
{
}

// ---- getActive @ 009815dc
undefined1 PlayerStateActive::getActive()
{
  if (f0004_u8 != 0) {
    return f0005_u8;
  }
  return 0;
}

// ---- getNeedSync @ 009815e8
undefined1 PlayerStateActive::getNeedSync()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x6));
}

// ---- init @ 00981588 ----
void PlayerStateActive::init(PLAYERST_TYPE arg1, bool arg2, bool arg3, bool arg4)
{
  // 原库写 32 位状态类型与 +0x01/+0x05/+0x06 三个布尔位.
  unsigned char *base = reinterpret_cast<unsigned char *>(this);
  *reinterpret_cast<uint32_t *>(base) = static_cast<uint32_t>(arg1);
  base[1] = static_cast<unsigned char>(arg2 ? 1 : 0);
  base[5] = static_cast<unsigned char>(arg3 ? 1 : 0);
  base[6] = static_cast<unsigned char>(arg4 ? 1 : 0);
  return;
}

void PlayerStateActive::initInteractST(_cg_tmpl_std_vector_PLAYERST_TYPE_std_allocator_PLAYERST_TYPE_const const& argVec, _cg_tmpl_std_function_void_PLAYERST_TYPE_bool_const const& argFunc)
{
  /* 第一实参: const 向量引用按三指针(begin/end/cap)复制到本对象 +0x8/+0xc/+0x10,
     容量足够时原地 memmove, 不足时重新分配并释放旧块; PLAYERST_TYPE 为 int32, 元素宽 4. */
  uint32_t const *srcVec = reinterpret_cast<uint32_t const *>(&argVec);
  uint32_t const srcBegin = srcVec[0];
  uint32_t const srcBytes = srcVec[1] - srcBegin;
  uint32_t dstBegin = *thAtRaw<0x8, uint32_t>(this);
  uint32_t const dstCapBytes = *thAtRaw<0x10, uint32_t>(this) - dstBegin;
  if (srcBytes > dstCapBytes) {
    uint32_t const nb = (uint32_t)(uintptr_t)::operator new(srcBytes);
    if (srcBytes) ::memcpy((void *)(uintptr_t)nb, (void const *)(uintptr_t)srcBegin, srcBytes);
    if (dstBegin) ::operator delete((void *)(uintptr_t)dstBegin);
    *thAtRaw<0x8, uint32_t>(this) = nb;
    *thAtRaw<0xc, uint32_t>(this) = nb + srcBytes;
    *thAtRaw<0x10, uint32_t>(this) = nb + srcBytes;
  } else {
    if (dstBegin) {
      ::memmove((void *)(uintptr_t)dstBegin, (void const *)(uintptr_t)srcBegin, srcBytes);
    }
    *thAtRaw<0xc, uint32_t>(this) = dstBegin + srcBytes;
  }
  /* 第二实参: std::function const&. 对象内 +0x14/+0x18 为函数对象缓冲, +0x1c manager, +0x20 invoker.
     先把源对象拷到临时量(manager 拷贝模式 2), 再把临时量写入成员, 旧 manager 非空时以析构模式 3 清理旧副本. */
  uint32_t const *srcFn = reinterpret_cast<uint32_t const *>(&argFunc);
  uint32_t tmp[4] = { srcFn[0], srcFn[1], srcFn[2], srcFn[3] };
  typedef void (*MgrFn)(void *, void *, uint32_t);
  if (srcFn[2] != 0) {
    reinterpret_cast<MgrFn>(srcFn[2])(tmp, const_cast<uint32_t *>(srcFn), 2);
  }
  uint32_t const old0 = *thAtRaw<0x14, uint32_t>(this);
  uint32_t const old1 = *thAtRaw<0x18, uint32_t>(this);
  uint32_t const oldMgr = *thAtRaw<0x1c, uint32_t>(this);
  uint32_t const oldInv = *thAtRaw<0x20, uint32_t>(this);
  *thAtRaw<0x14, uint32_t>(this) = tmp[0];
  *thAtRaw<0x18, uint32_t>(this) = tmp[1];
  *thAtRaw<0x1c, uint32_t>(this) = tmp[2];
  *thAtRaw<0x20, uint32_t>(this) = tmp[3];
  if (oldMgr != 0) {
    uint32_t oldCopy[4] = { old0, old1, oldMgr, oldInv };
    reinterpret_cast<MgrFn>(oldMgr)(oldCopy, oldCopy, 3);
  }
  return;
}

void PlayerStateActive::setActive(bool arg1)
{
  /* +0x05 已是目标值时直接返回; +0x04 允许时才落值; 置真时先跑 +0x24 的状态触发器,
     再把 +0x08..+0x0c 之间的监听项逐个交给 +0x14 处的 std::function (第二实参恒为真). */
  unsigned char *const base = reinterpret_cast<unsigned char *>(this);
  unsigned char const on = arg1 ? 1 : 0;
  if (base[5] == on) return;
  if (base[4] != 0) base[5] = on;
  if (!arg1) return;
  reinterpret_cast<PlayerStateTrigger *>(base + 0x24)->trigger();
  uint32_t const *it = reinterpret_cast<uint32_t const *>(
      rbGetPtrSlot(*thAtRaw<0x8, uint32_t>(this)));
  uint32_t const *const end = reinterpret_cast<uint32_t const *>(
      rbGetPtrSlot(*thAtRaw<0xc, uint32_t>(this)));
  while (it != end) {
    /* +0x1c 为真才真正派发, +0x14/+0x18 是 std::function 的宿主对象, +0x20 是其调用桩. */
    if (*thAtRaw<0x1c, uint32_t>(this) != 0) {
      typedef void (*InvokeFn)(void *, uint32_t, uint32_t);
      InvokeFn const invoke =
          reinterpret_cast<InvokeFn>(rbGetPtrSlot(*thAtRaw<0x20, uint32_t>(this)));
      invoke(thAtRaw<0x14>(this), *it, 1);
    }
    ++it;
  }
  return;
}

static_assert(sizeof(PlayerStateActive_layout32) == 48, "sizeof mismatch for PlayerStateActive");
static_assert(offsetof(PlayerStateActive_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PlayerStateActive_layout32, f002c_u32) == 44, "offset mismatch");
