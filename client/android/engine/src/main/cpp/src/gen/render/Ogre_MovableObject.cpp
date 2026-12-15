// class: Ogre::MovableObject
// 逐函数对照 temp/trials/decompile-all/out/Ogre__MovableObject.c
// (0x00e9617c..0x00e97d68), 构造与常量字面量已按反汇编/字面量池核对:
//   缩放哨兵 0x7f7fffff (FLT_MAX), DPI 除数 10.0 (double 0x4024000000000000).
#include "gen/render/Ogre_MovableObject.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/ogre_ptr_slot.h"

#include <cmath>
#include <cstring>

#include "gen/render/Ogre_BoxSphereBound.h"
#include "gen/render/Ogre_GameScene.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_Ray.h"
#include "ogre/core/OgreVector3.h"

namespace {

// ---- 4 字节指针槽解码 ----
// 原库 mpSRTFather / mpTransparentFather / mpAnchor 都是 32 位指针字段; 重建侧槽内只放
// 4 字节令牌, 真指针进侧表 (gen/render/ogre_ptr_slot.h). 32 位目标上侧表为空,
// 槽内就是指针本身, 行为与原库一致; 设置点统一走 ogre_rt::ptrSlotSet, 释放走 ptrSlotRelease.
inline Ogre::MovableObject* fatherOf(unsigned int const& slot)
{
  return static_cast<Ogre::MovableObject*>(ogre_rt::ptrSlotGet(slot));
}

inline Ogre::GameScene* anchorOf(unsigned int const& slot)
{
  return static_cast<Ogre::GameScene*>(ogre_rt::ptrSlotGet(slot));
}

inline Ogre::MovableObject const* transparentFatherOf(unsigned int const& slot)
{
  return static_cast<Ogre::MovableObject const*>(ogre_rt::ptrSlotGet(slot));
}

}  // namespace

namespace Ogre {

// 原库字面量: 缩放哨兵 == FLT_MAX 时用 尺寸/10 计算缩放.
static const unsigned int kScaleSentinel = 0x7f7fffffu;
static const float kDpiScaleDivisor = 10.0f;

// ---- getRTTI @ 00e97900
Ogre::RuntimeClass const* Ogre::MovableObject::getRTTI() const
{
  return &Ogre::MovableObject::m_RTTI;
}

// ---- ~MovableObject @ 00e9790c
MovableObject::~MovableObject()
{
  return;
}

// ---- MovableObject @ 00e97b7c
MovableObject::MovableObject()
{
  mRefCount = 1;
  mSize = Ogre::Vector3(0.0f, 0.0f, 0.0f);
  // 四元数 x,y,z=0, w=1.0f (恒等).
  // 原库: 四元数 x,y,z 清零, w(+0xc, 即 f000c_f32) 置 1.0f.
  std::memset(&mQuat, 0, sizeof(Ogre::Quaternion));
  mQuat.f000c_f32 = 1.0f;
  mPosition = Ogre::Vector3(1.0f, 1.0f, 1.0f);
  const float sentinel = *reinterpret_cast<const float*>(&kScaleSentinel);
  mScale = Ogre::Vector3(sentinel, sentinel, sentinel);
  mMatrix.identity();
  mUnk94 = 0;
  mWorldDirty = 1;
  mUpdateDirty = 1;
  mInScene = 0;
  mUnkC3 = 1;
  mUpdateFlag = 0;
  mpAnchor = 0;  // 新对象槽内无令牌, 直接清零即可
  std::memset(mUnkD0, 0, sizeof(mUnkD0));
  mCachedPos = Ogre::Vector3(0.0f, 0.0f, 0.0f);
  std::memset(mCachedExtra, 0, sizeof(mCachedExtra));
  mpSRTFather = 0;
  mFatherMode = 0;
  mpTransparentFather = 0;
  mTransparent = 1.0f;
  mUnkDC = 0;
}

// ---- enableUVMask @ 00e9617c
void MovableObject::enableUVMask(bool, bool)
{
  return;
  return;
}

// ---- setLiuGuangTexture @ 00e96184
void MovableObject::setLiuGuangTexture(char const*)
{
  return;
  return;
}

// ---- invalidWorldCache @ 00e97910
void MovableObject::invalidWorldCache()
{
  mWorldDirty = 1;
  mUpdateDirty = 1;
}

// ---- resetUpdate @ 007843a8
void MovableObject::resetUpdate(bool flag, unsigned int)
{
  mUpdateFlag = flag ? 1 : 0;
}

// ---- update @ 00e9791c
void MovableObject::update(unsigned int)
{
  if (mpAnchor != 0 && mInScene != 0 && mUpdateDirty != 0) {
    anchorOf(mpAnchor)->onObjectPosChange(this);
    mUpdateDirty = 0;
  }
}

// ---- attachToScene @ 00e97988
void MovableObject::attachToScene(Ogre::GameScene* scene, bool flag)
{
  if (scene == 0) {
    return;
  }
  ogre_rt::ptrSlotSet(mpAnchor, scene);
  if (flag == false) {
    scene->onAttachObject(this);
    mInScene = 1;
  }
}

// ---- detachFromScene @ 00e97948
void MovableObject::detachFromScene()
{
  if (mpAnchor != 0) {
    Ogre::GameScene* const anchor = anchorOf(mpAnchor);
    if (mInScene != 0) {
      anchor->onDetachObject(this);
      mInScene = 0;
    }
    ogre_rt::ptrSlotRelease(mpAnchor);
  }
}

// ---- intersectRay @ 00e979ac
void MovableObject::intersectRay(Ogre::IntersectType type, Ogre::Ray const& ray, float* outDist)
{
  if (type != 0) {
    return;
  }
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  // 原库把缓存区 +0x98 当 BoxSphereBound 前缀使用 (center 0xc + radius 4),
  // 与缓存布局吻合: center = mCachedPos, radius = mCachedExtra[0].
  // 原库 Ray 方法未标 const, 重建侧签名保留 const&, 此处按原语义去 const.
  Ogre::Ray& rayMut = *const_cast<Ogre::Ray*>(&ray);
  rayMut.intersectBoxSphere(reinterpret_cast<Ogre::BoxSphereBound const*>(&mCachedPos), outDist);
}

// ---- getAnchorWorldMatrix @ 00784440
// 原库签名 (this, Matrix4* out) -> Matrix4*, 重建沿用 int 装载出参指针.
// ---- getAnchorWorldMatrix_2 @ 0x00784440
undefined4 MovableObject::getAnchorWorldMatrix(int outMatrix)
{
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  Ogre::Matrix4* out = reinterpret_cast<Ogre::Matrix4*>(static_cast<uintptr_t>(static_cast<unsigned int>(outMatrix)));
  if (out != 0) {
    *out = mMatrix;
  }
  return (undefined4)(uintptr_t)out;
}

// ---- updateWorldCache @ 00e979d8
void MovableObject::updateWorldCache()
{
  Ogre::MovableObject* father = fatherOf(mpSRTFather);
  // 递归回来后重新读槽: 父对象可能已把本对象的父链清除, 原库同样在虚调用后重读字段.
  if (father == 0 || (father->mWorldDirty != 0 &&
                      (father->updateWorldCache(), mpSRTFather == 0))) {
    this->buildLocalMatrix();
  } else {
    this->buildLocalMatrix();
    if (mFatherMode == 0) {
      if (father->mWorldDirty != 0) {
        father->updateWorldCache();
      }
      mMatrix *= father->mMatrix;
    } else {
      // 原库先比对父对象虚表槽 16 是否精确 MovableObject::getAnchorWorldMatrix,
      // 精确时内联取父矩阵, 否则虚调用; 语义上等价于一次虚调用.
      Ogre::Matrix4 fatherMat;
      father->getAnchorWorldMatrix(static_cast<int>(reinterpret_cast<uintptr_t>(&fatherMat)));
      mMatrix *= fatherMat;
    }
  }
  mWorldDirty = 0;
}

// 本地 SRT 矩阵: 缩放为哨兵 FLT_MAX 时按 尺寸/10 计算 (DPI 独立缩放).
void MovableObject::buildLocalMatrix()
{
  const float sentinel = *reinterpret_cast<const float*>(&kScaleSentinel);
  if (mScale.x == sentinel) {
    Ogre::Vector3 dpiScale(mSize.x / kDpiScaleDivisor,
                           mSize.y / kDpiScaleDivisor,
                           mSize.z / kDpiScaleDivisor);
    mMatrix.makeSRTMatrix(mPosition, mQuat, dpiScale);
  } else {
    mMatrix.makeSRTMatrix(mPosition, mQuat, mScale);
  }
}

// ---- prepareFrame @ 00e97b78
void MovableObject::prepareFrame()
{
  return;
  return;
}

// ---- setSRTFather @ 00e97c38
void MovableObject::setSRTFather(Ogre::MovableObject* father, int mode)
{
  ogre_rt::ptrSlotSet(mpSRTFather, father);
  mFatherMode = mode;
  // 原库比对虚表槽 17 是否精确基类实现, 精确则内联写标志, 否则虚调用; 等价.
  this->invalidWorldCache();
}

// ---- setRotation @ 00e97d08
void MovableObject::setRotation(bool eulerMode, float a, float b, float c)
{
  if (eulerMode == false) {
    mQuat.setEulerAngle(a, b, c);
  } else {
    // 原库走 XYZAngleToQuat 后直接写四元数, 实参顺序 (b, a, c).
    mQuat.XYZAngleToQuat(b, a, c);
  }
  // 原库比对虚表槽 17 精确实现, 精确时内联置脏, 否则虚调用; 等价.
  this->invalidWorldCache();
}

// ---- getTransparent @ 00e60920
float MovableObject::getTransparent()
{
  // 沿透明度父链累乘, 原库展开 5 层后递归.
  // 原库递归展开 5 层: 结果 = (最深父透明度) * ... * (最近父透明度) * this 透明度.
  const Ogre::MovableObject* chain[5];
  int depth = 0;
  const Ogre::MovableObject* node = transparentFatherOf(mpTransparentFather);
  while (node != 0 && depth < 5) {
    chain[depth++] = node;
    node = transparentFatherOf(node->mpTransparentFather);
  }
  float result = 1.0f;
  for (int i = depth - 1; i >= 0; --i) {
    result = result * chain[i]->mTransparent;
  }
  result = result * mTransparent;
  return result;
}

// ---- getParentScale @ 00e97c64
Ogre::Vector3 MovableObject::getParentScale()
{
  Ogre::Vector3 out;
  if (mpSRTFather == 0) {
    out = Ogre::Vector3(1.0f, 1.0f, 1.0f);
    return out;
  }
  Ogre::MovableObject* const father = fatherOf(mpSRTFather);
  Ogre::Matrix4 fatherMat;
  if (mFatherMode == 0) {
    if (father->mWorldDirty != 0) {
      father->updateWorldCache();
    }
    fatherMat = father->mMatrix;
  } else {
    // 同 updateWorldCache: 精确类型检查后等价于虚调用取父锚点矩阵.
    father->getAnchorWorldMatrix(static_cast<int>(reinterpret_cast<uintptr_t>(&fatherMat)));
  }
  Ogre::Matrix4 scaleMat;
  fatherMat.getScale(scaleMat);
  out = *reinterpret_cast<const Ogre::Vector3*>(&scaleMat);
  return out;
}

Ogre::RuntimeClass Ogre::MovableObject::m_RTTI("MovableObject", &Ogre::BaseObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_MovableObject_layout32) == 0xe0, "sizeof mismatch for Ogre::MovableObject");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::MovableObject) == 232 : sizeof(Ogre::MovableObject) == 224,
              "MovableObject 原库 new 尺寸 224 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mSize) == 0x08, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mQuat) == 0x14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mPosition) == 0x24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mScale) == 0x30, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mMatrix) == 0x3c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUnk94) == 0x94, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mCachedPos) == 0x98, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mCachedExtra) == 0xa4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpSRTFather) == 0xb4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mFatherMode) == 0xb8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpTransparentFather) == 0xbc, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mWorldDirty) == 0xc0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mTransparent) == 0xc8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpAnchor) == 0xcc, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUnkDC) == 0xdc, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUnkDD) == 0xdd, "offset mismatch");

// 宿主类偏移: 3 个 4 字节槽位在两种 ABI 下都只允许 vptr 宽度差(原库 +4).
// 只断言 sizeof 不足以发现单个槽被改回真指针: 尾部填充会吸收那 4 字节, 尺寸仍是 232,
// 因此这里连同槽后的具名标量一起钉住.
static_assert(offsetof(Ogre::MovableObject, mpSRTFather) == (sizeof(void*) == 8 ? 0xb8 : 0xb4),
              "mpSRTFather 槽位偏移不符");
static_assert(offsetof(Ogre::MovableObject, mFatherMode) == (sizeof(void*) == 8 ? 0xbc : 0xb8),
              "mFatherMode 偏移不符");
static_assert(offsetof(Ogre::MovableObject, mpTransparentFather) == (sizeof(void*) == 8 ? 0xc0 : 0xbc),
              "mpTransparentFather 槽位偏移不符");
static_assert(offsetof(Ogre::MovableObject, mpAnchor) == (sizeof(void*) == 8 ? 0xd0 : 0xcc),
              "mpAnchor 槽位偏移不符");

}  // namespace Ogre

void Ogre::MovableObject::setLiuGuangTexture(Ogre::TextureData*)
{
}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mSize) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mQuat) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mPosition) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mScale) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mMatrix) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mCachedPos) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mCachedExtra) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpSRTFather) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mFatherMode) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpTransparentFather) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mWorldDirty) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUpdateDirty) == 193, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mInScene) == 194, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUnkC3) == 195, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUpdateFlag) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mTransparent) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mpAnchor) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MovableObject_layout32, mUnkD0) == 208, "offset mismatch");
