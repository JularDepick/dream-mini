/* class: BlockHonorFrame */
#include "gen/game/BlockHonorFrame.h"
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
#include <cstdarg>
#include "game/ClientPlayer.h"
#include "game/ClientAccountMgr.h"
#include "gen/render/Ogre_ScriptVM.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/ClientAccountMgr.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/HonorFrameContainer.h"
#include "gen/game/ModelBlockMaterial.h"

static int32_t iRam006c400c = 0;
static int32_t iRam00dc06c8 = 0;
static int32_t iRam00dc072c = 0;
static int32_t iRam00dc0730 = 0;
static int32_t iRam00dc0820 = 0;
static int32_t iRam00dc0824 = 0;
static int32_t iRam00dc0828 = 0;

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
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t uiadp_ClientPlayer_getUin(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientPlayer*)(uintptr_t)p0)->getUin(); }

// ---- BlockHonorFrame @ -
BlockHonorFrame::BlockHonorFrame()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~BlockHonorFrame @ 00dc0798
BlockHonorFrame::~BlockHonorFrame()
{
  ((void)0);
  return;
}

// ---- getClassName @ 00dc06c0
int BlockHonorFrame::getClassName() const
{
  return (int)((uintptr_t)iRam00dc06c8);
}

// ---- getGeomName @ 00dc06d0
int BlockHonorFrame::getGeomName()
{
  return (int)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb4));
}

// ---- createCollideData @ 00dc0734
void BlockHonorFrame::createCollideData(CollisionDetect* p1, World* p2, WCoord const& p3)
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

// ---- hasContainer @ 00dc06cc
undefined4 BlockHonorFrame::hasContainer()
{
  return (undefined4)1;
}

// ---- createContainer @ 00dc0774
undefined4 BlockHonorFrame::createContainer(World* p1, WCoord const& p2)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint32_t uVar1;

  // 原库: blx operator new(0x58); r1=0; r2=0; r3=&p2; bl HonorFrameContainer(int,int,WCoord const&).
  uVar1 = (uintptr_t)::operator new(0x58);
  new ((void *)(uintptr_t)uVar1) HonorFrameContainer(0, 0, p2);
  return (undefined4)(uVar1);
}

// ---- onTrigger @ 00dc07d4
undefined4 BlockHonorFrame::onTrigger(World* p1, WCoord const& p2, DirectionType v3, ClientPlayer* p4, Ogre::Vector3 const& p5)
{
  int iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)p1, 0) + 8)))(p1);
  if (iVar1 == 0) {
    uint32_t uin = (uint32_t)(uintptr_t)p4->getUin();
    uint32_t accUin = reinterpret_cast<ClientAccountMgr *>(**(uint32_t **)((uintptr_t)iRam00dc0820))->getUin();
    if (uin == accUin) {
      Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
      vm->callFunction((char const *)((uintptr_t)iRam00dc0824), (char const *)((uintptr_t)iRam00dc0828),
        ui01_fldd((uintptr_t)&p2, 0), ui01_fldd((uintptr_t)&p2, 4), ui01_fldd((uintptr_t)&p2, 8));
    }
  }
  return (undefined4)(1);
}

// ---- onNotify @ 00dc06d8
void BlockHonorFrame::onNotify(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
  if (iVar1 == 0) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x68)))(__b_p1,__b_p2,1,*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x68),n3);
  }
  piVar2 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xa4)))(__b_p1);
  iVar1 = ((ui01_Fn)(*(void **)(*piVar2 + 0x14)))(piVar2,__b_p2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = stub___dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00dc072c),
                           *(uint32_t *)((uintptr_t)iRam00dc0730),0);
  }
  reinterpret_cast<HonorFrameContainer *>(uVar3)->refresh();
  return;
}

// ---- newObject @ 006c3fe4
int * BlockHonorFrame::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 就地构造写回本类虚表.
  BlockHonorFrame *pObj = (BlockHonorFrame *)::operator new(0xa8);
  ::new ((void *)pObj) BlockHonorFrame();
  return (int *)pObj;
}

static_assert(sizeof(BlockHonorFrame_layout32) == 16, "sizeof mismatch for BlockHonorFrame");
static_assert(offsetof(BlockHonorFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHonorFrame_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockHonorFrame_layout32, _pad_0004) == 4, "offset mismatch");
