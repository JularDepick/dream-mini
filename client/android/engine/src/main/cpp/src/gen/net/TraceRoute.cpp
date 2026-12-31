/* class: TraceRoute */
#include "gen/net/TraceRoute.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_string_cow.h"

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
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uint8_t auStack_24[8];
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  if (piVar2 != piVar4) {
  iVar5 = ((uint32_t)__unres());
  do {
  while( true ) {
  iVar3 = ((uint32_t)__unres()) + -0xc;
  if ((iVar3 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar2 = piVar2 + 1;
  __unres(iVar3,auStack_24);
  if (piVar4 == piVar2) goto LAB_00b0322a;
  }
  piVar2 = piVar2 + 1;
  } while (piVar4 != piVar2);
  LAB_00b0322a:
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  }
  if (piVar4 != 0) {
  __unres(piVar4);
  }
  __unres(((uintptr_t)this));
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
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  iVar1 = __unres(__nf<uint32_t>(this, 0x1c),__nf<uint32_t>(this, 0x20),p1,0, x3);
  iVar2 = __nf<int32_t>(this, 0x20);
  if (iVar2 == iVar1) {
  if (iVar2 == __nf<int32_t>(this, 0x24)) {
  __unres(((uintptr_t)((uintptr_t)this) + 28),p1);
  }
  else {
  iVar1 = 0;
  if (iVar2 != 0) {
  __unres(iVar2,p1);
  iVar1 = __nf<int32_t>(this, 0x20);
  }
  __nf<int32_t>(this, 0x20) = iVar1 + 4;
  }
  }
  else {
  __unres(iVar1,p1);
  }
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
