/* class: ChestPasswordMaterial */
#include "gen/game/ChestPasswordMaterial.h"

// ---- ChestPasswordMaterial @ 00d9cc84 ----
ChestPasswordMaterial::ChestPasswordMaterial()
{
  /* 原库体只有 ModelBlockMaterial::ModelBlockMaterial() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~ChestPasswordMaterial @ 00d9c994 ----
ChestPasswordMaterial::~ChestPasswordMaterial()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9c800
int ChestPasswordMaterial::getClassName() const
{
  return (int)(uintptr_t)"ChestPasswordMaterial";
}

// ---- getGeomName @ 0x00d9c858
int ChestPasswordMaterial::getGeomName()
{
  return (int)(uintptr_t)"chest_password";
}

undefined4 ChestPasswordMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 ChestPasswordMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 ChestPasswordMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(ChestPasswordMaterial_layout32) == 12, "sizeof mismatch for ChestPasswordMaterial");
static_assert(offsetof(ChestPasswordMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChestPasswordMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ChestPasswordMaterial_layout32, _pad_0004) == 4, "offset mismatch");
