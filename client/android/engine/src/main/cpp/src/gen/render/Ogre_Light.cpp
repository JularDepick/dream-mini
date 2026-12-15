// class: Ogre::Light
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Light.c (0x00e96384..0x00e9694c).
// 字面量: 默认范围/哨兵 0x7f7fffff(FLT_MAX), 方向初值 (0,0,-1) = 0xbf800000.
#include "gen/render/Ogre_Light.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include <cmath>
#include <cstring>

#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_LightData.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_ShaderEnvData.h"
#include "ogre/core/OgreVector3.h"

namespace Ogre {

// float 与位型互转 (原库按寄存器位型比较/返回).
static inline unsigned int bitsOf(float f) { unsigned int v; std::memcpy(&v, &f, 4); return v; }
static inline float bitsToF(unsigned int v) { float f; std::memcpy(&f, &v, 4); return f; }

// 原库全局阴影配置单例槽 (0x01bb9548, queryShaderEnv 里查 +0x44/+0x6c).
// 单例创建方不在本批范围, 先以空指针接入, 空时阴影位恒 0.
static unsigned char* gOgreShadowConfig = 0;

// LightData +0x14..+0x2c 在重建头文件里还是 pad, 这里按原库偏移读取
// (type / 4 个聚光参数 / 衰减 / 范围), 实装批次再改具名成员.
static inline unsigned int ldWord(const Ogre::LightData* ld, int index)
{
  const unsigned char* base = reinterpret_cast<const unsigned char*>(ld);
  unsigned int v;
  std::memcpy(&v, base + 0x14 + index * 4, 4);
  return v;
}

// ---- getRTTI @ 00e96384
Ogre::RuntimeClass const* Ogre::Light::getRTTI() const
{
  return &Ogre::Light::m_RTTI;
}

// ---- prepare @ 00e96390
void Light::prepare(Ogre::SceneRenderer*, unsigned int)
{
  return;
  return;
}

// ---- queryShaderEnv @ 00e96394
void Light::queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&)
{
  return;
  return;
}

// ---- updateWorldCache @ 00e96398
void Light::updateWorldCache()
{
  // 原库先直调 MovableObject::updateWorldCache (非虚).
  Ogre::MovableObject::updateWorldCache();
  // 原库此后在世界脏标仍置位时再经虚表槽 18 调一次; 基类已清脏标, 常态为死分支.
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  // 缓存位置取世界矩阵平移分量 (元素 12..14), 缓存附加 4 字写范围位型.
  mCachedPos = Ogre::Vector3(mMatrix.f0034_f32, mMatrix.f0038_f32, mMatrix.f003c_f32);
  unsigned int rangeBits;
  std::memcpy(&rangeBits, &mRange, 4);
  mCachedExtra[0] = rangeBits;
  mCachedExtra[1] = rangeBits;
  mCachedExtra[2] = rangeBits;
  mCachedExtra[3] = rangeBits;
}

// ---- ~Light @ 00e963d8
Light::~Light()
{
  // 原库只回写基类虚表, 无额外释放.
}

// ---- getEffectWeight @ 00e96408
undefined4 Light::getEffectWeight(Ogre::Vector3 const& pos, float falloff)
{
  if (mLightType == 1) {
    if (mWorldDirty != 0) {
      this->updateWorldCache();
    }
    const float dx = mCachedPos.x - pos.x;
    const float dy = mCachedPos.y - pos.y;
    const float dz = mCachedPos.z - pos.z;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    dist = dist - falloff;
    if (dist > mRange) {
      return (undefined4)0;
    }
    if (!(dist <= 0.0f)) {
      return bitsOf(1.0f / (dist * mAttenuation + 1.0f));
    }
    return bitsOf(1.0f);
  } else if (mLightType == 2) {
    return bitsOf(1.0f);
  }
  return (undefined4)0;
}

// ---- queryShaderEnv @ 00e964d0
void Light::queryShaderEnv(Ogre::ShaderEnvData& env)
{
  if (mEnabled == 0 || mLightType != 2) {
    return;
  }
  env._pad_0000[0] |= 1;
  // 阴影位: 全局配置存在且 +0x44/+0x6c 均非 0 时取 mShadow, 否则 0.
  unsigned char shadowBit = 0;
  if (gOgreShadowConfig != 0) {
    unsigned int v44;
    unsigned int v6c;
    std::memcpy(&v44, gOgreShadowConfig + 0x44, 4);
    std::memcpy(&v6c, gOgreShadowConfig + 0x6c, 4);
    if (v44 != 0 && v6c != 0) {
      shadowBit = mShadow;
    }
  }
  env.f0008_u32 = bitsOf(mColorA[0]);
  env.f000c_u32 = bitsOf(mColorA[1]);
  env.f0010_u32 = bitsOf(mColorA[2]);
  env.f0014_u32 = bitsOf(mColorA[3]);
  if (mUnkE6 != 0) {
    env.f0038_u32 = bitsOf(bitsToF(env.f0038_u32) + mColorB[0]);
    env.f003c_u32 = bitsOf(bitsToF(env.f003c_u32) + mColorB[1]);
    env.f0040_u32 = bitsOf(bitsToF(env.f0040_u32) + mColorB[2]);
  }
  Ogre::Vector3 dir(0.0f, 0.0f, -1.0f);
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  Ogre::Matrix4 mat(mMatrix);
  mat.transformNormal(dir, dir);
  env.f0018_u32 = bitsOf(dir.x);
  env.f001c_u32 = bitsOf(dir.y);
  env.f0020_u32 = bitsOf(dir.z);
  env.f0024_u32 = 0;
  env.f0028_u32 = 0;
  env.f002c_u32 = 0;
  env.f0030_u32 = 0;
  env._pad_0000[0] = (unsigned char)((env._pad_0000[0] & 0xfd) | ((shadowBit & 1) << 1));
  unsigned char spotBit = 0;
  if (mSpotFlag != 0) {
    // 原库先把缓存值写回 +0x118, 再把 0x10c..0x118 四字送进 env.
    mSpotParams[3] = mSpotParamCached;
    env.f0028_u32 = bitsOf(mSpotParams[0]);
    env.f002c_u32 = bitsOf(mSpotParams[1]);
    env.f0030_u32 = bitsOf(mSpotParams[2]);
    env.f0034_u32 = bitsOf(mSpotParams[3]);
    spotBit = mSpotFlag;
  }
  env._pad_0000[0] = (unsigned char)((env._pad_0000[0] & 0xfb) | ((spotBit & 1) << 2));
}

// ---- _serialize @ 00e9660c
void Light::_serialize(Ogre::Archive& archive, int)
{
  archive.streamRaw(&mLightType, 4);
  archive.streamRaw(&mUnkDD, 1);
  archive.streamRaw(&mShadow, 1);
  archive.streamRaw(&mSpotFlag, 1);
  archive.streamRaw(&mUnkE6, 1);
  archive.streamRaw(&mEnabled, 1);
  archive.streamRaw(mColorA, 16);
  archive.streamRaw(mColorB, 16);
  archive.streamRaw(&mAttenuation, 4);
  archive.streamRaw(&mRange, 4);
}

// ---- Light @ 00e967a4 (LightData 构造)
Light::Light(Ogre::LightData* data)
{
  mUnkDD = 0;
  mLightType = ldWord(data, 0);
  mShadow = 0;
  mSpotFlag = 0;
  mUnkE6 = 0;
  mEnabled = 1;
  mUnkE8 = 0;
  // 原库先把 0xec..0x11b 共 12 字写 1.0f, 再覆盖聚光/颜色链.
  for (int i = 0; i < 4; ++i) {
    mColorA[i] = 1.0f;
    mColorB[i] = 1.0f;
    mSpotParams[i] = 1.0f;
  }
  mAttenuation = bitsToF(ldWord(data, 5));
  mRange = bitsToF(ldWord(data, 6));
  mSpotParams[0] = bitsToF(ldWord(data, 1));
  mSpotParams[1] = bitsToF(ldWord(data, 2));
  mSpotParams[2] = bitsToF(ldWord(data, 3));
  mSpotParams[3] = bitsToF(ldWord(data, 4));
  for (int i = 0; i < 4; ++i) {
    mColorB[i] = mSpotParams[i];
    mColorA[i] = mColorB[i];
  }
}

// ---- Light @ 00e96848 (类型构造)
Light::Light(Ogre::LightType type)
{
  mUnkDD = 0;
  mLightType = (unsigned int)type;
  mShadow = 0;
  mSpotFlag = 0;
  mUnkE6 = 0;
  mEnabled = 1;
  mUnkE8 = 0;
  for (int i = 0; i < 4; ++i) {
    mColorA[i] = 1.0f;
    mColorB[i] = 1.0f;
    mSpotParams[i] = 1.0f;
  }
  mAttenuation = 0.0f;
  const unsigned int infBits = 0x7f7fffffu;
  mRange = bitsToF(infBits);
}

// 默认构造: 原库无符号, 保留清零版兼容生成侧.
Light::Light()
  : mLightType(0)
  , mShadow(0)
  , mSpotFlag(0)
  , mUnkE6(0)
  , mEnabled(1)
  , mUnkE8(0)
  , mSpotParamCached(0)
  , mAttenuation(0)
  , mRange(0)
{
  mUnkDD = 0;
  for (int i = 0; i < 4; ++i) {
    mColorA[i] = 0.0f;
    mColorB[i] = 0.0f;
    mSpotParams[i] = 0.0f;
  }
}

// ---- enableShadow @ 00e968cc
void Light::enableShadow()
{
  mShadow = 1;
}

// ---- disableShadow @ 00e968d4
void Light::disableShadow()
{
  mShadow = 0;
}

// ---- setDirection @ 00e968dc
void Light::setDirection(Ogre::Vector3 const& dir)
{
  Ogre::Quaternion quat;
  const Ogre::Vector3 baseDir(0.0f, 0.0f, -1.0f);
  quat.setRotateArc(baseDir, dir);
  // 原库把四元数 4 字写进 MovableObject::mQuat.
  std::memcpy(&mQuat, &quat, sizeof(Ogre::Quaternion));
  this->invalidWorldCache();
}

// 原库继承未覆盖, 转发基类.

Ogre::RuntimeClass Ogre::Light::m_RTTI("Light", &Ogre::EffectObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_Light_layout32) == 0x128, "sizeof mismatch for Ogre::Light");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkDD) == 0xdd, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mLightType) == 0xe0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mShadow) == 0xe4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotFlag) == 0xe5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkE6) == 0xe6, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mEnabled) == 0xe7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkE8) == 0xe8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mColorA) == 0xec, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mColorB) == 0xfc, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotParams) == 0x10c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotParamCached) == 0x11c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mAttenuation) == 0x120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mRange) == 0x124, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_Light_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkDD) == 221, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mLightType) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mShadow) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotFlag) == 229, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkE6) == 230, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mEnabled) == 231, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mUnkE8) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mColorA) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mColorB) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotParams) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mSpotParamCached) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mAttenuation) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Light_layout32, mRange) == 292, "offset mismatch");
