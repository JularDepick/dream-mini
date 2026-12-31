/* class: BlockWeatherForecast */
#include "gen/game/BlockWeatherForecast.h"
#include "gen/game/Environment.h"

/* 快路径判据: 分段 vt[5] 槽正好落在 Section::getBlock 上; 槽内为 Thumb 位(+1) 地址,
 * 按同名符号取同一落点做身份比较. */
extern "C" void g16SectionGetBlockEntry() __asm__("_ZN7Section8getBlockEiii");

// ---- BlockWeatherForecast @ 006f31e8 ----
BlockWeatherForecast::BlockWeatherForecast()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockWeatherForecast @ 006f2f68 ----
BlockWeatherForecast::~BlockWeatherForecast()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f2f48
int BlockWeatherForecast::getClassName() const
{
  return (int)(uintptr_t)"BlockWeatherForecast";
}

// ---- getTickRandomly @ 006f2f54
undefined4 BlockWeatherForecast::getTickRandomly()
{
  return 1;
}

// ---- onBlockAdded @ 0x006f2f98 ----
void BlockWeatherForecast::onBlockAdded(World* a1, WCoord const& a2)
{
  if (a1) {
    if (*(uint32_t *)((uintptr_t)(a1) + 0x10)) {
      reinterpret_cast<Environment *>((uintptr_t)(*(uint32_t *)((uintptr_t)(a1) + 0x10)))->addWeaterForecastBlock(a2);
    }
  }
}

// ---- onBlockRemoved @ 006f2fac ----
void BlockWeatherForecast::onBlockRemoved(World *world, WCoord const &pos, int, int)
{
  /* 原库在世界对象与其 +0x10 处的环境对象都非空时, 把坐标交给
     Environment::removeWeaterForecastBlock. */
  if (world != 0 && (*(uint32_t *)((char *)(uintptr_t)world + 0x10)) != 0) {
    uintptr_t env = (uintptr_t)(*(uint32_t *)((char *)(uintptr_t)world + 0x10));
    reinterpret_cast<Environment *>(env)->removeWeaterForecastBlock(pos);
  }
  return;
}

undefined4 BlockWeatherForecast::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

undefined4 BlockWeatherForecast::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

int BlockWeatherForecast::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  /* 原库按 32 位取坐标三轴, 顺序 (x, y, z) = p4[0..2]. */
  int32_t const *c = (int32_t const *)(const void *)&p4;
  int32_t x = c[0];
  int32_t y = c[1];
  int32_t z = c[2];

  uint16_t const *cell;
  /* vptr +0x14 = vt[5] getBlock; 槽身份等于 Section::getBlock 即分段未覆写. */
  uintptr_t slot = *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(p3) + 0x14);
  if (slot == (uintptr_t)&g16SectionGetBlockEntry) {
    uintptr_t table = *reinterpret_cast<uintptr_t *>((char *)p3 + 0x18);
    uintptr_t idx = (uintptr_t)(int32_t)((uint32_t)y << 8 | (uint32_t)z << 4 | (uint32_t)x);
    if (table == 0) {
      cell = reinterpret_cast<uint16_t const *>((char *)p3 + 0x94);
    } else {
      cell = reinterpret_cast<uint16_t const *>(table + (idx << 1));
    }
  } else {
    /* 慢路径按原库 ABI 直调虚槽: 返回格值指针. */
    typedef uint16_t const *(*GetBlockCell)(void *, int32_t, int32_t, int32_t);
    cell = reinterpret_cast<GetBlockCell>(slot)(p3, x, y, z);
  }

  uint16_t v = *cell;
  *p1 = 0;
  /* 原库 __aeabi_idivmod: (v >> 12) / 6, 余数写入 *p2. */
  int32_t hi = (int32_t)(v >> 12);
  int32_t quot = hi / 6;
  *p2 = hi - quot * 6;

  /* vptr +0x8 = vt[2] getWorld(): 返回所属世界, 世界 +0x10 处为 Environment. */
  typedef uintptr_t (*GetWorldFn)(void *);
  uintptr_t **vptr = reinterpret_cast<uintptr_t **>(*reinterpret_cast<uintptr_t **>(p3));
  GetWorldFn getWorld = reinterpret_cast<GetWorldFn>(vptr[2]);
  uintptr_t world = getWorld(p3);
  if (world == 0) {
    return 1;
  }
  uint32_t envSlot = *reinterpret_cast<uint32_t *>(world + 0x10);
  if (envSlot == 0) {
    return 1;
  }
  Environment *env = reinterpret_cast<Environment *>(envSlot);
  int t0 = 0;
  int t1 = 0;
  env->getWeatherForecastType(t0, t1);

  if (t0 < 0) {
    if (t1 < 0) {
      return 1;
    }
    if (t0 == 1 || t0 == 2) {
      p1[1] = t0;
    }
  } else if (t0 == 0) {
    p1[1] = 3;
    goto geom_done;
  } else if (t0 == 1 || t0 == 2) {
    p1[1] = t0;
  }
geom_done:
  if (t1 == 0) {
    p1[2] = 5;
  } else if (t1 == 1) {
    p1[2] = 6;
  } else if (t1 == 2) {
    p1[2] = 4;
  }
  p2[1] = *p2;
  p2[2] = *p2;
  return 3;
}

// ---- getProtoBlockGeomID @ 0x006f2f5c
int BlockWeatherForecast::getProtoBlockGeomID(int *arg1, int *arg2)
{
  // 原库把原型几何组编号出参写 0, 几何模板编号出参写 3.
  *arg1 = 0;
  *arg2 = 3;
  return 1;
}

undefined4 BlockWeatherForecast::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockWeatherForecast_layout32) == 4, "sizeof mismatch for BlockWeatherForecast");
static_assert(offsetof(BlockWeatherForecast_layout32, f0000_vfptr) == 0, "offset mismatch");
