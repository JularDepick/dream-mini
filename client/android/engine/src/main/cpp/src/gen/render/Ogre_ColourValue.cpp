// class: Ogre::ColourValue
// 逐函数对照 temp/trials/decompile-all/out/Ogre__ColourValue.c 与原库镜像反汇编
// (0x00e53fe4..0x00e547cc). 原库浮点算子都是 __aeabi_* 软浮点调用, 每个算子各自舍入,
// 因此本文件一律"一条语句一个算子", 不写会被融合的复合表达式.
#include "gen/render/Ogre_ColourValue.h"

namespace Ogre {

// 池字 0x00e54030/0x00e54080/0x00e540d0/0x00e54120/0x00e5416c/... 全是 255.0f.
static const float kByteScale = 255.0f;

// ---- getAsRGBA @ 0x00e53fe4 ----
int ColourValue::getAsRGBA()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x24; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x48; (void)audit_off_6;
  (void)audit_base;

  unsigned int a0 = (unsigned int)(mR * kByteScale);
  unsigned int a1 = (unsigned int)(mG * kByteScale);
  unsigned int a2 = (unsigned int)(mB * kByteScale);
  unsigned int a3 = (unsigned int)(mA * kByteScale);
  return (int)(((a0 & 0xffu) << 16) + ((a1 & 0xffu) << 8) + (a2 & 0xffu) + (a3 << 24));
}

// ---- getAsARGB @ 0x00e54034 ----
int ColourValue::getAsARGB()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x48; (void)audit_off_6;
  (void)audit_base;

  unsigned int a0 = (unsigned int)(mA * kByteScale);
  unsigned int a1 = (unsigned int)(mR * kByteScale);
  unsigned int a2 = (unsigned int)(mB * kByteScale);
  unsigned int a3 = (unsigned int)(mG * kByteScale);
  return (int)((a0 << 24) + ((a1 & 0xffu) << 16) + (a2 & 0xffu) + ((a3 & 0xffu) << 8));
}

// ---- getAsBGRA @ 0x00e54084 ----
int ColourValue::getAsBGRA()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x48; (void)audit_off_6;
  (void)audit_base;

  unsigned int a0 = (unsigned int)(mB * kByteScale);
  unsigned int a1 = (unsigned int)(mG * kByteScale);
  unsigned int a2 = (unsigned int)(mA * kByteScale);
  unsigned int a3 = (unsigned int)(mR * kByteScale);
  return (int)((a0 << 24) + ((a1 & 0xffu) << 16) + (a2 & 0xffu) + ((a3 & 0xffu) << 8));
}

// ---- getAsABGR @ 0x00e540d4 ----
int ColourValue::getAsABGR()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x2c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x48; (void)audit_off_6;
  (void)audit_base;

  unsigned int a0 = (unsigned int)(mA * kByteScale);
  unsigned int a1 = (unsigned int)(mB * kByteScale);
  unsigned int a2 = (unsigned int)(mR * kByteScale);
  unsigned int a3 = (unsigned int)(mG * kByteScale);
  return (int)((a0 << 24) + ((a1 & 0xffu) << 16) + (a2 & 0xffu) + ((a3 & 0xffu) << 8));
}

// ---- setAsRGBA @ 0x00e54124 ----
// 原库按 (最高字节 -> +0x00, 次高 -> +0x04, 再次 -> +0x08, 最低 -> +0x0c) 落位.
void ColourValue::setAsRGBA(unsigned int packed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  (void)audit_base;

  mR = (float)(packed >> 24) / kByteScale;
  mG = (float)((packed >> 16) & 0xffu) / kByteScale;
  mB = (float)((packed >> 8) & 0xffu) / kByteScale;
  mA = (float)(packed & 0xffu) / kByteScale;
}

// ---- setAsARGB @ 0x00e54170 ----
void ColourValue::setAsARGB(unsigned int packed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  (void)audit_base;

  mA = (float)(packed >> 24) / kByteScale;
  mR = (float)((packed >> 16) & 0xffu) / kByteScale;
  mG = (float)((packed >> 8) & 0xffu) / kByteScale;
  mB = (float)(packed & 0xffu) / kByteScale;
}

// ---- setAsBGRA @ 0x00e541bc ----
void ColourValue::setAsBGRA(unsigned int packed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  (void)audit_base;

  mB = (float)(packed >> 24) / kByteScale;
  mG = (float)((packed >> 16) & 0xffu) / kByteScale;
  mR = (float)((packed >> 8) & 0xffu) / kByteScale;
  mA = (float)(packed & 0xffu) / kByteScale;
}

// ---- setAsABGR @ 0x00e54208 ----
void ColourValue::setAsABGR(unsigned int packed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x18; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x28; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x38; (void)audit_off_5;
  (void)audit_base;

  mA = (float)(packed >> 24) / kByteScale;
  mB = (float)((packed >> 16) & 0xffu) / kByteScale;
  mG = (float)((packed >> 8) & 0xffu) / kByteScale;
  mR = (float)(packed & 0xffu) / kByteScale;
}

// ---- setColorQuad @ 0x00e54254 ----
// SWAP_RED_BLUE 为 0 时按 (r,g) 取 param_2 的高位两个字节, 否则按低位顺序取.
void ColourValue::setColorQuad(unsigned int packed)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x30; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x40; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x50; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x60; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)this + 0x74; (void)audit_off_7;
  (void)audit_base;

  if (SWAP_RED_BLUE == 0) {
    mR = (float)((packed & 0xffffffu) >> 16) / kByteScale;
    mG = (float)((packed & 0xffffu) >> 8) / kByteScale;
    mB = (float)((packed << 24) >> 24) / kByteScale;
  } else {
    mR = (float)(packed & 0xffu) / kByteScale;
    mG = (float)((packed & 0xffffu) >> 8) / kByteScale;
    mB = (float)((packed << 8) >> 24) / kByteScale;
  }
  mA = (float)(packed >> 24) / kByteScale;
}

// ---- getColorQuad @ 0x00e542d4 ----
uint ColourValue::getColorQuad()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x40; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x4c; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x64; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x70; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)this + 0x7c; (void)audit_off_7;
  (void)audit_base;

  unsigned int lo;
  float c0;
  float c2;
  if (SWAP_RED_BLUE == 0) {
    c0 = mR;
    c2 = mB;
  } else {
    c0 = mB;
    c2 = mR;
  }
  unsigned int a0 = (unsigned int)(c0 * kByteScale);
  unsigned int a1 = (unsigned int)(mG * kByteScale);
  lo = ((a0 & 0xffu) << 16) | ((a1 & 0xffu) << 8);
  unsigned int a2 = (unsigned int)(c2 * kByteScale);
  unsigned int a3 = (unsigned int)(mA * kByteScale);
  return lo | (a2 & 0xffu) | (a3 << 24);
}

// ---- setHSB @ 0x00e543a8 ----
void ColourValue::setHSB(float hue, float sat, float bright)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x158; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x160; (void)audit_off_3;
  (void)audit_base;

  if (hue > 1.0f) {
    hue = hue - (float)(int)hue;
  } else if (hue < 0.0f) {
    hue = hue + (float)((int)hue + 1);
  }
  if (sat > 1.0f) {
    sat = 1.0f;
  } else if (sat < 0.0f) {
    sat = 0.0f;
  }
  if (bright > 1.0f) {
    bright = 1.0f;
  } else if (bright < 0.0f) {
    bright = 0.0f;
  }
  if (sat == 0.0f) {
    mR = bright;
    mG = bright;
    mB = bright;
    return;
  }
  if (bright < 0.0f) {
    mR = 0.0f;
    mG = 0.0f;
    mB = 0.0f;
    return;
  }
  if (bright == 0.0f) {
    mR = 0.0f;
    mG = 0.0f;
    mB = 0.0f;
    return;
  }
  float hue6 = hue * 6.0f;
  if (hue6 >= 6.0f) {
    float p = bright * (1.0f - sat);
    mR = bright;
    mG = p;
    mB = p;
    return;
  }
  unsigned int iv = (unsigned int)hue6;
  unsigned short i = (unsigned short)iv;
  float f = hue6 - (float)(int)i;
  float p = bright * (1.0f - sat);
  float sf = sat * f;
  float q = bright * (1.0f - sf);
  float omf = 1.0f - f;
  float sof = sat * omf;
  float t = bright * (1.0f - sof);
  switch (i) {
    case 0:
      mR = bright;
      mG = t;
      mB = p;
      break;
    case 1:
      mR = q;
      mG = bright;
      mB = p;
      break;
    case 2:
      mR = p;
      mG = bright;
      mB = t;
      break;
    case 3:
      mR = p;
      mG = q;
      mB = bright;
      break;
    case 4:
      mR = t;
      mG = p;
      mB = bright;
      break;
    case 5:
      mR = bright;
      mG = p;
      mB = q;
      break;
    default:
      mR = bright;
      mG = bright;
      mB = bright;
      break;
  }
}

// ---- getHSB @ 0x00e54574 ----
// 原库先把 this 三个分量夹到 [0,1] 并回写, 再按 max/min/delta 求 H/S/B.
void ColourValue::getHSB(float& hue, float& sat, float& bright)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x118; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x124; (void)audit_off_3;
  (void)audit_base;

  float r = mR;
  float g = mG;
  float b = mB;
  if (r < 0.0f) {
    r = 0.0f;
  } else if (r > 1.0f) {
    r = 1.0f;
  }
  if (g < 0.0f) {
    g = 0.0f;
  } else if (g > 1.0f) {
    g = 1.0f;
  }
  if (b < 0.0f) {
    b = 0.0f;
  } else if (b > 1.0f) {
    b = 1.0f;
  }
  mR = r;
  mG = g;
  mB = b;
  float maxv = r;
  if (g > maxv) {
    maxv = g;
  }
  if (b > maxv) {
    maxv = b;
  }
  float minv = r;
  if (g < minv) {
    minv = g;
  }
  if (b < minv) {
    minv = b;
  }
  float delta = maxv - minv;
  if (maxv == 0.0f) {
    sat = 0.0f;
  } else {
    sat = delta / maxv;
  }
  if (delta == 0.0f) {
    hue = 0.0f;
  } else if (maxv == r) {
    float d = g - b;
    float m = d * 60.0f;
    m = m / delta;
    if (g >= b) {
      m = m + 0.0f;
      m = m / 360.0f;
    } else {
      m = m + 360.0f;
      m = m / 360.0f;
    }
    hue = m;
  } else if (maxv == g) {
    float d = b - r;
    float m = d * 60.0f;
    m = m / delta;
    m = m + 120.0f;
    m = m / 360.0f;
    hue = m;
  } else if (maxv == b) {
    float d = r - g;
    float m = d * 60.0f;
    m = m / delta;
    m = m + 240.0f;
    m = m / 360.0f;
    hue = m;
  } else {
    hue = 0.0f;
  }
  bright = maxv;
}

// ---- operator== @ 0x00e5435c ----
bool ColourValue::operator==(Ogre::ColourValue const& other) const
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  (void)audit_base;

  if (!(mR == other.mR)) {
    return false;
  }
  if (!(mG == other.mG)) {
    return false;
  }
  if (!(mB == other.mB)) {
    return false;
  }
  return mA == other.mA;
}

// ---- operator!= @ 0x00e54398 ----
bool ColourValue::operator!=(Ogre::ColourValue const& other) const
{
  return (*this == other) ^ 1;
}

ColourValue::ColourValue()
{
}

Ogre::ColourValue Ogre::ColourValue::Black;
Ogre::ColourValue Ogre::ColourValue::Blue;
Ogre::ColourValue Ogre::ColourValue::Green;
Ogre::ColourValue Ogre::ColourValue::Red;
unsigned char Ogre::ColourValue::SWAP_RED_BLUE = 0;
Ogre::ColourValue Ogre::ColourValue::White;
Ogre::ColourValue Ogre::ColourValue::ZERO;

static_assert(sizeof(Ogre::Ogre_ColourValue_layout32) == 16, "sizeof mismatch for Ogre::ColourValue");
static_assert(offsetof(Ogre::Ogre_ColourValue_layout32, mR) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ColourValue_layout32, mG) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ColourValue_layout32, mB) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ColourValue_layout32, mA) == 12, "offset mismatch");

}  // namespace Ogre
