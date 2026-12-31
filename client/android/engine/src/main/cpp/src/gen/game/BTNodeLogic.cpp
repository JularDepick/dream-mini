/* class: BTNodeLogic */
#include "gen/game/BTNodeLogic.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

// ---- BTNodeLogic @ 00fbeb58
BTNodeLogic::BTNodeLogic()
{
  rbSetPtrSlot(f0034_ptr, 0);
  rbSetPtrSlot(f0038_ptr, 0);
  (*thAt<0x3c, uint32_t>(this)) = 0;
  rbSetPtrSlot(f0040_ptr, 0);
  (*thAt<0x11, uint8_t>(this)) = 0;
}

// ---- ~BTNodeLogic @ 00fbeba0
BTNodeLogic::~BTNodeLogic()
{
  CleanChildren();
  uintptr_t children = rbGetPtrSlot(f0034_ptr);
  if (children != 0) {
    delete[] reinterpret_cast<uint32_t *>(children);
  }
  BTNodeBase::~BTNodeBase();
}

undefined4 BTNodeLogic::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- Reset @ 00fbed7c
void BTNodeLogic::Reset()
{
  uintptr_t pChild = rbGetPtrSlot(f0040_ptr);
  if (pChild != 0 && *(unsigned char *)(pChild + 8) != 0)
  {
    (**(void (**)(uintptr_t))(*(uintptr_t *)pChild + thVSlot<0x24>()))(pChild);
  }
  BTNodeBase::Reset();
}

undefined4 BTNodeLogic::GetChildByIndex(int a2)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)(f0038_ptr - f0034_ptr);
  if ((((((int)a2 >> 0x1f) - (iVar2 >> 0x1f)) + (uint)((uint)(iVar2 >> 2) <= (uint)a2) & 0xff)
       == 0) && (-1 < (int)a2)) {
    uVar1 = *(undefined4 *)((uintptr_t)f0034_ptr + a2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---- OnStart @ 00fbed9c
void BTNodeLogic::OnStart(BTNodeRunData const& pData)
{
  BTNodeBase::OnStart(pData);
  rbSetPtrSlot(f0040_ptr, 0);
}

// ---- OnEnd @ 00fbedac
void BTNodeLogic::OnEnd()
{
  rbSetPtrSlot(f0040_ptr, 0);
  BTNodeBase::OnEnd();
}

undefined4 BTNodeLogic::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

undefined4 BTNodeLogic::AddChild(BTNodeBase*)
{
  return (undefined4)0;
}

undefined4 BTNodeLogic::RemoveChild(BTNodeBase*)
{
  return (undefined4)0;
}

// ---- MaxChildren @ 00fbe9d8
undefined4 BTNodeLogic::MaxChildren()
{
  return 0x32;
}

undefined4 BTNodeLogic::CheckChild(BTNodeBase* a1)
{
  undefined4 uVar1;
  int *piVar3;
  
  uVar1 = 0;
  piVar3 = reinterpret_cast<int *>(static_cast<uintptr_t>(f0034_ptr));
  if (piVar3 == reinterpret_cast<int *>(static_cast<uintptr_t>(f0038_ptr))) {
    return uVar1;
  }
  while (*piVar3 != (int)(int32_t)(uintptr_t)a1) {
    piVar3 = piVar3 + 1;
    if (reinterpret_cast<int *>(static_cast<uintptr_t>(f0038_ptr)) == piVar3) {
      return uVar1;
    }
  }
  return 1;
}

undefined4 BTNodeLogic::CleanChildren()
{
  return (undefined4)0x32;
}

// ---- FirstChild @ 00fbec48
void BTNodeLogic::FirstChild()
{
  uintptr_t pBegin = rbGetPtrSlot(f0034_ptr);
  uintptr_t pEnd = rbGetPtrSlot(f0038_ptr);
  uint32_t uVar1 = 0;
  if (pBegin != pEnd)
  {
    uVar1 = *(uint32_t *)pBegin;
  }
  rbSetPtrSlot(f0040_ptr, uVar1);
}

// ---- GetFirstChild @ 0x00fbec94 ----
undefined4 BTNodeLogic::GetFirstChild()
{
  if (*thAt<0x34, uintptr_t>(this) == *thAt<0x38, uintptr_t>(this))
    return 0;
  return **(uint32_t **)thAt<0x34, uintptr_t>(this);
}

// ---- GetLastChild @ 00fbeccc
undefined4 BTNodeLogic::GetLastChild()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x34>(this)))) == ((int32_t)(*(unsigned int *)((char *)thAt<0x38>(this))))))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x38>(this))) + (-(4))));
  }
  return uVar1;
}

int BTNodeLogic::GetNextChild(BTNodeBase*)
{
  return (int)0;
}

// ---- GetSecondChild @ 00fbeca4
undefined4 BTNodeLogic::GetSecondChild()
{
  uint32_t uVar1 = 0;
  if (((uint32_t)(((uint32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x38>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x34>(this))))))) < (uint32_t)(8)))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x34>(this))) + 4));
  }
  return uVar1;
}

// ---- GetThirdChild @ 00fbecb8
undefined4 BTNodeLogic::GetThirdChild()
{
  uint32_t uVar1 = 0;
  if (((uint32_t)(((uint32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x38>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x34>(this))))))) < (uint32_t)(0xc)))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x34>(this))) + 8));
  }
  return uVar1;
}

// ---- LastChild @ 00fbec5c
void BTNodeLogic::LastChild()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)f0034_ptr) == ((int32_t)f0038_ptr)))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)f0038_ptr + (-(4))));
  }
  f0040_ptr = uVar1;
  return;
}

int BTNodeLogic::NextChild()
{
  return (int)0;
}

undefined4 BTNodeLogic::SetChild(int a2)
{
  undefined4 uVar1;
  
  if ((a2 < 0) || (int)(f0038_ptr - f0034_ptr) >> 2 <= a2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((uintptr_t)f0034_ptr + a2 * 4);
  }
  *(undefined4 *)((uintptr_t)f0040_ptr) = uVar1;
  return uVar1;
}

unsigned int BTNodeLogic::ms_paramkey_nextstep = 0;

static_assert(sizeof(BTNodeLogic_layout32) == 88, "sizeof mismatch for BTNodeLogic");
static_assert(offsetof(BTNodeLogic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(BTNodeLogic_layout32, _pad_0045) == 69, "offset mismatch");
