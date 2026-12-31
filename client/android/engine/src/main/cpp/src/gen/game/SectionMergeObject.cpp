/* class: SectionMergeObject */
#include "gen/game/SectionMergeObject.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_SceneRenderer.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/fs/MemStat.h"
#include "gen/render/Ogre_IndexData.h"
#include "gen/render/Ogre_VertexData.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00de9e00(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00de8680(...);
extern "C" int func_0x00de8d28(...);
extern "C" int func_0x00de8dcc(...);
extern "C" int func_0x01885cb0(...);
static uintptr_t iRam00dea048 = 0;
static uintptr_t iRam00dea04c = 0;
static uintptr_t iRam00dea36c = 0;
static uintptr_t iRam00dea370 = 0;
static uintptr_t uRam00dea374 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dea840(int param_1 = 0);
extern "C" int func_0x00de8abc(...);
extern "C" int FUN_009a7cf8(...);
static uintptr_t iRam00deab3c = 0;
static uintptr_t iRam00deab40 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00de9450(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00642658(...);
extern "C" int func_0x00de8468(...);
extern "C" int func_0x00de9314(...);
extern "C" int func_0x00e82c28(...);
extern "C" int func_0x00e82c38(...);
extern "C" int func_0x00e82f20(...);
extern "C" int func_0x00e82f24(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00de981c = 0;
static uintptr_t iRam00de9820 = 0;
static uintptr_t iRam00de9824 = 0;
static uintptr_t iRam00de982c = 0;
static uintptr_t iRam00de9838 = 0;
static uintptr_t iRam00de983c = 0;
static uintptr_t iRam00de9840 = 0;
static uintptr_t iRam00de9844 = 0;
static uintptr_t iRam00de9848 = 0;
static uintptr_t iRam00de9990 = 0;
static uintptr_t iRam00de9994 = 0;
static uintptr_t iRam00de9998 = 0;
static uintptr_t iRam00de999c = 0;
static uintptr_t iRam00de99a0 = 0;
static uintptr_t uRam00de9828 = 0;
static uintptr_t uRam00de9830 = 0;
static uintptr_t uRam00de9834 = 0;
static uintptr_t uRam00de9980 = 0;
static uintptr_t uRam00de9984 = 0;
static uintptr_t uRam00de9988 = 0;
static uintptr_t uRam00de998c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00deab44(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00de88f8(...);
extern "C" int func_0x00de8c5c(...);
extern "C" int func_0x00de99a8(...);
extern "C" int func_0x00de99f4(...);
extern "C" int func_0x00de9bbc(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01847f08(...);
extern "C" int func_0x0188561c(...);
static uintptr_t iRam00deae88 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00de7f38(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7f084(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x018842b8(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00de8144 = 0;
static uintptr_t iRam00de8148 = 0;
static uintptr_t iRam00de814c = 0;
static uintptr_t iRam00de8150 = 0;
static uintptr_t iRam00de8154 = 0;
static uintptr_t uRam00de8138 = 0;
static uintptr_t uRam00de813c = 0;
static uintptr_t uRam00de8140 = 0;

SectionMergeObject::SectionMergeObject()
{
  *(uint8_t *)((char *)this + 0x3e) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint8_t *)((char *)this + 0x53) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint8_t *)((char *)this + 0x14c) = 0;
}

SectionMergeObject::~SectionMergeObject()
{
}

// ---- getRTTI @ 0x00de7f28
Ogre::RuntimeClass const* SectionMergeObject::getRTTI() const
{
  // Literal-load evidence maps to vtable slot base and RTTI pointer slot.
  void const* param_1 = this;
  return &SectionMergeObject::m_RTTI;
}

void SectionMergeObject::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00de7f38((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

// ---- getMemStat @ 00de81ac ----
void SectionMergeObject::getMemStat(MemStat& stat)
{
  /* 0x120/0x124 是同一 32 位指针槽区间的起止; 元素 12 字节, +0x4 为 VertexData, +0x8 为 IndexData.
   * 反汇编 de81f6..de81fc 的元素定位是 (index * 3) << 2, 即步长 0xc 由实例算术判定, 非按类型猜测. */
  stat.begin();
  stat.addSize(0x150);
  for (uint32_t i = 0;; ++i) {
    /* 区间起止与元素个数每轮从 0x120/0x124 重取 (原库 de8222..de8244 的循环尾). */
    uintptr_t const base = static_cast<uintptr_t>(f0120_u32);
    int32_t const dwords = static_cast<int32_t>((static_cast<uintptr_t>(f0124_u32) - base) >> 2);
    uint32_t const count = static_cast<uint32_t>(dwords) * 0xAAAAAAABu;
    if (count <= i) {
      break;
    }
    uintptr_t const elem = base + static_cast<uintptr_t>(i) * 0xc;
    Ogre::VertexData* const vd =
        reinterpret_cast<Ogre::VertexData*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(elem + 4)));
    if (vd != 0) {
      stat.addSize(static_cast<unsigned int>(vd->getMemSize()));
    }
    Ogre::IndexData* const id =
        reinterpret_cast<Ogre::IndexData*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(elem + 8)));
    if (id != 0) {
      stat.addSize(static_cast<unsigned int>(id->getMemSize()));
    }
  }
  stat.end();
}

// ---- visitSceneRenderer @ 0x00de83d8
void SectionMergeObject::visitSceneRenderer(Ogre::SceneRenderer* arg1)
{
  /* 原库按 +0x120/+0x124 的三指针向量遍历(元素 12 字节), 逐个把元素首字当材质交给
     场景渲染器的 vistRenderable(虚槽 0x14, 与基类实现比对成立时同址直调). */
  gnustl_abi::Vec const &v = *thAt<0x120, gnustl_abi::Vec>(this);
  uint32_t const n = gnustl_abi::vec_size(v, 0xc);
  for (uint32_t i = 0; i < n; ++i) {
    Ogre::Material *const mtl =
        reinterpret_cast<Ogre::Material *>(*(uint32_t *)(uintptr_t)(v.begin + i * 0xc));
    arg1->vistRenderable(this, mtl);
  }
}

void SectionMergeObject::exportToObj(_cg_ph_sFILE* arg0, WCoord const& arg1, int& arg2, char const* arg3)
{
  auto_00de9450((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

void SectionMergeObject::mergeSections(Section** arg0, unsigned int arg1)
{
  auto_00deab44((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void SectionMergeObject::mergeSectionsThreadEnd()
{
  auto_00dea840((int)((uintptr_t)this));
}

void SectionMergeObject::mergeSectionsThreadPre(Section** arg0, unsigned int arg1)
{
  auto_00de9e00((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

Ogre::RuntimeClass SectionMergeObject::m_RTTI("SectionMergeObject", &Ogre::RenderableObject::m_RTTI, 100, 0);

void SectionMergeObject_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void SectionMergeObject_subvt1::_vt1()
{
  return;
}

void SectionMergeObject_subvt1::_vt2()
{
  return;
}

void SectionMergeObject_subvt1::_vt3()
{
  return;
}

void SectionMergeObject_subvt1::_vt4()
{
  return;
}

void SectionMergeObject_subvt1::_vt5()
{
  return;
}

void SectionMergeObject_subvt1::_vt6()
{
  return;
}

static_assert(sizeof(SectionMergeObject_layout32) == 336, "sizeof mismatch for SectionMergeObject");
static_assert(sizeof(void*) == 8 ? sizeof(SectionMergeObject) == 344 : sizeof(SectionMergeObject) == 336,
              "sizeof mismatch for SectionMergeObject (a64/v7)");
static_assert(offsetof(SectionMergeObject_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(SectionMergeObject_layout32, f014c_u8) == 332, "offset mismatch");


static void auto_00de7f38(int param_1, undefined4 param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [12];
  
  func_0x00eaeba8(auStack_30,iRam00de8144 + 0xde7f60,iRam00de8148 + 0xde7f62,iRam00de814c + 0xde7f64
                  ,uRam00de8140);
  iVar5 = *(int *)(param_1 + 0x120);
  uVar7 = 0;
  if ((*(int *)(param_1 + 0x124) - iVar5 >> 2) * -0x55555555 != 0) {
    do {
      piVar6 = (int *)(iVar5 + uVar7 * 0xc);
      iVar5 = *piVar6;
      if (((*(int *)(param_3 + 4) != 3) || (iVar5 == 0)) || (*(char *)(iVar5 + 0x140) == '\0')) {
        func_0x018842b8(*(undefined4 *)(piVar6[2] + 0x20),3,
                        **(undefined4 **)(iRam00de8150 + 0xde7f9c),4,
                        **(undefined4 **)(iRam00de8150 + 0xde7f9c),piVar6[1],piVar6[2],4);
        iVar5 = func_0x00e7d370(param_2,2,param_3,iVar5);
        if (iVar5 == 0) break;
        piVar6 = *(int **)(iRam00de8154 + 0xde7fd4);
        uVar8 = func_0x018846f0(*(int *)(param_1 + 0x118) * 10 - piVar6[1]);
        func_0x01884a38((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam00de8138,uRam00de813c);
        uVar1 = func_0x01884e50();
        uVar8 = func_0x018846f0(*(int *)(param_1 + 0x11c) * 10 - piVar6[2]);
        func_0x01884a38((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam00de8138,uRam00de813c);
        uVar2 = func_0x01884e50();
        uVar8 = func_0x018846f0(*(int *)(param_1 + 0x114) * 10 - *piVar6);
        func_0x01884a38((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam00de8138,uRam00de813c);
        uVar3 = func_0x01884e50();
        *(undefined4 *)(iVar5 + 0x5c) = uVar1;
        *(undefined4 *)(iVar5 + 0x60) = uVar2;
        *(undefined4 *)(iVar5 + 0x58) = uVar3;
        func_0x00e80410(iVar5,param_2,0,param_3,0);
        iVar4 = func_0x00e7f084(iVar5);
        if (iVar4 != 0) {
          uVar1 = func_0x01884ef8(*(undefined4 *)(param_3 + 0x418),*(undefined4 *)(iVar5 + 0x58));
          uVar2 = func_0x01884ef8(*(undefined4 *)(param_3 + 0x41c),*(undefined4 *)(iVar5 + 0x5c));
          uVar3 = func_0x01884ef8(*(undefined4 *)(param_3 + 0x420),*(undefined4 *)(iVar5 + 0x60));
          uVar1 = func_0x01885140(uVar1,uVar1);
          uVar2 = func_0x01885140(uVar2,uVar2);
          uVar1 = func_0x01884efc(uVar1,uVar2);
          uVar2 = func_0x01885140(uVar3,uVar3);
          func_0x01884efc(uVar1,uVar2);
          uVar1 = func_0x00642544();
          *(undefined4 *)(iVar5 + 0x14) = uVar1;
        }
      }
      iVar5 = *(int *)(param_1 + 0x120);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)((*(int *)(param_1 + 0x124) - iVar5 >> 2) * -0x55555555));
  }
  func_0x00eaeafc(auStack_30);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00deab44(int param_1, int *param_2, int param_3){
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piStack_58;
  int iStack_54;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  
  piStack_44 = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  if (param_3 != 0) {
    iStack_54 = 0;
    piStack_58 = param_2;
    do {
      iVar4 = *piStack_58;
      iVar5 = *(int *)(iVar4 + 0x70);
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x114);
        uVar13 = 0;
        if (*(int *)(iVar5 + 0x118) - iVar3 >> 2 != 0) {
          do {
            iVar3 = *(int *)(uVar13 * 4 + iVar3);
            iStack_38 = *(int *)(iVar3 + 0x2c);
            piVar10 = (int *)(iVar3 + 0x30);
            piStack_2c = piVar10;
            iStack_34 = iVar4;
            iStack_30 = iVar3;
            if (piStack_40 == piStack_3c) {
              func_0x00de8c5c(&piStack_44,&iStack_38);
            }
            else {
              if (piStack_40 != (int *)0x0) {
                *piStack_40 = iStack_38;
                piStack_40[1] = iVar4;
                piStack_40[2] = iVar3;
                piStack_40[3] = (intptr_t)piVar10;
              }
              piStack_40 = piStack_40 + 4;
            }
            for (piVar7 = (int *)*(int *)(iVar3 + 0x30); piVar10 != piVar7; piVar7 = (int *)*piVar7)
            {
              while (piStack_2c = piVar7, piStack_40 == piStack_3c) {
                func_0x00de8c5c(&piStack_44,&iStack_38);
                piVar7 = (int *)*piVar7;
                if (piVar10 == piVar7) goto code_r0x00deac12;
              }
              if (piStack_40 != (int *)0x0) {
                *piStack_40 = iStack_38;
                piStack_40[1] = iStack_34;
                piStack_40[2] = iStack_30;
                piStack_40[3] = (intptr_t)piVar7;
              }
              piStack_40 = piStack_40 + 4;
            }
code_r0x00deac12:
            iVar3 = *(int *)(iVar5 + 0x114);
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uintptr_t)(*(int *)(iVar5 + 0x118) - iVar3 >> 2));
        }
        for (piVar10 = *(int **)(iVar5 + 0x13c); piVar10 != (int *)(iVar5 + 0x13c);
            piVar10 = (int *)*piVar10) {
          puVar1 = (undefined4 *)func_0x01843798(0xc);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = piVar10[2];
          func_0x01847f08(puVar1,param_1 + 0x138);
        }
      }
      piVar7 = piStack_40;
      piVar10 = piStack_44;
      piStack_58 = piStack_58 + 1;
      iStack_54 = iStack_54 + 1;
    } while (iStack_54 != param_3);
    if (piStack_44 == piStack_40) {
      if (piStack_44 == (int *)0x0) {
        return;
      }
    }
    else {
      iVar4 = *(int *)(*param_2 + 0x14);
      *(int *)(param_1 + 0x114) = *(int *)(*param_2 + 0xc) * 100;
      *(int *)(param_1 + 0x11c) = iVar4 * 100;
      iVar5 = (intptr_t)piStack_40 - (intptr_t)piStack_44;
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar4 = func_0x0188561c(iVar5 >> 4);
      func_0x00de9bbc(piVar10,piVar7,(0x1f - iVar4) * 2,0);
      if (iVar5 < 0x110) {
        func_0x00de99f4(piVar10,piVar7,0);
      }
      else {
        piVar8 = piVar10 + 0x40;
        func_0x00de99f4(piVar10,piVar8,0);
        for (; piVar8 != piVar7; piVar8 = piVar8 + 4) {
          func_0x00de99a8(piVar8,0);
        }
      }
      iVar4 = iRam00deae88;
      iVar5 = *piStack_44;
      if (piStack_44[3] == piStack_44[2] + 0x30) {
        piVar10 = (int *)(piStack_44[2] + 0xc);
      }
      else {
        piVar10 = (int *)(piStack_44[3] + 8);
      }
      iVar3 = (piVar10[1] - *piVar10 >> 2) * -0x33333333;
      uVar13 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
      piVar10 = piStack_44;
      if (uVar13 < 2) {
        iVar9 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        uVar11 = 1;
        piVar7 = piStack_40;
        do {
          while( true ) {
            iVar9 = uVar11 * 0x10;
            piVar8 = piVar10 + uVar11 * 4;
            if (piVar8[3] == piVar8[2] + 0x30) {
              piVar2 = (int *)(piVar8[2] + 0xc);
            }
            else {
              piVar2 = (int *)(piVar8[3] + 8);
            }
            iVar3 = iVar3 + (piVar2[1] - *piVar2 >> 2) * -0x33333333;
            if ((iVar3 <= iVar4) && (iVar5 == *piVar8)) break;
            func_0x00de88f8(param_1 + 0x120,iVar5,piVar10 + uVar6 * 4,uVar11 - uVar6);
            iVar5 = *piVar8;
            if (piVar8[3] == piVar8[2] + 0x30) {
              piVar10 = (int *)(piVar8[2] + 0xc);
            }
            else {
              piVar10 = (int *)(piVar8[3] + 8);
            }
            iVar3 = (piVar10[1] - *piVar10 >> 2) * -0x33333333;
            uVar12 = uVar11 + 1;
            uVar13 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
            piVar10 = piStack_44;
            uVar6 = uVar11;
            uVar11 = uVar12;
            piVar7 = piStack_40;
            if (uVar13 <= uVar12) goto code_r0x00deadf2;
          }
          uVar11 = uVar11 + 1;
          iVar9 = uVar6 << 4;
          uVar13 = (intptr_t)piVar7 - (intptr_t)piVar10 >> 4;
        } while (uVar11 < uVar13);
      }
code_r0x00deadf2:
      func_0x00de88f8(param_1 + 0x120,iVar5,(intptr_t)piVar10 + iVar9,uVar13 - uVar6);
      for (piVar10 = *(int **)(param_1 + 0x138); piVar10 != (int *)(param_1 + 0x138);
          piVar10 = (int *)*piVar10) {
        iVar4 = piVar10[2];
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (piStack_44 == (int *)0x0) {
        return;
      }
    }
    func_0x018414b4(piStack_44);
  }
  return;
}





static void auto_00de9450(int param_1, undefined4 param_2, int *param_3, int *param_4){
  uint *puVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  ushort *puVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  uint uStack_44;
  undefined4 uStack_2c;
  
  iVar19 = *param_3;
  iVar24 = *(int *)(param_1 + 0x114);
  iVar20 = param_3[1];
  iVar21 = *(int *)(param_1 + 0x118);
  iVar12 = param_3[2];
  iVar13 = *(int *)(param_1 + 0x11c);
  iVar22 = *(int *)(param_1 + 0x120);
  if ((*(int *)(param_1 + 0x124) - iVar22 >> 2) * -0x55555555 != 0) {
    uStack_44 = 0;
    iVar16 = *(int *)(iRam00de981c + 0xde94cc);
    iVar17 = iRam00de9820 + 0xde94d4;
    do {
      puVar18 = (uint *)(iVar22 + uStack_44 * 0xc);
      psVar3 = (short *)func_0x00e82c28(puVar18[1]);
      uVar4 = puVar18[1];
      iVar22 = *(int *)(uVar4 + 0x38);
      if (iVar22 == 0) {
code_r0x00de96aa:
        func_0x00e82c38(uVar4);
        func_0x00642658(param_2,iVar17,uStack_44);
        uVar5 = func_0x00de8468(*puVar18);
        func_0x00642658(param_2,iRam00de983c + 0xde96cc,uVar5);
      }
      else {
        iVar6 = iRam00de9824 + 0xde9508;
        iVar26 = 0;
        psVar23 = psVar3;
        do {
          iVar26 = iVar26 + 1;
          uVar5 = func_0x01885094((intptr_t)*psVar23 + iVar24 + iVar19 * -100);
          func_0x018852d8(uVar5,uRam00de9828);
          uVar28 = func_0x01884718();
          uVar5 = func_0x01885094((intptr_t)psVar23[1] + iVar21 + iVar20 * -100);
          func_0x018852d8(uVar5,uRam00de9828);
          uVar29 = func_0x01884718();
          psVar2 = psVar23 + 2;
          psVar23 = psVar23 + 10;
          uVar5 = func_0x01885094((intptr_t)*psVar2 + iVar13 + iVar12 * -100);
          iVar8 = func_0x018852d8(uVar5,uRam00de9828);
          uVar30 = func_0x01884718(iVar8 + -0x80000000);
          func_0x00642658(param_2,iVar6,(intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uVar29,uVar30);
        } while (iVar26 != iVar22);
        iVar6 = iRam00de982c + 0xde958c;
        iVar26 = 0;
        psVar23 = psVar3 + 4;
        do {
          uVar5 = func_0x01885094((char)*psVar23);
          uVar5 = func_0x01884efc(uVar5,uVar5);
          uVar5 = func_0x018852d8(uVar5,uRam00de9830);
          func_0x01884ef8(uVar5,0x3f800000);
          uVar28 = func_0x01884718();
          uVar5 = func_0x01885094(*(undefined1 *)((intptr_t)psVar23 + 1));
          uVar5 = func_0x01884efc(uVar5,uVar5);
          uVar5 = func_0x018852d8(uVar5,uRam00de9830);
          func_0x01884ef8(uVar5,0x3f800000);
          uVar29 = func_0x01884718();
          uVar5 = func_0x01885094((char)psVar23[1]);
          uVar5 = func_0x01884efc(uVar5,uVar5);
          uVar5 = func_0x018852d8(uVar5,uRam00de9830);
          func_0x01884ef8(uVar5,0x3f800000);
          uVar30 = func_0x01884718();
          iVar26 = iVar26 + 1;
          func_0x00642658(param_2,iVar6,(intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uVar29,uVar30);
          psVar23 = psVar23 + 10;
        } while (iVar26 != iVar22);
        if ((*(uint *)(psVar3 + 6) & 0xffffff) == uRam00de9834) {
          iVar6 = 0;
          psVar23 = psVar3;
code_r0x00de963a:
          iVar6 = iVar6 + 1;
          if (iVar6 != iVar22) goto code_r0x00de962c;
          iVar6 = iRam00de9838 + 0xde964c;
          iVar26 = 0;
          psVar3 = psVar3 + 8;
          do {
            uVar5 = func_0x01885094((intptr_t)*psVar3);
            func_0x01885140(uVar5,0x39800000);
            uVar28 = func_0x01884718();
            uVar5 = func_0x01885094((intptr_t)psVar3[1]);
            uVar5 = func_0x01885140(uVar5,0x39800000);
            func_0x01884ef8(0x3f800000,uVar5);
            uVar29 = func_0x01884718();
            iVar26 = iVar26 + 1;
            func_0x00642658(param_2,iVar6,(intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uVar29);
            psVar3 = psVar3 + 10;
          } while (iVar26 != iVar22);
          uVar4 = puVar18[1];
          goto code_r0x00de96aa;
        }
code_r0x00de984e:
        psVar3 = psVar3 + 6;
        iVar26 = 0;
        iVar6 = *(int *)(iRam00de9990 + 0xde986e);
        do {
          uStack_2c = CONCAT13(0xff,(int3)*(undefined4 *)psVar3);
          if (*(int *)(iVar6 + 8) == 0) {
code_r0x00de995a:
            puVar10 = (undefined4 *)func_0x00de9314(iVar6,&uStack_2c);
            *puVar10 = *(undefined4 *)(iVar6 + 0x14);
          }
          else {
            iVar8 = iVar6 + 4;
            iVar11 = *(int *)(iVar6 + 8);
            do {
              while (iVar14 = iVar11, *(uint *)(iVar14 + 0x10) < uStack_2c) {
                piVar9 = (int *)(iVar14 + 0xc);
                iVar14 = iVar8;
                iVar11 = *piVar9;
                if (*piVar9 == 0) goto code_r0x00de9898;
              }
              iVar8 = iVar14;
              iVar11 = *(int *)(iVar14 + 8);
            } while (*(int *)(iVar14 + 8) != 0);
code_r0x00de9898:
            if ((iVar14 == iVar6 + 4) || (uStack_2c < *(uint *)(iVar14 + 0x10)))
            goto code_r0x00de995a;
          }
          piVar9 = (int *)func_0x00de9314(iVar6,&uStack_2c);
          func_0x01885094(*piVar9 % 0x40);
          uVar28 = func_0x01884718();
          uVar28 = func_0x018847cc((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uRam00de9980,
                                   uRam00de9984);
          uVar28 = func_0x01884420((intptr_t)uVar28,(intptr_t)((ulonglong)uVar28 >> 0x20),uRam00de9988,
                                   uRam00de998c);
          piVar9 = (int *)func_0x00de9314(iVar6,&uStack_2c);
          uVar5 = func_0x01885094((intptr_t)(((uintptr_t)(*piVar9 >> 0x1f) >> 0x1a) + *piVar9) >> 6);
          uVar5 = func_0x01885140(uVar5,0x3c800000);
          uVar5 = func_0x01884efc(uVar5,0x3c000000);
          func_0x01884ef8(0x3f800000,uVar5);
          uVar29 = func_0x01884718();
          func_0x00642658(param_2,iRam00de9994 + 0xde9918,(intptr_t)uVar28,
                          (intptr_t)((ulonglong)uVar28 >> 0x20),uVar29);
          iVar26 = iVar26 + 1;
          psVar3 = psVar3 + 10;
        } while (iVar26 != iVar22);
        func_0x00e82c38(puVar18[1]);
        func_0x00642658(param_2,iRam00de9998 + 0xde9948,uStack_44);
        func_0x00642658(param_2,iRam00de999c + 0xde9954,iRam00de99a0 + 0xde9956);
      }
      uVar4 = puVar18[2];
      iVar6 = func_0x018842b8(*(undefined4 *)(uVar4 + 0x20),3);
      puVar7 = (ushort *)func_0x00e82f20(uVar4);
      if (iVar6 != 0) {
        puVar25 = puVar7 + iVar6 * 3;
        iVar26 = iRam00de9840 + 0xde96fc;
        do {
          iVar8 = *param_4;
          iVar11 = iVar8 + (uintptr_t)puVar7[2];
          iVar14 = iVar8 + (uintptr_t)puVar7[1];
          iVar8 = (uintptr_t)*puVar7 + iVar8;
          puVar7 = puVar7 + 3;
          func_0x00642658(param_2,iVar26,iVar8,iVar8,iVar8,iVar11,iVar11,iVar11,iVar14,iVar14,iVar14
                         );
        } while (puVar7 != puVar25);
      }
      func_0x00642658(param_2,iRam00de9844 + 0xde9730,iVar6);
      func_0x00642634(iRam00de9848 + 0xde9740,1,2,param_2);
      func_0x00e82f24(puVar18[2]);
      *param_4 = *param_4 + iVar22;
      if (*(int *)(iVar16 + 8) == 0) {
        iVar22 = iVar16 + 4;
        iVar6 = *(int *)(iVar16 + 0xc);
        if (*(int *)(iVar16 + 0xc) == iVar22) goto code_r0x00de997c;
        uVar4 = *puVar18;
code_r0x00de97d4:
        iVar6 = func_0x0185ebb0(iVar22);
        if ((*(uint *)(iVar6 + 0x10) < uVar4) && (iVar22 != 0)) goto code_r0x00de97e4;
      }
      else {
        uVar4 = *puVar18;
        iVar22 = *(int *)(iVar16 + 8);
        while( true ) {
          uVar15 = *(uint *)(iVar22 + 0x10);
          if (uVar4 < uVar15) {
            iVar6 = *(int *)(iVar22 + 8);
          }
          else {
            iVar6 = *(int *)(iVar22 + 0xc);
          }
          if (iVar6 == 0) break;
          iVar22 = iVar6;
        }
        if (uVar4 < uVar15) {
          if (*(int *)(iVar16 + 0xc) != iVar22) goto code_r0x00de97d4;
        }
        else if (uVar4 <= uVar15) goto code_r0x00de9788;
code_r0x00de97e4:
        iVar6 = iVar22;
        if (iVar22 == iVar16 + 4) {
code_r0x00de997c:
          bVar27 = true;
          iVar22 = iVar6;
        }
        else {
          bVar27 = uVar4 < *(uint *)(iVar22 + 0x10);
        }
        iVar6 = func_0x01843798(0x14);
        *(uint *)(iVar6 + 0x10) = *puVar18;
        func_0x0185ec2c(bVar27,iVar6,iVar22,iVar16 + 4);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + 1;
      }
code_r0x00de9788:
      uStack_44 = uStack_44 + 1;
      iVar22 = *(int *)(param_1 + 0x120);
    } while (uStack_44 < (uintptr_t)((*(int *)(param_1 + 0x124) - iVar22 >> 2) * -0x55555555));
  }
  return;
code_r0x00de962c:
  puVar1 = (uint *)(psVar23 + 0x10);
  psVar23 = psVar23 + 10;
  if ((*puVar1 & 0xffffff) != (*(uint *)(psVar3 + 6) & 0xffffff)) goto code_r0x00de984e;
  goto code_r0x00de963a;
}





static void auto_00dea840(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iStack_50;
  int iStack_4c;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  
  iVar3 = *(int *)(param_1 + 300);
  if (iVar3 == *(int *)(param_1 + 0x130)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x130) - iVar3 >> 2;
  piStack_44 = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  if (iVar2 != 0) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)(iVar5 * 4 + iVar3);
      iStack_34 = 0;
      iStack_38 = *(int *)(iVar3 + 0x2c);
      piVar8 = (int *)(iVar3 + 0x30);
      iStack_30 = iVar3;
      piStack_2c = piVar8;
      if (piStack_40 == piStack_3c) {
        func_0x00de8c5c(&piStack_44,&iStack_38);
      }
      else {
        if (piStack_40 != (int *)0x0) {
          *piStack_40 = iStack_38;
          piStack_40[1] = 0;
          piStack_40[2] = iVar3;
          piStack_40[3] = (intptr_t)piVar8;
        }
        piStack_40 = piStack_40 + 4;
      }
      for (piVar6 = (int *)*(int *)(iVar3 + 0x30); piVar8 != piVar6; piVar6 = (int *)*piVar6) {
        while (piStack_2c = piVar6, piStack_3c == piStack_40) {
          func_0x00de8c5c(&piStack_44,&iStack_38);
          piVar6 = (int *)*piVar6;
          if (piVar8 == piVar6) goto code_r0x00dea8f4;
        }
        if (piStack_40 != (int *)0x0) {
          *piStack_40 = iStack_38;
          piStack_40[1] = iStack_34;
          piStack_40[2] = iStack_30;
          piStack_40[3] = (intptr_t)piVar6;
        }
        piStack_40 = piStack_40 + 4;
      }
code_r0x00dea8f4:
      piVar6 = piStack_40;
      piVar8 = piStack_44;
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar2) goto code_r0x00dea99e;
      iVar3 = *(int *)(param_1 + 300);
    } while( true );
  }
  uVar7 = 0;
code_r0x00dea9e0:
  iVar5 = piStack_44[2];
  iVar3 = piStack_44[3];
  iVar2 = *piStack_44;
  piVar8 = piStack_44;
  if (iVar3 == iVar5 + 0x30) {
code_r0x00deab24:
    piVar6 = (int *)(iVar5 + 0xc);
    goto code_r0x00dea9f2;
  }
code_r0x00dea9f0:
  piVar6 = (int *)(iVar3 + 8);
code_r0x00dea9f2:
  iVar5 = iRam00deab40;
  iVar3 = (piVar6[1] - *piVar6 >> 2) * -0x33333333;
  if (uVar7 < 2) {
    uVar4 = 0;
    iVar10 = 0;
    iStack_50 = 0;
  }
  else {
    uVar4 = 0;
    uVar9 = 1;
    iStack_50 = 0;
    do {
      iStack_4c = param_1 + 0x120;
      iVar10 = uVar9 * 0x10;
      piVar6 = piVar8 + uVar9 * 4;
      if (piVar6[3] == piVar6[2] + 0x30) {
        piVar1 = (int *)(piVar6[2] + 0xc);
      }
      else {
        piVar1 = (int *)(piVar6[3] + 8);
      }
      iVar3 = iVar3 + (piVar1[1] - *piVar1 >> 2) * -0x33333333;
      if ((iVar5 < iVar3) || (iVar2 != *piVar6)) {
        func_0x00de8abc(iStack_4c,iVar2,piVar8 + uVar4 * 4,uVar9 - uVar4);
        *(undefined4 *)(iStack_50 * 4 + *(int *)(param_1 + 0x140)) = 0;
        iVar2 = *piVar6;
        if (piVar6[3] == piVar6[2] + 0x30) {
          piVar8 = (int *)(piVar6[2] + 0xc);
        }
        else {
          piVar8 = (int *)(piVar6[3] + 8);
        }
        iVar3 = (piVar8[1] - *piVar8 >> 2) * -0x33333333;
        iStack_50 = iStack_50 + 1;
        uVar4 = uVar9;
      }
      else {
        iVar10 = uVar4 << 4;
      }
      uVar9 = uVar9 + 1;
      uVar7 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
      piVar8 = piStack_44;
    } while (uVar9 < uVar7);
  }
  iStack_4c = param_1 + 0x120;
  func_0x00de8abc(iStack_4c,iVar2,(intptr_t)piVar8 + iVar10,uVar7 - uVar4);
  *(undefined4 *)(iStack_50 * 4 + *(int *)(param_1 + 0x140)) = 0;
  iVar3 = *(int *)(param_1 + 300);
  if (*(int *)(param_1 + 0x130) - iVar3 >> 2 != 0) {
    uVar7 = 0;
    piVar8 = *(int **)(iRam00deab3c + 0xdea95a);
    do {
      FUN_009a7cf8(*(undefined4 *)(*piVar8 + 0x14),*(undefined4 *)(uVar7 * 4 + iVar3));
      iVar3 = *(int *)(param_1 + 300);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)(*(int *)(param_1 + 0x130) - iVar3 >> 2));
  }
  *(int *)(param_1 + 0x130) = iVar3;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  if (piStack_44 != (int *)0x0) {
    func_0x018414b4();
  }
  return;
code_r0x00dea99e:
  iVar3 = (intptr_t)piStack_40 - (intptr_t)piStack_44;
  uVar7 = iVar3 >> 4;
  if (piStack_44 != piStack_40) {
    iVar2 = func_0x0188561c(uVar7);
    func_0x00de9bbc(piVar8,piVar6,(0x1f - iVar2) * 2,0);
    if (iVar3 < 0x110) {
      func_0x00de99f4(piVar8,piVar6,0);
    }
    else {
      piVar1 = piVar8 + 0x40;
      func_0x00de99f4(piVar8,piVar1,0);
      for (; piVar6 != piVar1; piVar1 = piVar1 + 4) {
        func_0x00de99a8(piVar1,0);
      }
    }
    uVar7 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
    goto code_r0x00dea9e0;
  }
  iVar5 = piStack_40[2];
  iVar3 = piStack_40[3];
  iVar2 = *piStack_40;
  piVar8 = piStack_40;
  if (iVar3 == iVar5 + 0x30) goto code_r0x00deab24;
  goto code_r0x00dea9f0;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00de9e00(int param_1, int *param_2, int param_3){
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piStack_74;
  int iStack_70;
  int *piStack_60;
  int iStack_5c;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar3 = iRam00dea048 + 0xde9e16;
  piStack_44 = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  if (param_3 == 0) {
    return;
  }
  iStack_5c = 0;
  piStack_60 = param_2;
  do {
    iVar4 = *piStack_60;
    iVar5 = *(int *)(iVar4 + 0x70);
    if (iVar5 != 0) {
      iVar14 = *(int *)(iVar5 + 0x114);
      uVar6 = 0;
      if (*(int *)(iVar5 + 0x118) - iVar14 >> 2 != 0) {
        do {
          piVar10 = *(int **)(uVar6 * 4 + iVar14);
          iStack_38 = piVar10[0xb];
          piVar7 = piVar10 + 0xc;
          piStack_2c = piVar7;
          iStack_34 = iVar4;
          piStack_30 = piVar10;
          if (piStack_40 == piStack_3c) {
            func_0x00de8c5c(&piStack_44,&iStack_38);
          }
          else {
            if (piStack_40 != (int *)0x0) {
              *piStack_40 = iStack_38;
              piStack_40[1] = iVar4;
              piStack_40[2] = (intptr_t)piVar10;
              piStack_40[3] = (intptr_t)piVar7;
            }
            piStack_40 = piStack_40 + 4;
          }
          piVar12 = (int *)piVar10[0xc];
          while( true ) {
            if (piVar7 == piVar12) break;
            while( true ) {
              piVar9 = piVar12;
              piStack_2c = piVar9;
              if (piStack_40 == piStack_3c) break;
              if (piStack_40 != (int *)0x0) {
                *piStack_40 = iStack_38;
                piStack_40[1] = iStack_34;
                piStack_40[2] = (intptr_t)piStack_30;
                piStack_40[3] = (intptr_t)piVar9;
              }
              piStack_40 = piStack_40 + 4;
              piVar12 = (int *)*piVar9;
              if (piVar7 == (int *)*piVar9) goto code_r0x00de9ee0;
            }
            func_0x00de8c5c(&piStack_44,&iStack_38);
            piVar12 = (int *)*piVar9;
          }
code_r0x00de9ee0:
          if (*(code **)(*piVar10 + 8) == *(code **)(iVar3 + iRam00dea04c)) {
            func_0x01885cb0(piVar10 + 1,1);
            piVar7 = *(int **)(param_1 + 0x130);
            if (piVar7 == *(int **)(param_1 + 0x134)) goto code_r0x00dea202;
code_r0x00de9f0c:
            iVar14 = 0;
            if (piVar7 != (int *)0x0) {
              *piVar7 = (intptr_t)piVar10;
              iVar14 = *(int *)(param_1 + 0x130);
            }
            *(int *)(param_1 + 0x130) = iVar14 + 4;
          }
          else {
            (**(code **)(*piVar10 + 8))(piVar10);
            piVar7 = *(int **)(param_1 + 0x130);
            if (piVar7 != *(int **)(param_1 + 0x134)) goto code_r0x00de9f0c;
code_r0x00dea202:
            piVar12 = *(int **)(param_1 + 300);
            iVar14 = (intptr_t)piVar7 - (intptr_t)piVar12;
            uVar2 = iVar14 >> 2;
            if (uVar2 == 0) {
              iStack_70 = 4;
code_r0x00dea21c:
              piVar9 = (int *)func_0x01843798(iStack_70);
              piVar8 = piVar9 + 1;
              piVar12 = *(int **)(param_1 + 300);
              piVar7 = *(int **)(param_1 + 0x130);
              iVar14 = (intptr_t)piVar7 - (intptr_t)piVar12;
            }
            else {
              uVar1 = uVar2 * 2;
              if ((uVar1 < uVar2) || (uRam00dea374 < uVar1)) {
                iStack_70 = -4;
                goto code_r0x00dea21c;
              }
              iStack_70 = uVar2 << 3;
              if (uVar1 != 0) goto code_r0x00dea21c;
              piVar9 = (int *)0x0;
              piVar8 = (int *)&UndefinedInstruction;
            }
            if ((int *)((intptr_t)piVar9 + iVar14) != (int *)0x0) {
              *(int *)((intptr_t)piVar9 + iVar14) = (intptr_t)piVar10;
              piVar12 = *(int **)(param_1 + 300);
              piVar7 = *(int **)(param_1 + 0x130);
            }
            if (piVar12 != piVar7) {
              piVar10 = piVar9;
              piVar8 = piVar12;
              do {
                if (piVar10 != (int *)0x0) {
                  *piVar10 = *piVar8;
                }
                piVar8 = piVar8 + 1;
                piVar10 = piVar10 + 1;
              } while (piVar7 != piVar8);
              piVar8 = (int *)((intptr_t)piVar9 + ((intptr_t)piVar7 - (intptr_t)(piVar12 + 1) & 0xfffffffcU) + 8);
              piVar7 = *(int **)(param_1 + 300);
            }
            if (piVar7 != (int *)0x0) {
              func_0x018414b4();
            }
            *(int **)(param_1 + 300) = piVar9;
            *(int **)(param_1 + 0x130) = piVar8;
            *(int *)(param_1 + 0x134) = (intptr_t)piVar9 + iStack_70;
          }
          iVar14 = *(int *)(iVar5 + 0x114);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uintptr_t)(*(int *)(iVar5 + 0x118) - iVar14 >> 2));
      }
      for (piVar10 = *(int **)(iVar5 + 0x13c); piVar10 != (int *)(iVar5 + 0x13c);
          piVar10 = (int *)*piVar10) {
        puVar11 = (undefined4 *)func_0x01843798(0xc);
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = piVar10[2];
        func_0x01847f08(puVar11,param_1 + 0x138);
      }
    }
    piVar7 = piStack_40;
    piVar10 = piStack_44;
    piStack_60 = piStack_60 + 1;
    iStack_5c = iStack_5c + 1;
  } while (iStack_5c != param_3);
  if (piStack_44 == piStack_40) goto joined_r0x00dea1de;
  iVar4 = *(int *)(*param_2 + 0x14);
  *(int *)(param_1 + 0x114) = *(int *)(*param_2 + 0xc) * 100;
  *(int *)(param_1 + 0x11c) = iVar4 * 100;
  iVar5 = (intptr_t)piStack_40 - (intptr_t)piStack_44;
  *(undefined4 *)(param_1 + 0x118) = 0;
  iVar4 = func_0x0188561c(iVar5 >> 4);
  func_0x00de9bbc(piVar10,piVar7,(0x1f - iVar4) * 2,0);
  if (iVar5 < 0x110) {
    func_0x00de99f4(piVar10,piVar7,0);
  }
  else {
    piVar12 = piVar10 + 0x40;
    func_0x00de99f4(piVar10,piVar12,0);
    for (; piVar12 != piVar7; piVar12 = piVar12 + 4) {
      func_0x00de99a8(piVar12,0);
    }
  }
  piStack_50 = (int *)*piStack_44;
  if (piStack_44[3] == piStack_44[2] + 0x30) {
    piVar10 = (int *)(piStack_44[2] + 0xc);
  }
  else {
    piVar10 = (int *)(piStack_44[3] + 8);
  }
  iVar4 = (piVar10[1] - *piVar10 >> 2) * -0x33333333;
  uVar6 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
  piVar10 = piStack_44;
  if (1 < uVar6) {
    iVar14 = 1;
    iVar5 = 0;
    piVar7 = piStack_40;
    do {
      iVar13 = iVar14 * 0x10;
      piVar12 = piVar10 + iVar14 * 4;
      if (piVar12[3] == piVar12[2] + 0x30) {
        piVar9 = (int *)(piVar12[2] + 0xc);
      }
      else {
        piVar9 = (int *)(piVar12[3] + 8);
      }
      iVar4 = iVar4 + (piVar9[1] - *piVar9 >> 2) * -0x33333333;
      if ((iRam00dea36c < iVar4) || ((int *)*piVar12 != piStack_50)) {
        func_0x00de8680(piVar10 + iVar5 * 4,iVar14 - iVar5,&iStack_4c,&iStack_48);
        if ((iStack_4c == 0) || (iStack_48 == 0)) {
          piVar10 = (int *)0x0;
          iStack_38 = 0;
          puVar11 = *(undefined4 **)(param_1 + 0x144);
          if (puVar11 != *(undefined4 **)(param_1 + 0x148)) {
            if (puVar11 != (undefined4 *)0x0) goto code_r0x00dea10e;
            iVar4 = 0;
            goto code_r0x00dea112;
          }
          func_0x00de8dcc(param_1 + 0x140,&iStack_38);
        }
        else {
          if (piStack_50 != (int *)0x0) {
            if (*(code **)(*piStack_50 + 8) == *(code **)(iVar3 + iRam00dea370)) {
              func_0x01885cb0(piStack_50 + 1,1);
            }
            else {
              (**(code **)(*piStack_50 + 8))();
            }
          }
          puVar11 = *(undefined4 **)(param_1 + 0x144);
          if (puVar11 == *(undefined4 **)(param_1 + 0x148)) {
            func_0x00de8d28(param_1 + 0x140,&piStack_50);
          }
          else {
            iVar4 = 0;
            piVar10 = piStack_50;
            if (puVar11 != (undefined4 *)0x0) {
code_r0x00dea10e:
              *puVar11 = (undefined4)(uintptr_t)(piVar10);
              iVar4 = *(int *)(param_1 + 0x144);
            }
code_r0x00dea112:
            *(int *)(param_1 + 0x144) = iVar4 + 4;
          }
        }
        piStack_50 = (int *)*piVar12;
        if (piVar12[3] == piVar12[2] + 0x30) {
          piVar10 = (int *)(piVar12[2] + 0xc);
        }
        else {
          piVar10 = (int *)(piVar12[3] + 8);
        }
        iVar4 = (piVar10[1] - *piVar10 >> 2) * -0x33333333;
        uVar6 = (intptr_t)piStack_40 - (intptr_t)piStack_44 >> 4;
        piVar10 = piStack_44;
        iVar5 = iVar14;
        piVar7 = piStack_40;
        if (uVar6 <= iVar14 + 1U) goto code_r0x00dea15a;
      }
      else {
        iVar13 = iVar5 << 4;
        uVar6 = (intptr_t)piVar7 - (intptr_t)piVar10 >> 4;
        if (uVar6 <= iVar14 + 1U) goto code_r0x00dea15a;
      }
      iVar14 = iVar14 + 1;
    } while( true );
  }
  iVar13 = 0;
  iVar5 = 0;
code_r0x00dea15a:
  piStack_74 = &iStack_48;
  func_0x00de8680((intptr_t)piVar10 + iVar13,uVar6 - iVar5,&iStack_4c,piStack_74);
  if ((iStack_4c == 0) || (iStack_48 == 0)) {
    piVar10 = (int *)0x0;
    iStack_38 = 0;
    puVar11 = *(undefined4 **)(param_1 + 0x144);
    if (puVar11 != *(undefined4 **)(param_1 + 0x148)) {
      if (puVar11 != (undefined4 *)0x0) goto code_r0x00dea1ac;
      iVar3 = 0;
      goto code_r0x00dea1b0;
    }
    func_0x00de8dcc(param_1 + 0x140,&iStack_38);
  }
  else {
    if (piStack_50 != (int *)0x0) {
      if (*(code **)(*piStack_50 + 8) == *(code **)(iVar3 + iRam00dea370)) {
        func_0x01885cb0(piStack_50 + 1,1);
      }
      else {
        (**(code **)(*piStack_50 + 8))();
      }
    }
    puVar11 = *(undefined4 **)(param_1 + 0x144);
    if (puVar11 == *(undefined4 **)(param_1 + 0x148)) {
      func_0x00de8d28(param_1 + 0x140,&piStack_50);
    }
    else {
      iVar3 = 0;
      piVar10 = piStack_50;
      if (puVar11 != (undefined4 *)0x0) {
code_r0x00dea1ac:
        *puVar11 = (undefined4)(uintptr_t)(piVar10);
        iVar3 = *(int *)(param_1 + 0x144);
      }
code_r0x00dea1b0:
      *(int *)(param_1 + 0x144) = iVar3 + 4;
    }
  }
  for (piVar10 = *(int **)(param_1 + 0x138); piVar10 != (int *)(param_1 + 0x138);
      piVar10 = (int *)*piVar10) {
    iVar3 = piVar10[2];
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
joined_r0x00dea1de:
  if (piStack_44 != (int *)0x0) {
    func_0x018414b4(piStack_44);
  }
  return;
}



