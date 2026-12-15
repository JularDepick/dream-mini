// class: Ogre::FeatureGroup 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__FeatureGroup.c 逐函数落地.
// 布局: +0x08..+0x17 是 128 位关键字掩码, +0x18 是"掩码已取反"的一次性标志.
#include "gen/render/Ogre_FeatureGroup.h"

#include <cstring>

namespace {

// 原库用 ARM 的"移位量 >= 32 取 0"口径拼 64 位掩码, 这里显式避开 C++ 的未定义移位.
void bit_mask(unsigned int bit, unsigned int* lo, unsigned int* hi)
{
  const unsigned int b = bit & 0x3fu;
  if (b < 32u) {
    *lo = 1u << b;
    *hi = (b == 0u) ? 0u : (1u >> (32u - b));
  } else {
    *lo = 0u;
    *hi = 1u << (b - 32u);
  }
}

}  // namespace

// ---- FeatureGroup @ 0x00e7e840 ----
Ogre::FeatureGroup::FeatureGroup()
{
  *reinterpret_cast<unsigned int*>((char*)(void const*)this + 0x04) = 0;
  std::memset((char*)(void const*)this + 8, 0, 0x10);
  f0018_u8 = 0;
}

// ---- cfgKeyword @ 0x00e7e80c: 把 bit 位在掩码里置 1, 不做取反准备 ----
void Ogre::FeatureGroup::cfgKeyword(unsigned char bit)
{
  unsigned int lo = 0;
  unsigned int hi = 0;
  bit_mask((unsigned int)bit, &lo, &hi);
  unsigned int* word = &f0008_u32 + ((unsigned int)bit >> 6) * 2;
  word[0] = lo | word[0];
  word[1] = hi | word[1];
}

// ---- disableFeature @ 0x00e7e858 ----
// 反编译: 首次调用先把掩码整体取反落到 +0x08..+0x17 并置 +0x18 = 1, 再用掩码与调用方的
// 128 位集合按位与, 结果写回调用方.
// ---- disableFeature_2 @ 0x00e7e858
void Ogre::FeatureGroup::disableFeature(_cg_tmpl_fixed_bitset_128_unsigned_long_long mask)
{
  unsigned int* out = reinterpret_cast<unsigned int*>(&mask);
  if (f0018_u8 == 0) {
    unsigned int inverted[4];
    inverted[0] = ~f0008_u32;
    inverted[1] = ~f000c_u32;
    inverted[2] = ~f0010_u32;
    inverted[3] = ~f0014_u32;
    std::memcpy(&f0008_u32, inverted, sizeof(inverted));
    f0018_u8 = 1;
  }
  out[0] = f0008_u32 & out[0];
  out[1] = f000c_u32 & out[1];
  out[2] = f0010_u32 & out[2];
  out[3] = f0014_u32 & out[3];
}

// ---- setFeature @ 0x00e7e8b4: 先 disableFeature, 再把 bit 位置 1 ----
void Ogre::FeatureGroup::setFeature(unsigned char bit,
                                    _cg_tmpl_fixed_bitset_128_unsigned_long_long mask)
{
  disableFeature(mask);
  unsigned int* word = reinterpret_cast<unsigned int*>(&mask) + ((unsigned int)bit >> 6) * 2;
  unsigned int lo = 0;
  unsigned int hi = 0;
  bit_mask((unsigned int)bit, &lo, &hi);
  word[0] = lo | word[0];
  word[1] = hi | word[1];
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_FeatureGroup_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FeatureGroup_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FeatureGroup_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FeatureGroup_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FeatureGroup_layout32, f0018_u8) == 24, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(Ogre::Ogre_FeatureGroup_layout32) == 32, "sizeof mismatch");
