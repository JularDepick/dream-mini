/* class: SectionMesh */
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/WCoord.h"
#include "gen/fs/MemStat.h"
#include "gen/th_abi.h"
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
static void auto_009a8300(int *param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e82c00(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a8864(int *param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3a0(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e8240c(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x00e82fc0(...);
extern "C" int func_0x018842b8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam009a8ec4 = 0;
static uintptr_t iRam009a8ec8 = 0;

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

SectionMesh::SectionMesh()
{
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint8_t *)((char *)this + 0x112) = 0;
  *(uint8_t *)((char *)this + 0x113) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
}

SectionMesh::SectionMesh(bool p1)
{
  // 0x009a814c: 基类构造后按原库逻辑偏移逐槽初始化; 多态类偏移统一走 thAt.
  *thAt<0x104, uint32_t>(this) = 2;
  *thAt<0x108, uint32_t>(this) = 0;
  *thAt<0x110, uint8_t>(this) = 0;
  *thAt<0xe4, uint32_t>(this) = 0;
  *thAt<0x10c, uint32_t>(this) = 3;
  *thAt<0xf8, uint8_t>(this) = 0;
  *thAt<0xf9, uint8_t>(this) = 0;
  *thAt<0x100, uint32_t>(this) = 0;
  *thAt<0xfc, uint32_t>(this) = 0;
  *thAt<0x111, uint8_t>(this) = 0;
  *thAt<0x118, uint32_t>(this) = 0;
  *thAt<0x120, uint32_t>(this) = 0;
  *thAt<0x112, uint8_t>(this) = p1 ? 1 : 0;
  *thAt<0x114, uint8_t>(this) = 1;
  *thAt<0x11c, uint32_t>(this) = 0;
  *thAt<0x11c + 4, uint32_t>(this) = 0;
  *thAt<0x12c, uint8_t>(this) = 0;
  *thAt<0x13c, uint32_t>(this) = 0;
  *thAt<0x140, uint32_t>(this) = 0;
  *thAt<0x144, uint8_t>(this) = 0;
  return;
}

SectionMesh::~SectionMesh()
{
}

void SectionMesh::intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  MovableObject::intersectRay((Ogre::IntersectType)0, *reinterpret_cast<Ogre::Ray const*>(_dummy0), nullptr);
}

// ---- render @ 009a8ecc ----
  void SectionMesh::render(Ogre::SceneRenderer* renderer, Ogre::ShaderEnvData const& env)
{
  if ((*thAt<0x112, uint8_t>(this)) == 0) {
    renderStatic(renderer, env);
  } else {
    renderDynamic(renderer, env);
  }
  return;
}

void SectionMesh::getMemStat(MemStat& a1)
{
  /* 先记自身 0x14c 字节, 再遍历 +0x114/+0x118 的子网格指针数组,
     逐元素走虚槽 0x20 取其占用字节数累加, 最后 end(). */
  MemStat *const stat = reinterpret_cast<MemStat *>(uintptr_t(&a1));
  stat->begin();
  stat->addSize(0x14cu);
  unsigned int *const begin = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x114, unsigned int>(this)));
  unsigned int *const end = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x118, unsigned int>(this)));
  for (unsigned int *it = begin; it != end; ++it) {
    SectionSubMesh *const elem = reinterpret_cast<SectionSubMesh *>(gameSlotOf(*it));
    uintptr_t const sz =
        (*(uintptr_t (*)(void *))(*(uintptr_t *)elem + thVSlot<0x20>()))((void *)elem);
    stat->addSize(static_cast<unsigned int>(sz));
  }
  stat->end();
}

// ---- clearSectionOffset @ 009a82a4
void SectionMesh::clearSectionOffset()
{
  (*(unsigned int *)((char *)(const void *)this + 0x12c)) = 0;
  (*(unsigned int *)((char *)(const void *)this + 0x130)) = 0;
  (*(unsigned int *)((char *)(const void *)this + 0x134)) = 0;
  (*(unsigned char *)((char *)(const void *)this + 0x113)) = 1;
  return;
}

int SectionMesh::createSubMesh(Ogre::Material*)
{
  return (int)0;
}

int SectionMesh::getSubMesh(RenderBlockMaterial*, bool)
{
  return (int)0;
}

// ---- getSubMeshByEngineMtl @ 009a9048 ----
void SectionMesh::getSubMeshByEngineMtl(Ogre::Material* arg1)
{
  uint32_t *piVar1 = (uint32_t *)rbGetPtrSlot(f0114_ptr);
  uint32_t *end = (uint32_t *)rbGetPtrSlot(f0118_ptr);
  int iVar3 = (int)((uintptr_t)end - (uintptr_t)piVar1) >> 2;
  if (iVar3 == 0) {
    createSubMesh(arg1);
    return;
  }
  uint32_t *obj = (uint32_t *)rbPtrCast<uint32_t>(*piVar1);
  if (*(int32_t *)((char *)obj + 0x2c) == (int32_t)(uintptr_t)arg1) {
    return;
  }
  int iVar2 = 0;
  do {
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    if (iVar2 == iVar3) {
      createSubMesh(arg1);
      return;
    }
    obj = (uint32_t *)rbPtrCast<uint32_t>(*piVar1);
  } while (*(int32_t *)((char *)obj + 0x2c) != (int32_t)(uintptr_t)arg1);
}

// ---- isEmpty @ 009a82c4
undefined4 SectionMesh::isEmpty()
{
  /* 子网格数组首尾槽 f0114_ptr / f0118_ptr 与元素均为 32 位指针令牌. */
  const uint32_t *piVar2 = (const uint32_t *)rbGetPtrSlot(f0114_ptr);
  const uint32_t *end = (const uint32_t *)rbGetPtrSlot(f0118_ptr);
  int iVar4 = (int)(end - piVar2);
  if (iVar4 == 0)
  {
    return 1;
  }
  int32_t *obj = rbPtrCast<int32_t>(*piVar2);
  if (*(int32_t *)((char *)obj + 0xc) == *(int32_t *)((char *)obj + 0x10))
  {
    int iVar3 = 0;
    do
    {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar4)
      {
        return 1;
      }
      obj = rbPtrCast<int32_t>(*piVar2);
    } while (*(int32_t *)((char *)obj + 0xc) == *(int32_t *)((char *)obj + 0x10));
  }
  return 0;
}

// ---- onCreate @ 009a79cc ----
void SectionMesh::onCreate()
{
  // 原库遍历 +0x114..+0x118 的子网格指针数组, 逐个建立各自的渲染资源.
  unsigned int *begin = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x114, unsigned int>(this)));
  unsigned int *end = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x118, unsigned int>(this)));
  for (unsigned int *it = begin; it != end; ++it) {
    reinterpret_cast<SectionSubMesh *>(gameSlotOf(*it))->onCreate();
  }
  return;
}

void SectionMesh::renderDynamic(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_009a8864((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

void SectionMesh::renderStatic(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_009a8300((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

// ---- reset @ 009a820c ----
void SectionMesh::reset(bool arg1)
{
  // 原库把同一份复位标志逐个转交子网格.
  unsigned int *begin = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x114, unsigned int>(this)));
  unsigned int *end = reinterpret_cast<unsigned int *>(gameSlotOf(*thAt<0x118, unsigned int>(this)));
  for (unsigned int *it = begin; it != end; ++it) {
    reinterpret_cast<SectionSubMesh *>(gameSlotOf(*it))->reset(arg1);
  }
  return;
}

// ---- setSectionOffset @ 009a826c ----
void SectionMesh::setSectionOffset(WCoord const &arg1)
{
  // 原库写 +0x12c 处的区块内偏移, 并把"偏移是否全零"记到 +0x113.
  *thAt<0x12c, int32_t>(this) = arg1.x;
  *thAt<0x130, int32_t>(this) = arg1.y;
  *thAt<0x134, int32_t>(this) = arg1.z;
  *thAt<0x113, unsigned char>(this) =
      static_cast<unsigned char>(arg1.x == 0 && arg1.y == 0 && arg1.z == 0);
  return;
}

// ---- setSectionOffsetY @ 009a824c
void SectionMesh::setSectionOffsetY(int arg1)
{
  (*(unsigned int *)((char *)(const void *)this + 0x12c)) = 0;
  (*(unsigned int *)((char *)(const void *)this + 0x130)) = arg1;
  (*(unsigned int *)((char *)(const void *)this + 0x134)) = 0;
  (*(unsigned char *)((char *)(const void *)this + 0x113)) = (arg1 == 0);
  return;
}

void SectionMesh::setWorldBounds(WCoord const& a1, WCoord const& a2)
{
  /* 原库把两 WCoord 转浮点后各轴取中点存 +0x98..+0xa0, 半跨度存 +0xa4..+0xac. */
  float *const base = reinterpret_cast<float *>(this);
  base[0x98 / 4] = (static_cast<float>(a1.x) + static_cast<float>(a2.x)) / 2.0f;
  base[0x9c / 4] = (static_cast<float>(a1.y) + static_cast<float>(a2.y)) / 2.0f;
  base[0xa0 / 4] = (static_cast<float>(a1.z) + static_cast<float>(a2.z)) / 2.0f;
  base[0xa4 / 4] = (static_cast<float>(a2.x) - static_cast<float>(a1.x)) / 2.0f;
  base[0xa8 / 4] = (static_cast<float>(a2.y) - static_cast<float>(a1.y)) / 2.0f;
  base[0xac / 4] = (static_cast<float>(a2.z) - static_cast<float>(a1.z)) / 2.0f;
  return;
}

unsigned int SectionMesh::m_VertDecl = 0;

unsigned int SectionMesh::m_VertFmt = 0;

unsigned char SectionMesh::ms_GenMeshForThread = 0;

void SectionMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void SectionMesh_subvt1::_vt1()
{
  return;
}

static_assert(sizeof(SectionMesh_layout32) == 332, "sizeof mismatch for SectionMesh");
static_assert(sizeof(void*) == 8 ? sizeof(SectionMesh) == 336 : sizeof(SectionMesh) == 332,
              "sizeof mismatch for SectionMesh (a64/v7)");
static_assert(offsetof(SectionMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0112_u8) == 274, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0113_u8) == 275, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0114_ptr) == 276, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0118_ptr) == 280, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f011c_ptr) == 284, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(SectionMesh_layout32, f0148_u32) == 328, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_009a8864(int *param_1, undefined4 param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((char)param_1[0x30] != '\0') {
    (**(code **)(*param_1 + 0x48))();
  }
  func_0x00e56404(&uStack_68);
  iVar6 = param_1[0x10];
  iVar10 = param_1[0x11];
  iVar9 = param_1[0x12];
  iVar7 = param_1[0xf];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x358));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x368));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x378));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x388));
  uStack_68 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x35c));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x36c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x37c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x38c));
  uStack_64 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x360));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x370));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x380));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x390));
  uStack_60 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x364));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x374));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 900));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x394));
  uStack_5c = func_0x01884efc(uVar2,uVar3);
  iVar10 = param_1[0x15];
  iVar9 = param_1[0x16];
  iVar7 = param_1[0x13];
  iVar6 = param_1[0x14];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x358));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x368));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x378));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x388));
  uStack_58 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x35c));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x36c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x37c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x38c));
  uStack_54 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x360));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x370));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x380));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x390));
  uStack_50 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x364));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x374));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 900));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x394));
  uStack_4c = func_0x01884efc(uVar2,uVar3);
  iVar10 = param_1[0x19];
  iVar9 = param_1[0x1a];
  iVar7 = param_1[0x17];
  iVar6 = param_1[0x18];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x358));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x368));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x378));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x388));
  uStack_48 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x35c));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x36c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x37c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x38c));
  uStack_44 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x360));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x370));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x380));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x390));
  uStack_40 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x364));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x374));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 900));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x394));
  uStack_3c = func_0x01884efc(uVar2,uVar3);
  iVar6 = param_1[0x1c];
  iVar10 = param_1[0x1d];
  iVar9 = param_1[0x1e];
  iVar7 = param_1[0x1b];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x358));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x368));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x378));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x388));
  uStack_38 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x35c));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x36c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x37c));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x38c));
  uStack_34 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x360));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x370));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 0x380));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x390));
  uStack_30 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x364));
  uVar3 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x374));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar10,*(undefined4 *)(param_3 + 900));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar9,*(undefined4 *)(param_3 + 0x394));
  uStack_2c = func_0x01884efc(uVar2,uVar3);
  iVar6 = param_1[0x45];
  uVar11 = 0;
  if (param_1[0x46] - iVar6 >> 2 != 0) {
    do {
      iVar6 = *(int *)(uVar11 * 4 + iVar6);
      if ((*(int *)(iVar6 + 0xc) != *(int *)(iVar6 + 0x10)) &&
         ((*(uint *)(*(int *)(*(int *)(iVar6 + 0x2c) + 0x13c) + 0x54) &
          1 << (*(uint *)(param_3 + 4) & 0xff)) != 0)) {
        uVar2 = *(undefined4 *)(iRam009a8ec4 + 0x9a8d7c);
        iVar7 = func_0x00e7d3b0(param_2,uVar2,
                                (*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) * -0x33333333,
                                0);
        if (iVar7 == 0) {
          return;
        }
        iVar9 = func_0x00e7d3a0(param_2,*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 1,0);
        if (iVar9 == 0) {
          return;
        }
        iVar10 = func_0x00e82f90(iVar7);
        iVar4 = func_0x00e82fc0(iVar9);
        if ((iVar4 != 0) && (iVar10 != 0)) {
          iVar8 = *(int *)(iVar6 + 0xc);
          iVar1 = (*(int *)(iVar6 + 0x10) - iVar8 >> 2) * -0x33333333;
          if ((iVar1 != 0) && (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 1 != 0)) {
            iVar5 = func_0x00e8240c(uVar2);
            func_0x0064237c(iVar10,iVar8,iVar5 * iVar1);
            func_0x0064237c(iVar4,*(undefined4 *)(iVar6 + 0x18),
                            *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18));
            *(int *)(iVar9 + 0x18) =
                 (*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) * -0x33333333;
            *(undefined4 *)(iVar9 + 0x14) = 0;
            iVar10 = param_1[0x41];
            uVar2 = *(undefined4 *)(iVar6 + 0x2c);
            func_0x018842b8(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 1,3,iVar9,
                            *(int *)(iVar6 + 0x1c),**(undefined4 **)(iRam009a8ec8 + 0x9a8e54),iVar7,
                            iVar9,4);
            iVar6 = func_0x00e7d370(param_2,iVar10,param_3,uVar2);
            if (iVar6 == 0) {
              return;
            }
            *(undefined4 *)(iVar6 + 0x14) = uStack_30;
            *(int *)(iVar6 + 0x58) = param_1[0x48];
            *(int *)(iVar6 + 0x5c) = param_1[0x49];
            *(int *)(iVar6 + 0x60) = param_1[0x4a];
            func_0x00e80410(iVar6,param_2,param_1,param_3,0);
          }
        }
      }
      iVar6 = param_1[0x45];
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uintptr_t)(param_1[0x46] - iVar6 >> 2));
  }
  return;
}





static void auto_009a8300(int *param_1, undefined4 param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((char)param_1[0x30] != '\0') {
    (**(code **)(*param_1 + 0x48))();
  }
  func_0x00e56404(&uStack_68);
  iVar3 = param_1[0xf];
  iVar4 = param_1[0x12];
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x358));
  iVar7 = param_1[0x10];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x368));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  iVar6 = param_1[0x11];
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x378));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x388));
  uStack_68 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x35c));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x36c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x37c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x38c));
  uStack_64 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x360));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x370));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x380));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x390));
  uStack_60 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x364));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x374));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 900));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x394));
  uStack_5c = func_0x01884efc(uVar1,uVar2);
  iVar3 = param_1[0x13];
  iVar4 = param_1[0x16];
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x358));
  iVar7 = param_1[0x14];
  iVar6 = param_1[0x15];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x368));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x378));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x388));
  uStack_58 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x35c));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x36c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x37c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x38c));
  uStack_54 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x360));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x370));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x380));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x390));
  uStack_50 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x364));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x374));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 900));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x394));
  uStack_4c = func_0x01884efc(uVar1,uVar2);
  iVar3 = param_1[0x17];
  iVar4 = param_1[0x1a];
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x358));
  iVar7 = param_1[0x18];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x368));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  iVar6 = param_1[0x19];
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x378));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x388));
  uStack_48 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x35c));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x36c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x37c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x38c));
  uStack_44 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x360));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x370));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x380));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x390));
  uStack_40 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x364));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x374));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 900));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x394));
  uStack_3c = func_0x01884efc(uVar1,uVar2);
  iVar3 = param_1[0x1b];
  iVar4 = param_1[0x1e];
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x358));
  iVar7 = param_1[0x1c];
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x368));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  iVar6 = param_1[0x1d];
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x378));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x388));
  uStack_38 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x35c));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x36c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x37c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x38c));
  uStack_34 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x360));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x370));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 0x380));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x390));
  uStack_30 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_3 + 0x364));
  uVar2 = func_0x01885140(iVar7,*(undefined4 *)(param_3 + 0x374));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar6,*(undefined4 *)(param_3 + 900));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_3 + 0x394));
  uStack_2c = func_0x01884efc(uVar1,uVar2);
  iVar3 = param_1[0x45];
  uVar5 = 0;
  if (param_1[0x46] - iVar3 >> 2 != 0) {
    do {
      iVar3 = *(int *)(uVar5 * 4 + iVar3);
      if (((*(int *)(iVar3 + 0x24) != 0) && (iVar4 = *(int *)(iVar3 + 0x2c), iVar4 != 0)) &&
         ((*(uint *)(*(int *)(iVar4 + 0x13c) + 0x54) & 1 << (*(uint *)(param_3 + 4) & 0xff)) != 0))
      {
        iVar6 = param_1[0x41];
        uVar1 = func_0x00e82c00();
        iVar7 = *(int *)(iVar3 + 0x28);
        func_0x018842b8(*(undefined4 *)(iVar7 + 0x20),3,4,iVar7,uVar1,*(undefined4 *)(iVar3 + 0x24),
                        iVar7,4);
        iVar3 = func_0x00e7d370(param_2,iVar6,param_3,iVar4);
        if (iVar3 == 0) {
          return;
        }
        *(undefined4 *)(iVar3 + 0x14) = uStack_30;
        *(int *)(iVar3 + 0x58) = param_1[0x48];
        *(int *)(iVar3 + 0x5c) = param_1[0x49];
        *(int *)(iVar3 + 0x60) = param_1[0x4a];
        func_0x00e80410(iVar3,param_2,param_1,param_3,0);
      }
      iVar3 = param_1[0x45];
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(param_1[0x46] - iVar3 >> 2));
  }
  return;
}



