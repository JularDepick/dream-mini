// class: Ogre::MovableObject
// RTTI chain: Ogre::MovableObject -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__MovableObject.c (0x00e9617c..0x00e97d68),
//       构造用 capstone 逐条核对 (0x00e97b7c).
// 原库 32 位布局 sizeof=0xe0:
//   +0x04 引用计数(BaseObject)  +0x08 尺寸(vec3, scale==FLT_MAX 时 /10 充当缩放)
//   +0x14 旋转(Quaternion)  +0x24 平移(vec3)  +0x30 缩放(vec3, 默认 FLT_MAX)
//   +0x3c 世界矩阵(Matrix4)  +0x94 字节  +0x98 缓存位置(vec3)
//   +0xa4 缓存附加4字(Light 缓存 range)  +0xb4 父对象  +0xb8 父模式
//   +0xbc 透明度父链  +0xc0 世界脏标  +0xc1 更新脏标  +0xc2 在场景标
//   +0xc3 字节  +0xc4 更新标  +0xc8 透明度(float)  +0xcc 场景锚点
//   +0xd0 未知3字  +0xdc/+0xdd 字节
#ifndef CODEGEN_OGRE_MOVABLEOBJECT_H
#define CODEGEN_OGRE_MOVABLEOBJECT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_BaseObject.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Quaternion.h"
#include "ogre/core/OgreVector3.h"

namespace Ogre {

class GameScene;
class TextureData;

class MovableObject : public Ogre::BaseObject
{
public:
  MovableObject();
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00e97900
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 原库未覆盖
  virtual ~MovableObject();  // vt[5..6] orig 0x00e9790c
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void enableUVMask(bool, bool);  // vt[8] orig 0x00e9617c
  virtual void setLiuGuangTexture(Ogre::TextureData*);  // vt[9] orig 0x00e96180
  virtual void setLiuGuangTexture(char const*);  // vt[10] orig 0x00e96184
  virtual void update(unsigned int);  // vt[11] orig 0x00e9791c
  virtual void resetUpdate(bool, unsigned int);  // vt[12] orig 0x007843a8
  virtual void attachToScene(Ogre::GameScene*, bool);  // vt[13] orig 0x00e97988
  virtual void detachFromScene();  // vt[14] orig 0x00e97948
  virtual void intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*);  // vt[15] orig 0x00e979ac
  virtual undefined4 getAnchorWorldMatrix(int outMatrix);  // vt[16] orig 0x00784440
  virtual void invalidWorldCache();  // vt[17] orig 0x00e97910
  virtual void updateWorldCache();  // vt[18] orig 0x00e979d8
  // ---- non-virtual member functions ----
  void getParentScale(Ogre::Vector3&);  // 0x00e97c64
  float getTransparent();  // 0x00e60920
  void prepareFrame();  // 0x00e97b78
  void setRotation(bool, float, float, float);  // 0x00e97d08
  void setSRTFather(Ogre::MovableObject*, int);  // 0x00e97c38
  // 内部: 只构建本地 SRT 矩阵 (updateWorldCache 两个分支共用, 原库内联).
  void buildLocalMatrix();
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::Vector3 mSize;               // 原库 +0x08
  Ogre::Quaternion mQuat;            // 原库 +0x14
  Ogre::Vector3 mPosition;           // 原库 +0x24
  Ogre::Vector3 mScale;              // 原库 +0x30, 构造为 FLT_MAX, 更新时按 DPI 缩放
  Ogre::Matrix4 mMatrix;             // 原库 +0x3c 世界矩阵
  unsigned char mUnk94;              // 原库 +0x94, 构造清零
  unsigned char _pad_0095[3];        // 原库 +0x95..0x97
  Ogre::Vector3 mCachedPos;          // 原库 +0x98 世界缓存位置
  unsigned int mCachedExtra[4];      // 原库 +0xa4..0xb3, Light 缓存 range
  Ogre::MovableObject* mpSRTFather;  // 原库 +0xb4
  int mFatherMode;                   // 原库 +0xb8
  Ogre::MovableObject* mpTransparentFather;  // 原库 +0xbc
  unsigned char mWorldDirty;         // 原库 +0xc0, 构造置 1
  unsigned char mUpdateDirty;        // 原库 +0xc1, 构造置 1
  unsigned char mInScene;            // 原库 +0xc2
  unsigned char mUnkC3;              // 原库 +0xc3, 构造置 1
  unsigned char mUpdateFlag;         // 原库 +0xc4
  unsigned char _pad_00c5[3];        // 原库 +0xc5..0xc7
  float mTransparent;                // 原库 +0xc8, 构造 1.0f
  Ogre::GameScene* mpAnchor;         // 原库 +0xcc
  unsigned int mUnkD0[3];            // 原库 +0xd0..0xdb
  unsigned char mUnkDC;              // 原库 +0xdc
  unsigned char mUnkDD;              // 原库 +0xdd, Light 构造清零并随档序列化
  unsigned char _pad_00de[2];        // 原库 +0xde..0xdf
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_MovableObject_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int refCount;        // 0x04
  unsigned int mSize[3];        // 0x08
  unsigned int mQuat[4];        // 0x14
  unsigned int mPosition[3];    // 0x24
  unsigned int mScale[3];       // 0x30
  unsigned int mMatrix[16];     // 0x3c
  unsigned char _pad_007c[24];  // 0x7c..0x93
  unsigned char mUnk94;
  unsigned char _pad_0095[3];
  unsigned int mCachedPos[3];   // 0x98
  unsigned int mCachedExtra[4]; // 0xa4
  unsigned int mpSRTFather;     // 0xb4
  int mFatherMode;              // 0xb8
  unsigned int mpTransparentFather;  // 0xbc
  unsigned char mWorldDirty;    // 0xc0
  unsigned char mUpdateDirty;   // 0xc1
  unsigned char mInScene;       // 0xc2
  unsigned char mUnkC3;         // 0xc3
  unsigned char mUpdateFlag;    // 0xc4
  unsigned char _pad_00c5[3];
  unsigned int mTransparent;    // 0xc8
  unsigned int mpAnchor;        // 0xcc
  unsigned int mUnkD0[3];       // 0xd0
  unsigned char mUnkDC;
  unsigned char mUnkDD;
  unsigned char _pad_00de[2];
};
#pragma pack(pop)
}

#endif
