// GAME-13 支撑运行时: 只补本批 6 个类用到, 而 common/prelude.h + src/game/cm_rt.h + gen 侧没有的部分.
// 约定与 cm_rt.h 一致: 类型垫片不重复定义, 浮点/宽乘内建按原库 __aeabi_* 语义实现.
#ifndef ENGINE_GAME_GT13_RT_H
#define ENGINE_GAME_GT13_RT_H

#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class WorldProxy;
class BaseSection;
class RenderBlockMaterial;

/* 原库 WCoord: 三轴整数坐标 (x@0x0 / y@0x4 / z@0x8, 共 12 字节).
 * gen/game/WCoord.h 只登记了 y/z 两轴; 本批按同层视图取三轴, 不把偏移散落进函数体. */
struct Gt13Coord
{
  int32_t x;
  int32_t y;
  int32_t z;
};

static inline Gt13Coord &gt13Coord(WCoord &c) { return *reinterpret_cast<Gt13Coord *>(&c); }
static inline Gt13Coord const &gt13Coord(WCoord const &c) { return *reinterpret_cast<Gt13Coord const *>(&c); }
static inline WCoord &gt13AsWCoord(Gt13Coord &c) { return *reinterpret_cast<WCoord *>(&c); }
static inline WCoord const &gt13AsWCoord(Gt13Coord const &c) { return *reinterpret_cast<WCoord const *>(&c); }

/* ---- 原库 __aeabi_* 内建 ---- */
/* __aeabi_lmul 的 64x64 口径: 两个 64 位实参各由 (lo, hi) 两个 32 位寄存器承载, 结果 64 位. */
static inline uint64_t gt13_lmul64(uint32_t lo1, uint32_t hi1, uint32_t lo2, uint32_t hi2)
{
  return (uint64_t)(((uint64_t)hi1 << 32) | lo1) * (uint64_t)(((uint64_t)hi2 << 32) | lo2);
}
static inline uint32_t gt13_i2f(int32_t v) { return __fb((float)v); }
static inline uint32_t gt13_fmul(uint32_t a, uint32_t b) { return __fb(__asf(a) * __asf(b)); }
static inline uint32_t gt13_fadd(uint32_t a, uint32_t b) { return __fb(__asf(a) + __asf(b)); }
/* __aeabi_f2iz: 单精度转整型按向零截断 (与 C 强转一致), 越界区间原库未定义, 这里同值域外不定. */
static inline int32_t gt13_f2iz(uint32_t a) { return (int32_t)__asf(a); }

/* ---- World 侧字段 ---- */
/* World::getWorldProxy() 的原库实现即取 +0x5ac 的缓存指针 (虚表槽 44, 见 0x006cea90). */
static inline uint32_t &gt13WorldProxyCache(World &w) { return *reinterpret_cast<uint32_t *>((char *)&w + 0x5ac); }
/* 方块通知重入计数: onNotify/blockTick 期间自增, 出口自减 (原库 World +0x5e4). */
static inline uint32_t &gt13WorldNotifyDepth(World &w) { return *reinterpret_cast<uint32_t *>((char *)&w + 0x5e4); }

/* ---- 方块定义 (+0xc 字段指向它) ---- */
/* 定义 +0x50: 同列可叠加层数 (原库 herb/植物类据此判断是否竖直铺开). */
static inline int32_t &gt13DefStackHeight(uint32_t def) { return *reinterpret_cast<int32_t *>((char *)(uintptr_t)def + 0x50); }
/* 定义 +0xb0 / +0x1c4: 贴图名与渲染分类 (createRenderMaterial 的实参来源). */
static inline uint32_t &gt13DefTexName(uint32_t def) { return *reinterpret_cast<uint32_t *>((char *)(uintptr_t)def + 0xb0); }
static inline uint32_t &gt13DefRenderClass(uint32_t def) { return *reinterpret_cast<uint32_t *>((char *)(uintptr_t)def + 0x1c4); }

/* ---- 方块破坏贴图描述 ---- */
/* 原库 BlockTexDesc: +0x0 贴图索引, +0x4 使用标志字节 (gen 侧登记成 0x40 字节占位类). */
static inline uint32_t &gt13TexDescIndex(BlockTexDesc &d) { return *reinterpret_cast<uint32_t *>(&d); }
static inline uint8_t &gt13TexDescFlag(BlockTexDesc &d) { return *reinterpret_cast<uint8_t *>((char *)&d + 0x4); }

/* ---- 文字拼接 ---- */
/* 原库 0x00642448 是 sprintf 落点 (无长度上界); 这里用带界 snprintf, 上界取原库调用方
 * 栈缓冲尺寸 260 字节 (ColorHerbMaterial::init 的 auStack_128). */
static inline void gt13SprintfName(char *buf, char const *fmt, char const *a)
{
  snprintf(buf, 260, fmt, a);
}

/* ---- 区块侧字段 ---- */
/* 原库 Chunk 的区块原点偏移 (+0x110/+0x114/+0x118): addSearchBlock 的实参由世界坐标减去它得到. */
static inline int32_t &gt13ChunkOriginX(uint32_t chunk) { return *reinterpret_cast<int32_t *>((char *)(uintptr_t)chunk + 0x110); }
static inline int32_t &gt13ChunkOriginY(uint32_t chunk) { return *reinterpret_cast<int32_t *>((char *)(uintptr_t)chunk + 0x114); }
static inline int32_t &gt13ChunkOriginZ(uint32_t chunk) { return *reinterpret_cast<int32_t *>((char *)(uintptr_t)chunk + 0x118); }

/* ---- 渲染材质引用计数 ---- */
/* 原库渲染材质是引用计数对象: +0x4 计数, 归零时走删除析构 (虚表槽 1). */
static inline uint32_t &gt13MtlRefCount(RenderBlockMaterial &m) { return *reinterpret_cast<uint32_t *>((char *)&m + 0x4); }
/* 渲染材质 +0x24: 已加载的贴图资源句柄 (gainResource 后填充). */
static inline uint32_t &gt13MtlResource(RenderBlockMaterial &m) { return *reinterpret_cast<uint32_t *>((char *)&m + 0x24); }

/* ---- 4 字节指针槽侧表 ---- */
/* 原库是 32 位镜像, 指针字段只占 4 字节; AArch64 下真实指针 8 字节, 直接写进 4 字节槽会
 * 截断高位并覆盖相邻字段. 这里按 game/gp8_rt.h 的做法: 槽里只放不透明 32 位 key,
 * 真实指针存在侧表里, 读写都走下面两个入口. */
constexpr uint32_t GT13_PTR_SIDE_CAP = 512;
extern uint32_t g_gt13PtrSlotKeys[GT13_PTR_SIDE_CAP];
extern uintptr_t g_gt13PtrSlotVals[GT13_PTR_SIDE_CAP];
extern uint32_t g_gt13PtrSideCount;

static inline void gt13SetPtrSlot(uint32_t &slot, void *p)
{
  uint32_t key = (uint32_t)(uintptr_t)&slot;
  for (uint32_t i = 0; i < g_gt13PtrSideCount; ++i) {
    if (g_gt13PtrSlotKeys[i] == key) {
      g_gt13PtrSlotVals[i] = (uintptr_t)p;
      slot = key;
      return;
    }
  }
  if (g_gt13PtrSideCount < GT13_PTR_SIDE_CAP) {
    g_gt13PtrSlotKeys[g_gt13PtrSideCount] = key;
    g_gt13PtrSlotVals[g_gt13PtrSideCount] = (uintptr_t)p;
    g_gt13PtrSideCount += 1;
    slot = key;
    return;
  }
  slot = 0;
}

static inline void *gt13GetPtrSlot(uint32_t slot)
{
  if (slot == 0)
    return 0;
  for (uint32_t i = 0; i < g_gt13PtrSideCount; ++i) {
    if (g_gt13PtrSlotKeys[i] == slot)
      return (void *)g_gt13PtrSlotVals[i];
  }
  return 0;
}

static inline void gt13ReleaseMtl(RenderBlockMaterial *p)
{
  if (p == 0)
    return;
  uint32_t &rc = gt13MtlRefCount(*p);
  rc -= 1;
  if (rc == 0)
    delete p;
}

static inline void gt13AddRefMtl(RenderBlockMaterial *p)
{
  if (p != 0)
    gt13MtlRefCount(*p) += 1;
}

/* ---- 原库虚槽的同槽视图 ---- */
/* gen/game/WorldProxy.h 把 getBlock 登记成 void, 原库返回方块数据指针 (低 12 位是方块 ID);
 * gen/game/Section.h 把 getOrigin 登记成 void, 原库返回 WCoord. 这里给出与原库槽序一一对应
 * 的视图, 调用仍按成员名解析, 不做槽位算术, gen 侧声明一处不动. */
struct Gt13WorldProxyView
{
  virtual uint32_t isRemoteMode();                        // vt[0]
  virtual uint32_t getBiomeManager();                     // vt[1]
  virtual uint32_t getBiomeGen(int, int);                  // vt[2]
  virtual uint32_t getBiome(int, int);                     // vt[3]
  virtual uint32_t getBiomeType(int, int);                 // vt[4]
  virtual uint16_t *getBlock(Gt13Coord const &);            // vt[5] 原库返回方块数据指针
  virtual void setBlockAll(Gt13Coord const &, int, int, int);  // vt[6]
};

struct Gt13SectionView
{
  virtual ~Gt13SectionView();                              // vt[0..1]
  virtual int getWorld();                                  // vt[2]
  virtual Gt13Coord getOrigin();                           // vt[3] 原库按 sret 返回 WCoord
  virtual uint32_t getBiomeGen(Gt13Coord const &);          // vt[4]
  virtual int getBlock(int, int, int);                      // vt[5]
};

static inline Gt13WorldProxyView *gt13ProxyView(WorldProxy *p) { return reinterpret_cast<Gt13WorldProxyView *>(p); }
static inline Gt13SectionView *gt13SectionView(BaseSection *p) { return reinterpret_cast<Gt13SectionView *>(p); }

/* ---- gen 侧返回类型登记丢失的非虚重载 ---- */
/* gen/game/BlockMaterial.h 把非虚重载 canPutOntoPos(World*, WCoord const&) 登记成 void,
 * 原库返回 uint. 返回类型不参与 Itanium mangling, 这里按原库原型调用同一符号. */
typedef uint32_t (BlockMaterial::*Gt13BaseCanPutOntoPosFn)(World *, WCoord const &);
static inline uint32_t gt13BlockCanPutOntoPos(BlockMaterial &self, World *w, WCoord const &p)
{
  Gt13BaseCanPutOntoPosFn f = reinterpret_cast<Gt13BaseCanPutOntoPosFn>(
      static_cast<void (BlockMaterial::*)(World *, WCoord const &)>(&BlockMaterial::canPutOntoPos));
  return (self.*f)(w, p);
}

/* ---- 原库 DirectionType 的承载字 ---- */
/* 原库 DirectionType 是 4 字节枚举 (反汇编直接在寄存器里与常量比较); gen/types.h 把它登记成
 * 0x40 字节占位类, 按值传递时编译器改用地址承载. 这里取承载字还原原库的 4 字节取值. */
static inline int32_t gt13DirWord(DirectionType const &d) { return *reinterpret_cast<int32_t const *>(&d); }

/* 原库 4 字节枚举 (BLOCK_MINE_TYPE / BLOCK_DESTROY_REASON_T / DirectionType) 在 gen/types.h 里
 * 是 0x40 字节占位类, 按值传递需要实例; 这里把取值写进占位类首字组, 保留原库数值语义. */
static inline BLOCK_MINE_TYPE gt13MineType(int32_t v)
{
  BLOCK_MINE_TYPE m;
  memset(&m, 0, sizeof m);
  *reinterpret_cast<int32_t *>(&m) = v;
  return m;
}
static inline BLOCK_DESTROY_REASON_T gt13DestroyReason(int32_t v)
{
  BLOCK_DESTROY_REASON_T r;
  memset(&r, 0, sizeof r);
  *reinterpret_cast<int32_t *>(&r) = v;
  return r;
}
static inline DirectionType gt13Direction(int32_t v)
{
  DirectionType d;
  memset(&d, 0, sizeof d);
  *reinterpret_cast<int32_t *>(&d) = v;
  return d;
}

#endif
