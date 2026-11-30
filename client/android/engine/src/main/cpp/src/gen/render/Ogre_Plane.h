// class: Ogre::Plane
// RTTI chain: Ogre::Plane
// vtable: none (not polymorphic)
#ifndef CODEGEN_OGRE_PLANE_H
#define CODEGEN_OGRE_PLANE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreVector3.h"

namespace Ogre {

class Plane
{
public:
  Plane();
  // ---- non-virtual member functions ----
  // 三处 const 按原库符号定名(_ZNK4Ogre5Plane7boxSideERKNS_8BoxBoundE 等),
  // 其余按 _ZN4Ogre5Plane... 无 const.
  int boxSide(Ogre::BoxBound const&) const;  // 0x00e98204
  int boxSphereBoundSide(Ogre::BoxSphereBound const&) const;  // 0x00e983c8
  void mirrorPoint(Ogre::Vector3&, Ogre::Vector3 const&);  // 0x00e980c0
  void mirrorVector(Ogre::Vector3&, Ogre::Vector3 const&);  // 0x00e98168
  void normalize();  // 0x00e97edc
  void rotate(Ogre::Matrix4 const&);  // 0x00e97d6c
  // 返回值为三点确定的法线长度(原库在 r0 返回 sqrt(|cross|^2), 退化时返回 0).
  float setFromThreePoints(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&);  // 0x00e97f40
  int sphereSide(Ogre::SphereBound const&) const;  // 0x00e98364
  void transform(Ogre::Matrix4 const&);  // 0x00e97eb4
  void transformIT(Ogre::Matrix4 const&);  // 0x00e97d7c
  // ---- fields ----
  // 反编译体一律按 param_1[0..3] 读写: +0x00/+0x04/+0x08 法线, +0x0c 平面常数 d.
  // 生成骨架曾把 +0x00 记成 _pad_0000[4](struct-extract 丢掉首字段), 这里按反汇编修正.
  Ogre::Vector3 normal;
  float d;
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_Plane_layout32
{
  float f0000_f32;
  float f0004_f32;
  float f0008_f32;
  float f000c_f32;
};
#pragma pack(pop)
}

#endif
