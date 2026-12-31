/* class: AITask */
#include "gen/physics/AITask.h"
#include "gen/physics/physx_ptr_slot.h"

#include "game/AIBase.h"
#include <algorithm>
#include <vector>

#include "stubs.h"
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

static void auto_006bd468(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);
extern "C" int func_0x00a37da0(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4e24(...);
extern "C" int func_0x00ab4e98(...);
extern "C" int func_0x00ab746c(...);
static uintptr_t iRam006bd5b8 = 0;
static uintptr_t iRam006bd5bc = 0;
static uintptr_t iRam006bd5c0 = 0;
static uintptr_t iRam006bd5c4 = 0;
static uintptr_t iRam006bd5c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_006bd5cc(undefined4 *param_1 = 0);
extern "C" int func_0x00681754(...);
extern "C" int func_0x0069ba9c(...);
extern "C" int func_0x006bd108(...);
extern "C" int func_0x006bd148(...);
extern "C" int func_0x006bd1cc(...);
extern "C" int func_0x006bd2b0(...);
extern "C" int func_0x006bd318(...);
extern "C" int func_0x00a37d90(...);
extern "C" int FUN_006bd468(...);

namespace {
/* AITask 的任务条目: 任务对象指针 + 标志字, 共 8 字节.
   原库存量比较只比指针与标志的低字节. */
struct AITaskEntryView {
  AIBase *base;
  uint32_t flag;
  bool operator==(const AITaskEntryView &other) const {
    return base == other.base && (flag & 0xffu) == (other.flag & 0xffu);
  }
};
}

AITask::AITask()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

// ---- AITask(ClientMob*) @ 0x006bd0a0
// 原库: 0x00..0x27 整段清零 (含头部 4 字节未定区), +0x2c 存宿主生物指针, +0x28 置任务类型 3.
AITask::AITask(ClientMob* mob)
{
  *reinterpret_cast<unsigned int*>(_pad_0000) = 0u;
  f0004_ptr = 0u;
  f0008_ptr = 0u;
  f000c_ptr = 0u;
  f0010_ptr = 0u;
  f0014_u32 = 0u;
  f0018_u32 = 0u;
  f001c_u32 = 0u;
  f0020_u32 = 0u;
  f0024_u32 = 0u;
  physx_rt::ptrSlotSet(f002c_u32, mob);
  f0028_u32 = 3u;
}

AITask::~AITask()
{
}

void AITask::addTask(int a1, AIBase* a2)
{
  /* 原库把 (a2 的任务对象, a1 的低字节标志) 组成 8 字节条目压入 +0x0 的向量. */
  std::vector<AITaskEntryView> *const v =
      reinterpret_cast<std::vector<AITaskEntryView> *>(this);
  AITaskEntryView entry;
  entry.base = a2;
  entry.flag = static_cast<uint32_t>(static_cast<unsigned char>(a1));
  v->push_back(entry);
  return;
}

// ---- areTasksCompatible @ 0x006bd13c
// 原库: 返回 ((u32)(b+4) & (u32)(a+4)) == 0, 即两个任务在 +0x04 的互斥位掩码无交集.
// +0x04 字段在 game/AIBase.h 里由 fld_0x4_u32() 承载, 这里不写裸偏移.
bool AITask::areTasksCompatible(AIBase* a, AIBase* b)
{
  return (b->fld_0x4_u32() & a->fld_0x4_u32()) == 0;
}

void AITask::biotaActionTrigger(ClientMob* arg0, AIBase* arg1, bool arg2)
{
  auto_006bd468((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

int AITask::canContinue(AITaskEntry&)
{
  return (int)0;
}

undefined4 AITask::canInterruptedByInteract()
{
  return (undefined4)0;
}

undefined4 AITask::canUse(AITaskEntry&)
{
  return (undefined4)0;
}

// ---- clearAllRunningTasks @ 0x006bd2ec
// 原库遍历 +0xc..+0x10 的任务条目链, 逐项调用条目虚表 +0x18 的清理例程,
// 再通过链表推进辅助取下一项; AITask 非多态, 字段偏移无需 ABI 补偿.
void AITask::clearAllRunningTasks()
{
  unsigned char* entry = reinterpret_cast<unsigned char*>(f000c_ptr);
  unsigned char* const end = reinterpret_cast<unsigned char*>(f0010_ptr);
  while (entry != end)
  {
    const unsigned int vptr = *reinterpret_cast<unsigned int*>(entry);
    const unsigned int fn = *reinterpret_cast<unsigned int*>(vptr + 0x18);
    reinterpret_cast<void(*)()>(fn)();
    entry = *reinterpret_cast<unsigned char**>(entry + 0x14);  // 链表下一项槽
  }
}

bool AITask::isEntryRunning(AITaskEntry const&)
{
  return (bool)0;
}

void AITask::onUpdateTasks()
{
  auto_006bd5cc((undefined4 *)((uintptr_t)this));
}

void AITask::removeTask(AIBase* a1)
{
  /* 原库在 +0x0 与 +0xc 两个任务条目向量里摘除任务: 先按指针在第一个向量里找,
     命中后在第二个向量里按 (指针, 标志低字节) 查同项, 找到就对另一侧对象调虚表槽 0x18 并删项;
     随后对第一个向量里的对象调虚表槽 4 并清空指针, 再把该条目擦掉. */
  std::vector<AITaskEntryView> *const v1 =
      reinterpret_cast<std::vector<AITaskEntryView> *>(this);
  std::vector<AITaskEntryView> *const v2 =
      reinterpret_cast<std::vector<AITaskEntryView> *>(reinterpret_cast<char *>(this) + 0x0c);
  for (std::vector<AITaskEntryView>::iterator it = v1->begin(); it != v1->end();) {
    if (it->base == a1) {
      std::vector<AITaskEntryView>::iterator hit = std::find(v2->begin(), v2->end(), *it);
      if (hit != v2->end()) {
        reinterpret_cast<void (*)(void *)>(
            *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(hit->base) + 0x18))(
            hit->base);
        v2->erase(hit);
      }
      if (it->base != 0) {
        reinterpret_cast<void (*)(void *)>(
            *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(it->base) + 0x04))(
            it->base);
        it->base = 0;
      }
      it = v1->erase(it);
    } else {
      ++it;
    }
  }
  return;
}

static_assert(sizeof(AITask_layout32) == 48, "sizeof mismatch for AITask");
static_assert(offsetof(AITask_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITask_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AITask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AITask_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(AITask_layout32, _pad_0003) == 3, "offset mismatch");


static void auto_006bd5cc(undefined4 *param_1){
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1[0xb] != 0) {
    iVar1 = param_1[9];
    param_1[9] = iVar1 + 1;
    param_1[7] = param_1[6];
    func_0x00a37d90(iVar1 + 1,param_1[10]);
    if (extraout_r1 == 0) {
      piVar2 = (int *)*param_1;
      if ((int *)param_1[1] != piVar2) {
        do {
          piVar3 = (int *)func_0x006bd318(param_1[3],param_1[4],piVar2,0);
          if ((int *)param_1[4] == piVar3) {
code_r0x006bd63a:
            iVar1 = func_0x006bd148(param_1,piVar2);
            if ((iVar1 != 0) &&
               ((((int *)*piVar2 != (int *)0x0 &&
                 (iVar1 = (**(code **)(*(int *)*piVar2 + 0x20))(), iVar1 != 0)) ||
                (iVar1 = func_0x00681754(param_1[0xb]), iVar1 == 0)))) {
              iVar1 = (**(code **)(*(int *)*piVar2 + 8))();
              FUN_006bd468(param_1,param_1[0xb],*piVar2,iVar1);
              if (iVar1 != 0) {
                piVar3 = (int *)param_1[4];
                if (piVar3 == (int *)param_1[5]) {
                  func_0x006bd1cc(param_1 + 3,piVar2);
                  piVar3 = (int *)param_1[7];
                  if (piVar3 == (int *)param_1[8]) goto code_r0x006bd796;
code_r0x006bd6a0:
                  iVar1 = 0;
                  if (piVar3 != (int *)0x0) {
                    *piVar3 = *piVar2;
                    piVar3[1] = piVar2[1];
                    iVar1 = param_1[7];
                  }
                  param_1[7] = iVar1 + 8;
                }
                else {
                  iVar1 = 0;
                  if (piVar3 != (int *)0x0) {
                    *piVar3 = *piVar2;
                    piVar3[1] = piVar2[1];
                    iVar1 = param_1[4];
                  }
                  param_1[4] = iVar1 + 8;
                  piVar3 = (int *)param_1[7];
                  if (piVar3 != (int *)param_1[8]) goto code_r0x006bd6a0;
code_r0x006bd796:
                  func_0x006bd1cc(param_1 + 6,piVar2);
                }
                iVar1 = (**(code **)(*(int *)*piVar2 + 0x20))();
                if ((iVar1 != 0) && (iVar1 = func_0x00681754(param_1[0xb]), iVar1 != 0)) {
                  func_0x0069ba9c(param_1[0xb]);
                }
              }
            }
          }
          else {
            iVar1 = func_0x006bd148(param_1,piVar3);
            if ((iVar1 == 0) || (iVar1 = func_0x006bd108(param_1,piVar3), iVar1 == 0)) {
              if ((int *)*piVar3 != (int *)0x0) {
                (**(code **)(*(int *)*piVar3 + 0x18))();
              }
              func_0x006bd2b0(param_1 + 3,piVar3);
              goto code_r0x006bd63a;
            }
          }
          piVar2 = piVar2 + 2;
        } while ((int *)param_1[1] != piVar2);
      }
    }
    else {
      for (puVar4 = (undefined4 *)param_1[3]; (undefined4 *)param_1[4] != puVar4;
          puVar4 = (undefined4 *)func_0x006bd2b0(param_1 + 3,puVar4)) {
        iVar1 = (**(code **)(*(int *)*puVar4 + 0xc))();
        while (iVar1 != 0) {
          puVar4 = puVar4 + 2;
          if ((undefined4 *)param_1[4] == puVar4) goto code_r0x006bd6c6;
          iVar1 = (**(code **)(*(int *)*puVar4 + 0xc))();
        }
        (**(code **)(*(int *)*puVar4 + 0x18))();
      }
    }
code_r0x006bd6c6:
    piVar3 = (int *)param_1[6];
    piVar2 = (int *)param_1[7];
    if (piVar3 != piVar2) {
      do {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 0x14))();
          piVar2 = (int *)param_1[7];
        }
        piVar3 = piVar3 + 2;
      } while (piVar2 != piVar3);
    }
    piVar3 = (int *)param_1[3];
    piVar2 = (int *)param_1[4];
    if (piVar3 != piVar2) {
      do {
        while (*piVar3 != 0) {
          iVar1 = (**(code **)(*(int *)param_1[0xb] + 0xb4))();
          if (iVar1 != 0) {
            piVar2 = (int *)param_1[4];
            break;
          }
          piVar2 = (int *)*piVar3;
          piVar3 = piVar3 + 2;
          (**(code **)(*piVar2 + 0x1c))();
          piVar2 = (int *)param_1[4];
          if (piVar2 == piVar3) {
            return;
          }
        }
        piVar3 = piVar3 + 2;
      } while (piVar2 != piVar3);
    }
  }
  return;
}





static void auto_006bd468(undefined4 param_1, int *param_2, int *param_3, int param_4){
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int extraout_r2;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [220];
  
  iVar1 = iRam006bd5b8;
  iVar6 = iRam006bd5b8 + 0x6bd472;
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    uVar4 = param_2[0xa6];
    if (param_4 == 0) {
      if (uVar2 != uVar4) {
        return;
      }
      if (uVar4 == 0) {
        return;
      }
      param_2[0xa6] = 0;
      func_0x00ab4520(auStack_f0);
      func_0x00ab4dd0(auStack_f0,extraout_r1,param_2[0x38],param_2[0x39]);
      func_0x00ab4e98(auStack_f0,1);
      if (*(code **)(*param_2 + 0x240) == *(code **)(iVar6 + iRam006bd5bc)) {
        if ((undefined4 *)param_2[0x84] == (undefined4 *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)param_2[0x84];
        }
      }
      else {
        uVar3 = (**(code **)(*param_2 + 0x240))(param_2);
      }
      func_0x00ab4e24(auStack_f0,uVar3);
      func_0x00ab746c(**(undefined4 **)(iVar6 + iRam006bd5c0),iRam006bd5c4 + 0x6bd4e6,auStack_f0);
    }
    else {
      if (uVar2 == uVar4) {
        return;
      }
      param_2[0xa6] = uVar2;
      if (0x11 < uVar2) {
        return;
      }
      uVar7 = func_0x00a37da0();
      iVar6 = -(intptr_t)uVar7;
      func_0x00ab4520(auStack_f0,(intptr_t)((ulonglong)uVar7 >> 0x20),extraout_r2 + -0x74);
      func_0x00ab4dd0(auStack_f0,extraout_r1_00,*(undefined4 *)(iVar6 + 0xd8),
                      *(undefined4 *)(iVar6 + 0xdc));
      func_0x00ab4e98(auStack_f0,1);
      pcVar5 = *(code **)(*(int *)(iVar6 + -8) + 0x240);
      if (pcVar5 == *(code **)(((uintptr_t)auto_006bd468) + iRam006bd5bc + iVar1)) {
        if (*(undefined4 **)(iVar6 + 0x208) == (undefined4 *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = **(undefined4 **)(iVar6 + 0x208);
        }
      }
      else {
        uVar3 = (*pcVar5)((int *)(iVar6 + -8));
      }
      func_0x00ab4e24(auStack_f0,uVar3);
      func_0x00ab746c(**(undefined4 **)(((uintptr_t)auto_006bd468) + iRam006bd5c0 + iVar1),iRam006bd5c8 + 0x6bd564
                      ,auStack_f0);
    }
    func_0x00ab40c4(auStack_f0);
  }
  return;
}



