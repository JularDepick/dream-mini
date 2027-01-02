#include "gen/game/SectionMesh.h"
/* class: BlockSimpleTable */
#include "gen/game/BlockSimpleTable.h"
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/ModelBlockMaterial.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

static int32_t iRam006c3f7c = 0;
static int32_t iRam006e4370 = 0;
static int32_t iRam006e4710 = 0;
static int32_t iRam006e4714 = 0;

// 原库 0x00a37a0c 为 operator new(unsigned int) 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A> static inline uintptr_t r53_opnew(A n) { return (uintptr_t)::operator new((size_t)n); }

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_stub_BlockGeomTemplate_getFaceVerts(...) { return 0; }
static inline intptr_t uiadp_SectionMesh_ctor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)va_arg(ap,uintptr_t); va_end(ap); ::new((void*)(uintptr_t)p0) SectionMesh((bool)p1); return 0; }

// ---- BlockSimpleTable @ -
BlockSimpleTable::BlockSimpleTable()
{
}

// ---- ~BlockSimpleTable @ 006e4d54
BlockSimpleTable::~BlockSimpleTable()
{
  ((void)0);
  return;
}

// ---- getClassName @ 006e4368
int BlockSimpleTable::getClassName() const
{
  return (int)((uintptr_t)iRam006e4370);
}

// ---- getGeomName @ 006e4d00
int BlockSimpleTable::getGeomName()
{
  return (int)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb4));
}

// ---- createBlockProtoMesh @ 006e4d90
undefined4 BlockSimpleTable::createBlockProtoMesh(int n1)
{
  int *piVar1;

  piVar1 = (int *)r53_opnew(0x14c);
  uiadp_SectionMesh_ctor((uintptr_t)piVar1,1);
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)piVar1, 0) + 0x78)))(piVar1,(*(uint32_t *)((char *)thAt<0xa4>(this))),1);
  stub_stub_BlockGeomTemplate_getFaceVerts((*(uint32_t *)((char *)thAt<0x14>(this))),0,3,1);
  return (undefined4)(uintptr_t)piVar1;
}

// ---- createCollideData @ 006e4d14
void BlockSimpleTable::createCollideData(CollisionDetect* p1, World* p2, WCoord const& p3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = p3.x * 100;
  wMin.y = p3.y * 100;
  wMin.z = p3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  p1->addObstacle(wMin, wMax);
  return;
}

// ---- getPlaceBlockData @ 006e4d10
undefined4 BlockSimpleTable::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- onBlockPlacedBy @ 006e6ce8
void BlockSimpleTable::onBlockPlacedBy(World* p1, WCoord const& p2, ClientPlayer* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  this->rebuildTableBlocks(0, (*(WCoord *)(void *)ui01_zero), 0);
  return;
}

// ---- onBlockDestroyedBy @ 006e6cf4
void BlockSimpleTable::onBlockDestroyedBy(World* p1, WCoord const& p2, int n3, BLOCK_DESTROY_REASON_T v4, ClientActor* p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v4 = (uintptr_t)&v4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  this->rebuildTableBlocks(0, (*(WCoord *)(void *)ui01_zero), 0);
  return;
}

// ---- convertDataByRotate @ 006e4d08
undefined4 BlockSimpleTable::convertDataByRotate(int n1, int n2)
{
  return (undefined4)(n1 & 0xf);
}

// ---- getBlockGeomID @ 006e4374
int BlockSimpleTable::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
  int iVar7;

  iVar7 = (*(int *)((char *)thAt<0x8>(this))) + iRam006e4710;
  if (iVar7 == 0) {
    return 1;
  }
  if ((*(int *)((char *)thAt<0x8>(this))) + iRam006e4714 == 0) {
    return 1;
  }
  return 1;
}

// ---- changeModel @ 006e51e8
void BlockSimpleTable::changeModel(World* p1, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord_const v2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar7;

  iVar7 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1);
  if (iVar7 == (*(int *)((char *)thAt<0x8>(this)))) {
    return;
  }
  return;
}

// ---- mergeTable @ 006e4e88
int BlockSimpleTable::mergeTable(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord_const p1, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord_const p2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  piVar3 = (int *)ui01_fldd((uintptr_t)__b_p2, 0);
  iVar4 = piVar3[2];
  iVar6 = *piVar3;
  iVar7 = iVar4;
  iVar8 = iVar6;
  if (((int)ui01_fldd((uintptr_t)__b_p2, (1) * 4) - (int)(uintptr_t)piVar3 >> 2) * -0x55555555 != 0) {
    do {
      iVar1 = piVar3[2];
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      iVar2 = *piVar3;
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      if (iVar1 < iVar7) {
        iVar7 = iVar1;
      }
      if (iVar2 < iVar8) {
        iVar8 = iVar2;
      }
      piVar3 = piVar3 + 3;
    } while ((int *)ui01_fldd((uintptr_t)__b_p2, (1) * 4) != piVar3);
  }
  piVar3 = (int *)ui01_fldd((uintptr_t)__b_p1, 0);
  if (((int)ui01_fldd((uintptr_t)__b_p1, (1) * 4) - (int)(uintptr_t)piVar3 >> 2) * -0x55555555 != 0) {
    do {
      iVar1 = piVar3[2];
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      iVar2 = *piVar3;
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      if (iVar1 < iVar7) {
        iVar7 = iVar1;
      }
      if (iVar2 < iVar8) {
        iVar8 = iVar2;
      }
      piVar3 = piVar3 + 3;
    } while ((int *)ui01_fldd((uintptr_t)__b_p1, (1) * 4) != piVar3);
  }
  iVar1 = 0;
  if ((iVar4 - iVar7 < 3) && (iVar6 - iVar8 < 3)) {
    uVar5 = ((iVar6 - iVar8) + 1) * ((iVar4 - iVar7) + 1);
    iVar1 = (uint)(uVar5 < 7) - ((int)uVar5 >> 0x1f);
  }
  return (int)(iVar1);
}

// ---- newObject @ 006c3f54
int * BlockSimpleTable::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 就地构造写回本类虚表.
  BlockSimpleTable *pObj = (BlockSimpleTable *)::operator new(0xa8);
  ::new ((void *)pObj) BlockSimpleTable();
  return (int *)pObj;
}

// ---- rebuildTableBlocks @ 006e5664
void BlockSimpleTable::rebuildTableBlocks(World* p1, WCoord const& p2, bool v3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,__b_p2);
  if (iVar1 == (*(int *)((char *)thAt<0x8>(this)))) {
    return;
  }
  return;
}

static_assert(sizeof(BlockSimpleTable_layout32) == 16, "sizeof mismatch for BlockSimpleTable");
static_assert(offsetof(BlockSimpleTable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleTable_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleTable_layout32, _pad_0004) == 4, "offset mismatch");
