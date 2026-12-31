/* class: Ogre::BoneInstance */
#include "gen/render/Ogre_BoneInstance.h"

#include <new>

#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_Quaternion.h"

namespace {
inline unsigned int bitsOf(float v) { unsigned int u; __builtin_memcpy(&u, &v, 4); return u; }
inline float bitsToF(unsigned int v) { float f; __builtin_memcpy(&f, &v, 4); return f; }
}  // namespace


// ---- BoneInstance @ 0x00ee6c08 ----
Ogre::BoneInstance::BoneInstance()
  : f0014_u32(0)
  , f0018_u32(0)
  , f001c_u32(0)
  , f0020_u32(bitsOf(1.0f))
{
  // 原库在 +0x38 就地构造 Matrix4 后调用 identity().
  Matrix4* matrix = reinterpret_cast<Matrix4*>(reinterpret_cast<unsigned char*>(this) + 0x38);
  new (matrix) Matrix4();
  matrix->identity();
}

// ---- addBlendXform @ 0x00ee6c44 ----
// 四个数据块按原库偏移排: 位置 +0x08..+0x10, 旋转 +0x14..+0x20, 缩放 +0x24..+0x2c,
// 累计权重 +0x30. 累计权重非 0 时先求 t = weight/(acc+weight), 位置与缩放按
// old + t*(new-old) 增量插值, 旋转走 Quaternion::slerp(自身, 新值, t), 最后 acc += weight;
// 累计权重为 0 时整段覆盖 (旋转 4 个分量, 位置/缩放各 3 个), acc 直接取 weight.
void Ogre::BoneInstance::addBlendXform(float weight, Ogre::Vector3 const& pos, Ogre::Quaternion const& rot, Ogre::Vector3 const& scale)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  float* p = reinterpret_cast<float*>(base + 0x08);
  float* q = reinterpret_cast<float*>(base + 0x14);
  float* s = reinterpret_cast<float*>(base + 0x24);
  const float* np = reinterpret_cast<const float*>(&pos);
  const float* nr = reinterpret_cast<const float*>(&rot);
  const float* ns = reinterpret_cast<const float*>(&scale);
  if (this->f0030_f32 != 0.0f) {
    float const t = weight / (this->f0030_f32 + weight);
    for (int i = 0; i < 3; ++i) {
      p[i] = p[i] + t * (np[i] - p[i]);
    }
    Ogre::Quaternion* self = reinterpret_cast<Ogre::Quaternion*>(base + 0x14);
    self->slerp(*self, rot, t);
    for (int i = 0; i < 3; ++i) {
      s[i] = s[i] + t * (ns[i] - s[i]);
    }
    this->f0030_f32 = this->f0030_f32 + weight;
  } else {
    for (int i = 0; i < 3; ++i) {
      p[i] = np[i];
    }
    for (int i = 0; i < 4; ++i) {
      q[i] = nr[i];
    }
    for (int i = 0; i < 3; ++i) {
      s[i] = ns[i];
    }
    this->f0030_f32 = weight;
  }
}

void Ogre::BoneInstance::calculateXform()
{
}

// ---- getParentID @ 0x00ee6df0 ----
undefined4 Ogre::BoneInstance::getParentID()
{
  return *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + 0x20);
}

// ---- resetCache @ 0x00ee6c30
void Ogre::BoneInstance::resetCache()
{
  this->f0030_f32 = bitsToF(0);
  this->f0034_u32 = 0xffffffff;
  this->f0078_u8 = 0;
}

static_assert(sizeof(Ogre::Ogre_BoneInstance_layout32) == 124, "sizeof mismatch for Ogre::BoneInstance");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0030_f32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneInstance_layout32, f0078_u8) == 120, "offset mismatch");
