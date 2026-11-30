// class: Ogre::ColourValue
// 依据: temp/trials/decompile-all/out/Ogre__ColourValue.c
//   (0x00e53fe4..0x00e547??, 14 个函数) 与原库符号表.
// 非多态类, 原库 32 位布局 sizeof=0x10: +0x00/+0x04/+0x08/+0x0c 四个 float.
// 静态颜色常量在原库是 16 字节的完整 ColourValue 对象(.bss, 初值全 0), 这里按对象声明.
#ifndef CODEGEN_OGRE_COLOURVALUE_H
#define CODEGEN_OGRE_COLOURVALUE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class ColourValue
{
public:
  ColourValue();
  // ---- non-virtual member functions ----
  int getAsABGR();  // 0x00e540d4
  int getAsARGB();  // 0x00e54034
  int getAsBGRA();  // 0x00e54084
  int getAsRGBA();  // 0x00e53fe4
  uint getColorQuad();  // 0x00e542d4
  void getHSB(float&, float&, float&);  // 0x00e54574
  void setAsABGR(unsigned int);  // 0x00e54208
  void setAsARGB(unsigned int);  // 0x00e54170
  void setAsBGRA(unsigned int);  // 0x00e541bc
  void setAsRGBA(unsigned int);  // 0x00e54124
  void setColorQuad(unsigned int);  // 0x00e54254
  void setHSB(float, float, float);  // 0x00e543a8
  bool operator==(Ogre::ColourValue const&) const;  // 0x00e5435c
  bool operator!=(Ogre::ColourValue const&) const;  // 0x00e54398
  // ---- static data members ----
  static Ogre::ColourValue Black;  // 原库 .bss 16 字节对象
  static Ogre::ColourValue Blue;
  static Ogre::ColourValue Green;
  static Ogre::ColourValue Red;
  static unsigned char SWAP_RED_BLUE;  // 原库 .bss 1 字节
  static Ogre::ColourValue White;
  static Ogre::ColourValue ZERO;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  float mR;  // 原库 +0x00
  float mG;  // 原库 +0x04
  float mB;  // 原库 +0x08
  float mA;  // 原库 +0x0c
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_ColourValue_layout32
{
  float mR;
  float mG;
  float mB;
  float mA;
};
#pragma pack(pop)
}

#endif
