/* class: WebSocketService */
#include "gen/net/WebSocketService.h"
#include "gen/net/netrt.h"
#include "gen/audio/audio_rt.h"
#include "gen/lua/ScriptRPC.h"
#include "gen/render/Ogre_OSThread.h"
#include "ogre/utils/OgreLockSection.h"
#include <deque>
#include <string>

static intptr_t iRam00f8b968 = 0;
static intptr_t iRam00f8bc1c = 0;

namespace {

// +0x28 起的子对象在原库是 std::deque<std::string> (符号 0x00f8b694 = ~deque(),
// 0x00f8badc = _M_initialize_map); 头里只留了 4 字节槽位, 故按类型显式构造/析构.
typedef std::deque<std::string> WsDeque;

}

// ---- WebSocketService @ 00f8bb8c
// 反载体步长 4 (16/16 站点): 伪 C 的 param_1+N 是 int* 索引, 字节位移为 4N.
// +8 / +0x24 是两把 Ogre::LockSection (0x00ea746c), +0x28 是 deque 的 _M_initialize_map
// (0x00f8badc), 0x18/0x1c 指向 +0x10 的树头, 末字节 0x54 是 f0054_u8.
WebSocketService::WebSocketService()
{
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam00f8bc1c) + 8;
  __unres(raw_at(this, 0x8));
  this->f0010_u32 = 0;
  this->f0014_u32 = 0;
  this->f0020_u32 = 0;
  this->f0018_u32 = (uint32_t)(uintptr_t)raw_at(this, 0x10);
  this->f001c_u32 = (uint32_t)(uintptr_t)raw_at(this, 0x10);
  __unres(raw_at(this, 0x24));
  this->f0028_u32 = 0;
  this->f002c_u32 = 0;
  this->f0030_u32 = 0;
  this->f0034_u32 = 0;
  this->f0038_u32 = 0;
  this->f003c_u32 = 0;
  this->f0040_u32 = 0;
  this->f0044_u32 = 0;
  this->f0048_u32 = 0;
  this->f004c_u32 = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)raw_at(this, 0x28),4);
  this->f0050_u32 = 0;
  this->f0054_u8 = 1;
  return;
}

// ---- ~WebSocketService @ 00f8b90c
// 反载体步长 4 (4/4 站点, exact): 伪 C 的 param_1+N / param_1[N] 都按 int* 索引,
// 字节位移为 4N -- 0x2->0x8 (LockSection) / 0x3->0xc (树头) / 0x9->0x24 (LockSection) /
// 0xa->0x28 (deque) / 0x15->0x54 (f0054_u8); 0x14 与 0x50 原就是字节位移.
WebSocketService::~WebSocketService()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam00f8b968) + 8;
  this->f0054_u8 = 0;
  if (this->f0050_u32 != 0) {
  delete reinterpret_cast<Ogre::OSThread *>(this->f0050_u32);
  this->f0050_u32 = 0;
  }
  reinterpret_cast<WsDeque *>(raw_at(this, 0x28))->~WsDeque();
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x24))->~LockSection();
  iVar1 = (int32_t)this->f0014_u32;
  while (iVar1 != 0) {
  __unres(raw_at(this, 0xc), __nf<uint32_t>((void *)(uintptr_t)iVar1, 0xc));
  iVar2 = __nf<int32_t>((void *)(uintptr_t)iVar1, 8);
  ::operator delete((void *)(uintptr_t)iVar1);
  iVar1 = iVar2;
  }
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x8))->~LockSection();
  return;
}

// ---- newClient @ 00f8b594
void WebSocketService::newClient(unsigned int n1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  bool bVar5;
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  iVar4 = ((uintptr_t)((uintptr_t)this) + 0x10);
  iVar2 = __nf<int32_t>(this, 0x14);
  if (__nf<int32_t>(this, 0x14) == 0) {
  iVar2 = iVar4;
  LAB_00f8b5ea:
  if (__nf<int32_t>(this, 0x18) != iVar2) {
  iVar1 = __unres(iVar2);
  uVar3 = ((uint32_t)__unres());
  goto joined_r0x00f8b5d8;
  }
  }
  else {
  while( true ) {
  uVar3 = ((uint32_t)__unres());
  if (n1 < uVar3) {
  iVar1 = ((uint32_t)__unres());
  }
  else {
  iVar1 = ((uint32_t)__unres());
  }
  if (iVar1 == 0) break;
  iVar2 = iVar1;
  }
  if (n1 < uVar3) goto LAB_00f8b5ea;
  joined_r0x00f8b5d8:
  if ((n1 <= uVar3) || (iVar2 == 0)) goto LAB_00f8b5da;
  }
  if (iVar4 == iVar2) {
  bVar5 = true;
  }
  else {
  bVar5 = n1 < ((uint32_t)__unres());
  }
  iVar1 = __unres(0x14);
  // 未还原: *(uint *)(iVar1 + 0x10) = param_2;
  __unres(bVar5,iVar1,iVar2,iVar4);
  __nf<int32_t>(this, 0x20) = __nf<int32_t>(this, 0x20) + 1;
  LAB_00f8b5da:
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  return;
}

// ---- message @ 00f8ba8c
void WebSocketService::message(unsigned int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p2)
{
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  __unres(n1,p2,p2,x3,x3);
  __unres(((uintptr_t)((uintptr_t)this) + 0x24));
  iVar1 = __nf<int32_t>(this, 0x40);
  if (iVar1 == __nf<int32_t>(this, 0x48) + -4) {
  __unres(((uintptr_t)((uintptr_t)this) + 0x28),p2);
  }
  else {
  iVar2 = 0;
  if (iVar1 != 0) {
  __unres(iVar1,p2);
  iVar2 = __nf<int32_t>(this, 0x40);
  }
  __nf<int32_t>(this, 0x40) = iVar2 + 4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0x24));
  return;
}

// ---- clientGone @ 00f8b820
void WebSocketService::clientGone(unsigned int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  iVar7 = __nf<int32_t>(this, 0x14);
  iVar8 = ((uintptr_t)((uintptr_t)this) + 0x10);
  if (iVar7 != 0) {
  iVar3 = iVar7;
  iVar5 = iVar8;
  LAB_00f8b852:
  do {
  iVar4 = iVar3;
  if (n1 <= ((uint32_t)__unres())) {
  if (n1 < ((uint32_t)__unres())) goto code_r0x00f8b85a;
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar3 = ((uint32_t)__unres());
  while (iVar2 = ((uint32_t)__unres()), iVar6 = iVar4, iVar3 != 0) {
  while (iVar6 = iVar3, n1 <= ((uint32_t)__unres())) {
  iVar3 = ((uint32_t)__unres());
  iVar4 = iVar6;
  if (((uint32_t)__unres()) == 0) goto joined_r0x00f8b896;
  }
  iVar3 = ((uint32_t)__unres());
  }
  joined_r0x00f8b896:
  while (iVar3 = iVar2, iVar3 != 0) {
  if (n1 < ((uint32_t)__unres())) {
  iVar2 = ((uint32_t)__unres());
  iVar5 = iVar3;
  }
  else {
  iVar2 = ((uint32_t)__unres());
  }
  }
  if ((iVar5 != iVar8) || (iVar6 != __nf<int32_t>(this, 0x18))) {
  while (iVar5 != iVar6) {
  iVar7 = __unres(iVar6);
  __unres(iVar6,iVar8);
  __unres();
  __nf<int32_t>(this, 0x20) = __nf<int32_t>(this, 0x20) + -1;
  iVar6 = iVar7;
  }
  goto LAB_00f8b86c;
  }
  goto LAB_00f8b8b0;
  }
  iVar3 = ((uint32_t)__unres());
  } while (((uint32_t)__unres()) != 0);
  goto LAB_00f8b862;
  }
  if (iVar8 != __nf<int32_t>(this, 0x18)) goto LAB_00f8b86c;
  LAB_00f8b8c8:
  __nf<int32_t>(this, 0x18) = iVar8;
  __nf<int32_t>(this, 0x1c) = iVar8;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  LAB_00f8b86c:
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  return;
  code_r0x00f8b85a:
  iVar3 = ((uint32_t)__unres());
  iVar5 = iVar4;
  if (((uint32_t)__unres()) == 0) goto LAB_00f8b862;
  goto LAB_00f8b852;
  LAB_00f8b862:
  if ((iVar8 != iVar5) || (iVar5 != __nf<int32_t>(this, 0x18))) goto LAB_00f8b86c;
  LAB_00f8b8b0:
  do {
  __unres(((uintptr_t)((uintptr_t)this) + 0xc),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar7);
  iVar7 = iVar5;
  } while (iVar5 != 0);
  goto LAB_00f8b8c8;
}

// ---- start @ 00f8b638
void WebSocketService::start()
{
  uint32_t uVar1 = 0;
  __unres();
  uVar1 = __unres(4);
  __unres();
  __unres(uVar1);
  uVar1 = __unres(0xe0);
  __unres(uVar1,((uintptr_t)this),__unres());
  __nf<uint32_t>(this, 0x50) = uVar1;
  __unres(uVar1);
  return;
}

// ---- stop @ 00f8b67c
void WebSocketService::stop()
{
  // 0x00f8b67c: 先撤 RPC 端点, 再停 0x50 的 WebSocketSvr (OSThread 子对象), 最后清标志.
  ScriptRPC::rpcUninit();
  reinterpret_cast<Ogre::OSThread *>((uintptr_t)this->f0050_u32)->shutdown();
  this->f0054_u8 = 0;
}

// ---- update @ 00f8bc20
void WebSocketService::update()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t uVar8 = 0;
  uint32_t uVar9 = 0;
  int32_t iVar10 = 0;
  uint32_t uVar11 = 0;
  uint32_t uVar12 = 0;
  int32_t iVar13 = 0;
  uint32_t uVar14 = 0;
  uint8_t auStack_80[4];
  int32_t iStack_7c = 0;
  uint32_t uStack_78 = 0;
  uint32_t uStack_74 = 0;
  int32_t iStack_70 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  int32_t iStack_64 = 0;
  int32_t iStack_60 = 0;
  int32_t iStack_5c = 0;
  uint32_t uStack_58 = 0;
  int32_t iStack_54 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  if ((__nf<int8_t>(this, 0x54) != '\0') && (__nf<int32_t>(this, 0x40) != __nf<int32_t>(this, 0x30))) {
  uStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  iStack_54 = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&uStack_78,4);
  iVar10 = ((uintptr_t)((uintptr_t)this) + 0x24);
  __unres(iVar10);
  iVar1 = __nf<int32_t>(this, 0x30);
  iVar4 = __nf<int32_t>(this, 0x34);
  iVar13 = __nf<int32_t>(this, 0x38);
  iVar6 = __nf<int32_t>(this, 0x3c);
  __nf<int32_t>(this, 0x38) = iStack_68;
  __nf<int32_t>(this, 0x3c) = iStack_64;
  __nf<int32_t>(this, 0x30) = iStack_70;
  __nf<int32_t>(this, 0x34) = iStack_6c;
  iVar2 = __nf<int32_t>(this, 0x40);
  iVar5 = __nf<int32_t>(this, 0x44);
  uVar14 = __nf<uint32_t>(this, 0x48);
  iVar7 = __nf<int32_t>(this, 0x4c);
  __nf<uint32_t>(this, 0x48) = uStack_58;
  __nf<int32_t>(this, 0x4c) = iStack_54;
  __nf<int32_t>(this, 0x44) = iStack_5c;
  __nf<int32_t>(this, 0x40) = iStack_60;
  uVar8 = __nf<uint32_t>(this, 0x28);
  __nf<uint32_t>(this, 0x28) = uStack_78;
  uVar9 = __nf<uint32_t>(this, 0x2c);
  __nf<uint32_t>(this, 0x2c) = uStack_74;
  uStack_78 = uVar8;
  uStack_74 = uVar9;
  iStack_70 = iVar1;
  iStack_6c = iVar4;
  iStack_68 = iVar13;
  iStack_64 = iVar6;
  iStack_60 = iVar2;
  iStack_5c = iVar5;
  uStack_58 = uVar14;
  iStack_54 = iVar7;
  __unres(iVar10);
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  __unres(iVar10);
  for (iVar1 = __nf<int32_t>(this, 0x18); iVar1 != ((uintptr_t)((uintptr_t)this) + 0x10); iVar1 = __unres(iVar1)) {
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&uStack_50,4);
  uVar12 = 0;
  if (((iStack_54 - iStack_64 >> 2) + -1) * 0x80 + (iStack_60 - iStack_5c >> 2) + (iStack_68 - iStack_70 >> 2) != 0) {
  do {
  uVar11 = uVar12 + (iStack_70 - iStack_6c >> 2);
  if (uVar11 < 0x80) {
  iVar2 = iStack_70 + uVar12 * 4;
  }
  else {
  uVar3 = (int)uVar11 >> 7;
  if ((int)uVar11 < 1) {
  uVar3 = ~(~uVar11 >> 7);
  }
  iVar2 = ((uint32_t)__unres()) + (uVar11 + uVar3 * -0x80) * 4;
  }
  __unres(&iStack_7c,iVar2);
  __unres(((uintptr_t)this),((uint32_t)__unres()),&iStack_7c);
  iVar2 = iStack_7c + -0xc;
  if ((iVar2 != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_7c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar2,auStack_80);
  }
  uVar12 = uVar12 + 1;
  } while (uVar12 < (uint)((iStack_68 - iStack_70 >> 2) + ((iStack_54 - iStack_64 >> 2) + -1) * 0x80 + (iStack_60 - iStack_5c >> 2)));
  }
  __unres(&uStack_50);
  }
  __unres(iVar10);
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  __unres(&uStack_78);
  }
  return;
}

static_assert(sizeof(WebSocketService_layout32) == 88, "sizeof mismatch for WebSocketService");
static_assert(offsetof(WebSocketService_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0054_u8) == 84, "offset mismatch");
