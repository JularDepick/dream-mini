/* class: Ogre::FogEffect */
#include "gen/render/Ogre_FogEffect.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/render_enum_arg.h"
#include "gen/render/Ogre_Archive.h"

// ---- FogEffect @ 0x00e9633c ----
// 原库本体 (两个构造共用同一地址, 差别只在 r1 的雾类型): +0xdd 字节清零, 然后
// +0xe0 落雾类型, +0xe4..+0xf4 五个 1.0f, +0xf8 落 0, +0xfc 落 1.0f.
// 生成侧另有一个无参构造, 原库只有 _ZN4Ogre9FogEffectC1ENS_8FOG_TYPEE (0x00e9633c);
// 这里按同一写入口径以 0 号类型补齐.
Ogre::FogEffect::FogEffect()
{
  this->f00dd_u8 = 0;
  this->f00e0_u32 = 0;
  this->f00e4_u32 = 0x3f800000u;
  this->f00e8_u32 = 0x3f800000u;
  this->f00ec_u32 = 0x3f800000u;
  this->f00f0_u32 = 0x3f800000u;
  this->f00f4_u32 = 0x3f800000u;
  this->f00f8_u32 = 0;
  this->f00fc_u32 = 0x3f800000u;
}

Ogre::FogEffect::FogEffect(Ogre::FOG_TYPE type)
{
  this->f00dd_u8 = 0;
  this->f00e0_u32 = static_cast<unsigned int>(Ogre::gen_enum::enum_arg_value(type));
  this->f00e4_u32 = 0x3f800000u;
  this->f00e8_u32 = 0x3f800000u;
  this->f00ec_u32 = 0x3f800000u;
  this->f00f0_u32 = 0x3f800000u;
  this->f00f4_u32 = 0x3f800000u;
  this->f00f8_u32 = 0;
  this->f00fc_u32 = 0x3f800000u;
}

// ---- ~FogEffect @ 0x00e961a0 ----
Ogre::FogEffect::~FogEffect()
{
  Ogre::EffectObject::~EffectObject();
}

// ---- getRTTI @ 0x00e96188
Ogre::RuntimeClass const* Ogre::FogEffect::getRTTI() const
{

  return &Ogre::FogEffect::m_RTTI;
}




// ---- _serialize @ 0x00e96274 ----
// 原库逐段走 Archive 的流原语: +0xe0 4 字节, +0xe4 0x10 字节, +0xf4/+0xf8/+0xfc 各 4 字节.
// 读/写方向由 Archive::isLoading 决定, 与 Ogre::Archive::streamRaw 同一语义.
void Ogre::FogEffect::_serialize(Ogre::Archive& archive, int)
{
  archive.streamRaw(&this->f00e0_u32, 4);
  archive.streamRaw(&this->f00e4_u32, 0x10);
  archive.streamRaw(&this->f00f4_u32, 4);
  archive.streamRaw(&this->f00f8_u32, 4);
  archive.streamRaw(&this->f00fc_u32, 4);
}













// ---- prepare @ 0x00e96194
void Ogre::FogEffect::prepare(Ogre::SceneRenderer* a1, unsigned int a2)
{
  return;
}

// ---- queryShaderEnv @ 0x00e96228 (76 字节) ----
// 与 1 参版 @ 0x00e961dc 逐指令同体: 矩阵实参不参与, 只按雾类型把 +0xe4..+0xfc
// 六个数搬到 ShaderEnvData 的雾段; 雾类型 0 走 +0x48/+0x4c/+0x58..+0x64 段并置位 8,
// 非 0 走 +0x50/+0x54/+0x68..+0x74 段并置位 0x10. 段首字节按位或, 不清旧位.
void Ogre::FogEffect::queryShaderEnv(Ogre::ShaderEnvData& env, Ogre::Matrix4 const&)
{
  unsigned char* e = reinterpret_cast<unsigned char*>(&env);
  if (this->f00e0_u32 == 0u) {
    e[0] = static_cast<unsigned char>(e[0] | 8u);
    *reinterpret_cast<unsigned int*>(e + 0x48) = this->f00f8_u32;
    *reinterpret_cast<unsigned int*>(e + 0x4c) = this->f00fc_u32;
    *reinterpret_cast<unsigned int*>(e + 0x58) = this->f00e4_u32;
    *reinterpret_cast<unsigned int*>(e + 0x5c) = this->f00e8_u32;
    *reinterpret_cast<unsigned int*>(e + 0x60) = this->f00ec_u32;
    *reinterpret_cast<unsigned int*>(e + 0x64) = this->f00f0_u32;
  } else {
    e[0] = static_cast<unsigned char>(e[0] | 0x10u);
    *reinterpret_cast<unsigned int*>(e + 0x50) = this->f00f8_u32;
    *reinterpret_cast<unsigned int*>(e + 0x54) = this->f00fc_u32;
    *reinterpret_cast<unsigned int*>(e + 0x68) = this->f00e4_u32;
    *reinterpret_cast<unsigned int*>(e + 0x6c) = this->f00e8_u32;
    *reinterpret_cast<unsigned int*>(e + 0x70) = this->f00ec_u32;
    *reinterpret_cast<unsigned int*>(e + 0x74) = this->f00f0_u32;
  }
}

// ---- queryShaderEnv @ 0x00e96228 (76 字节)
void Ogre::FogEffect::queryShaderEnv(Ogre::ShaderEnvData& p2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  if (this->f00e0_u32 == 0u) {
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) = ((*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) | 8u);
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x48)) = this->f00f8_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x4c)) = this->f00fc_u32;
    uVar1 = this->f00e8_u32;
    uVar2 = this->f00ec_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x58)) = this->f00e4_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x5c)) = uVar1;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x60)) = uVar2;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x64)) = this->f00f0_u32;
  } else {
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) = ((*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) | 0x10u);
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x50)) = this->f00f8_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x54)) = this->f00fc_u32;
    uVar1 = this->f00e8_u32;
    uVar2 = this->f00ec_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x68)) = this->f00e4_u32;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x6c)) = uVar1;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x70)) = uVar2;
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x74)) = this->f00f0_u32;
  }
  return;
}

// ---- getEffectWeight @ 0x00e96198
// ---- getEffectWeight @ 0x00e96198 ----
undefined4 Ogre::FogEffect::getEffectWeight(Ogre::Vector3 const& a1, float a2)
{
  return 0x3F800000;
}

Ogre::RuntimeClass Ogre::FogEffect::m_RTTI("FogEffect", &Ogre::EffectObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_FogEffect_layout32) == 256, "sizeof mismatch for Ogre::FogEffect");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00dd_u8) == 221, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FogEffect_layout32, f00fc_u32) == 252, "offset mismatch");
