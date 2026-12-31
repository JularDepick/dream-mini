/* class: PlayerTaskManager */
#include "gen/game/PlayerTaskManager.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"

#include "stubs.h"

#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00982bfc(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00688140(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x009828b4(...);
extern "C" int func_0x00982a5c(...);
static uintptr_t iRam00982ff4 = 0;
static uintptr_t uRam00982ff8 = 0;
static uintptr_t uRam0098314c = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
extern "C" int software_udf(...);

static undefined4 auto_00983150(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009827b8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00adc500(...);
extern "C" int func_0x00afdd04(...);
extern "C" int FUN_009c27ac(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam00983410 = 0;
static uintptr_t iRam00983414 = 0;
static uintptr_t iRam00983418 = 0;
static uintptr_t iRam0098341c = 0;
static uintptr_t iRam00983420 = 0;
static uintptr_t iRam00983428 = 0;
static uintptr_t iRam0098342c = 0;
static uintptr_t iRam00983564 = 0;
static uintptr_t iRam0098356c = 0;
static uintptr_t iRam00983570 = 0;
static uintptr_t iRam00983574 = 0;
static uintptr_t iRam00983578 = 0;
static uintptr_t uRam00983424 = 0;
static uintptr_t uRam00983430 = 0;
static uintptr_t uRam00983568 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00983938(int param_1 = 0, int *param_2 = 0);
static uintptr_t iRam00983c74 = 0;
static uintptr_t iRam00983c78 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00983c7c(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x0098357c(...);
extern "C" int func_0x009838c4(...);
static uintptr_t iRam00983e24 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00984004(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008ba4a8(...);
extern "C" int func_0x008baa5c(...);
extern "C" int func_0x008fc918(...);
extern "C" int func_0x008fc984(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x01665760(...);
static uintptr_t uRam009841b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009825b8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0093e5b4(...);
extern "C" int FUN_00cc3360(...);
static uintptr_t iRam009826ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00983e28(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x009827e4(...);
extern "C" int func_0x00983150(...);
extern "C" int func_0x009835dc(...);
extern "C" int func_0x00983820(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006a8958(...);
static uintptr_t iRam00984000 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009836a0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0098366c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009826f0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009825b8(...);
extern "C" int func_0x00aee6b4(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam009827b0 = 0;
static uintptr_t iRam009827b4 = 0;

PlayerTaskManager::PlayerTaskManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

// ---- PlayerTaskManager @ 0x0098255c ----
PlayerTaskManager::PlayerTaskManager(ClientPlayer* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0xC, int32_t>(this) = ((uintptr_t)this + 0x4);
  *thAt<0x10, int32_t>(this) = ((uintptr_t)this + 0x4);
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = p1;
  return;
}

PlayerTaskManager::~PlayerTaskManager()
{
}

void PlayerTaskManager::addTask(int arg0, int arg1)
{
  auto_00983e28((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void PlayerTaskManager::completeTask(int arg0)
{
  auto_009826f0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

char * PlayerTaskManager::convertDialogueStr(char const*)
{
  return 0;
}

int PlayerTaskManager::getTaskInfo(int taskId)
{
  // ---- getTaskInfo @ 0098374c ----
  // 原库: rb_find_int(this,&key), 未命中返回 this+4 哨兵, 命中取 node+0x14.
  int32_t key = taskId;
  uintptr_t const node = gnustl_abi::rb_find_int((uintptr_t)this, (uintptr_t)&key);
  if (node == (uintptr_t)this + 4) {
    return (int)0;
  }
  return (int)*reinterpret_cast<uint32_t *>(node + 0x14);
}

int PlayerTaskManager::getTaskInfoByIndex(int index, int &outInfo)
{
  // ---- getTaskInfoByIndex @ 0098376c ----
  outInfo = 0;
  if (index < 0) {
    return (int)0;
  }
  uint32_t const count = (uint32_t)getTaskNum();
  if ((uint32_t)index >= count) {
    return (int)0;
  }
  uintptr_t const keys = *reinterpret_cast<uintptr_t *>(thAt<0x18, void>(this));
  int32_t key = *reinterpret_cast<int32_t *>(keys + ((uint32_t)index << 2));
  uintptr_t const node = gnustl_abi::rb_find_int((uintptr_t)this, (uintptr_t)&key);
  if (node == (uintptr_t)this + 4) {
    return (int)0;
  }
  outInfo = *reinterpret_cast<int32_t *>(node + 0x10);
  return (int)*reinterpret_cast<uint32_t *>(node + 0x14);
}

int PlayerTaskManager::getTaskInfoByPlot(int, int&)
{
  return (int)0;
}

// ---- getTaskNum @ 00982574
int PlayerTaskManager::getTaskNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x1c))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x18))))) >> (int32_t)(2));
}

void PlayerTaskManager::getTaskReward(int arg0)
{
  auto_009825b8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 PlayerTaskManager::getTaskState(int taskId)
{
  // ---- getTaskState @ 0098372c ----
  int32_t key = taskId;
  uintptr_t const node = gnustl_abi::rb_find_int((uintptr_t)this, (uintptr_t)&key);
  if (node == (uintptr_t)this + 4) {
    return (undefined4)0;
  }
  return (undefined4)*reinterpret_cast<uint32_t *>(node + 0x14);
}

bool PlayerTaskManager::hasTask(int taskId)
{
  // ---- hasTask @ 00983710 ----
  // 原库尾部 subs/sbcs 等价于 node != this+4.
  int32_t key = taskId;
  uintptr_t const node = gnustl_abi::rb_find_int((uintptr_t)this, (uintptr_t)&key);
  return (bool)(node != (uintptr_t)this + 4 ? 1u : 0u);
}

void PlayerTaskManager::load(FBSave::ActorPlayer const* arg0)
{
  auto_00983938((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void PlayerTaskManager::notifyTaskByEnterWorld()
{
  auto_00984004((int)((uintptr_t)this));
}

void PlayerTaskManager::removeTask(int arg0)
{
  auto_009836a0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void PlayerTaskManager::save(flatbuffers::FlatBufferBuilder& arg0)
{
  auto_00982bfc((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void PlayerTaskManager::syncTaskByEnterWorld(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_TaskInfoData_const const* arg0)
{
  auto_00983c7c((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void PlayerTaskManager::updateTask(PLAYERTASK_TYPE arg0, int arg1, int arg2)
{
  auto_00983150((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

static_assert(sizeof(PlayerTaskManager_layout32) == 40, "sizeof mismatch for PlayerTaskManager");
static_assert(offsetof(PlayerTaskManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(PlayerTaskManager_layout32, f0024_ptr) == 36, "offset mismatch");


static void auto_009826f0(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  do {
    if (iVar3 == param_1 + 4) {
code_r0x00982736:
      piVar4 = *(int **)(param_1 + 0x18);
      if (piVar4 != *(int **)(param_1 + 0x1c)) {
        iVar3 = *piVar4;
        while (param_2 != iVar3) {
          piVar4 = piVar4 + 1;
          if (piVar4 == *(int **)(param_1 + 0x1c)) {
            return;
          }
          iVar3 = *piVar4;
        }
        iVar3 = func_0x00aee6b4(**(undefined4 **)(iRam009827b4 + 0x982762),param_2);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x14) != '\0')) {
          piVar2 = *(int **)(param_1 + 0x1c);
          if ((piVar4 + 1 != piVar2) && ((intptr_t)piVar2 - (intptr_t)(piVar4 + 1) >> 2 != 0)) {
            FUN_006424e4(piVar4);
            piVar2 = *(int **)(param_1 + 0x1c);
          }
          *(int **)(param_1 + 0x1c) = piVar2 + -1;
        }
      }
      return;
    }
    if (*(int *)(iVar3 + 0x10) == param_2) {
      iVar1 = func_0x00aee6b4(**(undefined4 **)(iRam009827b0 + 0x98271a),param_2);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 0x14) == '\0')) {
        *(undefined4 *)(iVar3 + 0x14) = 2;
      }
      else {
        iVar3 = func_0x0185eda4(iVar3,param_1 + 4);
        if (*(int *)(iVar3 + 0x18) != 0) {
          func_0x018414b4();
        }
        func_0x018414b4(iVar3);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      func_0x009825b8(param_1,param_2);
      goto code_r0x00982736;
    }
    iVar3 = func_0x0185ead8(iVar3);
  } while( true );
}





static void auto_009836a0(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_14 [2];
  
  aiStack_14[0] = param_2;
  iVar1 = func_0x0098366c(param_1,aiStack_14);
  if (param_1 + 4 != iVar1) {
    iVar1 = func_0x0185eda4();
    if (*(int *)(iVar1 + 0x18) != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(iVar1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar2 != piVar3) {
    iVar1 = *piVar2;
    while (iVar1 != aiStack_14[0]) {
      piVar2 = piVar2 + 1;
      if (piVar2 == piVar3) {
        return;
      }
      iVar1 = *piVar2;
    }
    if ((piVar2 + 1 != piVar3) && ((intptr_t)piVar3 - (intptr_t)(piVar2 + 1) >> 2 != 0)) {
      FUN_006424e4();
      piVar3 = *(int **)(param_1 + 0x1c);
    }
    *(int **)(param_1 + 0x1c) = piVar3 + -1;
  }
  return;
}





static void auto_00983e28(int param_1, int param_2, undefined4 param_3){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int aiStack_54 [2];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  aiStack_54[0] = param_2;
  iVar2 = func_0x00aee6b4(**(undefined4 **)(iRam00984000 + 0x983e3a));
  if (iVar2 == 0) {
    return;
  }
  iVar4 = param_1 + 4;
  iVar3 = func_0x0098366c(param_1,aiStack_54);
  if (iVar4 != iVar3) {
    return;
  }
  iStack_38 = 0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_3c = 0;
  iVar3 = *(int *)(iVar2 + 0x18);
  uStack_2c = param_3;
  if (0xb < *(int *)(iVar2 + 0x1c) - iVar3) {
    iVar6 = 0;
    do {
      piVar5 = (int *)(iVar3 + iVar6 * 0xc);
      iStack_4c = *piVar5;
      iStack_48 = piVar5[1];
      iStack_44 = piVar5[2];
      uStack_40 = 0;
      if (piStack_30 == piStack_34) {
        func_0x009835dc(&iStack_38,&iStack_4c);
        iVar3 = *(int *)(iVar2 + 0x18);
      }
      else {
        if (piStack_34 != (int *)0x0) {
          *piStack_34 = iStack_4c;
          piStack_34[1] = iStack_48;
          piStack_34[2] = iStack_44;
          piStack_34[3] = 0;
          iVar3 = *(int *)(iVar2 + 0x18);
        }
        piStack_34 = piStack_34 + 4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (*(int *)(iVar2 + 0x1c) - iVar3 >> 2) * -0x55555555);
  }
  iVar2 = iVar4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_1 + 8);
    do {
      if (*(int *)(iVar3 + 0x10) < aiStack_54[0]) {
        iVar6 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar3 + 8);
        iVar2 = iVar3;
      }
      iVar3 = iVar6;
    } while (iVar6 != 0);
    if ((iVar4 != iVar2) && (*(int *)(iVar2 + 0x10) <= aiStack_54[0])) goto code_r0x00983f34;
  }
  iVar6 = func_0x01843798(0x28);
  iVar3 = aiStack_54[0];
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  *(int *)(iVar6 + 0x10) = aiStack_54[0];
  func_0x00983820(&iStack_4c,param_1,iVar2,iVar6 + 0x10);
  iVar2 = iStack_4c;
  if (iStack_48 == 0) {
    func_0x018414b4(iVar6);
  }
  else {
    if ((iStack_4c == 0) && (iVar4 != iStack_48)) {
      bVar1 = iVar3 < *(int *)(iStack_48 + 0x10);
    }
    else {
      bVar1 = true;
    }
    func_0x0185ec2c(bVar1,iVar6,iStack_48,iVar4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar2 = iVar6;
  }
code_r0x00983f34:
  *(undefined4 *)(iVar2 + 0x14) = uStack_3c;
  func_0x009827e4(iVar2 + 0x18,&iStack_38);
  *(undefined4 *)(iVar2 + 0x24) = uStack_2c;
  piVar5 = *(int **)(param_1 + 0x1c);
  if (piVar5 == *(int **)(param_1 + 0x20)) {
    FUN_006a8958(param_1 + 0x18,aiStack_54);
  }
  else {
    iVar2 = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = aiStack_54[0];
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar2 + 4;
  }
  func_0x00983150(param_1,2,0,0);
  if (iStack_38 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_009825b8(int param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (((piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 0x90), piVar1 == (int *)0x0 ||
       (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 == 0)) &&
      (iVar2 = func_0x00aee6b4(**(undefined4 **)(iRam009826ec + 0x9825e6),param_2), iVar2 != 0)))) {
    iVar3 = *(int *)(iVar2 + 0x18);
    iVar6 = *(int *)(iVar2 + 0x1c);
    uVar5 = 0;
    if ((iVar6 - iVar3 >> 2) * -0x55555555 != 0) {
      do {
        piVar1 = (int *)(iVar3 + uVar5 * 0xc);
        if ((*piVar1 == 2) && (0 < piVar1[1])) {
          func_0x0093e5b4(*(undefined4 *)(param_1 + 0x24),piVar1[1],piVar1[2]);
          iVar3 = *(int *)(iVar2 + 0x18);
          iVar6 = *(int *)(iVar2 + 0x1c);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uintptr_t)((iVar6 - iVar3 >> 2) * -0x55555555));
    }
    iVar6 = *(int *)(iVar2 + 0x24);
    iVar3 = *(int *)(iVar2 + 0x28);
    if ((iVar3 - iVar6 >> 2) * -0x55555555 != 0) {
      uVar5 = 0;
      do {
        piVar1 = (int *)(iVar6 + uVar5 * 0xc);
        if (*piVar1 == 0) {
          if ((0 < piVar1[1]) && (piVar4 = *(int **)(param_1 + 0x24), piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 0x3cc))(piVar4,piVar1[1],piVar1[2],1);
            iVar6 = *(int *)(iVar2 + 0x24);
            iVar3 = *(int *)(iVar2 + 0x28);
          }
        }
        else if (*piVar1 == 1) {
          FUN_00cc3360(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb0),piVar1[2]);
          iVar6 = *(int *)(iVar2 + 0x24);
          iVar3 = *(int *)(iVar2 + 0x28);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uintptr_t)((iVar3 - iVar6 >> 2) * -0x55555555));
    }
  }
  return;
}





static void auto_00984004(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x008fc918(auStack_48);
  iVar9 = *(int *)(param_1 + 0xc);
  if (iVar9 != param_1 + 4) {
    do {
      if (iStack_34 < iStack_30) {
        iVar7 = *(int *)(iStack_34 * 4 + iStack_38);
      }
      else {
        if (iStack_30 == iStack_2c) {
          func_0x01665760(&iStack_38,iStack_30 + 1);
        }
        iVar7 = func_0x01843798(0x2c);
        func_0x008baa5c();
        iStack_30 = iStack_30 + 1;
        *(int *)(iStack_34 * 4 + iStack_38) = iVar7;
      }
      iStack_34 = iStack_34 + 1;
      uVar4 = *(uint *)(iVar7 + 8);
      uVar8 = 0;
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
      *(uint *)(iVar7 + 8) = uVar4 | 1;
      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar9 + 0x14);
      *(uint *)(iVar7 + 8) = uVar4 | 3;
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar9 + 0x24);
      *(uint *)(iVar7 + 8) = uVar4 | 7;
      if (*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x18) >> 4 != 0) {
        do {
          iVar6 = *(int *)(iVar7 + 0x1c);
          iVar3 = *(int *)(iVar7 + 0x20);
          if (iVar6 < iVar3) {
            *(int *)(iVar7 + 0x1c) = iVar6 + 1;
            iVar3 = *(int *)(iVar6 * 4 + *(int *)(iVar7 + 0x18));
          }
          else {
            if (iVar3 == *(int *)(iVar7 + 0x24)) {
              func_0x01665760(iVar7 + 0x18,iVar3 + 1);
            }
            iVar3 = func_0x01843798(0x20);
            func_0x008ba4a8();
            *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
            iVar6 = *(int *)(iVar7 + 0x1c);
            *(int *)(iVar7 + 0x1c) = iVar6 + 1;
            *(int *)(iVar6 * 4 + *(int *)(iVar7 + 0x18)) = iVar3;
          }
          puVar5 = (undefined4 *)(uVar8 * 0x10 + *(int *)(iVar9 + 0x18));
          uVar8 = uVar8 + 1;
          *(undefined4 *)(iVar3 + 0x10) = *puVar5;
          uVar4 = *(uint *)(iVar3 + 8);
          *(uint *)(iVar3 + 8) = uVar4 | 1;
          *(undefined4 *)(iVar3 + 0x14) = puVar5[1];
          *(uint *)(iVar3 + 8) = uVar4 | 3;
          *(undefined4 *)(iVar3 + 0x18) = puVar5[2];
          *(uint *)(iVar3 + 8) = uVar4 | 7;
          *(undefined4 *)(iVar3 + 0x1c) = puVar5[3];
          *(uint *)(iVar3 + 8) = uVar4 | 0xf;
        } while (uVar8 < (uintptr_t)(*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x18) >> 4));
      }
      iVar9 = func_0x0185ead8(iVar9);
    } while (iVar9 != param_1 + 4);
  }
  uVar1 = func_0x00846d38();
  uVar2 = func_0x0093eff8(*(undefined4 *)(param_1 + 0x24));
  func_0x00849634(uVar1,uVar2,uRam009841b4,auStack_48,0,1,3,1,0);
  func_0x008fc984(auStack_48);
  return;
}





static void auto_00983c7c(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_54 [4];
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    func_0x0098357c(param_1,*(undefined4 *)(iVar3 + 0xc));
    iVar6 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x18) != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(iVar3);
    iVar3 = iVar6;
  }
  iVar3 = param_1 + 4;
  *(int *)(param_1 + 0xc) = iVar3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar6 = 0;
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  if (0 < param_2[1]) {
    do {
      iStack_38 = 0;
      piStack_34 = (int *)0x0;
      piStack_30 = (int *)0x0;
      iVar4 = *(int *)(iVar6 * 4 + *param_2);
      uStack_3c = *(undefined4 *)(iVar4 + 0x14);
      uStack_2c = *(undefined4 *)(iVar4 + 0x28);
      if (*(int *)(iVar4 + 0x1c) != 0) {
        iVar7 = 0;
        do {
          iVar2 = *(int *)(iVar7 * 4 + *(int *)(iVar4 + 0x18));
          iStack_48 = *(int *)(iVar2 + 0x14);
          piStack_4c = *(int **)(iVar2 + 0x10);
          iStack_44 = *(int *)(iVar2 + 0x18);
          iStack_40 = *(int *)(iVar2 + 0x1c);
          if (piStack_34 == piStack_30) {
            func_0x009835dc(&iStack_38,&piStack_4c);
            if (*(uint *)(iVar4 + 0x1c) <= iVar7 + 1U) break;
          }
          else {
            if (piStack_34 != (int *)0x0) {
              *piStack_34 = (intptr_t)piStack_4c;
              piStack_34[1] = iStack_48;
              piStack_34[2] = iStack_44;
              piStack_34[3] = iStack_40;
            }
            piStack_34 = piStack_34 + 4;
            if (*(uint *)(iVar4 + 0x1c) <= iVar7 + 1U) break;
          }
          iVar7 = iVar7 + 1;
        } while( true );
      }
      iStack_50 = *(int *)(iVar4 + 0x10);
      iVar7 = iVar3;
      iVar2 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = iVar3;
code_r0x00983df2:
        piStack_4c = &iStack_50;
        iVar1 = func_0x009838c4(param_1,iVar1,iRam00983e24 + 0x983e02,&piStack_4c,auStack_54);
      }
      else {
        do {
          while (iVar1 = iVar2, iStack_50 <= *(int *)(iVar1 + 0x10)) {
            iVar7 = iVar1;
            iVar2 = *(int *)(iVar1 + 8);
            if (*(int *)(iVar1 + 8) == 0) goto code_r0x00983d88;
          }
          piVar5 = (int *)(iVar1 + 0xc);
          iVar1 = iVar7;
          iVar2 = *piVar5;
        } while (*piVar5 != 0);
code_r0x00983d88:
        if ((iVar3 == iVar1) || (iStack_50 < *(int *)(iVar1 + 0x10))) goto code_r0x00983df2;
      }
      *(undefined4 *)(iVar1 + 0x14) = uStack_3c;
      func_0x009827e4(iVar1 + 0x18,&iStack_38);
      *(undefined4 *)(iVar1 + 0x24) = uStack_2c;
      piStack_4c = *(int **)(iVar4 + 0x10);
      piVar5 = *(int **)(param_1 + 0x1c);
      if (piVar5 == *(int **)(param_1 + 0x20)) {
        func_0x006a76cc(param_1 + 0x18,&piStack_4c);
      }
      else {
        iVar4 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (intptr_t)piStack_4c;
          iVar4 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar4 + 4;
      }
      if (iStack_38 != 0) {
        func_0x018414b4();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2[1]);
  }
  return;
}





static void auto_00983938(int param_1, int *param_2){
  code *pcVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int *piVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint uStack_6c;
  uint uStack_68;
  undefined1 auStack_54 [4];
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 8);
  while (iVar7 != 0) {
    func_0x0098357c(param_1,*(undefined4 *)(iVar7 + 0xc));
    iVar12 = *(int *)(iVar7 + 8);
    if (*(int *)(iVar7 + 0x18) != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(iVar7);
    iVar7 = iVar12;
  }
  iVar7 = param_1 + 4;
  *(int *)(param_1 + 0xc) = iVar7;
  *(int *)(param_1 + 0x10) = iVar7;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
  if (((*puVar8 < 0x39) || (piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0x1c]), puVar8[0x1c] == 0))
     || (uStack_68 = 0, (intptr_t)piVar5 + *piVar5 == 0)) {
    return;
  }
  do {
    piVar5 = (int *)((intptr_t)param_2 + (uintptr_t)puVar8[0x1c]);
    if (puVar8[0x1c] == 0) break;
    puVar14 = (uint *)((intptr_t)piVar5 + *piVar5);
    if (*puVar14 <= uStack_68) {
      return;
    }
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    uVar4 = 0;
    puVar14 = puVar14 + uStack_68 + 1;
    piVar5 = (int *)((intptr_t)puVar14 + *puVar14);
    if (4 < *(ushort *)((intptr_t)piVar5 - *piVar5)) {
      uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2];
      uVar4 = 0;
      if (uVar9 != 0) {
        uVar4 = *(undefined4 *)((intptr_t)piVar5 + uVar9);
      }
    }
    iVar12 = func_0x00aee6b4(**(undefined4 **)(iRam00983c74 + 0x9839fc),uVar4);
    if ((iVar12 == 0) || (*(char *)(iVar12 + 0x14) == '\0')) {
      puVar8 = (ushort *)((intptr_t)piVar5 - *piVar5);
      uVar6 = *puVar8;
      if (6 < uVar6) {
        uVar9 = (uintptr_t)puVar8[3];
        if (uVar9 == 0) goto code_r0x00983b66;
code_r0x00983a40:
        uStack_3c = *(undefined4 *)((intptr_t)piVar5 + uVar9);
        goto code_r0x00983a42;
      }
code_r0x00983c36:
      uStack_3c = 0;
      uStack_2c = 0;
code_r0x00983b6e:
      if (4 < uVar6) goto code_r0x00983c1e;
code_r0x00983b74:
      iVar12 = *(int *)(param_1 + 8);
      iStack_50 = 0;
      if (iVar12 == 0) goto code_r0x00983c32;
code_r0x00983b7e:
      iVar13 = iVar7;
      do {
        while (iVar3 = iVar12, iStack_50 <= *(int *)(iVar3 + 0x10)) {
          iVar12 = *(int *)(iVar3 + 8);
          iVar13 = iVar3;
          if (*(int *)(iVar3 + 8) == 0) goto code_r0x00983b96;
        }
        piVar10 = (int *)(iVar3 + 0xc);
        iVar12 = *piVar10;
        iVar3 = iVar13;
      } while (*piVar10 != 0);
code_r0x00983b96:
      if ((iVar7 == iVar3) || (iStack_50 < *(int *)(iVar3 + 0x10))) goto code_r0x00983ba4;
    }
    else {
      puVar8 = (ushort *)((intptr_t)piVar5 - *piVar5);
      uVar6 = *puVar8;
      if (uVar6 < 7) goto code_r0x00983c36;
      uVar9 = (uintptr_t)puVar8[3];
      if (uVar9 != 0) {
        if (*(int *)((intptr_t)piVar5 + uVar9) == 2) {
          if (iStack_38 == 0) {
            return;
          }
          func_0x018414b4();
          return;
        }
        goto code_r0x00983a40;
      }
code_r0x00983b66:
      uStack_3c = 0;
code_r0x00983a42:
      if (uVar6 < 9) {
        uStack_2c = 0;
        goto code_r0x00983b6e;
      }
      uStack_2c = 0;
      if (puVar8[4] != 0) {
        uStack_2c = *(undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar8[4]);
      }
      if (uVar6 < 0xb) goto code_r0x00983b6e;
      piVar10 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar8[5]);
      if ((puVar8[5] != 0) && (uStack_6c = 0, (intptr_t)piVar10 + *piVar10 != 0)) {
        while( true ) {
          piVar10 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar8[5]);
          if (puVar8[5] == 0) goto code_r0x00983b32;
          puVar14 = (uint *)((intptr_t)piVar10 + *piVar10);
          if (*puVar14 <= uStack_6c) break;
          puVar14 = puVar14 + uStack_6c + 1;
          iStack_48 = 0;
          piVar10 = (int *)((intptr_t)puVar14 + *puVar14);
          puVar2 = (ushort *)((intptr_t)piVar10 - *piVar10);
          uVar6 = *puVar2;
          if ((6 < uVar6) && (puVar2[3] != 0)) {
            iStack_48 = *(int *)((intptr_t)piVar10 + (uintptr_t)puVar2[3]);
          }
          puVar11 = (ushort *)((intptr_t)piVar10 - *piVar10);
          piStack_4c = (int *)0x0;
          if ((4 < *puVar11) && (uVar9 = (uintptr_t)puVar11[2], uVar9 != 0)) {
            piStack_4c = *(int **)((intptr_t)piVar10 + uVar9);
          }
          if (uVar6 < 9) {
            iStack_44 = 0;
            iStack_40 = 0;
            if (piStack_34 != piStack_30) goto code_r0x00983b0a;
code_r0x00983b46:
            func_0x009835dc(&iStack_38,&piStack_4c);
            puVar8 = (ushort *)((intptr_t)piVar5 - *piVar5);
          }
          else {
            iStack_44 = 0;
            if (puVar2[4] != 0) {
              iStack_44 = *(int *)((intptr_t)piVar10 + (uintptr_t)puVar2[4]);
            }
            iStack_40 = 0;
            if ((10 < uVar6) && (puVar2[5] != 0)) {
              iStack_40 = *(int *)((intptr_t)piVar10 + (uintptr_t)puVar2[5]);
            }
            if (piStack_34 == piStack_30) goto code_r0x00983b46;
code_r0x00983b0a:
            if (piStack_34 != (int *)0x0) {
              *piStack_34 = (intptr_t)piStack_4c;
              piStack_34[1] = iStack_48;
              piStack_34[2] = iStack_44;
              piStack_34[3] = iStack_40;
              puVar8 = (ushort *)((intptr_t)piVar5 - *piVar5);
            }
            piStack_34 = piStack_34 + 4;
          }
          uStack_6c = uStack_6c + 1;
          if (*puVar8 < 0xb) goto code_r0x00983b32;
        }
      }
code_r0x00983c1e:
      if (puVar8[2] == 0) goto code_r0x00983b74;
      iStack_50 = *(int *)((intptr_t)piVar5 + (uintptr_t)puVar8[2]);
      iVar12 = *(int *)(param_1 + 8);
      if (iVar12 != 0) goto code_r0x00983b7e;
code_r0x00983c32:
      iVar3 = iVar7;
code_r0x00983ba4:
      piStack_4c = &iStack_50;
      iVar3 = func_0x009838c4(param_1,iVar3,iRam00983c78 + 0x983bb4,&piStack_4c,auStack_54);
    }
    *(undefined4 *)(iVar3 + 0x14) = uStack_3c;
    func_0x009827e4(iVar3 + 0x18,&iStack_38);
    piStack_4c = (int *)0x0;
    *(undefined4 *)(iVar3 + 0x24) = uStack_2c;
    if ((4 < *(ushort *)((intptr_t)piVar5 - *piVar5)) &&
       (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2], uVar9 != 0)) {
      piStack_4c = *(int **)((intptr_t)piVar5 + uVar9);
    }
    piVar5 = *(int **)(param_1 + 0x1c);
    if (piVar5 == *(int **)(param_1 + 0x20)) {
      func_0x006a76cc(param_1 + 0x18,&piStack_4c);
    }
    else {
      iVar12 = 0;
      if (piVar5 != (int *)0x0) {
        *piVar5 = (intptr_t)piStack_4c;
        iVar12 = *(int *)(param_1 + 0x1c);
      }
      *(int *)(param_1 + 0x1c) = iVar12 + 4;
    }
    if (iStack_38 != 0) {
      func_0x018414b4();
    }
    uStack_68 = uStack_68 + 1;
    puVar8 = (ushort *)((intptr_t)param_2 - *param_2);
  } while (0x38 < *puVar8);
code_r0x00983b32:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x983b34);
  (*pcVar1)();
}





static undefined4 auto_00983150(int param_1, int param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  code *pcVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined1 uStack00000000;
  undefined1 uStack000000ac;
  int aiStack_224 [128];
  
  iVar2 = iRam00983410;
  iVar6 = iRam00983410 + 0x200;
  iVar7 = iRam00983410 + 0x200;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00983410 + 0x21c) = param_4;
  *(int *)(&param_8 + iRam00983410) = iRam00983414 + 0x98316c;
  if ((param_2 != 2) || ((*(int *)(param_1 + 0x24) != 0 && (iVar5 = func_0x0093dbb4(), iVar5 != 0)))
     ) {
    *(undefined1 **)(&param_9 + iVar2) = &param_13 + iVar2;
    *(undefined4 *)(&param_13 + iVar2) = 0;
    *(undefined4 *)(&param_14 + iVar2) = 0;
    *(undefined4 *)(&param_15 + iVar2) = 0;
    iVar5 = *(int *)(param_1 + 0xc);
    *(int *)(&param_7 + iVar2) = param_1 + 4;
    if (iVar5 != param_1 + 4) {
      *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = 0;
      *(undefined1 **)((intptr_t)aiStack_224 + iVar2 + 0x220) = &uStack000000ac + iVar2;
      puVar10 = *(undefined4 **)(*(int *)(&param_8 + iVar2) + iRam00983418);
      do {
        uVar16 = *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x220);
        func_0x0064240c(uVar16,0,0x200);
        iVar3 = func_0x00aee6b4(*puVar10,*(undefined4 *)(iVar5 + 0x10));
        *(int *)(&param_6 + iVar2) = iVar3;
        if (iVar3 != 0) {
          uVar11 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218) = uVar11;
          uVar11 = func_0x009827b8(param_1,uVar11);
          func_0x00642448(uVar16,iRam0098341c + 0x9831d0,uVar11);
        }
        iVar12 = *(int *)(iVar5 + 0x1c);
        iVar3 = *(int *)(iVar5 + 0x18);
        if (iVar12 - iVar3 < 0x10) {
          if (1 < *(int *)(iVar5 + 0x14) - 1U) {
code_r0x009833d8:
            *(undefined4 *)(iVar5 + 0x14) = 1;
            iVar3 = func_0x00aee6b4(*puVar10,*(undefined4 *)(iVar5 + 0x10));
            if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
              if ((*(int **)(param_1 + 0x24) != (int *)0x0) &&
                 ((pcVar18 = *(code **)(**(int **)(param_1 + 0x24) + 0x300),
                  pcVar18 != *(code **)(*(int *)(&param_8 + iVar2) + iRam00983564) &&
                  (iVar12 = (*pcVar18)(), iVar12 != 0)))) {
                puVar1 = &param_16 + iVar2;
                func_0x0064240c(puVar1,0,0x80);
                uVar16 = func_0x00adc500(*puVar10,uRam00983568);
                piVar17 = (int *)(&param_12 + iVar2);
                *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218) = uVar16;
                func_0x018722e4(piVar17,iRam0098356c + 0x98347e,&param_11 + iVar2);
                if (iVar3 != 0) {
                  uVar16 = func_0x009827b8(param_1,*piVar17);
                  func_0x00642448(puVar1,iRam00983570 + 0x983498,uVar16,
                                  *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218));
                  func_0x00afdd04(**(undefined4 **)(*(int *)(&param_8 + iVar2) + iRam00983574),
                                  puVar1);
                }
                iVar3 = *piVar17;
                iVar12 = *(int *)(*(int *)(&param_8 + iVar2) + iRam00983578);
                iVar19 = iVar3 + -0xc;
                *(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) = iVar12;
                if ((iVar19 != iVar12) &&
                   (iVar3 = func_0x018858cc(iVar3 + -4,0xffffffff), iVar3 < 1)) {
                  func_0x01871148(iVar19,&param_11 + iVar2);
                }
              }
            }
            else {
              iVar3 = *(int *)(&param_9 + iVar2);
              puVar9 = *(undefined4 **)(iVar3 + 8);
              puVar15 = *(undefined4 **)(iVar3 + 4);
              *(undefined4 **)((intptr_t)aiStack_224 + iVar2 + 0x218) = puVar9;
              if (puVar15 == puVar9) {
                FUN_006a8958(*(undefined4 *)(&param_9 + iVar2),iVar5 + 0x10);
              }
              else {
                iVar12 = 0;
                if (puVar15 != (undefined4 *)0x0) {
                  *puVar15 = *(undefined4 *)(iVar5 + 0x10);
                  iVar12 = *(int *)(iVar3 + 4);
                }
                *(int *)(*(int *)(&param_9 + iVar2) + 4) = iVar12 + 4;
              }
            }
          }
        }
        else {
          iVar19 = *(int *)(iVar5 + 0x14);
          iVar20 = 0;
          *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218) = 0;
          uVar21 = 1;
          *(int *)(&param_5 + iVar2) = iRam00983420 + 0x9831f4;
code_r0x00983212:
          do {
            if (iVar19 != 2) {
              piVar17 = (int *)(iVar3 + iVar20 * 0x10);
              if (*piVar17 == 2) {
                uVar16 = func_0x0093dbb4(*(undefined4 *)(param_1 + 0x24));
                uVar4 = FUN_009c27ac(uVar16,piVar17[1]);
                uVar13 = piVar17[3];
                if (uVar4 == uVar13) {
                  if ((intptr_t)uVar4 < piVar17[2]) {
                    iVar19 = *(int *)(iVar5 + 0x14);
                    uVar21 = 0;
                    iVar12 = *(int *)(iVar5 + 0x1c);
                    iVar3 = *(int *)(iVar5 + 0x18);
                    goto code_r0x00983206;
                  }
                  iVar19 = *(int *)(iVar5 + 0x14);
                  iVar3 = *(int *)(iVar5 + 0x18);
                  iVar20 = iVar20 + 1;
                  iVar12 = *(int *)(iVar5 + 0x1c);
                  if (iVar12 - iVar3 >> 4 <= iVar20) break;
                  goto code_r0x00983212;
                }
                piVar17[3] = uVar4;
                uVar8 = piVar17[2];
                if (((intptr_t)uVar4 <= (intptr_t)uVar13) || ((intptr_t)uVar8 <= (intptr_t)uVar13))
                goto code_r0x00983242;
                uVar16 = func_0x00adc500(*puVar10,uRam00983424);
                iVar3 = FUN_00add6c8(*puVar10,piVar17[1],0);
                if (iVar3 != 0) {
                  uVar11 = *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x220);
                  *(undefined4 *)((intptr_t)aiStack_224 + iVar6) = *(undefined4 *)(iVar3 + 0x4c);
                  iVar12 = iRam00983428 + 0x98329c;
                  *(int *)((intptr_t)aiStack_224 + iVar2 + 0x204) = piVar17[3];
                  *(int *)((intptr_t)aiStack_224 + iVar2 + 0x208) = piVar17[2];
code_r0x009832a0:
                  func_0x00642448(uVar11,iVar12,uVar11,uVar16);
                }
code_r0x009832a6:
                iVar19 = *(int *)(iVar5 + 0x14);
                uVar4 = piVar17[3];
                uVar8 = piVar17[2];
                *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x218) = 1;
                *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = 1;
                iVar12 = *(int *)(iVar5 + 0x1c);
                iVar3 = *(int *)(iVar5 + 0x18);
              }
              else if ((*piVar17 == 1) && (piVar17[1] == param_3)) {
                iVar12 = piVar17[3];
                iVar3 = *(int *)((intptr_t)aiStack_224 + iVar2 + 0x21c);
                uVar4 = iVar12 + iVar3;
                piVar17[3] = uVar4;
                if (iVar3 < 1) {
                  uVar8 = piVar17[2];
                }
                else {
                  uVar8 = piVar17[2];
                  if (iVar12 < (intptr_t)uVar8) {
                    uVar16 = func_0x00adc500(*puVar10,uRam00983430);
                    iVar3 = func_0x00ad6298(*puVar10,piVar17[1],0);
                    if (iVar3 != 0) {
                      uVar11 = *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x220);
                      iVar12 = *(int *)(&param_5 + iVar2);
                      *(undefined4 *)((intptr_t)aiStack_224 + iVar7) = *(undefined4 *)(iVar3 + 0x10);
                      *(int *)((intptr_t)aiStack_224 + iVar2 + 0x204) = piVar17[3];
                      *(int *)((intptr_t)aiStack_224 + iVar2 + 0x208) = piVar17[2];
                      goto code_r0x009832a0;
                    }
                    goto code_r0x009832a6;
                  }
                }
code_r0x00983242:
                iVar19 = *(int *)(iVar5 + 0x14);
                iVar3 = *(int *)(iVar5 + 0x18);
                *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = 1;
                iVar12 = *(int *)(iVar5 + 0x1c);
              }
              else {
                uVar4 = piVar17[3];
                uVar8 = piVar17[2];
              }
              uVar21 = uVar21 & -((((intptr_t)uVar4 >> 0x1f) - ((intptr_t)uVar8 >> 0x1f)) +
                                 (uintptr_t)(uVar8 <= uVar4));
            }
code_r0x00983206:
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar12 - iVar3 >> 4);
          if (uVar21 == 0) {
            if (iVar19 != 2) {
              *(undefined4 *)(iVar5 + 0x14) = 0;
            }
          }
          else if (1 < iVar19 - 1U) goto code_r0x009833d8;
          if ((((*(int *)((intptr_t)aiStack_224 + iVar2 + 0x218) != 0) &&
               (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
              (pcVar18 = *(code **)(**(int **)(param_1 + 0x24) + 0x300),
              pcVar18 != *(code **)(*(int *)(&param_8 + iVar2) + iRam0098342c))) &&
             ((iVar3 = (*pcVar18)(), iVar3 != 0 && (*(int *)(&param_6 + iVar2) != 0)))) {
            func_0x00afdd04(**(undefined4 **)(*(int *)(&param_8 + iVar2) + iRam00983574),
                            *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x220));
          }
        }
        iVar5 = func_0x0185ead8(iVar5);
      } while (iVar5 != *(int *)(&param_7 + iVar2));
      iVar7 = *(int *)(&param_13 + iVar2);
      iVar6 = *(int *)(&param_14 + iVar2);
      if (iVar6 - iVar7 >> 2 != 0) {
        uVar21 = 0;
        pcVar18 = *(code **)(*(int *)(&param_8 + iVar2) + iRam0098342c);
        do {
          while (pcVar14 = *(code **)(**(int **)(param_1 + 0x24) + 0x300), pcVar14 != pcVar18) {
            iVar6 = (*pcVar14)();
            if (iVar6 != 0) {
              (**(code **)(**(int **)(param_1 + 0x24) + 0x450))
                        (*(int **)(param_1 + 0x24),
                         *(undefined4 *)(uVar21 * 4 + *(int *)(&param_13 + iVar2)));
            }
            iVar7 = *(int *)(&param_13 + iVar2);
            iVar6 = *(int *)(&param_14 + iVar2);
            uVar21 = uVar21 + 1;
            if ((uintptr_t)(iVar6 - iVar7 >> 2) <= uVar21) goto code_r0x0098336e;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < (uintptr_t)(iVar6 - iVar7 >> 2));
      }
code_r0x0098336e:
      if (iVar7 != 0) {
        func_0x018414b4(iVar7);
      }
      goto code_r0x00983378;
    }
  }
  *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214) = 0;
code_r0x00983378:
  return *(undefined4 *)((intptr_t)aiStack_224 + iVar2 + 0x214);
}





/* WARNING: Control flow encountered bad instruction data */

static undefined4 auto_00982bfc(int param_1, int param_2){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar13 = 0;
  }
  else {
    iStack_68 = *(int *)(param_1 + 0xc);
    if (iStack_68 == param_1 + 4) {
      iVar3 = 0;
      puStack_50 = (undefined4 *)0x0;
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puStack_54 = (undefined4 *)0x0;
      puStack_64 = (undefined4 *)0x0;
      puStack_50 = (undefined4 *)0x0;
      do {
        uVar13 = *(undefined4 *)(iStack_68 + 0x14);
        iVar3 = *(int *)(iStack_68 + 0x1c) - *(int *)(iStack_68 + 0x18);
        piStack_60 = (int *)0x0;
        if (iVar3 >> 4 == 0) {
code_r0x00982c42:
          uVar14 = 0;
          uStack_5c = *(undefined4 *)(iStack_68 + 0x24);
          if (iVar3 != 0) {
code_r0x00982c50:
            iVar3 = 0;
            puStack_6c = (undefined4 *)0x0;
            iStack_70 = 0;
            puVar1 = (undefined4 *)0x0;
code_r0x00982c5a:
            *(undefined1 *)(param_2 + 0x20) = 1;
            iVar5 = param_2 + 4;
            iVar2 = *(int *)(param_2 + 8);
            iVar6 = *(int *)(param_2 + 0xc);
            iVar16 = *(int *)(param_2 + 4);
            uVar17 = -((iVar2 - iVar6) + iVar16 + iVar3) & 3;
            if ((uintptr_t)(iVar6 - iVar2) < uVar17) {
              func_0x00680ab4(iVar5,uVar17);
              puVar10 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar17);
              *(undefined1 **)(param_2 + 0xc) = puVar10;
code_r0x00982c86:
              *puVar10 = 0;
              if ((uVar17 != 1) && (puVar10[1] = 0, uVar17 == 3)) {
                puVar10[2] = 0;
              }
              puVar10 = *(undefined1 **)(param_2 + 0xc);
              iVar2 = *(int *)(param_2 + 8);
              iVar16 = *(int *)(param_2 + 4);
            }
            else {
              puVar10 = (undefined1 *)(iVar6 - uVar17);
              *(undefined1 **)(param_2 + 0xc) = puVar10;
              if (uVar17 != 0) goto code_r0x00982c86;
            }
            uVar17 = (uintptr_t)(puVar10 + (-(iVar3 + iVar16) - iVar2)) & 3;
            if ((uintptr_t)((intptr_t)puVar10 - iVar2) < uVar17) {
              func_0x00680ab4(iVar5,uVar17);
              puVar10 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar17);
              *(undefined1 **)(param_2 + 0xc) = puVar10;
code_r0x00982cb6:
              *puVar10 = 0;
              if ((uVar17 != 1) && (puVar10[1] = 0, uVar17 == 3)) {
                puVar10[2] = 0;
              }
            }
            else {
              puVar10 = puVar10 + -uVar17;
              *(undefined1 **)(param_2 + 0xc) = puVar10;
              if (uVar17 != 0) goto code_r0x00982cb6;
            }
            if (iStack_70 != 0) {
              piVar15 = (int *)(uintptr_t)(puVar1 + iStack_70 + iRam00982ff4);
              iVar3 = iStack_70;
              do {
                iVar16 = *piVar15;
                iVar3 = iVar3 + -1;
                if (*(uint *)(param_2 + 0x30) < 4) {
                  *(undefined4 *)(param_2 + 0x30) = 4;
                }
                iVar6 = *(int *)(param_2 + 8);
                iVar7 = *(int *)(param_2 + 0xc);
                iVar2 = *(int *)(param_2 + 4);
                uVar17 = (iVar7 - iVar6) - iVar2 & 3;
                if ((uintptr_t)(iVar7 - iVar6) < uVar17) {
                  func_0x00680ab4(iVar5,uVar17);
                  puVar10 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar17);
                  *(undefined1 **)(param_2 + 0xc) = puVar10;
code_r0x00982cee:
                  *puVar10 = 0;
                  if ((uVar17 != 1) && (puVar10[1] = 0, uVar17 == 3)) {
                    puVar10[2] = 0;
                  }
                  puVar10 = *(undefined1 **)(param_2 + 0xc);
                  iVar6 = *(int *)(param_2 + 8);
                  iVar2 = *(int *)(param_2 + 4);
                }
                else {
                  puVar10 = (undefined1 *)(iVar7 - uVar17);
                  *(undefined1 **)(param_2 + 0xc) = puVar10;
                  if (uVar17 != 0) goto code_r0x00982cee;
                }
                func_0x0068842c(param_2,((iVar2 + 4) - iVar16) + (iVar6 - (intptr_t)puVar10));
                piVar15 = piVar15 + -1;
              } while (iVar3 != 0);
            }
            *(undefined1 *)(param_2 + 0x20) = 0;
            uVar14 = func_0x0068842c(param_2,iStack_70);
            if (puStack_6c != (undefined4 *)0x0) {
              func_0x018414b4(puStack_6c);
            }
          }
        }
        else {
          if (uRam00982ff8 < (uintptr_t)(iVar3 >> 4)) {
            func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piStack_60 = (int *)func_0x01843798(iVar3);
          iVar3 = *(int *)(iStack_68 + 0x1c) - *(int *)(iStack_68 + 0x18);
          iVar16 = iVar3 >> 4;
          if (iVar16 == 0) goto code_r0x00982c42;
          FUN_006424e4(piStack_60,*(int *)(iStack_68 + 0x18),iVar3);
          uVar14 = 0;
          uStack_5c = *(undefined4 *)(iStack_68 + 0x24);
          if (iVar3 != 0) {
            if (iVar16 < 1) goto code_r0x00982c50;
            puStack_74 = (undefined4 *)0x0;
            puStack_6c = (undefined4 *)0x0;
            puVar1 = (undefined4 *)0x0;
            piVar15 = piStack_60;
            do {
              iVar5 = *piVar15;
              iVar6 = piVar15[1];
              iVar3 = piVar15[3];
              iVar7 = piVar15[2];
              *(undefined1 *)(param_2 + 0x20) = 1;
              iVar8 = *(int *)(param_2 + 8);
              iVar2 = *(int *)(param_2 + 0xc);
              iVar9 = *(int *)(param_2 + 4);
              if ((iVar3 == 0) && (*(char *)(param_2 + 0x34) == '\0')) {
                if (iVar7 == 0) goto code_r0x00982f76;
code_r0x00982e9e:
                uVar14 = func_0x00688140(param_2,iVar7);
                uStack_3c = CONCAT22(auto_get_sub_bytes(&uStack_3c, 2, 2),8);
                puVar4 = *(undefined4 **)(param_2 + 0x18);
                if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
                  func_0x00688924(param_2 + 0x14);
                }
                else {
                  iVar3 = 0;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = uVar14;
                    puVar4[1] = uStack_3c;
                    iVar3 = *(int *)(param_2 + 0x18);
                  }
                  *(int *)(param_2 + 0x18) = iVar3 + 8;
                }
                if ((iVar6 != 0) || (*(char *)(param_2 + 0x34) != '\0')) goto code_r0x00982ed6;
code_r0x00982f7c:
                if (iVar5 != 0) goto code_r0x00982f0e;
              }
              else {
                uVar14 = func_0x00688140(param_2);
                uStack_44 = CONCAT22(auto_get_sub_bytes(&uStack_44, 2, 2),10);
                puVar4 = *(undefined4 **)(param_2 + 0x18);
                if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
                  func_0x00688924(param_2 + 0x14);
                }
                else {
                  iVar3 = 0;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = uVar14;
                    puVar4[1] = uStack_44;
                    iVar3 = *(int *)(param_2 + 0x18);
                  }
                  *(int *)(param_2 + 0x18) = iVar3 + 8;
                }
                if ((iVar7 != 0) || (*(char *)(param_2 + 0x34) != '\0')) goto code_r0x00982e9e;
code_r0x00982f76:
                if (iVar6 == 0) goto code_r0x00982f7c;
code_r0x00982ed6:
                uVar14 = func_0x00688140(param_2,iVar6);
                uStack_34 = CONCAT22(auto_get_sub_bytes(&uStack_34, 2, 2),6);
                puVar4 = *(undefined4 **)(param_2 + 0x18);
                if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
                  func_0x00688924(param_2 + 0x14);
                }
                else {
                  iVar3 = 0;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = uVar14;
                    puVar4[1] = uStack_34;
                    iVar3 = *(int *)(param_2 + 0x18);
                  }
                  *(int *)(param_2 + 0x18) = iVar3 + 8;
                }
                if ((iVar5 != 0) || (*(char *)(param_2 + 0x34) != '\0')) {
code_r0x00982f0e:
                  uStack_30 = func_0x00688140(param_2,iVar5);
                  uStack_2c = CONCAT22(auto_get_sub_bytes(&uStack_2c, 2, 2),4);
                  puVar4 = *(undefined4 **)(param_2 + 0x18);
                  if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
                    func_0x00688924(param_2 + 0x14,&uStack_30);
                  }
                  else {
                    iVar3 = 0;
                    if (puVar4 != (undefined4 *)0x0) {
                      *puVar4 = uStack_30;
                      puVar4[1] = uStack_2c;
                      iVar3 = *(int *)(param_2 + 0x18);
                    }
                    *(int *)(param_2 + 0x18) = iVar3 + 8;
                  }
                }
              }
              uVar14 = func_0x006881b4(param_2,(iVar8 - iVar2) + iVar9,4);
              if (puStack_74 == puVar1) {
                uVar17 = (intptr_t)puStack_74 - (intptr_t)puStack_6c >> 2;
                if (uVar17 == 0) {
                  iVar3 = 4;
code_r0x00982f9c:
                  puVar4 = (undefined4 *)func_0x01843798(iVar3);
                  puVar1 = puVar4 + 1;
                }
                else {
                  uVar11 = uVar17 * 2;
                  if ((uVar11 < uVar17) || (uRam0098314c < uVar11)) {
                    iVar3 = -4;
                    goto code_r0x00982f9c;
                  }
                  iVar3 = uVar17 << 3;
                  puVar4 = (undefined4 *)0x0;
                  puVar1 = (undefined4 *)&UndefinedInstruction;
                  if (uVar11 != 0) goto code_r0x00982f9c;
                }
                puVar12 = (undefined4 *)(((intptr_t)puStack_74 - (intptr_t)puStack_6c) + (intptr_t)puVar4);
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = uVar14;
                }
                if (puStack_74 != puStack_6c) {
                  puVar1 = puVar4;
                  puVar12 = puStack_6c;
                  do {
                    if (puVar1 != (undefined4 *)0x0) {
                      *puVar1 = *puVar12;
                    }
                    puVar12 = puVar12 + 1;
                    puVar1 = puVar1 + 1;
                  } while (puStack_74 != puVar12);
                  puVar1 = (undefined4 *)
                           (((intptr_t)puStack_74 - (intptr_t)(puStack_6c + 1) & 0xfffffffcU) + 8 +
                           (intptr_t)puVar4);
                }
                if (puStack_6c != (undefined4 *)0x0) {
                  func_0x018414b4(puStack_6c);
                }
                puStack_74 = (undefined4 *)(iVar3 + (intptr_t)puVar4);
                puStack_6c = puVar4;
              }
              else {
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = uVar14;
                }
                puVar1 = puVar1 + 1;
              }
              piVar15 = piVar15 + 4;
            } while (piVar15 != piStack_60 + iVar16 * 4);
            if (puStack_6c == puVar1) {
              iVar3 = 0;
              iStack_70 = 0;
              puVar1 = (undefined4 *)0x0;
            }
            else {
              iVar3 = (intptr_t)puVar1 - (intptr_t)puStack_6c;
              iStack_70 = iVar3 >> 2;
              puVar1 = puStack_6c;
            }
            goto code_r0x00982c5a;
          }
        }
        uVar13 = func_0x009828b4(param_2,*(undefined4 *)(iStack_68 + 0x10),uVar13,uStack_5c,uVar14);
        if (puStack_64 == puStack_54) {
          uVar17 = (intptr_t)puStack_64 - (intptr_t)puStack_50 >> 2;
          if (uVar17 == 0) {
            iVar3 = 4;
code_r0x00983070:
            puVar1 = (undefined4 *)func_0x01843798(iVar3);
            puVar4 = puVar1 + 1;
          }
          else {
            uVar11 = uVar17 * 2;
            if ((uVar11 < uVar17) || (uRam0098314c < uVar11)) {
              iVar3 = -4;
              goto code_r0x00983070;
            }
            iVar3 = uVar17 << 3;
            puVar4 = (undefined4 *)&UndefinedInstruction;
            puVar1 = (undefined4 *)0x0;
            if (uVar11 != 0) goto code_r0x00983070;
          }
          puVar12 = (undefined4 *)((intptr_t)puVar1 + ((intptr_t)puStack_64 - (intptr_t)puStack_50));
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar13;
          }
          if (puStack_50 == puStack_64) {
            puStack_64 = puVar4;
          }
          else {
            puVar4 = puVar1;
            puVar12 = puStack_50;
            do {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *puVar12;
              }
              puVar12 = puVar12 + 1;
              puVar4 = puVar4 + 1;
            } while (puStack_64 != puVar12);
            puStack_64 = (undefined4 *)
                         ((intptr_t)puVar1 + ((intptr_t)puStack_64 - (intptr_t)(puStack_50 + 1) & 0xfffffffcU) + 8)
            ;
          }
          if (puStack_50 != (undefined4 *)0x0) {
            func_0x018414b4(puStack_50);
          }
          puStack_54 = (undefined4 *)((intptr_t)puVar1 + iVar3);
          puStack_50 = puVar1;
        }
        else {
          if (puStack_64 != (undefined4 *)0x0) {
            *puStack_64 = uVar13;
          }
          puStack_64 = puStack_64 + 1;
        }
        if (piStack_60 != (int *)0x0) {
          func_0x018414b4(piStack_60);
        }
        iStack_68 = func_0x0185ead8(iStack_68);
      } while (iStack_68 != param_1 + 4);
      if (puStack_50 == puStack_64) {
        iVar3 = 0;
        puVar1 = (undefined4 *)0x0;
      }
      else {
        iVar3 = (intptr_t)puStack_64 - (intptr_t)puStack_50 >> 2;
        puVar1 = puStack_50;
      }
    }
    uVar13 = func_0x00982a5c(param_2,puVar1,iVar3);
    if (puStack_50 != (undefined4 *)0x0) {
      func_0x018414b4(puStack_50);
    }
  }
  return uVar13;
}



