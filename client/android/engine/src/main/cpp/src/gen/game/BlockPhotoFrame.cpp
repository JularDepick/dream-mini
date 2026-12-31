/* class: BlockPhotoFrame */
#include "gen/game/BlockPhotoFrame.h"
#include <cstdarg>
#include "game/ClientPlayer.h"
#include "gen/game/BaseSection.h"
#include "gen/types.h"
#include "gen/game/BackPack.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/ContainerItemExpo.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/PlayerAttrib.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

static int32_t iRam006c3634 = 0;
static int32_t iRam006d1b28 = 0;
static int32_t iRam006d1ba8 = 0;
static int32_t iRam006d1cd0 = 0;
static int32_t iRam006d1cd4 = 0;
static int32_t iRam006d1cd8 = 0;
static int32_t iRam006d1cdc = 0;
static uint32_t uRam006d1ce0 = 0;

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
static inline intptr_t stub_stub_BackPack_getShortcutStartIndex(...) { return 0; }
static inline intptr_t uiadp_ClientPlayer_getBackPack(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientPlayer*)(uintptr_t)p0)->getBackPack(); }
static inline intptr_t uiadp_ClientPlayer_getCurShortcut(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientPlayer*)(uintptr_t)p0)->getCurShortcut(); }
static inline intptr_t uiadp_ClientPlayer_setSelectedColor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((ClientPlayer*)(uintptr_t)p0)->setSelectedColor((int)p1); return 0; }
static inline intptr_t stub_stub_func_0x00a37b90(...) { return 0; }

// ---- BlockPhotoFrame @ -
BlockPhotoFrame::BlockPhotoFrame()
{
}

// ---- ~BlockPhotoFrame @ 006d1bcc
BlockPhotoFrame::~BlockPhotoFrame()
{
  ((void)0);
  return;
}

// ---- getClassName @ 006d1b20
int BlockPhotoFrame::getClassName() const
{
  return (int)((uintptr_t)iRam006d1b28);
}

// ---- hasContainer @ 006d1b2c
undefined4 BlockPhotoFrame::hasContainer()
{
  return (undefined4)1;
}

// ---- createContainer @ 006d1bac
undefined4 BlockPhotoFrame::createContainer(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint32_t uVar1;

  uVar1 = r53_opnew(0x90);
  (::new ((void *)(uVar1)) ContainerItemExpo());
  return (undefined4)(uVar1);
}

// ---- getPlaceBlockData @ 006d1b30
undefined4 BlockPhotoFrame::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- onTrigger @ 006d1c08
undefined4 BlockPhotoFrame::onTrigger(World* p1, WCoord const& p2, DirectionType v3, ClientPlayer* p4, Ogre::Vector3 const& p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)&p5;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
  if (iVar1 == 0) {
    iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa4)))(__b_p1);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa4)))(__b_p1);
    iVar1 = ((ui01_Fn)(*(void **)(*piVar2 + 0x14)))(piVar2,__b_p2);
    if (((iVar1 != 0) &&
        (iVar1 = stub_stub_func_0x00a37b90(iVar1,*(uint32_t *)((uintptr_t)iRam006d1cd0),
                                 *(uint32_t *)((uintptr_t)iRam006d1cd4),0), iVar1 != 0)) &&
       (iVar3 = reinterpret_cast<BackPackGrid *>(iVar1 + 0x54)->isEmpty(), iVar3 != 0)) {
      uVar4 = uiadp_ClientPlayer_getBackPack(__b_p4);
      iVar5 = uiadp_ClientPlayer_getCurShortcut(__b_p4);
      uiadp_ClientPlayer_getBackPack(__b_p4);
      iVar6 = stub_stub_BackPack_getShortcutStartIndex();
      uVar4 = reinterpret_cast<BackPack *>(uVar4)->index2Grid(iVar5 + iVar6);
      iVar5 = reinterpret_cast<BackPackGrid *>((uintptr_t)uVar4)->isEmpty();
      if (iVar5 == 0) {
        piVar2 = *(int **)((uintptr_t)iRam006d1cd8);
        iVar5 = *piVar2;
        if (iVar5 != 0) {
          uVar7 = *(uint32_t *)(iVar5 + iRam006d1cdc);
          uiadp_ClientPlayer_setSelectedColor(iVar5, uRam006d1ce0);
          reinterpret_cast<ContainerItemExpo *>(iVar1)->setItem((BackPackGrid const *)(uintptr_t)(uVar4));
          uiadp_ClientPlayer_setSelectedColor(*piVar2, uVar7);
          reinterpret_cast<PlayerAttrib *>(*(uint32_t *)(__b_p4 + 0xb0))->onCurToolUsed(1, 1);
          return (undefined4)(iVar3);
        }
      }
    }
  }
  return (undefined4)(1);
}

// ---- canPutOntoFace @ 006d1b5c
bool BlockPhotoFrame::canPutOntoFace(WorldProxy* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  uint16_t *puVar2;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iVar1 = *(int *)((uintptr_t)iRam006d1ba8) + n3 * 0xc;
  iStack_18 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) + *(int *)(iVar1 + 4);
  iStack_1c = ui01_fldd((uintptr_t)__b_p2, 0) + *(int *)(n3 * 0xc + *(int *)((uintptr_t)iRam006d1ba8));
  iStack_14 = *(int *)(iVar1 + 8) + ui01_fldd((uintptr_t)__b_p2, (2) * 4);
  puVar2 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))(__b_p1,&iStack_1c);
  return (bool)reinterpret_cast<BlockMaterial *>(*puVar2 & 0xfff)->isNormalCube(0);
}

// ---- getBlockGeomID @ 006d1b34
// ---- getBlockGeomID @ 0x006d1b34
int BlockPhotoFrame::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = 0;
  *arg2 = ((int32_t)(uint32_t)*puVar1 >> 0xc) % 6;
  return 1;
}

// ---- newObject @ 006c360c
int * BlockPhotoFrame::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 就地构造写回本类虚表.
  BlockPhotoFrame *pObj = (BlockPhotoFrame *)::operator new(0xa8);
  ::new ((void *)pObj) BlockPhotoFrame();
  return (int *)pObj;
}

static_assert(sizeof(BlockPhotoFrame_layout32) == 4, "sizeof mismatch for BlockPhotoFrame");
static_assert(offsetof(BlockPhotoFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
