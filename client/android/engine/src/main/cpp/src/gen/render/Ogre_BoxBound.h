// class: Ogre::BoxBound
// RTTI chain: Ogre::BoxBound
// vtable: none (not polymorphic)
#ifndef CODEGEN_OGRE_BOXBOUND_H
#define CODEGEN_OGRE_BOXBOUND_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class BoxBound
{
public:
  // ---- fields ----
  // 原库非多态, 偏移 0 处即 min[0] 本身, 没有 vptr 也没有首字段前的空洞.
  // 证据一: 0x00e5378c 首个写点就是 [this]=v[0], 之后 [this+0x4..0x14].
  // 证据二: 0x00e53630 的 strb r3,[r5,#0x18] 把 valid 置 0, 说明 bool 落在 +0x18.
  float min[3];  // +0x00 / 0x04 / 0x08
  float max[3];  // +0x0c / 0x10 / 0x14
  // 类内初始化式: 原库 0x00e5388c 构造局部对象时只有一条 strb 0,[box+0x18],
  // 没有任何构造调用, 也没有逐字节清零, 故 valid 由类内初始化式置 false, 构造器是隐式生成.
  bool valid = false;  // 0x18
  // ---- non-virtual member functions ----
  void setVertexBuffer(float const*, unsigned int, unsigned int);  // 0x00e5378c
  // 返回类型按 0x00e52e44 的实参摆放定: r0=返回缓冲, r1=this(源盒), r2=矩阵.
  // 符号 _ZNK4Ogre8BoxBound11transformByERKNS_7Matrix4E 只给出 const 与 Matrix4 const&.
  Ogre::BoxBound transformBy(Ogre::Matrix4 const&) const;  // 0x00e52e44
  Ogre::BoxBound transformProjectBy(Ogre::Matrix4 const&) const;  // 0x00e53630
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// 自然对齐(非 packed): 0x00e5387c 里那个局部 BoxBound 占栈上 sp+0x04..sp+0x20,
// 正好 0x1c 字节, 且 valid 落在 +0x18 末尾一字节, 故镜像结构体不加 pack(1).
struct Ogre_BoxBound_layout32
{
  float f0000_f32;
  float f0004_f32;
  float f0008_f32;
  float f000c_f32;
  float f0010_f32;
  float f0014_f32;
  unsigned char f0018_u8;
};
}

#endif
