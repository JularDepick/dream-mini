/* class: PlanetTerrainIDGenerator */
#include "gen/game/PlanetTerrainIDGenerator.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e17e20(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00e17588(...);
extern "C" int func_0x00e176a0(...);
extern "C" int func_0x00e1772c(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e1811c = 0;
static uintptr_t iRam00e18120 = 0;
static uintptr_t iRam00e18124 = 0;
static uintptr_t iRam00e18128 = 0;
static uintptr_t iRam00e1812c = 0;
static uintptr_t iRam00e18130 = 0;
static uintptr_t iRam00e18134 = 0;
static uintptr_t iRam00e18138 = 0;
static uintptr_t iRam00e1813c = 0;
static uintptr_t iRam00e18140 = 0;
static uintptr_t iRam00e18144 = 0;
static uintptr_t iRam00e18148 = 0;
static uintptr_t iRam00e1830c = 0;
static uintptr_t iRam00e18310 = 0;
static uintptr_t iRam00e18314 = 0;
static uintptr_t iRam00e18318 = 0;
static uintptr_t iRam00e1831c = 0;
static uintptr_t iRam00e18320 = 0;
static uintptr_t uRam00e180f8 = 0;
static uintptr_t uRam00e180fc = 0;
static uintptr_t uRam00e18100 = 0;
static uintptr_t uRam00e18104 = 0;
static uintptr_t uRam00e18108 = 0;
static uintptr_t uRam00e1810c = 0;
static uintptr_t uRam00e18110 = 0;
static uintptr_t uRam00e18114 = 0;
static uintptr_t uRam00e18118 = 0;
static uintptr_t uRam00e18308 = 0;

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

PlanetTerrainIDGenerator::PlanetTerrainIDGenerator()
{
}

PlanetTerrainIDGenerator::~PlanetTerrainIDGenerator()
{
}

// ---- getGenIDs @ 0x00e14290 ----
void PlanetTerrainIDGenerator::getGenIDs(_cg_tmpl_std_vector_int_std_allocator_int out, int a, int b, int c, int d)
{
  /* 重写后的虚槽 vt[0] 只做转发: +0x4 的宿主生成器存在时走其虚槽 vt[4] (+0x10). */
  uintptr_t host2 = rbGetPtrSlot(f0004_ptr);
  if (host2 != 0) {
    (*(void (**)(uintptr_t, uintptr_t, int, int, int, int))(*(uintptr_t *)host2 + thVSlot<0x10>()))(
        host2, (uintptr_t)&out, a, b, c, d);
  }
}

// ---- getGenIndices @ 00e142ac ----
void PlanetTerrainIDGenerator::getGenIndices(_cg_tmpl_std_vector_int_std_allocator_int arg1, int arg2, int arg3, int arg4, int arg5)
{
  // 原库: r0 = *(this+8), 非空时按虚表槽 4 (+0x10) 派发.
    uint32_t *obj = reinterpret_cast<uint32_t *>(gameSlotOf(*thAt<0x08, unsigned int>(this)));
    if (obj != 0) {
      reinterpret_cast<void (*)(void *)>(obj[4])(obj);
    }
    return;
}

// ---- isBiomeAllowed @ 00e14284
bool PlanetTerrainIDGenerator::isBiomeAllowed(BIOME_TYPE biome)
{
  return biome == (BIOME_TYPE)0x1b;
}

void PlanetTerrainIDGenerator::switchGenID(TERRAIN_TYPE arg0)
{
  auto_00e17e20((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

static_assert(sizeof(PlanetTerrainIDGenerator_layout32) == 12, "sizeof mismatch for PlanetTerrainIDGenerator");
static_assert(offsetof(PlanetTerrainIDGenerator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlanetTerrainIDGenerator_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(PlanetTerrainIDGenerator_layout32, f0008_ptr) == 8, "offset mismatch");


static void auto_00e17e20(int param_1, int param_2){
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  
  iVar4 = iRam00e18120 + 0xe17e36;
  if (param_2 != 6) {
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),1,0,0,2);
    *piVar9 = *(int *)(iVar4 + iRam00e18124) + 8;
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e180f8,uRam00e180fc,piVar9,2);
    *piVar1 = *(int *)(iVar4 + iRam00e18128) + 8;
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),1,0,piVar1,2);
    iVar7 = *(int *)(iVar4 + iRam00e1812c);
    *piVar9 = iVar7 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18100,uRam00e18104,piVar9,2);
    iVar5 = *(int *)(iVar4 + iRam00e18130);
    *piVar1 = iVar5 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),2,0,piVar1,2);
    *piVar9 = iVar7 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18108,uRam00e1810c,piVar9,2);
    *piVar1 = iVar5 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),3,0,piVar1,2);
    *piVar9 = iVar7 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18110,uRam00e18114,piVar9,2);
    *piVar1 = iVar5 + 8;
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),4,0,piVar1,2);
    iVar10 = iRam00e1811c;
    uVar8 = uRam00e18118;
    *piVar9 = iVar7 + 8;
    uVar2 = func_0x00e176a0(uVar8,iVar10,piVar9,0,2);
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),100,0,uVar2,2);
    iVar10 = iRam00e1811c;
    uVar8 = uRam00e18118;
    *piVar1 = *(int *)(iVar4 + iRam00e18134) + 8;
    uVar2 = func_0x00e176a0(uVar8,iVar10,piVar1,8,2);
    uVar13 = func_0x01843798(0x30);
    piVar1 = (int *)uVar13;
    func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),1,0,uVar2,2);
    *piVar1 = *(int *)(iVar4 + iRam00e18138) + 8;
    uVar13 = func_0x01843798(0x30);
    func_0x00e17588((int *)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18118,iRam00e1811c,piVar1,
                    2);
    iVar10 = iRam00e1811c;
    uVar8 = uRam00e18118;
    iVar6 = *(int *)(iVar4 + iRam00e1813c);
    *(int *)uVar13 = iVar6 + 8;
    uVar2 = func_0x00e176a0(uVar8,iVar10,piVar9,0,2);
    uVar13 = func_0x01843798(0x48);
    func_0x00e1772c((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),200,0,uVar2,param_2,2);
    uVar2 = func_0x00e176a0(uRam00e18118,iRam00e1811c,(intptr_t)uVar13,2,2);
    uVar13 = func_0x01843798(0x30);
    piVar9 = (int *)uVar13;
    func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18118,iRam00e1811c,uVar2,2);
    iVar11 = 1;
    *piVar9 = *(int *)(iVar4 + iRam00e18140) + 8;
    uVar8 = 0;
    iVar10 = 0;
    do {
      piVar1 = (int *)func_0x01843798(0x30);
      func_0x00e17588(piVar1,2,uRam00e18118 + uVar8,
                      iRam00e1811c + iVar10 + (uintptr_t)CARRY4(uRam00e18118,uVar8),piVar9,2);
      *piVar1 = iVar5 + 8;
      if (uVar8 == 0 && iVar10 == 0) {
        uVar13 = func_0x01843798(0x30);
        piVar9 = (int *)uVar13;
        func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),3,0,piVar1,2);
        *piVar9 = iVar7 + 8;
        piVar1 = piVar9;
      }
      else if (uVar8 == 1) {
        uVar13 = func_0x01843798(0x30);
        piVar9 = (int *)uVar13;
        func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18308,iRam00e1830c,piVar1,2);
        *piVar9 = *(int *)(iVar4 + iRam00e18320) + 8;
        piVar9[1] = param_2;
        piVar1 = piVar9;
      }
      else if (iVar11 == 6) goto code_r0x00e18082;
      bVar12 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      iVar10 = iVar10 + (uintptr_t)bVar12;
      iVar11 = iVar11 + 1;
      piVar9 = piVar1;
    } while( true );
  }
  uVar13 = func_0x01843798(0x48);
  func_0x00e1772c((int *)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),200,0,0,6,2);
  uVar8 = uRam00e18308;
  iVar10 = iRam00e1830c;
  piVar9 = (int *)uVar13;
  do {
    do {
      uVar13 = func_0x01843798(0x30);
      piVar1 = (int *)uVar13;
      func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uVar8,iVar10,piVar9,2);
      iVar7 = *(int *)(iVar4 + iRam00e18310);
      bVar12 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      iVar10 = iVar10 + (uintptr_t)bVar12;
      *piVar1 = iVar7 + 8;
      piVar9 = piVar1;
    } while (uVar8 != 0x3ec);
  } while (iVar10 != 0);
  uVar13 = func_0x01843798(0x30);
  piVar9 = (int *)uVar13;
  func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18308,iRam00e1830c,piVar1,2);
  iVar10 = iRam00e1830c;
  uVar8 = uRam00e18308;
  *piVar9 = *(int *)(iVar4 + iRam00e18314) + 8;
  uVar2 = func_0x00e176a0(uVar8,iVar10,piVar9,4,2);
  uVar13 = func_0x01843798(0x30);
  piVar9 = (int *)uVar13;
  func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18308,iRam00e1830c,uVar2,2);
  *piVar9 = *(int *)(iVar4 + iRam00e18318) + 8;
  uVar13 = func_0x01843798(0x30);
  piVar1 = (int *)uVar13;
  func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18308,iRam00e1830c,piVar9,2);
  *piVar1 = *(int *)(iVar4 + iRam00e1831c) + 8;
  uVar13 = func_0x01843798(0x30);
  piVar3 = (int *)uVar13;
  func_0x00e17588(piVar3,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18308,iRam00e1830c,piVar1,2);
  *piVar3 = iVar7 + 8;
  uVar13 = func_0x01843798(0x30);
  piVar9 = (int *)uVar13;
  func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),10,0,piVar3,2);
code_r0x00e180d6:
  *piVar9 = *(int *)(iVar4 + iRam00e18148) + 8;
  *(int **)(param_1 + 4) = piVar1;
  *(int **)(param_1 + 8) = piVar9;
  return;
code_r0x00e18082:
  uVar13 = func_0x01843798(0x30);
  piVar9 = (int *)uVar13;
  func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18118,iRam00e1811c,piVar1,2);
  *piVar9 = *(int *)(iVar4 + iRam00e18144) + 8;
  uVar13 = func_0x01843798(0x30);
  piVar1 = (int *)uVar13;
  func_0x00e17588(piVar1,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00e18118,iRam00e1811c,piVar9,2);
  *piVar1 = iVar6 + 8;
  uVar13 = func_0x01843798(0x30);
  piVar9 = (int *)uVar13;
  func_0x00e17588(piVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),10,0,piVar1,2);
  goto code_r0x00e180d6;
}



