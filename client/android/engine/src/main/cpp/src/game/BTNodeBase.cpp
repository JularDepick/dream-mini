#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "gp8_rt.h"
#include "BTNodeBase.h"

uint32_t BTNodeBase::ms_luaData = 0;
uint8_t BTNodeBase::ms_luaDataFlag = 0;
uint32_t BTNodeBase::ms_paramkey_timeover = 0;
uint32_t BTNodeBase::ms_paramkey_tip = 0;

// ---- BTNodeBase @ 00fbb2e8 ----
BTNodeBase::BTNodeBase()
{
  fld_0x4_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x14_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x8_u8() = 0;
  fld_0xa_u8() = 0;
  fld_0x24_u32() = 0;
  fld_0x28_u8() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
}

BTNodeBase::~BTNodeBase() {}
void BTNodeBase::ReleaseSelf()
{
  char *const self = reinterpret_cast<char *>(this);
  if (*reinterpret_cast<unsigned int *>(self + 0x10) == 0) {
    typedef void (*ReleaseFn)(void *);
    ReleaseFn const fn = *reinterpret_cast<ReleaseFn *>(*reinterpret_cast<char **>(self) + 4);
    fn(this);
  } else {
    typedef void (*ReleaseFn)(void *);
    ReleaseFn const fn = *reinterpret_cast<ReleaseFn *>(self + 0x14);
    fn(self + 8);
  }
}

// ---- GetParent @ 00fbaf38 ----
undefined4 BTNodeBase::GetParent() { return fld_0x18_u32(); }

// ---- GetChildByIndex @ 00fbaf3c ----
undefined4 BTNodeBase::GetChildByIndex(int) { return fld_0x18_u32(); }

// ---- RunBefore @ 00fbaf40 (_ZN10BTNodeBase9RunBeforeERK13BTNodeRunData) ----
bool BTNodeBase::RunBefore(BTNodeRunData const&) { return fld_0x1c_u32() != 0; }

// ---- RunBack @ 00fbaf48 (_ZN10BTNodeBase7RunBackERK13BTNodeRunData) ----
void BTNodeBase::RunBack(BTNodeRunData const&) {
  return;
}

// ---- Init @ 00fbaf58 ----
undefined4 BTNodeBase::Init()
{
  fld_0x28_u8() = 1;
  return 1;
}

// ---- Release @ 00fbaf64 ----
void BTNodeBase::Release() { fld_0x28_u8() = 0; }

// ---- OnEnd @ 00fbaf6c ----
void BTNodeBase::OnEnd()
{
  if (fld_0x20_u8() != 0) {
    fld_0x20_u8() = 0;
    fld_0x1c_u32() = 0;
    fld_0x30_u32() = 0;
  }
}

// ---- ActivateCondition @ 00fbaf80 (_ZN10BTNodeBase17ActivateConditionERK13BTNodeRunData) ----
bool BTNodeBase::ActivateCondition(BTNodeRunData const& p1)
{
  uint32_t v = btrd(p1).f0004;
  fld_0x1c_u32() = v;
  return v != 0;
}

// ---- SetParent @ 00fbaf8c (保留可判定的本地分支, 虚调用写 this->method()) ----
undefined4 BTNodeBase::SetParent(BTNodeBase *p1)
{
  uintptr_t old = gpGetPtrSlot(fld_0x18_u32());
  if ((BTNodeBase *)old == p1) return 1;
  if (p1 == nullptr) return 0;
  fld_0x18_u32() = (uint32_t)(uintptr_t)p1;
  return 1;
}

// ---- AddChild @ 00fbafc8 ----
undefined4 BTNodeBase::AddChild(BTNodeBase *) { return 0xffffffff; }

// ---- RemoveChild @ 00fbafd0 ----
undefined4 BTNodeBase::RemoveChild(BTNodeBase *) { return 0xffffffff; }

// ---- OnStart @ 00fbafd8 (字段副作用, 日志走桩) ----
void BTNodeBase::OnStart(BTNodeRunData const&)
{
  fld_0x8_u8() = 1;
  fld_0x21_u8() = 1;
  fld_0x30_u32() = fld_0x2c_u32();
}

// ---- GetShowData @ 00fbb034 (_ZN10BTNodeBase11GetShowDataERKSsR9BTLuaData, 桩依赖, 保留可判定的字段分支) ----
undefined4 BTNodeBase::GetShowData(std::string const&, BTLuaData &)
{
  uint8_t c = fld_0x8_u8();
  if (c == 0) c = fld_0x21_u8();
  return c != 0 ? 1 : 0;
}

// ---- Reset @ 00fbb0ec ----
void BTNodeBase::Reset()
{
  if (fld_0x8_u8() != 0) {
    fld_0x8_u8() = 0;
    fld_0x1c_u32() = 0;
    fld_0x30_u32() = 0;
  }
}

// ---- Run @ 00fbb118 (_ZN10BTNodeBase3RunERK13BTNodeRunData, 虚调用全部写 this->method(), 无槽位算术) ----
uint BTNodeBase::Run(BTNodeRunData const& p1)
{
  if (fld_0x8_u8() == 0) {
    uint32_t v = btrd(p1).f0004;
    fld_0x1c_u32() = v;
    if (v == 0) return 1;
    if (!this->RunBefore(p1)) return 1;
  }
  uintptr_t child = gpGetPtrSlot(fld_0x18_u32());
  if (child == 0) return 1;
  uint32_t r = ((BTNodeBase *)child)->RunActive(p1);
  if (r > 1) return r;
  this->RunBack(p1);
  return 1;
}

// ---- ReleaseByParent @ 00fbb1f8 ----
void BTNodeBase::ReleaseByParent()
{
  fld_0x18_u32() = 0;
  this->ReleaseSelf();
}

// ---- SetParam @ 00fbb230 (_ZN10BTNodeBase8SetParamERKSsRK9BTLuaData, 键比较依赖 ms_paramkey_*, 保留可判定的数值参数分支) ----
undefined4 BTNodeBase::SetParam(std::string const& p1, BTLuaData const& p2)
{
  uint32_t idx = gpLdU32((uintptr_t)&p2, 0);
  if (idx == 2) {
    fld_0x2c_u32() = gpLdU32((uintptr_t)&p1, 0);
    return 1;
  }
  return 0;
}

// ---- GetHeaderNode @ 00fbb3a0 ----
BTNodeBase *BTNodeBase::GetHeaderNode()
{
  BTNodeBase *node = this;
  while (node != nullptr) {
    BTNodeBase *parent = (BTNodeBase *)gpGetPtrSlot(node->fld_0x18_u32());
    if (parent == nullptr) break;
    node = parent;
  }
  return node;
}

// ---- GetRootNode @ 00fbb3cc ----
uintptr_t BTNodeBase::GetRootNode() { return (uintptr_t)this->GetHeaderNode(); }

// ---- GetBehaviorTreeInstance @ 00fbb3f8 ----
uintptr_t BTNodeBase::GetBehaviorTreeInstance()
{
  unsigned long root = (unsigned long)this->GetRootNode();
  return root ? gpLdU32(root, 0x38) : 0;
}

// ---- LockLuaData @ 00fbb40c ----
undefined4 BTNodeBase::LockLuaData()
{
  if (ms_luaDataFlag == 0) {
    ms_luaDataFlag = 1;
    return ms_luaData;
  }
  return 0;
}

// ---- UnlockLuaData @ 00fbb430 ----
void BTNodeBase::UnlockLuaData() { ms_luaDataFlag = 0; }
