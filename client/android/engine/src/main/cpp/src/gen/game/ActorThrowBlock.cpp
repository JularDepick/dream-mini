/* class: ActorThrowBlock */
#include "gen/game/ActorThrowBlock.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d09b40(int *param_1 = 0);
extern "C" int func_0x00d77aa4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00d09bd8 = 0;
static uintptr_t iRam00d09bdc = 0;

ActorThrowBlock::ActorThrowBlock()
{
}

// ---- ~ActorThrowBlock @ 00d074f0
ActorThrowBlock::~ActorThrowBlock()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  uintptr_t p1 = *thAt<0x1b8, uintptr_t>(this);
  if (p1 != 0) {
    // 原库经成员 vptr+4 调用第二虚槽; 目标未定名, 跳过该间接调用.
  }
  uintptr_t p2 = *thAt<0x1bc, uintptr_t>(this);
  if (p2 != 0) {
    // 原库经成员 vptr+4 调用第二虚槽; 目标未定名, 跳过该间接调用.
    (*thAt<0x1bc, uintptr_t>(this)) = 0;
  }
  ClientActor::~ClientActor();
  return;
}

void ActorThrowBlock::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorThrowBlock::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

// ---- enterWorld @ 00d0d984
void ActorThrowBlock::enterWorld(World*)
{
  ClientActor::enterWorld(0);
  return;
}

void ActorThrowBlock::leaveWorld(bool)
{
  ClientActor::enterWorld(0);
  return;
}

void ActorThrowBlock::tick()
{
  ClientActor::enterWorld(0);
  return;
}

void ActorThrowBlock::update(float)
{
  ClientActor::enterWorld(0);
  return;
}

// ---- onCull @ 00d07650
void ActorThrowBlock::onCull(Ogre::CullResult *param_2, Ogre::CullFrustum*)
{
  uint32_t renderable = *thAt<0x1b8, uint32_t>(this);
  if (renderable != 0) {
    // 原库 param_2+0x224 场景指针与 addRenderable 实参不完全可恢复, 跳过该调用点.
  }
  return;
}

// ---- getObjType @ 00d074b0
int ActorThrowBlock::getObjType()
{
  return 0x23;
}

void ActorThrowBlock::setMotionChange(Ogre::Vector3 const&, bool, bool)
{
  return;
}

undefined4 ActorThrowBlock::createMesh()
{
  auto_00d09b40((int *)((uintptr_t)this));
}

undefined4 ActorThrowBlock::initThrowBlock(World*, WCoord const&)
{
  return (undefined4)0x23;
}

undefined4 ActorThrowBlock::onArriveTarget()
{
  return (undefined4)0x23;
}

static_assert(sizeof(ActorThrowBlock_layout32) == 468, "sizeof mismatch for ActorThrowBlock");
static_assert(offsetof(ActorThrowBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f0073_u16) == 115, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01bc_ptr) == 444, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01cc_u16) == 460, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01ce_u8) == 462, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_0075) == 117, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorThrowBlock_layout32, _pad_01cf) == 463, "offset mismatch");


static void auto_00d09b40(int *param_1){
  ushort uVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int iStack_14;
  
  uVar1 = *(ushort *)(param_1 + 0x73);
  func_0x018722e4(&iStack_14,iRam00d09bd8 + 0xd09b52,auStack_1c);
  iVar2 = func_0x00d77aa4(uVar1 & 0xfff,3,0x3f800000,0,0,&iStack_14);
  param_1[0x6e] = iVar2;
  if ((iStack_14 + -0xc != *(int *)(iRam00d09bdc + 0xd09b82)) &&
     (iVar2 = func_0x018858cc(iStack_14 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  (**(code **)(*param_1 + 0x2c))(param_1,0);
  return;
}



