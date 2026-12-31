/* class: ContainerItemExpo */
#include "gen/game/ContainerItemExpo.h"
#include "gen/game/BackPackGrid.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/WorldContainer.h"
#include "game/gp8_rt.h"
#include "game/cm_rt.h"
#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static uint auto_007015a4(int param_1 = 0);
extern "C" int func_0x00701a32(...);
extern "C" int func_0x00701efe(...);
extern "C" int func_0x00702182(...);
extern "C" int func_0x00702244(...);
extern "C" int func_0x00702256(...);
extern "C" int func_0x00702290(...);
extern "C" int func_0x007022c8(...);
extern "C" int func_0x007022e2(...);
extern "C" int func_0x007022f0(...);
extern "C" int func_0x00702312(...);
extern "C" int func_0x00702334(...);
extern "C" int func_0x0070235c(...);
extern "C" int func_0x0070238e(...);
extern "C" int func_0x0070241c(...);
extern "C" int func_0x007024f4(...);
extern "C" int func_0x00702530(...);
extern "C" int func_0x0070254e(...);
extern "C" int func_0x00702584(...);
extern "C" int func_0x007025a2(...);
extern "C" int func_0x007025c6(...);
extern "C" int func_0x007025e4(...);
extern "C" int func_0x00702608(...);
extern "C" int func_0x00702610(...);
extern "C" int func_0x00702634(...);
extern "C" int func_0x00702654(...);
extern "C" int func_0x0070266e(...);
extern "C" int func_0x0070268e(...);
extern "C" int func_0x007026a8(...);
extern "C" int func_0x007026c2(...);
extern "C" int func_0x007026d4(...);
extern "C" int func_0x007026de(...);
extern "C" int func_0x00702700(...);
extern "C" int func_0x00a379dc(...);
extern "C" int func_0x00a37b3c(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00d21618(...);
extern "C" int func_0x00d23428(...);
extern "C" int func_0x00e5c360(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam007018bc = 0;
static uintptr_t iRam007018c0 = 0;
static uintptr_t iRam007018c4 = 0;
static uintptr_t iRam007018c8 = 0;
static uintptr_t iRam007018cc = 0;
static uintptr_t iRam007018d0 = 0;
static uintptr_t iRam00701914 = 0;
static uintptr_t iRam00701918 = 0;
static uintptr_t iRam00701924 = 0;
static uintptr_t iRam00701928 = 0;
static uintptr_t iRam0070192c = 0;
static uintptr_t iRam00701938 = 0;
static uintptr_t iRam0070193c = 0;
static uintptr_t iRam00701940 = 0;
static uintptr_t iRam00701944 = 0;
static uintptr_t iRam00701948 = 0;
static uintptr_t iRam0070194c = 0;
static uintptr_t iRam00701954 = 0;
static uintptr_t iRam00701958 = 0;
static uintptr_t iRam0070195c = 0;
static uintptr_t iRam00701960 = 0;
static uintptr_t iRam00701964 = 0;
static uintptr_t iRam00701968 = 0;
static uintptr_t iRam00701970 = 0;
static uintptr_t iRam00701974 = 0;
static uintptr_t iRam00701978 = 0;
static uintptr_t iRam0070197c = 0;
static uintptr_t iRam00701980 = 0;
static uintptr_t iRam00701cdc = 0;
static uintptr_t iRam00701cfc = 0;
static uintptr_t iRam00701d04 = 0;
static uintptr_t iRam00701d08 = 0;
static uintptr_t iRam00701d0c = 0;
static uintptr_t iRam00701d10 = 0;
static uintptr_t iRam00701d14 = 0;
static uintptr_t iRam00701fb4 = 0;
static uintptr_t iRam00701fb8 = 0;
static uintptr_t iRam00701fc4 = 0;
static uintptr_t iRam00701fec = 0;
static uintptr_t iRam00701ff0 = 0;
static uintptr_t iRam00701ffc = 0;
static uintptr_t iRam00702008 = 0;
static uintptr_t iRam0070200c = 0;
static uintptr_t iRam00702398 = 0;
static uintptr_t iRam0070239c = 0;
static uintptr_t iRam007023a0 = 0;
static uintptr_t iRam007023b4 = 0;
static uintptr_t iRam007023b8 = 0;
static uintptr_t iRam007023bc = 0;
static uintptr_t iRam007023c4 = 0;
static uintptr_t iRam007023c8 = 0;
static uintptr_t iRam0070273c = 0;
static uintptr_t iRam00702740 = 0;
static uintptr_t iRam00702744 = 0;
static uintptr_t iRam00702748 = 0;
static uintptr_t iRam0070274c = 0;
static uintptr_t uRam007018d4 = 0;
static uintptr_t uRam007018d8 = 0;
static uintptr_t uRam007018dc = 0;
static uintptr_t uRam007018e0 = 0;
static uintptr_t uRam007018e4 = 0;
static uintptr_t uRam007018e8 = 0;
static uintptr_t uRam007018ec = 0;
static uintptr_t uRam007018f0 = 0;
static uintptr_t uRam007018f4 = 0;
static uintptr_t uRam007018f8 = 0;
static uintptr_t uRam007018fc = 0;
static uintptr_t uRam00701900 = 0;
static uintptr_t uRam00701904 = 0;
static uintptr_t uRam00701908 = 0;
static uintptr_t uRam0070190c = 0;
static uintptr_t uRam00701910 = 0;
static uintptr_t uRam0070191c = 0;
static uintptr_t uRam00701920 = 0;
static uintptr_t uRam00701930 = 0;
static uintptr_t uRam00701934 = 0;
static uintptr_t uRam00701950 = 0;
static uintptr_t uRam0070196c = 0;
static uintptr_t uRam00701cd8 = 0;
static uintptr_t uRam00701ce0 = 0;
static uintptr_t uRam00701ce4 = 0;
static uintptr_t uRam00701ce8 = 0;
static uintptr_t uRam00701cec = 0;
static uintptr_t uRam00701cf0 = 0;
static uintptr_t uRam00701cf4 = 0;
static uintptr_t uRam00701cf8 = 0;
static uintptr_t uRam00701d00 = 0;
static uintptr_t uRam00701fa8 = 0;
static uintptr_t uRam00701fac = 0;
static uintptr_t uRam00701fb0 = 0;
static uintptr_t uRam00701fbc = 0;
static uintptr_t uRam00701fc0 = 0;
static uintptr_t uRam00701fc8 = 0;
static uintptr_t uRam00701fcc = 0;
static uintptr_t uRam00701fd0 = 0;
static uintptr_t uRam00701fd4 = 0;
static uintptr_t uRam00701fd8 = 0;
static uintptr_t uRam00701fdc = 0;
static uintptr_t uRam00701fe0 = 0;
static uintptr_t uRam00701fe4 = 0;
static uintptr_t uRam00701fe8 = 0;
static uintptr_t uRam00701ff4 = 0;
static uintptr_t uRam00701ff8 = 0;
static uintptr_t uRam00702000 = 0;
static uintptr_t uRam00702004 = 0;
static uintptr_t uRam00702010 = 0;
static uintptr_t uRam007023a4 = 0;
static uintptr_t uRam007023a8 = 0;
static uintptr_t uRam007023ac = 0;
static uintptr_t uRam007023b0 = 0;
static uintptr_t uRam007023c0 = 0;
static uintptr_t uRam00702750 = 0;
static uintptr_t uRam00702754 = 0;
static uintptr_t uRam00702758 = 0;
static uintptr_t uRam0070275c = 0;
static uintptr_t uRam00702760 = 0;
static uintptr_t extraout_r3 = 0;
static uintptr_t extraout_r3_00 = 0;
static uintptr_t extraout_r3_01 = 0;
static uintptr_t extraout_r3_02 = 0;
static uintptr_t extraout_r3_03 = 0;
static uintptr_t extraout_r3_04 = 0;
static uintptr_t extraout_r3_05 = 0;
static uintptr_t extraout_r3_06 = 0;
static uintptr_t extraout_r3_07 = 0;
static uintptr_t extraout_r3_08 = 0;
static uintptr_t extraout_r3_09 = 0;
static uintptr_t extraout_r3_10 = 0;
static uintptr_t extraout_r3_11 = 0;
static uintptr_t extraout_r3_12 = 0;
static uintptr_t extraout_r3_13 = 0;
static uintptr_t extraout_r3_14 = 0;
static uintptr_t extraout_r3_15 = 0;
static uintptr_t extraout_r3_16 = 0;
static uintptr_t extraout_r3_17 = 0;
static uintptr_t extraout_r3_18 = 0;
static uintptr_t extraout_r3_19 = 0;
static uintptr_t extraout_r3_20 = 0;
static uintptr_t extraout_r3_21 = 0;
static uintptr_t extraout_r3_22 = 0;
static uintptr_t extraout_r3_23 = 0;
static uintptr_t extraout_r3_24 = 0;
static uintptr_t extraout_r3_25 = 0;
static uintptr_t extraout_r3_26 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00701490(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x006f804c(...);
extern "C" int func_0x006f8b74(...);
extern "C" int func_0x009deb4c(...);
extern "C" int FUN_006f85bc(...);
static uintptr_t iRam00701590 = 0;
static uintptr_t iRam00701594 = 0;
static uintptr_t iRam00701598 = 0;
static uintptr_t iRam0070159c = 0;
static uintptr_t uRam0070158c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070280c(int param_1 = 0);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x00702768(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00d77aa4(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam007028c0 = 0;
static uintptr_t iRam007028c4 = 0;
static uintptr_t iRam007028c8 = 0;
static uintptr_t iRam007028cc = 0;

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_cieTiWorld = 0;
static int32_t g_cieTiVehicleWorld = 0;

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

ContainerItemExpo::ContainerItemExpo()
{
}

ContainerItemExpo::ContainerItemExpo(WCoord const&)
{
}

ContainerItemExpo::~ContainerItemExpo()
{
}

// ---- enterWorld @ 0x007027ac ----
void ContainerItemExpo::enterWorld(World* a1)
{
  /* 非载具世界直接把入参记进 f0020; 载具世界动态转到 VehicleWorld 记 f0024,
     再取它虚槽 +0xe8 的真实世界记 f0020; 两条路最后都走一次 adjustItemMesh. */
  World *world = a1;
  if (world->isVehicleWorld() == 0) {
    gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(world));
    adjustItemMesh();
    return;
  }
  uintptr_t const vw = __dynamic_cast(
      reinterpret_cast<void *>(world),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cieTiWorld)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_cieTiVehicleWorld)), 0);
  gpSetPtrSlot(*thAt<0x24, unsigned int>(this), vw);
  typedef uint32_t (*GetRealWorldFn)(uintptr_t);
  GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(vw) + thVSlot<0xe8>()));
  world = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  gpSetPtrSlot(*thAt<0x20, unsigned int>(this), reinterpret_cast<uintptr_t>(world));
  adjustItemMesh();
}

// ---- leaveWorld @ 0x00701158 ----
void ContainerItemExpo::leaveWorld()
{
  /* 原库先对 +0x50 的持有对象走虚槽 +0x38 (释放), 再转交基类离开世界. */
  uintptr_t const holder = gameSlotOf(*thAt<0x50, unsigned int>(this));
  if (holder != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)holder + thVSlot<0x38>()))(holder);
  }
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 00701140
undefined4 ContainerItemExpo::getObjType()
{
  return 0x1a;
}

// ---- getUnionType @ 00701138
undefined4 ContainerItemExpo::getUnionType()
{
  return 0xd;
}

undefined4 ContainerItemExpo::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerItemExpo::load(void const*)
{
  return (undefined4)0;
}

// ---- updateTick @ 00701144 ----
void ContainerItemExpo::updateTick()
{
  // 原库: r0 = *(this+0x50), 非空时按虚表槽 38 (+0x98) 派发.
    uint32_t *obj = reinterpret_cast<uint32_t *>(gameSlotOf(*thAt<0x50, unsigned int>(this)));
    if (obj != 0) {
      reinterpret_cast<void (*)(void *)>(obj[38])(obj);
    }
    return;
}

// ---- updateDisplay @ 0x007028d0 ----
void ContainerItemExpo::updateDisplay(float a1)
{
  /* 原库: f0050 为空即返回; f0024 非空时先 checkItemPos, 再把 (uint32)(a1*1000.0f)
     交给重新取出的 f0050 对象虚槽 +0x2c. */
  if (*thAt<0x50, unsigned int>(this) == 0) {
    return;
  }
  if (*thAt<0x24, unsigned int>(this) != 0) {
    checkItemPos();
  }
  uint32_t const p = *thAt<0x50, unsigned int>(this);
  typedef void (*Fn)(void *, uint32_t);
  Fn const f = *reinterpret_cast<Fn const *>(
      *reinterpret_cast<uintptr_t const *>(gameSlotOf(p)) + thVSlot<0x2c>());
  f(reinterpret_cast<void *>(gameSlotOf(p)), (uint32_t)(a1 * 1000.0f));
}

// ---- dropItems @ 00701188 ----
void ContainerItemExpo::dropItems()
{
  WorldContainer::dropOneItem((uintptr_t)thAt<0x54>(this));
  return;
}

// ---- clear @ 00701170 ----
void ContainerItemExpo::clear()
{
  // +0x54 处内嵌的 BackPackGrid 非空时才清空.
  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(thAt<0x54, void>(this));
  if (grid->isEmpty() == 0) {
    grid->clear();
  }
  return;
}

// ---- resetEntityBySyncData @ 0x0070280c ----
/* 原库流程: 用 f0054 网格的物品 ID 查 DefManager::getItemDef, 物品类型为 6/7 时释放旧实体,
   再以空串名调 ClientItem::createItemModel 重建实体, 末尾 adjustItemMesh.
   跳过原因: createItemModel 在原库是静态调用 (r0 直接传物品 ID 而非对象指针),
   而 gen/game/ClientItem.h 把它登记为非静态成员, 宿主无法按登记签名忠实复现该调用. */
void ContainerItemExpo::resetEntityBySyncData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_0070280c((int)((uintptr_t)this));
}

// ---- adjustItemMesh @ 0x00702768 ----
void ContainerItemExpo::adjustItemMesh()
{
  /* 原库: f0020 (世界) 与 f0050 (持有对象) 都非空时才调整; 先 checkItemPos,
     再把持有对象 +0x100 的浮点置 1600.0f, 虚槽 +0x2c 传 0, 虚槽 +0x34 传 (场景, 0). */
  if (*thAt<0x20, unsigned int>(this) == 0) {
    return;
  }
  if (*thAt<0x50, unsigned int>(this) == 0) {
    return;
  }
  checkItemPos();
  uintptr_t const holder = gameSlotOf(*thAt<0x50, unsigned int>(this));
  *reinterpret_cast<float *>(holder + 0x100) = 1600.0f;
  (*(void (**)(uintptr_t, uint32_t))(*(uintptr_t *)holder + thVSlot<0x2c>()))(holder, 0);
  uintptr_t const target = gameSlotOf(*thAt<0x50, unsigned int>(this));
  World *const world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x20, unsigned int>(this)));
  uintptr_t const scene = static_cast<uintptr_t>(world->getScene());
  (*(void (**)(uintptr_t, uintptr_t, uint32_t))(*(uintptr_t *)target + thVSlot<0x34>()))(
      target, scene, 0);
  return;
}

void ContainerItemExpo::checkItemPos()
{
  auto_007015a4((int)((uintptr_t)this));
}

void ContainerItemExpo::setItem(BackPackGrid const* arg0)
{
  auto_00701490((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(ContainerItemExpo_layout32) == 144, "sizeof mismatch for ContainerItemExpo");
static_assert(offsetof(ContainerItemExpo_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerItemExpo_layout32, _pad_0064) == 100, "offset mismatch");


static void auto_0070280c(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  uVar1 = func_0x006f7fa8(param_1 + 0x54);
  iVar3 = iRam007028c0 + 0x702824;
  iVar2 = FUN_00add6c8(**(undefined4 **)(iVar3 + iRam007028c4),uVar1,0);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) - 6U < 2)) {
    if (*(int **)(param_1 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x50) + 0x38))();
      (**(code **)(**(int **)(param_1 + 0x50) + 4))();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    func_0x00a37978(aiStack_1c,iRam007028c8 + 0x70285e,auStack_24);
    uVar1 = func_0x00d77aa4(uVar1,0,0x3f800000,2,4,aiStack_1c);
    iVar2 = iRam007028cc;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    if ((aiStack_1c[0] + -0xc != *(int *)(iVar3 + iVar2)) &&
       (iVar2 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
    }
    func_0x00702768(param_1);
  }
  return;
}





static void auto_00701490(int *param_1, int param_2){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0x38))();
    (**(code **)(*(int *)param_1[0x14] + 4))();
    param_1[0x14] = 0;
  }
  if (param_2 == 0) {
    FUN_006f85bc(param_1 + 0x15);
    iVar4 = param_1[8];
  }
  else {
    piVar5 = param_1 + 0x15;
    func_0x006f8b74(piVar5,param_2);
    func_0x006f804c(piVar5,1);
    uVar1 = func_0x006f7fa8(piVar5);
    if ((uVar1 & 0xfffffff7) == uRam0070158c) {
      iVar4 = 2 - (uintptr_t)(uVar1 + iRam00701590 == 0);
    }
    else {
      iVar4 = (uintptr_t)(uVar1 + iRam0070159c == 0) * 2;
    }
    uVar2 = func_0x006f7fa8(piVar5);
    func_0x00a37978(aiStack_1c,iRam00701594 + 0x7014f4,auStack_24);
    iVar3 = func_0x00d77aa4(uVar2,0,0x3f800000,iVar4,4,aiStack_1c);
    iVar4 = iRam00701598;
    param_1[0x14] = iVar3;
    if ((aiStack_1c[0] + -0xc != *(int *)(iVar4 + 0x70151a)) &&
       (iVar4 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
    }
    iVar4 = 0;
    if (param_1[8] != 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
      iVar4 = param_1[8];
    }
  }
  func_0x009deb4c(iVar4,param_1 + 10,param_1 + 10,1);
  return;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0070222c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00702240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00702324: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00701a42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0070271c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00702738: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00702710: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00701e3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007016ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00701756: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00702244) */
/* WARNING: Removing unreachable block (ram,0x0070273c) */

static uint auto_007015a4(int param_1){
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  int extraout_r3_10;
  int extraout_r3_11;
  int extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  int extraout_r3_19;
  int extraout_r3_20;
  int extraout_r3_21;
  int extraout_r3_22;
  int extraout_r3_23;
  int extraout_r3_24;
  int extraout_r3_25;
  int iVar14;
  code *pcVar15;
  int iVar16;
  int extraout_r3_26;
  int iVar17;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_80;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [5];
  
  iVar11 = iRam007018bc + 0x7015b6;
  piVar9 = *(int **)(param_1 + 0x20);
  uStack_74 = 0xffffffff;
  if ((piVar9 == (int *)0x0) || (*(int *)(param_1 + 0x50) == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iStack_80 = param_1 + 0x54;
    uVar2 = func_0x006f7fa8(iStack_80);
    puVar12 = *(undefined4 **)(iVar11 + iRam007018c0);
    iStack_88 = FUN_00add6c8(*puVar12,uVar2,0);
    iVar4 = param_1 + 0x28;
    uStack_74 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),iVar4);
    uStack_74 = uStack_74 & 7;
    puVar13 = *(undefined4 **)(iVar11 + iRam007018c4);
    uStack_58 = *puVar13;
    uStack_54 = puVar13[1];
    uStack_50 = puVar13[2];
    uStack_4c = puVar13[3];
    iStack_6c = 0;
    iStack_68 = 0;
    iStack_70 = 0;
    iStack_64 = 0;
    iStack_60 = 0;
    iStack_5c = 0;
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + iRam007018c8);
    iStack_48 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    iStack_3c = 0x3f800000;
    iVar8 = func_0x00d21618(uVar5,iVar4);
    iVar17 = iRam00702744;
    iVar14 = iRam007023c8;
    if ((intptr_t)uStack_74 < 4) {
      aiStack_38[0] = *(int *)(iRam007018cc + 0x70167c);
      aiStack_38[1] = *(undefined4 *)(iRam007018cc + 0x701680);
      aiStack_38[2] = *(undefined4 *)(iRam007018cc + 0x701684);
      aiStack_38[3] = *(undefined4 *)(iRam007018cc + 0x701688);
      iStack_80 = aiStack_38[uStack_74];
      pcVar10 = *(code **)(iVar11 + iRam007018d0);
      pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
      if (pcVar15 == pcVar10) {
        if (1 < uStack_74) {
          iVar14 = iStack_60 + -5;
          iVar11 = iStack_60;
          iStack_60 = iVar14;
          if (uVar2 == uRam007018d4) {
            func_0x00702244();
            iVar11 = extraout_r3;
          }
          if (uVar2 == uRam007018d8) {
            func_0x00702182();
            iVar11 = extraout_r3_00;
          }
          if (uVar2 == uRam007018dc) {
code_r0x00701e9e:
            iStack_64 = iStack_64 + 0x2d;
            goto code_r0x00701e62;
          }
          if (uVar2 == uRam007018e0) {
            func_0x007022c8();
            iVar11 = extraout_r3_01;
          }
          if (uVar2 == uRam007018e4) {
            func_0x00702312();
            iVar11 = extraout_r3_02;
          }
          if (uVar2 == uRam007018e8) {
            func_0x00701efe();
            iVar11 = extraout_r3_03;
          }
          if (uVar2 == uRam007018ec) {
            iStack_60 = iVar11 + -0x19;
            goto code_r0x00701e9e;
          }
          if (uVar2 == uRam007018f0) {
            func_0x007024f4();
            iVar11 = extraout_r3_04;
          }
          if (uVar2 == uRam007018f4) {
            func_0x00702530();
            iVar11 = extraout_r3_05;
          }
          if (uVar2 == uRam007018f8) {
            func_0x0070254e();
            iVar11 = extraout_r3_06;
          }
          if (uVar2 == uRam007018fc) {
            func_0x0070241c();
            iVar11 = extraout_r3_07;
          }
          if (uVar2 == uRam00701900) {
            func_0x00702584();
            iVar11 = extraout_r3_08;
          }
          if (uVar2 == uRam00701904) {
            func_0x007025a2();
            iVar11 = extraout_r3_09;
          }
          if (uVar2 == uRam00701908) {
            func_0x007025c6();
            iVar11 = extraout_r3_10;
          }
          if (uVar2 == uRam0070190c) {
            func_0x007025e4();
            iVar11 = extraout_r3_11;
          }
          if (uVar2 == uRam00701910) {
            func_0x00702634();
            iVar11 = extraout_r3_12;
          }
          if (iRam00701914 + uVar2 < 2) {
            iStack_60 = iVar11 + -0x14;
            iStack_64 = iStack_64 + 0x28;
            goto code_r0x00701e62;
          }
          if (iRam00701918 + uVar2 < 2) {
            func_0x00702256();
          }
          if (uVar2 == uRam0070191c) {
            func_0x007026de();
          }
          if (uVar2 == uRam00701920) {
            func_0x007026d4();
          }
          if (iRam00701924 + uVar2 < 4) {
            func_0x00702608();
          }
          if (iRam00701928 + uVar2 < 2) {
            func_0x00702608();
          }
          if (iRam0070192c + uVar2 < 2) {
            func_0x00702608();
          }
          if (uVar2 == uRam00701930) {
            func_0x00702608();
          }
          if (uVar2 == uRam00701934) {
            func_0x00702608();
          }
          if (iRam00701938 + uVar2 == 0) {
            func_0x00702608();
          }
          if (iRam0070193c + uVar2 == 0) {
            func_0x00702608();
          }
          if ((iRam00701940 + uVar2 & 0xffffffef) == 0) {
            func_0x00702608();
          }
          if (iRam00701944 + uVar2 < 2) {
            func_0x00702608();
          }
          if (iRam00701948 + uVar2 < 2) {
            func_0x00702608();
          }
          if (iRam0070194c + uVar2 == 0) {
            func_0x00702608();
          }
          uVar1 = uVar2 & 0xfffffffd;
          if (uVar1 == uRam00701950) {
            func_0x00702608();
            uVar1 = extraout_r3_13;
          }
          if ((uVar2 & 0xfffffff7) + iRam00701954 == 0) {
            func_0x00702608();
            uVar1 = extraout_r3_14;
          }
          if (iRam00701958 + uVar2 == 0) {
            func_0x00702608();
            uVar1 = extraout_r3_15;
          }
          if (iRam0070195c + uVar2 == 0) {
            func_0x00702608();
            uVar1 = extraout_r3_16;
          }
          if (iRam00701960 + uVar2 == 0) {
            func_0x00702608();
            uVar1 = extraout_r3_17;
          }
          if (iRam00701964 + uVar2 == 0) {
            func_0x00702608();
            uVar1 = extraout_r3_18;
          }
          if (uVar1 + iRam00701968 == 0) {
            func_0x00702608();
          }
          if (uVar2 == uRam0070196c) {
            func_0x00702608();
          }
          if (iRam00701970 + uVar2 < 2) {
            func_0x00702608();
          }
          if (iRam00701974 + uVar2 < 5) {
            func_0x00702608();
          }
          if (iRam00701978 + uVar2 < 5) {
            func_0x00702608();
          }
          if (iRam0070197c + uVar2 < 5) {
            func_0x00702608();
          }
          if (iRam00701980 + uVar2 < 5) {
            func_0x00702608();
          }
code_r0x007018b2:
          if (iStack_88 != 0) goto code_r0x00701c7e;
          goto code_r0x00701c9c;
        }
        iVar11 = iStack_60 + -5;
        if (uVar2 != uRam00701fa8) {
          if (uVar2 == uRam00701fac) {
            iStack_60 = iStack_60 + -0x19;
code_r0x00701e50:
            iVar11 = iRam00701ffc;
            piVar9 = *(int **)(param_1 + 0x50);
            piVar9[9] = iRam00701ffc;
            piVar9[10] = iVar11;
            piVar9[0xb] = iVar11;
            (**(code **)(*piVar9 + 0x44))();
            goto code_r0x00701e62;
          }
          if ((iRam00701fb4 + uVar2 == 0) || (iRam00701fb8 + uVar2 == 0)) {
            iStack_64 = iStack_64 + -0x23;
            iStack_5c = iStack_5c + -0x23;
            iStack_60 = iVar11;
            goto code_r0x00701c78;
          }
          if (uVar2 != uRam00701fbc) {
            if (uVar2 == uRam00701fb0) {
              iStack_60 = iStack_60 + -0x19;
            }
            else if (uVar2 == uRam00701fc8) {
code_r0x00702518:
              piVar9 = *(int **)(param_1 + 0x50);
              piVar9[9] = iRam00702744;
              piVar9[10] = iVar17;
              piVar9[0xb] = iVar17;
              iStack_60 = iVar11;
              (**(code **)(*piVar9 + 0x44))();
              iStack_60 = iStack_60 + -0xf;
            }
            else {
              if (uVar2 == uRam00701fcc) goto code_r0x00702480;
              if (uVar2 == uRam00701fd0) {
                piVar9 = *(int **)(param_1 + 0x50);
                piVar9[9] = iRam00702744;
                piVar9[10] = iVar17;
                piVar9[0xb] = iVar17;
                iStack_60 = iVar11;
                (**(code **)(*piVar9 + 0x44))();
                iStack_5c = iStack_5c + -10;
              }
              else {
                if (uVar2 == uRam00701fd4) goto code_r0x00702518;
                iVar14 = iStack_60;
                iStack_60 = iVar11;
                if (uVar2 == uRam00701fc0) {
                  func_0x00702610();
                  iVar14 = extraout_r3_20;
                }
                if (uVar2 == uRam00701fd8) {
                  func_0x00702654();
                  iVar14 = extraout_r3_21;
                }
                if (uVar2 == uRam00701fdc) {
                  func_0x0070266e();
                  iVar14 = extraout_r3_22;
                }
                if (uVar2 == uRam00701fe0) {
                  func_0x0070268e();
                  iVar14 = extraout_r3_23;
                }
                if (uVar2 == uRam00701fe4) {
                  func_0x007026c2();
                  iVar14 = extraout_r3_24;
                }
                if (uVar2 == uRam00701fe8) {
                  func_0x007026a8();
                  iVar14 = extraout_r3_25;
                }
                if ((iRam00701fec + uVar2 < 2) || (iRam00701ff0 + uVar2 < 2)) {
                  iStack_60 = iVar14 + -0x14;
                }
                else {
                  if (uVar2 != uRam00701ff4) {
                    if (uVar2 != uRam00701ff8) goto code_r0x007018b2;
                    iStack_60 = iVar14 + -0xf;
                    iStack_5c = iStack_5c + -10;
                    goto code_r0x00701e50;
                  }
                  piVar9 = *(int **)(param_1 + 0x50);
                  func_0x00e5c360(piVar9 + 5,0,0,iRam0070274c);
                  (**(code **)(*piVar9 + 0x44))(piVar9);
                }
              }
            }
            goto code_r0x00701e62;
          }
          iStack_60 = iStack_60 + -0x5a;
          iStack_64 = iStack_64 + -0x2d;
          iStack_5c = iStack_5c + 0x32;
          if (iStack_88 != 0) goto code_r0x00701c7e;
          goto code_r0x00701f10;
        }
        piVar9 = *(int **)(param_1 + 0x50);
        piVar9[9] = iRam007023c8;
        piVar9[10] = iVar14;
        piVar9[0xb] = iVar14;
        iStack_60 = iVar11;
        (**(code **)(*piVar9 + 0x44))();
        iStack_60 = iStack_60 + -0x14;
        iStack_64 = iStack_64 + -0x23;
        iStack_5c = iStack_5c + 0x28;
code_r0x00701e62:
        if (iStack_88 != 0) goto code_r0x00701c7e;
code_r0x00701cac:
        pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
        if ((pcVar15 == pcVar10) || (iVar11 = (*pcVar15)(), iVar11 != 1)) {
          if (uVar2 == uRam00701ce0) {
            uVar6 = uRam00702010;
          }
          else {
            uVar6 = uRam00701d00;
          }
          uVar6 = func_0x00a37b78(iStack_80,uVar6);
          func_0x00e5c360(&uStack_58,uVar6,0,0);
          goto code_r0x00701bf8;
        }
      }
      else {
        iVar11 = (*pcVar15)();
        if (iVar11 == 2) {
          func_0x00702700();
        }
        pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
        if (pcVar15 == pcVar10) {
code_r0x00701c72:
          if ((pcVar15 != pcVar10) && (iVar11 = (*pcVar15)(), iVar11 == 0)) {
            if (uStack_74 < 2) {
              iStack_64 = iStack_64 + 10;
            }
            else {
              iStack_64 = iStack_64 + 0x32;
            }
          }
        }
        else {
          iVar11 = (*pcVar15)();
          if (iVar11 != 1) {
            pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
            goto code_r0x00701c72;
          }
          if (uStack_74 < 2) {
            iStack_64 = iStack_64 + -0x28;
            iStack_5c = iStack_5c + -0x28;
          }
          else {
            iStack_5c = iStack_5c + -0x28;
          }
        }
code_r0x00701c78:
        if (iStack_88 != 0) {
code_r0x00701c7e:
          iVar11 = *(int *)(iStack_88 + 0x18);
          if (iVar11 == 4) {
            iVar17 = func_0x00a37b3c(iStack_88 + 0x94,iRam00702008 + 0x701f30);
            iVar14 = iRam007023c4;
            iVar11 = iRam0070200c;
            if (iVar17 == 0) {
              piVar9 = *(int **)(param_1 + 0x50);
              piVar9[9] = iRam0070200c;
              piVar9[10] = iVar11;
              piVar9[0xb] = iVar11;
              (**(code **)(*piVar9 + 0x44))();
              iStack_60 = iStack_60 + -0xf;
            }
            else {
              piVar9 = *(int **)(param_1 + 0x50);
              piVar9[9] = iRam007023c4;
              piVar9[10] = iVar14;
              piVar9[0xb] = iVar14;
              (**(code **)(*piVar9 + 0x44))();
              iStack_60 = iStack_60 + -8;
              uVar6 = func_0x00a37b78(iStack_80,uRam007023a4);
              FUN_00a37cf4(uVar6,uRam007023a8);
              func_0x00a379dc();
              func_0x00642568();
              uVar6 = func_0x00a37dc8();
              FUN_00a37cf4(uVar6,uRam007023b0);
              iVar11 = FUN_00a37bb4();
              iStack_64 = iVar11 + iStack_64;
              FUN_00a37cf4(iStack_80,uRam007023a8);
              func_0x00a379dc();
              func_0x0064255c();
              uVar6 = func_0x00a37dc8();
              FUN_00a37cf4(uVar6,uRam007023b0);
              iVar11 = FUN_00a37bb4();
              iStack_5c = iVar11 + iStack_5c;
            }
          }
          else {
            if (iVar11 == 6) {
              iVar11 = 0xfa;
              piVar9 = *(int **)(param_1 + 0x50);
            }
            else {
              if (iVar11 != 7) goto code_r0x00701c94;
              piVar9 = *(int **)(param_1 + 0x50);
              iVar11 = 0xfc;
            }
            iVar11 = iVar11 << 0x16;
            piVar9[9] = iVar11;
            piVar9[10] = iVar11;
            piVar9[0xb] = iVar11;
            (**(code **)(*piVar9 + 0x44))();
            iStack_60 = iStack_60 + -0x19;
          }
        }
code_r0x00701c94:
        if (uVar2 == uRam00701cf4) {
code_r0x00701f10:
          uVar6 = func_0x00a37b78(iStack_80,uRam00702000);
          func_0x00e5c360(&uStack_58,uVar6,uRam00702004,uRam00702000);
          goto code_r0x00701bf8;
        }
code_r0x00701c9c:
        if ((iRam00701d10 + uVar2 != 0) && (iRam00701d14 + uVar2 != 0)) goto code_r0x00701cac;
      }
      func_0x00e5c360(&uStack_58,iStack_80,0,0);
      goto code_r0x00701bf8;
    }
    aiStack_38[0] = 0;
    aiStack_38[1] = uRam00701cd8;
    aiStack_38[2] = 0;
    iStack_88 = aiStack_38[uStack_74 - 4];
    uVar1 = func_0x006f7fa8(iStack_80);
    uVar2 = FUN_00add6c8(*puVar12,uVar1,0);
    if ((uVar2 != 0) && (*(int *)(uVar2 + 0x18) == 6)) {
      piVar9 = *(int **)(param_1 + 0x50);
      iStack_5c = iStack_5c + -0x16;
      piVar9[9] = 0x3e800000;
      piVar9[10] = 0x3e800000;
      piVar9[0xb] = 0x3e800000;
      (**(code **)(*piVar9 + 0x44))();
    }
    pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
    pcVar10 = *(code **)(iVar11 + iRam00701cdc);
    if ((pcVar15 == pcVar10) || (iVar11 = (*pcVar15)(), iVar11 == 2)) {
      iVar11 = iRam00701fc4;
      if (uStack_74 == 4) {
        if (uVar1 != uRam00701fa8) {
          if (uVar1 == uRam00701fac) {
            iStack_60 = iStack_60 + -0x32;
            goto code_r0x00701a32;
          }
          if (uVar1 == uRam00701fb0) {
            iStack_64 = iStack_64 + 10;
            goto code_r0x00702228;
          }
          if ((uVar1 + iRam00701fb4 != 0) && (uVar1 + iRam00701fb8 != 0)) {
            if (uVar1 == uRam00701fbc) {
              iStack_60 = iStack_60 + 10;
              iStack_5c = iStack_5c + -10;
              func_0x00701a32();
              iStack_60 = extraout_r3_26;
code_r0x00702480:
              iStack_60 = iStack_60 + 5;
              iStack_5c = iStack_5c + -0x14;
              goto code_r0x00701e62;
            }
            if (uVar1 == uRam00701fc0) {
              piVar9 = *(int **)(param_1 + 0x50);
              piVar9[9] = iRam00701fc4;
              piVar9[10] = iVar11;
              piVar9[0xb] = iVar11;
              (**(code **)(*piVar9 + 0x44))();
              iStack_60 = iStack_60 + -10;
              iStack_64 = iStack_64 + 0x14;
              iStack_5c = iStack_5c + -10;
            }
            goto code_r0x00701a32;
          }
          iStack_5c = iStack_5c + -10;
          goto code_r0x00701be4;
        }
code_r0x00702228:
        iStack_60 = iStack_60 + -0x14;
      }
      else if (uVar1 == uRam00701ce0) {
        iStack_60 = iStack_60 + -0x14;
        iStack_5c = iStack_5c + 100;
      }
      else if (uVar1 == uRam00701ce4) {
        iStack_60 = iStack_60 + -0x1e;
        iStack_64 = iStack_64 + -0x50;
      }
      else {
        if (uVar1 == uRam00701ce8) {
          func_0x00702290();
        }
        if (uVar1 == uRam00701cec) {
          func_0x007022f0();
        }
        if (uVar1 == uRam00701cf0) {
          func_0x00702334();
        }
        if (uVar1 == uRam00701cf4) {
          func_0x0070235c();
        }
        iVar11 = iRam00701cfc;
        if (uVar1 == uRam00701cf8) {
          piVar9 = *(int **)(param_1 + 0x50);
          piVar9[9] = iRam00701cfc;
          piVar9[10] = iVar11;
          piVar9[0xb] = iVar11;
          (**(code **)(*piVar9 + 0x44))();
          iStack_64 = iStack_64 + -100;
          iStack_5c = iStack_5c + -10;
        }
      }
code_r0x00701a32:
      pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
      if (pcVar15 != pcVar10) {
        iVar11 = (*pcVar15)();
        if (iVar11 == 1) goto code_r0x00701be4;
        pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
      }
      if (((pcVar15 == pcVar10) || (iVar11 = (*pcVar15)(), iVar11 != 0)) && (uVar1 != uRam00701cf4))
      {
        if ((uVar2 != 0) && (*(int *)(uVar2 + 0x18) == 6)) {
          func_0x007022e2();
        }
        if (uVar1 == uRam00701ce0) {
          uVar6 = func_0x00a37b78(iStack_88,uRam007023c0);
          func_0x00e5c360(&uStack_58,uRam007023c0,uVar6,uRam007023c0);
        }
        else {
          func_0x00e5c360(&uStack_58,uRam00701d00,iStack_88,uRam00701d00);
        }
      }
      else {
        func_0x00e5c360(&uStack_58,0,iStack_88,0);
      }
    }
    else {
      pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
      if (pcVar15 == pcVar10) {
code_r0x00701bcc:
        if (((pcVar15 != pcVar10) && (iVar11 = (*pcVar15)(), iVar11 == 0)) && (uStack_74 != 4)) {
          iStack_60 = iStack_60 + -100;
        }
      }
      else {
        iVar11 = (*pcVar15)();
        if (iVar11 != 1) {
          pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
          goto code_r0x00701bcc;
        }
        if (iVar8 == 3) {
          if (uStack_74 == 4) {
            iStack_5c = iStack_5c + 0x28;
            iStack_60 = iStack_60 + 0x32;
          }
          else {
            iStack_5c = iStack_5c + 0x28;
            iStack_60 = iStack_60 + -0x32;
          }
        }
        else if (uStack_74 == 4) {
          iStack_5c = iStack_5c + -10;
        }
        else {
          iStack_5c = iStack_5c + 0x5a;
        }
      }
      if ((uVar1 + iRam00701d10 != 0) && (uVar1 + iRam00701d14 != 0)) goto code_r0x00701a32;
code_r0x00701be4:
      uVar6 = func_0x00a37b78(iStack_88,uRam00701d00);
      func_0x00e5c360(&uStack_58,0,uVar6,0);
    }
code_r0x00701bf8:
    iVar11 = func_0x00d23428(uVar5,&uStack_74,iVar4,&iStack_70,&uStack_58,&iStack_48,&iStack_64);
    if (iVar11 == 0) {
      return uStack_74;
    }
    piVar9 = *(int **)(param_1 + 0x50);
    piVar9[3] = iStack_6c * 10;
    piVar9[4] = iStack_68 * 10;
    piVar9[2] = iStack_70 * 10;
    (**(code **)(*piVar9 + 0x44))();
    piVar9 = *(int **)(param_1 + 0x50);
    piVar9[5] = iStack_48;
    piVar9[6] = iStack_44;
    piVar9[7] = iStack_40;
    piVar9[8] = iStack_3c;
    (**(code **)(*piVar9 + 0x44))();
    return uStack_74;
  }
  uStack_74 = (**(code **)(*piVar9 + 0x40))(piVar9,param_1 + 0x28);
  uStack_74 = uStack_74 & 7;
  if (3 < uStack_74) {
    uVar5 = *(undefined4 *)((uStack_74 - 4) * 4 + iRam00701d04 + 0x701aae);
    iVar14 = *(int *)(param_1 + 0x28);
    iVar17 = (*(int *)(param_1 + 0x2c) * 100 + 0x32) * 10;
    iVar4 = (*(int *)(param_1 + 0x30) * 100 + 0x32) * 10;
    iVar8 = iVar17 + 400;
    if (uStack_74 == 4) {
      iVar8 = iVar17 + -400;
    }
    uVar2 = func_0x006f7fa8(param_1 + 0x54);
    iVar16 = FUN_00add6c8(**(undefined4 **)(iVar11 + iRam00701d08),uVar2,0);
    iVar17 = iRam00701d0c;
    if (iVar16 != 0) {
      if (*(int *)(iVar16 + 0x18) == 6) {
        piVar9 = *(int **)(param_1 + 0x50);
        iVar4 = iVar4 + -0xdc;
        piVar9[9] = 0x3e800000;
        piVar9[10] = 0x3e800000;
        piVar9[0xb] = 0x3e800000;
        (**(code **)(*piVar9 + 0x44))();
      }
      else if (*(int *)(iVar16 + 0x18) == 7) {
        piVar9 = *(int **)(param_1 + 0x50);
        piVar9[9] = iRam00701d0c;
        piVar9[10] = iVar17;
        piVar9[0xb] = iVar17;
        (**(code **)(*piVar9 + 0x44))();
        iVar4 = iVar4 + -0xfa;
      }
    }
    piVar9 = *(int **)(param_1 + 0x50);
    iVar17 = *piVar9;
    pcVar10 = *(code **)(iVar11 + iRam00701cdc);
    if (*(code **)(iVar17 + 0x9c) != pcVar10) {
      (**(code **)(iVar17 + 0x9c))();
      piVar9 = *(int **)(param_1 + 0x50);
      iVar17 = *piVar9;
    }
    piVar9[3] = iVar8;
    piVar9[2] = (iVar14 * 100 + 0x32) * 10;
    piVar9[4] = iVar4;
    (**(code **)(iVar17 + 0x44))();
    if (uVar2 == uRam00701cf4) {
code_r0x007022ae:
      piVar9 = *(int **)(param_1 + 0x50);
    }
    else {
      if ((uVar2 != uRam00701cec) && (uVar2 != uRam00701cf0)) {
        piVar9 = *(int **)(param_1 + 0x50);
        pcVar15 = *(code **)(*piVar9 + 0x9c);
        if (pcVar15 != pcVar10) {
          iVar11 = (*pcVar15)(piVar9);
          if (iVar11 == 1) goto code_r0x00701ea6;
          piVar9 = *(int **)(param_1 + 0x50);
          pcVar15 = *(code **)(*piVar9 + 0x9c);
        }
        if (pcVar15 != pcVar10) {
          iVar11 = (*pcVar15)(piVar9);
          if (iVar11 == 0) goto code_r0x007022ae;
          piVar9 = *(int **)(param_1 + 0x50);
        }
        if (iVar16 != 0) {
          iVar11 = *(int *)(iVar16 + 0x18);
          if (iVar11 == 6) {
            func_0x0070238e();
            iVar11 = extraout_r3_19;
          }
          if (iVar11 == 7) {
            func_0x0070238e();
          }
        }
        uVar6 = uRam00701d00;
        uVar7 = uRam00701d00;
        goto code_r0x00701ba6;
      }
code_r0x00701ea6:
      piVar9 = *(int **)(param_1 + 0x50);
      uVar5 = func_0x00a37b78(uVar5,uRam00702000);
    }
    piVar3 = piVar9 + 5;
    iVar14 = 0;
    iVar11 = iVar14;
    goto code_r0x00701ebc;
  }
  iVar14 = *(int *)(uStack_74 * 4 + iRam00702398 + 0x70201e);
  iStack_8c = (*(int *)(param_1 + 0x28) * 100 + 0x32) * 10;
  iStack_90 = (*(int *)(param_1 + 0x30) * 100 + 0x32) * 10;
  pcVar15 = *(code **)(**(int **)(param_1 + 0x50) + 0x9c);
  iVar17 = (*(int *)(param_1 + 0x2c) * 100 + 0x32) * 10;
  pcVar10 = *(code **)(iVar11 + iRam0070239c);
  if ((pcVar15 == pcVar10) || (iVar8 = (*pcVar15)(), iVar8 == 2)) {
    iVar17 = iVar17 + -10;
  }
  iVar8 = func_0x006f7fa8(param_1 + 0x54);
  iVar4 = FUN_00add6c8(**(undefined4 **)(iVar11 + iRam007023a0),iVar8,0);
  iVar11 = iRam00702744;
  if (iVar4 == 0) {
code_r0x007020a4:
    uVar5 = func_0x00a37b78(iVar14,uRam007023a4);
    FUN_00a37cf4(uVar5,uRam007023a8);
    func_0x00a379dc();
    func_0x00642568();
    uVar6 = func_0x00a37dc8();
    uVar5 = uRam007023ac;
  }
  else {
    iVar16 = *(int *)(iVar4 + 0x18);
    if (iVar16 != 4) {
      if (iVar16 == 6) {
        piVar9 = *(int **)(param_1 + 0x50);
        piVar9[9] = 0x3e800000;
        piVar9[10] = 0x3e800000;
        piVar9[0xb] = 0x3e800000;
        (**(code **)(*piVar9 + 0x44))();
        iVar11 = -0xfa;
      }
      else {
        if (iVar16 != 7) goto code_r0x007020a4;
        piVar9 = *(int **)(param_1 + 0x50);
        piVar9[9] = iRam00702744;
        piVar9[10] = iVar11;
        piVar9[0xb] = iVar11;
        (**(code **)(*piVar9 + 0x44))();
        iVar11 = iRam00702748;
      }
code_r0x00702416:
      iVar17 = iVar17 + iVar11;
      goto code_r0x007020a4;
    }
    iVar4 = func_0x00a37b3c(iVar4 + 0x94,iRam0070273c + 0x7023fc);
    iVar11 = iRam00702740;
    if (iVar4 == 0) {
      piVar9 = *(int **)(param_1 + 0x50);
      piVar9[9] = iRam00702740;
      piVar9[10] = iVar11;
      piVar9[0xb] = iVar11;
      (**(code **)(*piVar9 + 0x44))();
      iVar11 = -0x96;
      goto code_r0x00702416;
    }
    piVar9 = *(int **)(param_1 + 0x50);
    piVar9[9] = iRam00702740;
    piVar9[10] = iVar11;
    piVar9[0xb] = iVar11;
    (**(code **)(*piVar9 + 0x44))();
    iVar17 = iVar17 + -0x50;
    uVar5 = func_0x00a37b78(iVar14,uRam00702754);
    FUN_00a37cf4(uVar5,uRam00702758);
    func_0x00a379dc();
    func_0x00642568();
    uVar6 = func_0x00a37dc8();
    FUN_00a37cf4(uVar6,uRam0070275c);
    iVar11 = FUN_00a37bb4();
    iStack_8c = iStack_8c + iVar11;
    FUN_00a37cf4(iVar14,uRam00702758);
    func_0x00a379dc();
    func_0x0064255c();
    uVar5 = func_0x00a37dc8();
    FUN_00a37cf4(uVar5,uRam0070275c);
    iVar11 = FUN_00a37bb4();
    iStack_90 = iStack_90 + iVar11;
    uVar5 = uRam00702760;
  }
  FUN_00a37cf4(iVar14 + -0x80000000,uRam007023a8);
  func_0x00a379dc();
  func_0x0064255c();
  uVar7 = func_0x00a37dc8();
  uVar7 = FUN_00a37cf4(uVar5,uVar7);
  FUN_00a37cf4(uVar7,uRam007023b0);
  iVar11 = FUN_00a37bb4();
  piVar9 = *(int **)(param_1 + 0x50);
  piVar9[3] = iVar17;
  piVar9[2] = iVar11 + iStack_8c;
  uVar5 = FUN_00a37cf4(uVar5,uVar6);
  FUN_00a37cf4(uVar5,uRam007023b0);
  iVar11 = FUN_00a37bb4();
  piVar9[4] = iVar11 + iStack_90;
  (**(code **)(*piVar9 + 0x44))(piVar9);
  if (iVar8 == iRam007023b4) {
    piVar9 = *(int **)(param_1 + 0x50);
    iVar14 = func_0x00a37b78(iVar14,iRam0070274c);
    piVar3 = piVar9 + 5;
    uVar5 = uRam00702750;
    iVar11 = iRam0070274c;
    goto code_r0x00701ebc;
  }
  if ((iVar8 == iRam007023b8) || (iVar8 == iRam007023bc)) {
code_r0x007022d4:
    piVar9 = *(int **)(param_1 + 0x50);
    uVar5 = 0;
    piVar3 = piVar9 + 5;
    iVar11 = 0;
code_r0x00701ebc:
    func_0x00e5c360(piVar3,iVar14,uVar5,iVar11);
    (**(code **)(*piVar9 + 0x44))(piVar9);
    return uStack_74;
  }
  piVar9 = *(int **)(param_1 + 0x50);
  if (*(code **)(*piVar9 + 0x9c) != pcVar10) {
    iVar11 = (**(code **)(*piVar9 + 0x9c))(piVar9);
    if (iVar11 == 1) goto code_r0x007022d4;
    piVar9 = *(int **)(param_1 + 0x50);
  }
  uVar6 = func_0x00a37b78(iVar14,uRam007023c0);
  uVar5 = 0;
  uVar7 = 0;
code_r0x00701ba6:
  func_0x00e5c360(piVar9 + 5,uVar6,uVar5,uVar7);
  (**(code **)(*piVar9 + 0x44))(piVar9);
  return uStack_74;
}



