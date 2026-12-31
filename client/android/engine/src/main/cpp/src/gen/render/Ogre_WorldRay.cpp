/* class: Ogre::WorldRay */
#include "gen/render/Ogre_WorldRay.h"

#include <string.h>

#include "gen/render/Ogre_Ray.h"

namespace {

// 原库 +0x0c..0x18 四字是方向与最远距离的 float 位型, 按 32 位整数槽保存;
// 这里按位还原, 不走数值转换.
inline float bitsToFloat(unsigned int bits)
{
  float out;
  memcpy(&out, &bits, sizeof(out));
  return out;
}

}  // namespace

// ---- WorldRay @ 0x00e5dd88 (空构造, 字段由调用方写入)
Ogre::WorldRay::WorldRay()
{
}

// ---- getRelativeRay @ 0x00e5dd28 ----
// 反编译: param_2 为出参 Ray, param_3 为参照坐标.
//   起点三轴 = (本对象整数坐标 - 参照坐标) 转 double 后除以 10.0, 再转 float 存回;
//   方向与最远距离按字搬运(param_2[3..6] = param_1[3..6]).
// 10.0 取自字面池 0x00e5dd98 的 double (0x4024000000000000).
// 注意减法按有符号整数做(原库 __aeabi_i2d 的入参是整数差), 不是浮点差.
void Ogre::WorldRay::getRelativeRay(Ogre::Ray& out, Ogre::WorldPos const& pos)
{
  const double kWorldUnit = 10.0;
  int const* const ref = reinterpret_cast<int const*>(&pos);

  out.origin.x = static_cast<float>(
      static_cast<double>(static_cast<int>(f0000_u32) - ref[0]) / kWorldUnit);
  out.origin.y = static_cast<float>(
      static_cast<double>(static_cast<int>(f0004_u32) - ref[1]) / kWorldUnit);
  out.origin.z = static_cast<float>(
      static_cast<double>(static_cast<int>(f0008_u32) - ref[2]) / kWorldUnit);

  out.direction.x = bitsToFloat(f000c_u32);
  out.direction.y = bitsToFloat(f0010_u32);
  out.direction.z = bitsToFloat(f0014_u32);
  out.maxDist = bitsToFloat(f0018_u32);
}

static_assert(sizeof(Ogre::Ogre_WorldRay_layout32) == 28, "sizeof mismatch for Ogre::WorldRay");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0018_u32) == 24, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_WorldRay_layout32, f0000_u32) == 0, "offset mismatch");
