/* class: Ogre::Camera */
#include "gen/render/Ogre_Camera.h"

#include <cmath>
#include <cstring>
#include "gen/render/Ogre_CullResult.h"
#include <cstdint>
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/th_abi.h"

namespace {

// 原库把 32 位实参原样写进 mSize 的三个槽 (float 字段按位模式落), 宿主侧保持同一口径.
inline float render_bits_as_f32(unsigned int bits)
{
  float value = 0.0f;
  __builtin_memcpy(&value, &bits, 4);
  return value;
}

}  // namespace

// ---- Camera @ 0x00ebb028 ----
// 原库构造顺序: 基类 MovableObject -> 三个 Matrix4 (编译期自动) -> +0xfc.. 常量簇 ->
// mSize/mPosition/mQuat 初值 (每次写完都走 vt[17] invalidWorldCache) -> mWorldMorph 单位阵 ->
// +0x23c/+0x240 清零 -> setViewport(0,0,1,1,0,1) -> +0xe0 处 new(0x248) 的 CullResult,
// 并把 this 回填到它的首字.
// 常量簇取值 (镜像 0x00ebb10c..0x00ebb11c): 60.0f / 1.0f / 50.0f / 100000.0f / 偏移 0x241 / -1000.
Ogre::Camera::Camera()

{
  this->mSize.x = render_bits_as_f32(0u);
  this->mSize.y = render_bits_as_f32(0u);
  this->mSize.z = render_bits_as_f32(0xfffffc18u);
  this->invalidWorldCache();
  this->mPosition.x = 1.0f;
  this->mPosition.y = 1.0f;
  this->mPosition.z = 1.0f;
  this->invalidWorldCache();
  this->mQuat.setEulerAngle(0.0f, 0.0f, 0.0f);
  this->invalidWorldCache();
  this->f00fc_u32 = 0x42700000u;  // 60.0f
  this->f0104_u32 = 0x3f800000u;  // 1.0f
  this->f0108_u32 = 0x42480000u;  // 50.0f
  this->f010c_u32 = 0x47c35000u;  // 100000.0f
  this->mCustomizeCamera = 0;
  this->mWorldMorph.identity();
  this->f023c_u32 = 0;
  this->f0240_u8 = 0;
  this->setViewport(0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 1.0f);
  Ogre::CullResult* cull = new Ogre::CullResult();
  this->f00e0_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(cull));
  *reinterpret_cast<Ogre::Camera**>(cull) = this;
}

// ---- ~Camera @ 0x00ebaefc ----
// 原库两条: +0xe0 的 CullResult 非空即析构并 delete 后清零, 再走基类析构.
Ogre::Camera::~Camera()

{
  Ogre::CullResult* cull = reinterpret_cast<Ogre::CullResult*>(
      static_cast<uintptr_t>(this->f00e0_u32));
  if (cull != 0) {
    delete cull;
    this->f00e0_u32 = 0;
  }
}

// ---- getRTTI @ 0x00ebaef0
Ogre::RuntimeClass const* Ogre::Camera::getRTTI() const

{

  return &Ogre::Camera::m_RTTI;
}

void Ogre::Camera::update(unsigned int)

{
}

// ---- canSeePointInWorld @ 0x00ebc214
// 原库: pointWorldToWindow_2(this,&x,&y,world,0) —— 把世界点投到窗口坐标, 深度位丢弃.
// ---- canSeePointInWorld_2 @ 0x00ebc214
void Ogre::Camera::canSeePointInWorld(Ogre::WorldPos const& world)
{
  float windowX = 0.0f;
  float windowY = 0.0f;
  this->pointWorldToWindow(windowX, windowY, world, 0);
}

// ---- copyMembers @ 0x00ebb140 ----
// 原库方向: 以 this 为源, 把成员写到唯一实参 (r1) 上 —— 五个常量簇字 + 三个矩阵 +
// +0x1dc 起 0x60 字节 + +0x23c 字 + +0x240 字节.
void Ogre::Camera::copyMembers(Ogre::Camera* target)

{
  target->f00fc_u32 = this->f00fc_u32;
  target->f0100_u32 = this->f0100_u32;
  target->f0104_u32 = this->f0104_u32;
  target->f0108_u32 = this->f0108_u32;
  target->f010c_u32 = this->f010c_u32;
  target->mProjMatrix = this->mProjMatrix;
  target->mViewMatrix = this->mViewMatrix;
  target->mWorldMorph = this->mWorldMorph;
  std::memcpy(thAt<0x1dc, unsigned char>(target), thAt<0x1dc, unsigned char>(this), 0x60);
  target->f023c_u32 = this->f023c_u32;
  target->f0240_u8 = this->f0240_u8;
}

void Ogre::Camera::getCullFrustum(Ogre::CullFrustum&)

{
}

// ---- getCustomizeCamera @ 0x00ebaf50
// 原库 8 字节体: 池字 0x00000241 + ldrb r0,[r0,#0x241] —— 只读本对象 +0x241 的一个字节.
// ---- getCustomizeCamera_2 @ 0x00ebaf50
undefined1 Ogre::Camera::getCustomizeCamera() const
{
  return mCustomizeCamera;
}

// ---- getProjectMatrix#0 @ 00ebb714
// ---- getProjectMatrix @ 0x00ebb714
Ogre::Matrix4* Ogre::Camera::getProjectMatrix()

{
  return &mProjMatrix;
}

Ogre::Vector3 Ogre::Camera::getViewDir()

{
  return Ogre::Vector3();
}

// ---- getViewMatrix @ 00ebb70c
Ogre::Matrix4* Ogre::Camera::getViewMatrix()

{
  return &mViewMatrix;
}

void Ogre::Camera::getViewRayByScreenPt(Ogre::WorldRay*, float, float)

{
}

// ---- getViewSizeOnNearPlane @ 0x00ebb94c ----
// 视场角非零: 近平面高 = tan(fov/2 转弧度) * 近距, 宽 = 高 * 纵横比 (+0x104);
// 视场角为零 (正交): 宽 = +0x100 的一半, 高 = 宽 / 纵横比. 常量池 0x00ebb9b8 = pi/180.
void Ogre::Camera::getViewSizeOnNearPlane(float& width, float& height)
{
  const float fov = render_bits_as_f32(this->f00fc_u32);
  const float aspect = render_bits_as_f32(this->f0104_u32);
  const float nearDistance = render_bits_as_f32(this->f0108_u32);

  if (fov != 0.0f) {
    const float rad = (fov * 0.5f) * 0.017453292f;
    const float h = static_cast<float>(std::tan(static_cast<double>(rad))) * nearDistance;
    height = h;
    width = h * aspect;
  } else {
    const float w = render_bits_as_f32(this->f0100_u32) * 0.5f;
    width = w;
    height = w / aspect;
  }
}

void Ogre::Camera::mirror(Ogre::Camera*, Ogre::WorldPlane const&)

{
}

void Ogre::Camera::moveCamera(Ogre::Vector3 const&)

{
}

// ---- newObject @ 00ebb120
Ogre::BaseObject* Ogre::Camera::newObject()

{
  return new Ogre::Camera();
}

void Ogre::Camera::pointViewToWorld(Ogre::WorldPos&, Ogre::Vector3 const&)

{
}

// ---- pointViewportToWorld @ 0x00ebb9bc ----
// 视口比例乘近平面尺寸得到视空间坐标, z 取 +0x108 的近平面距离 (按位型搬运), 再交 pointViewToWorld.
void Ogre::Camera::pointViewportToWorld(Ogre::WorldPos& out, float vx, float vy)
{
  float sizeX = 0.0f;
  float sizeY = 0.0f;
  this->getViewSizeOnNearPlane(sizeX, sizeY);

  Ogre::Vector3 point;
  point.x = vx * sizeX;
  point.y = vy * sizeY;
  point.z = render_bits_as_f32(this->f0108_u32);
  this->pointViewToWorld(out, point);
}

// ---- pointWindowToWorld @ 0x00ebbf98 ----
// 窗口像素先减中心 (+0xe4/+0xe8) 再除视口尺寸 (+0xec/+0xf0) 落成 [-1,1]:
// x 侧乘 2 减 1, y 侧取 1 减 2 (原库两次 fsub 的实参顺序不同), 再交 pointViewportToWorld.
void Ogre::Camera::pointWindowToWorld(Ogre::WorldPos& out, float x, float y)
{
  const float nx = ((x - this->f00e4_f32) / this->f00ec_f32) * 2.0f - 1.0f;
  const float ny = 1.0f - ((y - this->f00e8_f32) / this->f00f0_f32) * 2.0f;
  this->pointViewportToWorld(out, nx, ny);
}

void Ogre::Camera::pointWorldToView(Ogre::Vector3&, Ogre::WorldPos const&)

{
}

bool Ogre::Camera::pointWorldToViewport(Ogre::Vector3&, Ogre::WorldPos const&)

{
  return (bool)0;
}

void Ogre::Camera::pointWorldToViewport(float&, float&, Ogre::WorldPos const&)

{
}

// ---- pointWorldToWindow @ 0x00ebba88
byte Ogre::Camera::pointWorldToWindow(Ogre::Vector3&, Ogre::Vector3 const&)

{
  return (byte)0;
}

void Ogre::Camera::pointWorldToWindow(float&, float&, Ogre::WorldPos const&, float*)

{
}

// ---- rotateCamera @ 0x00ebb6e8: mQuat 按欧拉角重设, 再走 vt[17] invalidWorldCache
void Ogre::Camera::rotateCamera(float pitch, float yaw, float roll)

{

  this->mQuat.setEulerAngle(pitch, yaw, roll);
  this->invalidWorldCache();
}

// ---- rotateCameraLR @ 0x00ebb6a0
// 原库: getAxisY(&axis, this+0x14); rotate_2(this+0x14,&axis,angle).
// getAxisY 是四元数 Y 轴列; 按反编译公式从 mQuat 四字算出该轴, 再让 mQuat 绕它旋转.
// ---- rotateCameraLR_2 @ 0x00ebb6a0
void Ogre::Camera::rotateCameraLR(float angle)
{
  const float qx = this->mQuat.f0004_f32;
  const float qy = this->mQuat.f0008_f32;
  const float qz = this->mQuat.f000c_f32;
  const float qw = reinterpret_cast<float const*>(&this->mQuat)[3];
  Ogre::Vector3 axis;
  axis.x = qx * qy * 2.0f - qw * qz * 2.0f;
  axis.y = 1.0f - qx * qx * 2.0f - qz * qz * 2.0f;
  axis.z = qy * qz * 2.0f + qw * qx * 2.0f;
  this->mQuat.rotate(axis, angle);
}

// ---- rotateCameraUD @ 0x00ebb6c4
// 原库: getAxisX(&axis, this+0x14); rotate_2(this+0x14,&axis,angle).
// getAxisX 是四元数 X 轴列; 按反编译公式从 mQuat 四字算出该轴, 再让 mQuat 绕它旋转.
// ---- rotateCameraUD_2 @ 0x00ebb6c4
void Ogre::Camera::rotateCameraUD(float angle)
{
  const float qx = this->mQuat.f0004_f32;
  const float qy = this->mQuat.f0008_f32;
  const float qz = this->mQuat.f000c_f32;
  const float qw = reinterpret_cast<float const*>(&this->mQuat)[3];
  Ogre::Vector3 axis;
  axis.x = 1.0f - qy * qy * 2.0f - qz * qz * 2.0f;
  axis.y = qx * qy * 2.0f + qz * qw * 2.0f;
  axis.z = qz * qx * 2.0f - qw * qy * 2.0f;
  this->mQuat.rotate(axis, angle);
}

// ---- setCamera @ 0x00ebb6fc: 三个 32 位实参按位模式落 mSize, 再走 vt[17] invalidWorldCache
void Ogre::Camera::setCamera(int width, int height, int depth)

{

  this->mSize.x = render_bits_as_f32((unsigned int)width);
  this->mSize.y = render_bits_as_f32((unsigned int)height);
  this->mSize.z = render_bits_as_f32((unsigned int)depth);
  this->invalidWorldCache();
}

// ---- setCustomizeCamera @ 0x00ebaf44
// 原库 8 字节体: 池字 0x00000241 + strb r1,[r0,#0x241] —— 只写本对象 +0x241 的一个字节.
// ---- setCustomizeCamera_2 @ 0x00ebaf44
void Ogre::Camera::setCustomizeCamera(bool customize)
{
  mCustomizeCamera = customize ? 1 : 0;
}

void Ogre::Camera::setLookAt(Ogre::WorldPos const&, Ogre::WorldPos const&, Ogre::Vector3 const&)

{
}

void Ogre::Camera::setLookDirect(Ogre::WorldPos const&, Ogre::Vector3 const&, Ogre::Vector3 const&)

{
}

// ---- setProjectionTransform @ 00ebaf68
void Ogre::Camera::setProjectionTransform(Ogre::Matrix4 const& matrix)

{
  mProjMatrix = matrix;
}

// ---- setRatio @ 00ebaffc
void Ogre::Camera::setRatio(float ratio)

{
  std::memcpy(&f0104_u32, &ratio, 4);
}

// ---- setUserClipPlane @ 0x00ebc22c
void Ogre::Camera::setUserClipPlane(unsigned int index, Ogre::Plane const* plane, bool enable)
{
  this->f0240_u8 = enable ? (unsigned char)1 : (unsigned char)0;
  if (!enable) {
    return;
  }
  // 原库把平面法向 3 个分量写进 +0x1d8 起第 index 段 (每段 0x10), 第 4 分量写进
  // 相邻段数组 (+0x1e8 起第 index 段) 的段首.
  const unsigned int* words = reinterpret_cast<const unsigned int*>(plane);
  unsigned char* slot = thAt<0x1d8, unsigned char>(this) + static_cast<std::size_t>(index) * 0x10;
  *reinterpret_cast<unsigned int*>(slot + 4) = words[0];
  *reinterpret_cast<unsigned int*>(slot + 8) = words[1];
  *reinterpret_cast<unsigned int*>(slot + 0xc) = words[2];
  *reinterpret_cast<unsigned int*>(
      thAt<0x1e8, unsigned char>(this) + static_cast<std::size_t>(index) * 0x10) = words[3];
}

// ---- setViewTransform#0 @ 00ebaf5c
// ---- setViewTransform @ 0x00ebaf5c
void Ogre::Camera::setViewTransform(Ogre::Matrix4 const& matrix)

{
  mViewMatrix = matrix;
}

// ---- setViewTransform @ 0x00ebb620: WorldPos 三字落 mSize, 四元数四字落 mQuat, 各清一次世界缓存
void Ogre::Camera::setViewTransform(Ogre::WorldPos const& position, Ogre::Quaternion const& rotation)

{

  std::memcpy(&this->mSize, &position, 12);
  this->invalidWorldCache();
  std::memcpy(&this->mQuat, &rotation, 16);
  this->invalidWorldCache();
}

// ---- setViewport @ 0x00ebb004 ----
// 原库: 六个视口参数依次写进逻辑偏移 +0xe4..+0xf8.
// ---- setViewport_2 @ 0x00ebb004
void Ogre::Camera::setViewport(float left, float top, float width, float height,
                               float nearClip, float farClip)
{
  *thAt<0xe4, float>(this) = left;
  *thAt<0xe8, float>(this) = top;
  *thAt<0xec, float>(this) = width;
  *thAt<0xf0, float>(this) = height;
  *thAt<0xf4, float>(this) = nearClip;
  *thAt<0xf8, float>(this) = farClip;
}

void Ogre::Camera::setWidthFov(float, int, int)

{
}

// ---- setWorldMorph @ 00ebb1c0
void Ogre::Camera::setWorldMorph(Ogre::Matrix4 const& matrix)

{
  mWorldMorph = matrix;
}

Ogre::RuntimeClass Ogre::Camera::m_RTTI("Camera", &Ogre::MovableObject::m_RTTI, 100, &Ogre::Camera::newObject);

static_assert(sizeof(Ogre::Ogre_Camera_layout32) == 580, "sizeof mismatch for Ogre::Camera");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Camera) == 584 : sizeof(Ogre::Camera) == 580,
              "Camera 原库 new 尺寸 580 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0090_u8) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00e4_f32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00e8_f32) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00ec_f32) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00f0_f32) == 240, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0240_u8) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Camera_layout32, f0241_u8) == 577, "offset mismatch");
