/* class: TraceRoute */
#include "gen/net/TraceRoute.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_string_cow.h"
#include <new>

// ---- TraceRoute @ 00b03268
TraceRoute::TraceRoute()
{
  // 0x00b03268: bl Ogre::OSThread::OSThread() 由基类默认构造隐式完成 (C++ 语义一致);
  // vptr 由编译器隐式写; 体内只剩 [0x1c]/[0x20]/[0x24]/[0x28 字节]/[0x2c] 清零.
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint8_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  return;
}

// ---- ~TraceRoute @ 00b031d4
TraceRoute::~TraceRoute()
{
  uintptr_t begin = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x1c);
  uintptr_t end = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x20);
  for (uintptr_t p = begin; p != end; p += 4) {
    netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(p);
    if (*slot != 0) {
      netrt::cow::dispose_slot(slot);
    }
  }
  if (begin != 0) {
    ::operator delete((void *)begin);
  }
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  return;
}

// ---- _run @ 00b031a8
undefined4 TraceRoute::_run()
{
  LogLocal("call OSThread::run begin:%d", (__nf<int32_t>(this, 0x20) - __nf<int32_t>(this, 0x1c)) >> 2);
  return 0;
}

// ---- getClassName @ 00b0319c
int TraceRoute::getClassName()
{
  // 0x00b0319c: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19c6e58 处的 "\"TraceRoute\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"TraceRoute";
}

// ---- addTraceRouteIpToList @ 00b03420
void TraceRoute::addTraceRouteIpToList(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  uintptr_t begin = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x1c);
  uintptr_t end = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x20);
  uintptr_t cap = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x24);
  netrt::cow::Slot incoming = *reinterpret_cast<netrt::cow::Slot *>(&p1);
  char const *inData = (char const *)(uintptr_t)incoming;
  int32_t inLen = inData ? *(int32_t *)(inData - 12) : 0;
  for (uintptr_t p = begin; p != end; p += 4) {
    netrt::cow::Slot slot = *reinterpret_cast<netrt::cow::Slot *>(p);
    char const *cur = (char const *)(uintptr_t)slot;
    int32_t curLen = cur ? *(int32_t *)(cur - 12) : 0;
    if (curLen == inLen && (curLen == 0 || __builtin_memcmp(cur, inData, (size_t)curLen) == 0)) {
      return;
    }
  }
  if (end == cap) {
    size_t count = (cap - begin) / 4;
    size_t newCount = (count == 0) ? 4 : count * 2;
    uintptr_t buf = (uintptr_t)::operator new(newCount * 4);
    for (size_t i = 0; i < count; ++i) {
      netrt::cow::copy_slot(reinterpret_cast<netrt::cow::Slot *>(buf + i * 4),
                            reinterpret_cast<netrt::cow::Slot *>(begin + i * 4));
    }
    for (size_t i = 0; i < count; ++i) {
      netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(begin + i * 4);
      if (*slot != 0) {
        netrt::cow::dispose_slot(slot);
      }
    }
    if (begin != 0) {
      ::operator delete((void *)begin);
    }
    begin = buf;
    end = buf + count * 4;
    cap = buf + newCount * 4;
    __nf<uint32_t>(this, 0x1c) = (uint32_t)begin;
    __nf<uint32_t>(this, 0x24) = (uint32_t)cap;
  }
  netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(end);
  *slot = 0;
  netrt::cow::copy_slot(slot, &incoming);
  __nf<uint32_t>(this, 0x20) = (uint32_t)(end + 4);
  return;
}

// ---- onGetOneTraceItem @ 00b032bc
void TraceRoute::onGetOneTraceItem(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  this->onGetTraceRoute(p2, n3);
  int32_t iVar1 = __nf<int32_t>(this, 0x2c) + 1;
  __nf<int32_t>(this, 0x2c) = iVar1;
  if (iVar1 == (__nf<int32_t>(this, 0x20) - __nf<int32_t>(this, 0x1c)) >> 2) {
    __nf<uint8_t>(this, 0x28) = 0;
  }
  return;
}

// ---- onGetTraceRoute @ 00b03290
// 原库: GameEventQue 单例 (槽 0x01bb66e8 -> 0x01bf84b8) 收 + 串数据指针; 随后把该串清空
// (取 rep 头 p-0xc 的长度, 走 0x18711d4 即旧 ABI string 的 _M_replace_aux, 实为 clear).
void TraceRoute::onGetTraceRoute(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char &p1, int n2)
{
  char const *data = (char const *)(uintptr_t)__nf<uint32_t>(&p1, 0x0);
  netrt::gameEventQue()->postTraceRouteResult(n2, data);
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(const_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *>(&p1)),
      "", 0);
}

static_assert(sizeof(TraceRoute_layout32) == 48, "sizeof mismatch for TraceRoute");
static_assert(offsetof(TraceRoute_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TraceRoute_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(TraceRoute_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(TraceRoute_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(TraceRoute_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(TraceRoute_layout32, f002c_u32) == 44, "offset mismatch");
