/* class: ModelViewTextureData */
#include "gen/game/ModelViewTextureData.h"

// ---- ModelViewTextureData @ 00f2ad0c ----
ModelViewTextureData::ModelViewTextureData()
{
  // 原库把三个 32 位成员清零.
  int32_t *slot = reinterpret_cast<int32_t *>(this);
  slot[0] = 0;
  slot[1] = 0;
  slot[2] = 0;
  return;
}

// ---- ~ModelViewTextureData @ 00f2ad0c ----
ModelViewTextureData::~ModelViewTextureData()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  return;
}

static_assert(sizeof(ModelViewTextureData_layout32) == 12, "sizeof mismatch for ModelViewTextureData");
static_assert(offsetof(ModelViewTextureData_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ModelViewTextureData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ModelViewTextureData_layout32, f0008_u32) == 8, "offset mismatch");
