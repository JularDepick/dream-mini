/* class: LogCropperBlockMaterial */
#include "gen/game/LogCropperBlockMaterial.h"

LogCropperBlockMaterial::LogCropperBlockMaterial()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~LogCropperBlockMaterial @ 00dc7934 ----
LogCropperBlockMaterial::~LogCropperBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc7844
int LogCropperBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"LogCropperBlockMaterial";
}

void LogCropperBlockMaterial::onBlockAdded(World* arg0, WCoord const& arg1)
{
  LogBlockMaterial::onBlockAdded(arg0, arg1);
}

void LogCropperBlockMaterial::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  LogBlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

// ---- newObject @ 006c42cc ----
int * LogCropperBlockMaterial::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new LogCropperBlockMaterial();
}

static_assert(sizeof(LogCropperBlockMaterial_layout32) == 12, "sizeof mismatch for LogCropperBlockMaterial");
static_assert(offsetof(LogCropperBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LogCropperBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LogCropperBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
