/* class: LogBlockMaterial */
#include "gen/game/LogBlockMaterial.h"
#include "gen/th_abi.h"

LogBlockMaterial::LogBlockMaterial()
{
}

// ---- ~LogBlockMaterial @ 00dc78bc ----
LogBlockMaterial::~LogBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void LogBlockMaterial::init(int)
{
  SolidBlockMaterial::init(0);
}

// ---- getClassName @ 0x00dc7838
int LogBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"LogBlockMaterial";
}

// ---- renderTexRotByDir @ 00dc78b4
undefined4 LogBlockMaterial::renderTexRotByDir()
{
  return 1;
}

// ---- onBlockAdded @ 00dc78b8
void LogBlockMaterial::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void LogBlockMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 LogBlockMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType a3, float, float, float, int)
{
  // 原库: ldr r2,[r0,#8]; add r1,r2,pc池(字面池 0xdc79a0 整字 0xfffffccc = -820);
  // 命中 -820 或 0xe9 返回 0; 否则按朝向 0..3 返回 1..4, 其余返回 0.
  const uint32_t geomID = *thAt<0x8, uint32_t>(this);
  if (((uint32_t)(geomID + 0xFFFFFCCCu) == 0u) || (geomID == 0xE9u))
  {
    return 0;
  }
  switch ((uint32_t)a3)
  {
    case 0u:
      return 1;
    case 1u:
      return 2;
    case 2u:
      return 3;
    case 3u:
      return 4;
    default:
      return 0;
  }
}

void LogBlockMaterial::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 LogBlockMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

uint LogBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

// ---- newObject @ 006c42a0 ----
int * LogBlockMaterial::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new LogBlockMaterial();
}

static_assert(sizeof(LogBlockMaterial_layout32) == 4, "sizeof mismatch for LogBlockMaterial");
static_assert(offsetof(LogBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
