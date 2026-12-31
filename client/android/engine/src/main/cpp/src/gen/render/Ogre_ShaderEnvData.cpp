/* class: Ogre::ShaderEnvData */
#include "gen/render/Ogre_ShaderEnvData.h"

Ogre::ShaderEnvData::ShaderEnvData()
{
}

Ogre::ShaderEnvData::ShaderEnvData(Ogre::ShaderEnvData const&)
{
}

// ---- clearFlags @ 0x00e7ebbc ----
void Ogre::ShaderEnvData::clearFlags()
{
  (*reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0x0)) = 0u;
  this->f0001_u8 = (uint8_t)(0u);
  this->f0002_u8 = (uint8_t)(0u);
  this->f0003_u8 = (uint8_t)(0u);
  return;
}

// 0x4ac: 原库构造 0x00e7ebaa 处 memset(this, 0, 0x4ac) 的长度即真实 sizeof.
static_assert(sizeof(Ogre::Ogre_ShaderEnvData_layout32) == 1196, "sizeof mismatch for Ogre::ShaderEnvData");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0418_u32) == 1048, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0480_u32) == 1152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0484_u32) == 1156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, f0488_u32) == 1160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, _pad_048c) == 1164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, _pad_049c) == 1180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderEnvData_layout32, _pad_04a8) == 1192, "offset mismatch");
