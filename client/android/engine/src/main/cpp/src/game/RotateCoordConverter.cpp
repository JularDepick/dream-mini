#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "gen/render/Ogre_Vector3.h"
#include "WCoord.h"
#include "RotateCoordConverter.h"

static_assert(offsetof(RotateCoordConverter_layout32, f0004_originX) == 0x4, "旋转中心 x 槽偏移");
static_assert(offsetof(RotateCoordConverter_layout32, f0010_quat) == 0x10, "四元数槽偏移");

// ---- RotateCoordConverter @ 原库无该符号 (gen 骨架多出的默认构造) ----
RotateCoordConverter::RotateCoordConverter()
{
}

// ---- convert @ 00d07864  (_ZN20RotateCoordConverter7convertER6WCoordRKS0_)
void RotateCoordConverter::convert(WCoord &p1, WCoord const &p2)
{
  /* 原库: 三轴各 (入参 - 中心) -> __aeabi_i2f -> * 100.0f (字面量 0x42c80000), 按 x/y/z
   * 顺序放进栈上 Vector3, 再用对象 0x10 处的四元数调用 Quaternion::rotate(出, 入). */
  Ogre::Vector3 src;
  src.x = (float)(p2.x - m_nOriginX) * 100.0f;
  src.y = (float)(p2.y - m_nOriginY) * 100.0f;
  src.z = (float)(p2.z - m_nOriginZ) * 100.0f;

  Ogre::Vector3 dst;
  m_rot.rotate(dst, src);

  /* 原库每轴: 中心 * 100 + 0x32 + __fixsfsi(旋转后分量), 再 __divsi3 除以 100 并向
   * 负无穷修正 (余数 < 0 时减 1). */
  int32_t const nHalfStep = 0x32;
  p1.x = g17FloorDiv100(m_nOriginX * 100 + nHalfStep + (int32_t)dst.x);
  p1.y = g17FloorDiv100(m_nOriginY * 100 + nHalfStep + (int32_t)dst.y);
  p1.z = g17FloorDiv100(m_nOriginZ * 100 + nHalfStep + (int32_t)dst.z);
}
