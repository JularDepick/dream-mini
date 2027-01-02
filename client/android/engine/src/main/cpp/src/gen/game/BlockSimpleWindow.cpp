/* class: BlockSimpleWindow */
#include "gen/game/BlockSimpleWindow.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/SectionSubMesh.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

static int32_t iRam006e6fb0 = 0;
static int32_t iRam006e71f4 = 0;
static int32_t iRam006e74d4 = 0;
static int32_t iRam006e74d8 = 0;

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
static inline intptr_t stub_stub_BlockGeomTemplate_getFaceVerts_2(...) { return 0; }
static inline intptr_t stub_stub_BlockGeomTemplate_getFaceVerts(...) { return 0; }
static inline intptr_t uiadp_SectionMesh_ctor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)va_arg(ap,uintptr_t); va_end(ap); ::new((void*)(uintptr_t)p0) SectionMesh((bool)p1); return 0; }

// ---- BlockSimpleWindow @ 006e74dc
BlockSimpleWindow::BlockSimpleWindow()
{
  ((void)0);
  return;
}

// ---- ~BlockSimpleWindow @ 006e6fe0
BlockSimpleWindow::~BlockSimpleWindow()
{
  ((void)0);
  return;
}

// ---- init @ 006e74f8
void BlockSimpleWindow::init(int n1)
{
  ModelBlockMaterial::init(n1);
  return;
}

// ---- getClassName @ 006e6fa8
int BlockSimpleWindow::getClassName() const
{
  return (int)((uintptr_t)iRam006e6fb0);
}

// ---- getGeomName @ 006e6fc8
int BlockSimpleWindow::getGeomName()
{
  return (int)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb0));
}

// ---- createBlockMesh @ 006e709c
void BlockSimpleWindow::createBlockMesh(BaseSection* p1, WCoord const& p2, SectionMesh* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uStack_e8;
  uint32_t uStack_e4;
  uint32_t uStack_e0;
  uint32_t uStack_dc;
  uint32_t uStack_d8;
  uint32_t uStack_d4;
  uint32_t uStack_d0;
  uint32_t uStack_cc;
  uint32_t uStack_c8;
  uint32_t uStack_c4;
  uint32_t uStack_c0;
  uint32_t uStack_bc;
  uint32_t uStack_b8;
  uint32_t uStack_b4;
  uint32_t uStack_b0;
  uint8_t uStack_ac;
  uint8_t uStack_ab;
  uint8_t uStack_aa;
  uint32_t uStack_a8;
  uint32_t uStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint32_t uStack_90;
  uint32_t uStack_8c;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint32_t uStack_80;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t uStack_4c;
  uint8_t uStack_4b;
  uint8_t uStack_4a;
  uint8_t uStack_49;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14) == *(ui01_Fn *)((uintptr_t)iRam006e71f4)) {
    if (ui01_fldd((uintptr_t)__b_p1, (6) * 4) == 0) {
      puVar1 = (uint16_t *)(__b_p1 + 0x94);
    }
    else {
      puVar1 = (uint16_t *)(ui01_fldd((uintptr_t)__b_p1, (6) * 4) + (ui01_fldd((uintptr_t)__b_p2, 0) | ui01_fldd((uintptr_t)__b_p2, (2) * 4) << 4 | ui01_fldd((uintptr_t)__b_p2, (1) * 4) << 8) * 2);
    }
  }
  else {
    puVar1 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))();
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xa4>(this)));
  uStack_4c = 0;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 1;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_a4 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_e8 = 0;
  uStack_8c = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_ac = 0;
  uStack_ab = 0;
  uStack_aa = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_7c = 0;
  uStack_c4 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_c8 = 0;
  if ((int)(uint)*puVar1 >> 0xe == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  stub_stub_BlockGeomTemplate_getFaceVerts_2((*(uint32_t *)((char *)thAt<0x14>(this))), &uStack_c8, 0, 0x3f800000, 0, (*puVar1 & 0x3fff) >> 0xc, uVar4, 0, 0, 0);
  uVar4 = p3->getSubMesh((RenderBlockMaterial*)(iVar2), (bool)(0));
  reinterpret_cast<BaseSection *>(__b_p1)->getBlockVertexLight((*(WCoord *)(uintptr_t)(__b_p2)), (float *)(uintptr_t)(&uStack_e8));
  iVar3 = *(int *)(iVar2 + 0x24);
  if (iVar3 == 0) {
    reinterpret_cast<RenderBlockMaterial *>(iVar2)->gainResource(2);
    iVar3 = *(int *)(iVar2 + 0x24);
  }
  reinterpret_cast<SectionSubMesh *>(uVar4)->addGeomBlockLight((*(BlockGeomMeshInfo *)(uintptr_t)(&uStack_c8)), (WCoord const *)(uintptr_t)(__b_p2), (float *)(uintptr_t)(&uStack_e8), 0, (float const *)(uintptr_t)(iVar3));
  return;
}

// ---- createBlockProtoMesh @ 006e71f8
undefined4 BlockSimpleWindow::createBlockProtoMesh(int n1)
{
  int *piVar1;

  piVar1 = (int *)r53_opnew(0x14c);
  uiadp_SectionMesh_ctor((uintptr_t)piVar1,1);
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)piVar1, 0) + 0x78)))(piVar1,(*(uint32_t *)((char *)thAt<0xa4>(this))),1);
  stub_stub_BlockGeomTemplate_getFaceVerts((*(uint32_t *)((char *)thAt<0x14>(this))),0,0,0x3f800000,0,2,0,0,0,0);
  stub_stub_BlockGeomTemplate_getFaceVerts((*(uint32_t *)((char *)thAt<0x14>(this))),0,0,0x3f800000,0,2,2,0,0,0);
  return (undefined4)(uintptr_t)piVar1;
}

// ---- onNotify @ 006e7350
void BlockSimpleWindow::onNotify(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint uVar1;
  int iVar2;
  ui01_Fn pcVar3;
  int iVar4;
  ui01_Fn pcVar5;
  uint32_t uStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  iVar4 = (uintptr_t)iRam006e74d4;
  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  if ((uVar1 & 4) == 0) {
    uStack_38 = ui01_fldd((uintptr_t)__b_p2, 0);
    iStack_34 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + 1;
    uStack_30 = ui01_fldd((uintptr_t)__b_p2, (2) * 4);
    iVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,&uStack_38);
    if (iVar2 != (*(uint32_t *)((char *)thAt<0x8>(this)))) {
      pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48);
      if (pcVar3 == *(ui01_Fn *)(iVar4 + iRam006e74d8)) {
        ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x44)))(__b_p1,__b_p2,0,0,3,0);
      }
      else {
        (*pcVar3)(__b_p1,__b_p2,3);
      }
    }
    uStack_2c = ui01_fldd((uintptr_t)__b_p2, 0);
    iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + -1;
    uStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4);
    iVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x78)))(__b_p1);
    if (iVar2 == 0) {
      pcVar5 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48);
      pcVar3 = *(ui01_Fn *)(iVar4 + iRam006e74d8);
      if (pcVar5 == pcVar3) {
        ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x44)))(__b_p1,__b_p2,0,0,3,0);
      }
      else {
        (*pcVar5)(__b_p1,__b_p2,3);
      }
      iVar4 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,&uStack_38);
      if (iVar4 == (*(uint32_t *)((char *)thAt<0x8>(this)))) {
        pcVar5 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48);
        if (pcVar5 == pcVar3) {
          ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x44)))(__b_p1,&uStack_38,0,0,3,0);
        }
        else {
          (*pcVar5)(__b_p1,&uStack_38,3);
        }
      }
    }
  }
  else {
    uStack_2c = ui01_fldd((uintptr_t)__b_p2, 0);
    iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + -1;
    uStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4);
    iVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c)))(__b_p1,&uStack_2c);
    if (iVar2 != (*(uint32_t *)((char *)thAt<0x8>(this)))) {
      pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48);
      if (pcVar3 == *(ui01_Fn *)(iVar4 + iRam006e74d8)) {
        ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x44)))(__b_p1,__b_p2,0,0,3,0);
      }
      else {
        (*pcVar3)(__b_p1,__b_p2,3);
      }
    }
    if ((0 < n3) && ((*(uint32_t *)((char *)thAt<0x8>(this))) != n3)) {
      uStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4);
      uStack_2c = ui01_fldd((uintptr_t)__b_p2, 0);
      iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + -1;
      ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0xbc)))(this,__b_p1,&uStack_2c,n3);
    }
  }
  return;
}

// ---- canPutOntoPos @ 006e7500
uint BlockSimpleWindow::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- dropBlockAsItem @ 0x006e6fdc ----
void BlockSimpleWindow::dropBlockAsItem(World* param_2, WCoord const& param_3, int param_4, BLOCK_MINE_TYPE param_5, float param_6)
{
  return;
  return;
}

// ---- getDrawType @ 006e6fb4
undefined4 BlockSimpleWindow::getDrawType()
{
  return (undefined4)3;
}

// ---- getBaseTexName @ 006e6fd0
void BlockSimpleWindow::getBaseTexName(char *p1, BlockDef const *p2, int &n3)
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0xc>(this)));

  n3 = 1;
  (void)*(uint32_t *)(uintptr_t)(uVar1 + 0xb0);
}

// ---- newObject @ 006c44ac
undefined4 BlockSimpleWindow::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 随后就地构造并写回虚表.
  BlockSimpleWindow *pObj = (BlockSimpleWindow *)::operator new(0xa8);
  ::new ((void *)pObj) BlockSimpleWindow();
  return (undefined4)(uintptr_t)(const void *)pObj;
}

static_assert(sizeof(BlockSimpleWindow_layout32) == 188, "sizeof mismatch for BlockSimpleWindow");
static_assert(offsetof(BlockSimpleWindow_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockSimpleWindow_layout32, _pad_00a8) == 168, "offset mismatch");
