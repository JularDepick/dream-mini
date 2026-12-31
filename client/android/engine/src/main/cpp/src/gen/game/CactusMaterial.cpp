/* class: CactusMaterial */
#include "gen/game/CactusMaterial.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/ClientActor.h"

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientItem = 0; /* 原库 GOT 槽 0x01bb6ad4, typeinfo for ClientItem */

CactusMaterial::CactusMaterial()
{
}

// ---- ~CactusMaterial @ 00d99acc ----
CactusMaterial::~CactusMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00d99d04 ----
void CactusMaterial::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x00d99a88
int CactusMaterial::getClassName() const
{
  return (int)(uintptr_t)"CactusMaterial";
}

int CactusMaterial::getGeomName()
{
  return (int)0;
}

// ---- getTickRandomly @ 00d99a94
undefined4 CactusMaterial::getTickRandomly()
{
  return 1;
}

void CactusMaterial::blockTick(World*, WCoord const&)
{
}

undefined4 CactusMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- hasActorCollidedWithBlockLogic @ 00d99a98
undefined4 CactusMaterial::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 CactusMaterial::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

/* 0x00d99b54: actor 非空且不是掉落物(ClientItem, GOT 槽 0x01bb6ad4)时才吃伤害,
   伤害值取 get_lua_const() 返回值 +0x10 的整数转浮点, 攻击类型 9. */
void CactusMaterial::onActorWalking(World*, WCoord const&, ClientActor* actor)
{
  if (actor != 0) {
    uintptr_t const item = __dynamic_cast(actor,
        *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiClientItem), 0);
    if (item != 0) {
      return;
    }
  }
  actor->attackedFromType(9,
                          (float)*(int32_t *)((uintptr_t)actor->get_lua_const() + 0x10), 0);
  return;
}

/* 0x00d99d34: world->getWorldProxy() 交给 canStayOnPos, 站不住就 destroyBlock(&pos, 1, 0). */
void CactusMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (canStayOnPos((WorldProxy *)(uintptr_t)world->getWorldProxy(), pos) != 0) {
    return;
  }
  world->destroyBlock((uintptr_t)&pos, 1, 0);
  return;
}

uint CactusMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 CactusMaterial::canStayOnPos(WorldProxy* p1, WCoord const& p2)
{
  // 原库: 原样透传 this 与两个实参调基类实现, 返回值直接回传.
  return BlockMaterial::canStayOnPos(p1, p2);
}

// ---- getBlockGeomID @ 0x00d99b98
int CactusMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  *arg1 = 0;
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg2 = (*puVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 006c2e20 ----
int * CactusMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new CactusMaterial();
}

static_assert(sizeof(CactusMaterial_layout32) == 256, "sizeof mismatch for CactusMaterial");
static_assert(offsetof(CactusMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(CactusMaterial_layout32, _pad_00cc) == 204, "offset mismatch");
