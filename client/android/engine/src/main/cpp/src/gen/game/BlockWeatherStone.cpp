/* class: BlockWeatherStone */
#include "gen/game/BlockWeatherStone.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/game/EffectManager.h"

BlockWeatherStone::BlockWeatherStone()
{
}

// ---- ~BlockWeatherStone @ 006f325c ----
BlockWeatherStone::~BlockWeatherStone()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f3204
int BlockWeatherStone::getClassName() const
{
  return (int)(uintptr_t)"BlockWeatherStone";
}

// ---- getGeomName @ 006f3210
int BlockWeatherStone::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void BlockWeatherStone::createBlockMesh(BaseSection *p1, WCoord const &p2, SectionMesh *p3)
{
  ModelBlockMaterial::createBlockMesh(p1, p2, p3);

  uintptr_t **vptr = reinterpret_cast<uintptr_t **>(*reinterpret_cast<uintptr_t **>(p1));
  typedef uint16_t const *(*GetBlockCell)(void *, int32_t, int32_t, int32_t);
  int32_t const *c = (int32_t const *)&p2;
  uint16_t const *cell = reinterpret_cast<GetBlockCell>(vptr[5])(p1, c[0], c[1], c[2]);
  uint16_t v = *cell;
  if ((v >> 12) & 8) {
    WCoord origin;
    typedef void (*GetOriginFn)(void *, WCoord *);
    GetOriginFn getOrigin = reinterpret_cast<GetOriginFn>(vptr[3]);
    getOrigin(p1, &origin);

    int32_t cx = c[0] + origin.x;
    int32_t cy = c[1] + origin.y;
    int32_t cz = c[2] + origin.z;

    typedef uintptr_t (*GetWorldFn)(void *);
    GetWorldFn getWorld = reinterpret_cast<GetWorldFn>(vptr[2]);
    uintptr_t world = getWorld(p1);

    typedef uint32_t (*GetEffectMgrFn)(void *);
    uintptr_t **worldVptr = reinterpret_cast<uintptr_t **>(*reinterpret_cast<uintptr_t **>(world));
    GetEffectMgrFn getEffectMgr = reinterpret_cast<GetEffectMgrFn>(worldVptr[8]);
    uint32_t effectMgr = getEffectMgr((void *)world);

    WCoord disp;
    disp.x = cx * 100 + 0x32;
    disp.y = cy * 100 + 0x32;
    disp.z = cz * 100 + 0x32;
    reinterpret_cast<EffectManager *>(effectMgr)->playParticleEffect(
        "particles/glow.ent", disp, 0x1e, 0, 0, true, 0x10, 0,
        *(Ogre::ColorQuad *)(uintptr_t)0xffffffff, 0);

    world = getWorld(p1);
    worldVptr = reinterpret_cast<uintptr_t **>(*reinterpret_cast<uintptr_t **>(world));
    typedef void (*SetBlockDataFn)(void *, WCoord const *, int, int);
    SetBlockDataFn setBlockData = reinterpret_cast<SetBlockDataFn>(worldVptr[20]);
    WCoord raw;
    raw.x = cx;
    raw.y = cy;
    raw.z = cz;
    setBlockData((void *)world, &raw, (v >> 12) & 7, 3);
  }
}

void BlockWeatherStone::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各 1 格, y 向加 0x32 (50). */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x32;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

undefined4 BlockWeatherStone::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 006f3218
void BlockWeatherStone::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

int * BlockWeatherStone::newObject()
{
  return 0;
}

static_assert(sizeof(BlockWeatherStone_layout32) == 16, "sizeof mismatch for BlockWeatherStone");
static_assert(offsetof(BlockWeatherStone_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockWeatherStone_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockWeatherStone_layout32, _pad_0004) == 4, "offset mismatch");
