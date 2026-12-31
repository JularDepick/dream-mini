/* class: SandBoxManager */
#include "gen/game/SandBoxManager.h"
#include "gen/game/TEventHandle.h"
#include "gen/game/IEventSandboxCallbackExcute.h"
#include "gen/th_abi.h"
#include "ogre/utils/OgreLockSection.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f332c(int param_1 = 0);
extern "C" int func_0x009f31d0(...);
extern "C" int func_0x009f3300(...);
extern "C" int func_0x009f3318(...);
extern "C" int func_0x01847f24(...);
extern "C" int func_0x01871e84(...);
static uintptr_t iRam009f3494 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f306c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);
extern "C" int func_0x01847f08(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam009f3168 = 0;
static uintptr_t iRam009f316c = 0;
static uintptr_t iRam009f3170 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f3720(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009f2e58(...);
extern "C" int func_0x009f35b0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884338(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f3558(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x009f34f0(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x0163a798(...);
static uintptr_t iRam009f35a8 = 0;
static uintptr_t iRam009f35ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f2ea8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x01639e64(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163cac0(...);
extern "C" int func_0x0163ed94(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam009f2f90 = 0;
static uintptr_t iRam009f2f94 = 0;
static uintptr_t iRam009f2f98 = 0;
static uintptr_t uRam009f2f88 = 0;
static uintptr_t uRam009f2f8c = 0;

SandBoxManager::SandBoxManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
}

SandBoxManager::~SandBoxManager()
{
}

// ---- DoEvent @ 0x009f3498 ----
void SandBoxManager::DoEvent(unsigned short a, unsigned char b, unsigned long c, char *d, int e)
{
  /* +0x28 内嵌一个 TEventHandle, 事件派发整件转交给它. */
  thAt<0x28, TEventHandle>(this)->DoEvent(a, b, c, d, e);
}

void SandBoxManager::action_get_enginestate(int arg0, jsonxx::Array* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2)
{
  auto_009f2ea8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void SandBoxManager::action_set_accountauth(int arg0, jsonxx::Array* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2)
{
  auto_009f3558((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)arg1));
}

void SandBoxManager::addAction(unsigned int arg0, _cg_tmpl_void_SandBoxManager_int_jsonxx_Array_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1)
{
  auto_009f3720((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

void SandBoxManager::doAction(int arg0, char const* arg1)
{
  auto_009f306c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)arg1));
}

// ---- doActionRet @ 0x009f305c
void SandBoxManager::doActionRet(int a, char const *b)
{
  /* 原库 0x009f305c: ldr r3,[r0,4]; cmp; blx r3, 实参 r0 = a, r1 = b. */
  uintptr_t cb = (uintptr_t)f0004_u32;
  if (cb != 0) {
    ((void (*)(uintptr_t, uintptr_t))cb)((uintptr_t)a, (uintptr_t)b);
  }
  return;
}

undefined4 SandBoxManager::doAction_(int, char const*)
{
  return (undefined4)0;
}

// ---- registerAllActionFuncs @ 0x009f378c ----
void SandBoxManager::registerAllActionFuncs()
{
  typedef void (SandBoxManager::*ActionFn)(int, jsonxx::Array *,
      _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char &);
  typedef _cg_tmpl_void_SandBoxManager_int_jsonxx_Array_std_basic_string_char_std_char_traits_char_std_allocator_char ActionSlot;
  ActionFn getState = &SandBoxManager::action_get_enginestate;
  ActionFn setAuth = &SandBoxManager::action_set_accountauth;
  addAction(0x7530u, reinterpret_cast<ActionSlot &>(getState));
  addAction(0x7531u, reinterpret_cast<ActionSlot &>(setAuth));
  return;
}

// ---- setSandBoxManagerCallbackfun @ 0x009f2fa0 ----
void SandBoxManager::setSandBoxManagerCallbackfun(void *cb)
{
  /* 回调槽放 +4; 旧回调对象释放后新铺 8 字节的 IEventSandboxCallbackExcute 并挂到 +8. */
  f0004_u32 = (uint32_t)(uintptr_t)cb;
  if (f0008_ptr != 0) {
    ::operator delete((void *)(uintptr_t)f0008_ptr);
  }
  IEventSandboxCallbackExcute *const obj =
      reinterpret_cast<IEventSandboxCallbackExcute *>(::operator new(thSize(8)));
  ::new (reinterpret_cast<void *>(obj)) IEventSandboxCallbackExcute();
  *thAt<0x4, uint32_t>(obj) = (uint32_t)(uintptr_t)cb;
  f0008_ptr = (uint32_t)(uintptr_t)obj;
  return;
}

// ---- subscibeEvent @ 0x009f2fcc ----
void SandBoxManager::subscibeEvent(int id)
{
  /* +0x5c 加锁, 向 +0x54 的 std::list 尾插一条 {id, 1} 挂起指令. */
  struct PendingEvent {
    PendingEvent *next;
    PendingEvent *prev;
    int32_t id;
    int32_t enable;
  };
  Ogre::LockSection *const lock = reinterpret_cast<Ogre::LockSection *>(thAt<0x5c>(this));
  Ogre::lockIf(lock);
  PendingEvent *const head = thAt<0x54, PendingEvent>(this);
  PendingEvent *const node = reinterpret_cast<PendingEvent *>(::operator new(sizeof(PendingEvent)));
  node->next = head;
  node->prev = head->prev;
  node->id = id;
  node->enable = 1;
  head->prev->next = node;
  head->prev = node;
  Ogre::unlockIf(lock);
  return;
}

// ---- subscibe_ @ 0x009f3300 ----
void SandBoxManager::subscibe_(IEventExcute *cb, unsigned short a, unsigned char b, unsigned long c, char *d)
{
  /* 订阅登记同样落在 +0x28 的内嵌 TEventHandle 上. */
  thAt<0x28, TEventHandle>(this)->Subscibe(cb, a, b, c, d);
}

void SandBoxManager::tick()
{
  auto_009f332c((int)((uintptr_t)this));
}

// ---- unSubscibeEvent @ 0x009f3014 ----
void SandBoxManager::unSubscibeEvent(int id)
{
  /* 同 subscibeEvent, 挂起指令标记改为 0 表示退订. */
  struct PendingEvent {
    PendingEvent *next;
    PendingEvent *prev;
    int32_t id;
    int32_t enable;
  };
  Ogre::LockSection *const lock = reinterpret_cast<Ogre::LockSection *>(thAt<0x5c>(this));
  Ogre::lockIf(lock);
  PendingEvent *const head = thAt<0x54, PendingEvent>(this);
  PendingEvent *const node = reinterpret_cast<PendingEvent *>(::operator new(sizeof(PendingEvent)));
  node->next = head;
  node->prev = head->prev;
  node->id = id;
  node->enable = 0;
  head->prev->next = node;
  head->prev = node;
  Ogre::unlockIf(lock);
  return;
}

// ---- unSubscibe_ @ 0x009f3318 ----
void SandBoxManager::unSubscibe_(IEventExcute *cb, unsigned short a, unsigned char b, unsigned long c)
{
  /* 退订: 内嵌 TEventHandle 返回值丢给调用方之外无处使用. */
  thAt<0x28, TEventHandle>(this)->UnSubscibe(cb, a, b, c);
}

// ---- update @ 009f34b0
void SandBoxManager::update(float arg1)
{
  return;
  return;
}

static_assert(sizeof(SandBoxManager_layout32) == 96, "sizeof mismatch for SandBoxManager");
static_assert(offsetof(SandBoxManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(SandBoxManager_layout32, f0058_u32) == 88, "offset mismatch");


static void auto_009f2ea8(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iStack_40;
  undefined1 auStack_3c [12];
  undefined4 auStack_30 [2];
  undefined8 uStack_28;
  
  iVar1 = iRam009f2f90 + 0x9f2eba;
  if (*(int *)(param_1 + 4) != 0) {
    func_0x01639e64(auStack_3c);
    uVar4 = CONCAT44(uRam009f2f8c,uRam009f2f88);
    iVar2 = **(int **)(iVar1 + iRam009f2f94);
    if (iVar2 != 0) {
      uVar4 = func_0x018846f0(*(undefined4 *)(iVar2 + 0x138));
    }
    auStack_30[0] = 6;
    func_0x0163c934(auStack_30);
    auStack_30[0] = 0;
    uStack_28 = uVar4;
    func_0x0163ed94(auStack_3c,auStack_30);
    func_0x0163c934(auStack_30);
    pcVar3 = *(code **)(param_1 + 4);
    func_0x0163cac0(&iStack_40,auStack_3c);
    (*pcVar3)(param_2,iStack_40);
    if (iStack_40 + -0xc != *(int *)(iVar1 + iRam009f2f98)) {
      iVar1 = func_0x018858cc(iStack_40 + -4,0xffffffff);
      if (iVar1 < 1) {
        func_0x01871148(iStack_40 + -0xc,auStack_30);
      }
    }
    func_0x0163c9dc(auStack_3c);
  }
  return;
}





static void auto_009f3558(undefined4 param_1, undefined4 param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_3 != 0) && (iVar1 = func_0x0163a798(param_3), iVar1 == 3)) {
    uVar2 = func_0x00ee6be8();
    puVar3 = (undefined4 *)func_0x009f34f0(param_3,0);
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)func_0x009f34f0(param_3,1);
    uVar5 = *puVar3;
    puVar3 = (undefined4 *)func_0x009f34f0(param_3,2);
    func_0x00ee677c(uVar2,iRam009f35a8 + 0x9f359e,iRam009f35ac + 0x9f35a0,uVar4,uVar5,*puVar3);
  }
  return;
}





static void auto_009f3720(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 *puVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = param_3;
  uVar4 = param_4;
  puVar1 = (undefined4 *)func_0x01843798(0x10);
  *puVar1 = 0;
  puVar1[3] = param_4;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  func_0x01884338(param_2,*(undefined4 *)(param_1 + 0x10));
  piVar2 = (int *)func_0x009f2e58(param_1 + 0xc,extraout_r1,puVar1 + 1);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    func_0x009f35b0(param_1 + 0xc,extraout_r1,param_2,puVar1,uVar3,uVar4);
  }
  else {
    func_0x018414b4(puVar1);
  }
  return;
}





static void auto_009f306c(int param_1, undefined4 param_2, int param_3){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [2];
  
  iVar3 = param_1 + 0x5c;
  iVar4 = iRam009f3168 + 0x9f3080;
  if (iVar3 != 0) {
    func_0x00ea7488(iVar3);
  }
  if (param_3 == 0) {
    param_3 = iRam009f3170 + 0x9f3102;
  }
  func_0x018722e4(&iStack_2c,param_3,auStack_34);
  uStack_28 = param_2;
  func_0x01871e10(aiStack_24,&iStack_2c);
  puVar1 = (undefined4 *)func_0x01843798(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = uStack_28;
  puVar1[3] = aiStack_24[0];
  iVar5 = *(int *)(iVar4 + iRam009f316c);
  aiStack_24[0] = iVar5 + 0xc;
  func_0x01847f08(puVar1,param_1 + 0x4c);
  iVar4 = aiStack_24[0] + -0xc;
  if ((iVar4 != iVar5) && (iVar2 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,auStack_30);
  }
  if ((iStack_2c + -0xc != iVar5) && (iVar4 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x01871148(iStack_2c + -0xc,&uStack_28);
  }
  if (iVar3 != 0) {
    func_0x00ea7490(iVar3);
  }
  return;
}





static void auto_009f332c(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar2 = *(int *)(iRam009f3494 + 0x9f333e);
  aiStack_2c[0] = iVar2 + 0xc;
  while (*(int *)(param_1 + 0x4c) != param_1 + 0x4c) {
    func_0x00ea7488(param_1 + 0x5c);
    iVar3 = *(int *)(param_1 + 0x4c);
    if (iVar3 == param_1 + 0x4c) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(int *)(iVar3 + 8);
      func_0x01871e84(aiStack_2c,iVar3 + 0xc);
    }
    func_0x01847f24(iVar3);
    iVar6 = *(int *)(iVar3 + 0xc) + -0xc;
    if ((iVar6 != iVar2) &&
       (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0xc) + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar6,auStack_30);
    }
    func_0x018414b4(iVar3);
    func_0x00ea7490(param_1 + 0x5c);
    if (iVar5 != -1) {
      func_0x009f31d0(param_1,iVar5,aiStack_2c[0]);
    }
  }
  iVar3 = param_1 + 0x54;
  iVar5 = param_1 + 0x5c;
code_r0x009f33ca:
  do {
    iVar6 = *(int *)(param_1 + 0x54);
    while( true ) {
      if (iVar6 == iVar3) {
        iVar3 = aiStack_2c[0] + -0xc;
        if ((iVar3 != iVar2) && (iVar2 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1))
        {
          func_0x01871148(iVar3,auStack_30);
        }
        return;
      }
      func_0x00ea7488(iVar5);
      iVar6 = *(int *)(param_1 + 0x54);
      if (iVar6 == iVar3) {
        func_0x01847f24(iVar3);
        func_0x018414b4(iVar3);
        func_0x00ea7490(iVar5);
        goto code_r0x009f33ca;
      }
      iVar1 = *(int *)(iVar6 + 0xc);
      uVar4 = *(uint *)(iVar6 + 8);
      func_0x01847f24(iVar6);
      func_0x018414b4(iVar6);
      func_0x00ea7490(iVar5);
      if ((uVar4 == 0xffffffff) || (*(int *)(param_1 + 8) == 0)) goto code_r0x009f33ca;
      if (iVar1 == 0) break;
      func_0x009f3300(param_1);
      iVar6 = *(int *)(param_1 + 0x54);
    }
    func_0x009f3318(param_1,*(int *)(param_1 + 8),uVar4 & 0xffff,0,0);
  } while( true );
}



