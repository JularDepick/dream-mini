/* class: SSEventData */
#include "gen/game/SSEventData.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/ObserverEventRegisterIns.h"
#include "gen/lua/ScriptSupportEvent.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include <cstdio>
#include <cstring>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f8d914(int param_1 = 0, char *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0067266c(...);
extern "C" int func_0x00ab6204(...);
extern "C" int func_0x00f8d598(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00f8d998 = 0;
static uintptr_t iRam00f8d99c = 0;
static uintptr_t iRam00f8d9a0 = 0;

SSEventData::SSEventData()
{
}

SSEventData::~SSEventData()
{
}

void SSEventData::EventTrigger(char const* arg0, ObserverEvent const* arg1)
{
  auto_00f8d914((int)((uintptr_t)this), (char *)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

// ---- IsActive @ 00f8d598 ----
undefined4 SSEventData::IsActive()
{
  ScriptSupportEvent *sse = reinterpret_cast<ScriptSupportEvent *>((uintptr_t)f0008_u32);
  sse->RegListen((char const *)(uintptr_t)f0008_u32);
  return (undefined4)0;
}

void SSEventData::OnActor(char const*, ObserverEvent const*)
{
  ScriptSupportEvent *sse = reinterpret_cast<ScriptSupportEvent *>((uintptr_t)f0008_u32);
  sse->IsActive();
  return;
}

/* 0x00f8d9a4: 取方块事件 id, 非正不报; 按 "名?blockid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnBlock(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id = 0;
  if (!arg2->GetData_Block(id)) {
    return;
  }
  if (id <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?blockid=%d", arg1, id);
  EventTrigger(buf, arg2);
}

/* 0x00f8dac0: 取 Buff 事件 id, 非正不报; 按 "名?statusid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnBuffer(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id = 0;
  if (!arg2->GetData_BuffID(id)) {
    return;
  }
  if (id <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?statusid=%d", arg1, id);
  EventTrigger(buf, arg2);
}

/* 0x00f8db78: 取合成事件 id, 非正不报; 按 "名?craftid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnCraftItem(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id = 0;
  if (!arg2->GetData_Craft(id)) {
    return;
  }
  if (id <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?craftid=%d", arg1, id);
  EventTrigger(buf, arg2);
}

// ---- OnEvent @ 00f8dc30 ----
void SSEventData::OnEvent(char const *arg1, ObserverEvent const *arg2)
{
  // 原库把同一对实参按事件类别转发给 8 个分类处理入口.
  OnBlock(arg1, arg2);
  OnActor(arg1, arg2);
  OnItem(arg1, arg2);
  OnBuffer(arg1, arg2);
  OnFurnace(arg1, arg2);
  OnCraftItem(arg1, arg2);
  OnPlot(arg1, arg2);
  EventTrigger(arg1, arg2);
  return;
}

/* 0x00f8db1c: 取熔炉事件 id, 非正不报; 按 "名?furnaceid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnFurnace(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id = 0;
  if (!arg2->GetData_Furance(id)) {
    return;
  }
  if (id <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?furnaceid=%d", arg1, id);
  EventTrigger(buf, arg2);
}

/* 0x00f8da5c: 取物品事件首个 id, 非正不报; 按 "名?itemid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnItem(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id0 = 0;
  int id1 = 0;
  int id2 = 0;
  if (!arg2->GetData_Item(id0, id1, id2)) {
    return;
  }
  if (id0 <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?itemid=%d", arg1, id0);
  EventTrigger(buf, arg2);
}

/* 0x00f8dbd4: 取领地事件 id, 非正不报; 按 "名?plotid=id" 拼串后转交 EventTrigger. */
void SSEventData::OnPlot(char const* arg1, ObserverEvent const* arg2)
{
  if (arg2 == 0) {
    return;
  }
  int id = 0;
  if (!arg2->GetData_Plot(id)) {
    return;
  }
  if (id <= 0) {
    return;
  }
  char buf[0x80];
  ::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%s?plotid=%d", arg1, id);
  EventTrigger(buf, arg2);
}

undefined4 SSEventData::RegEvent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void SSEventData::TransformEventName(std::string& name)
{
  size_t const pos = name.find('?');
  if (pos == std::string::npos) return;
  name.erase(pos);
}

/* 0x00f8d7fc: 递归清空两个注册树(+0x24 字符串->字符串, +0x3c 字符串->int), 重置树头与槽, 再经注册器解除全部事件. */
void SSEventData::UnregAllEvents()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uint32_t root1 = *thAt<0x2c, uint32_t>(this);
  if (root1 != 0) {
    gnustl_abi::rb_erase_str_key(static_cast<uint32_t>(self + 0x24), root1);
  }
  uint32_t const header1 = static_cast<uint32_t>(self + 0x28);
  *thAt<0x30, uint32_t>(this) = header1;
  *thAt<0x2c, uint32_t>(this) = 0;
  *thAt<0x38, uint32_t>(this) = 0;
  *thAt<0x34, uint32_t>(this) = header1;

  uint32_t root2 = *thAt<0x44, uint32_t>(this);
  if (root2 != 0) {
    gnustl_abi::rb_erase_str_key(static_cast<uint32_t>(self + 0x3c), root2);
  }
  uint32_t const header2 = static_cast<uint32_t>(self + 0x40);
  *thAt<0x48, uint32_t>(this) = header2;
  *thAt<0x4c, uint32_t>(this) = header2;
  *thAt<0x44, uint32_t>(this) = 0;
  *thAt<0x50, uint32_t>(this) = 0;

  reinterpret_cast<ObserverEventRegisterIns *>((uintptr_t)*thAt<0x4, uint32_t>(this))->UnregisterAllEvent();
}

undefined4 SSEventData::UnregEvent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

static_assert(sizeof(SSEventData_layout32) == 84, "sizeof mismatch for SSEventData");
static_assert(offsetof(SSEventData_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SSEventData_layout32, f0050_u32) == 80, "offset mismatch");


static void auto_00f8d914(int param_1, char *param_2, undefined4 param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  uVar1 = func_0x00f8d598();
  if (((param_2 == (char *)0x0) < uVar1) && (*param_2 != '\0')) {
    func_0x018722e4(&iStack_1c,param_2,auStack_24);
    iVar2 = func_0x00ab6204(param_1 + 0x24,&iStack_1c);
    if ((iStack_1c + -0xc != *(int *)(iRam00f8d998 + 0xf8d958)) &&
       (iVar3 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_1c + -0xc,auStack_20);
    }
    if (iVar2 != param_1 + 0x28) {
      func_0x0067266c(**(undefined4 **)(iRam00f8d99c + 0xf8d96c),iRam00f8d9a0 + 0xf8d976,param_2,
                      param_3);
    }
  }
  return;
}



