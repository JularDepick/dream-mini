// class: Ogre::Light
// RTTI chain: Ogre::Light -> Ogre::EffectObject -> Ogre::MovableObject -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__Light.c (0x00e96384..0x00e9694c),
//       虚表槽位与 _ZTVN4Ogre5LightE 逐槽核对.
// 原库 32 位布局 sizeof=0x128:
//   +0xdd 阴影序列化字节(在 MovableObject 尾部)  +0xe0 光类型(LightData+0x14)
//   +0xe4 阴影开  +0xe5 聚光标  +0xe6/+0xe7/+0xe8 字节  +0xec 颜色A(4字)
//   +0xfc 颜色B(4字)  +0x10c 聚光参数(4字)  +0x11c 聚光缓存
//   +0x120 衰减(float)  +0x124 作用范围(float)
#ifndef CODEGEN_OGRE_LIGHT_H
#define CODEGEN_OGRE_LIGHT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_EffectObject.h"

namespace Ogre {

class SceneRenderer;
class ShaderEnvData;
class LightData;
class Matrix4;
class Vector3;
class Archive;
class Ray;

class Light : public Ogre::EffectObject
{
public:
  Light();
  Light(Ogre::LightType type);
  Light(Ogre::LightData* data);
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00e96384
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] orig 0x00e9660c
  virtual ~Light();  // vt[5..6] orig 0x00e963d8
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void enableUVMask(bool, bool);  // vt[8] 原库未覆盖
  virtual void setLiuGuangTexture(Ogre::TextureData*);  // vt[9] 原库未覆盖
  virtual void setLiuGuangTexture(char const*);  // vt[10] 原库未覆盖
  virtual void update(unsigned int);  // vt[11] 原库未覆盖
  virtual void resetUpdate(bool, unsigned int);  // vt[12] 原库未覆盖
  virtual void attachToScene(Ogre::GameScene*, bool);  // vt[13] 原库未覆盖
  virtual void detachFromScene();  // vt[14] 原库未覆盖
  virtual void intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*);  // vt[15] 原库未覆盖
  virtual undefined4 getAnchorWorldMatrix(int);  // vt[16] 原库未覆盖
  virtual void invalidWorldCache();  // vt[17] 原库未覆盖
  virtual void updateWorldCache();  // vt[18] orig 0x00e96398
  virtual void prepare(Ogre::SceneRenderer*, unsigned int);  // vt[19] orig 0x00e96390
  virtual void queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&);  // vt[20] orig 0x00e96394
  virtual void queryShaderEnv(Ogre::ShaderEnvData&);  // vt[21] orig 0x00e964d0
  virtual undefined4 getEffectWeight(Ogre::Vector3 const&, float);  // vt[22] orig 0x00e96408
  // ---- non-virtual member functions ----
  void disableShadow();  // 0x00e968d4
  void enableShadow();  // 0x00e968cc
  void setDirection(Ogre::Vector3 const&);  // 0x00e968dc
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mLightType;      // 原库 +0xe0, 取自 LightData+0x14 或构造参数
  unsigned char mShadow;        // 原库 +0xe4
  unsigned char mSpotFlag;      // 原库 +0xe5
  unsigned char mUnkE6;         // 原库 +0xe6
  unsigned char mEnabled;       // 原库 +0xe7, 构造置 1
  unsigned char mUnkE8;         // 原库 +0xe8
  unsigned char _pad_00e9[3];   // 原库 +0xe9..0xeb
  float mColorA[4];             // 原库 +0xec..0xfb, 随档序列化 16 字节
  float mColorB[4];             // 原库 +0xfc..0x10b, 随档序列化 16 字节
  float mSpotParams[4];         // 原库 +0x10c..0x11b
  float mSpotParamCached;       // 原库 +0x11c
  float mAttenuation;           // 原库 +0x120, 随档序列化 4 字节
  float mRange;                 // 原库 +0x124, 随档序列化 4 字节
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_Light_layout32
{
  unsigned char _pad_0000[4];     // vptr
  unsigned int refCount;          // 0x04 (BaseObject)
  unsigned char _pad_0008[0xd5];  // 0x08..0xdc (MovableObject 主体)
  unsigned char mUnkDD;           // 0xdd
  unsigned char _pad_00de[2];
  unsigned int mLightType;        // 0xe0
  unsigned char mShadow;          // 0xe4
  unsigned char mSpotFlag;        // 0xe5
  unsigned char mUnkE6;           // 0xe6
  unsigned char mEnabled;         // 0xe7
  unsigned char mUnkE8;           // 0xe8
  unsigned char _pad_00e9[3];
  unsigned int mColorA[4];        // 0xec
  unsigned int mColorB[4];        // 0xfc
  unsigned int mSpotParams[4];    // 0x10c
  unsigned int mSpotParamCached;  // 0x11c
  unsigned int mAttenuation;      // 0x120
  unsigned int mRange;            // 0x124
};
#pragma pack(pop)
}

#endif
