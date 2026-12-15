// class: Ogre::BlendMode
// 依据: temp/trials/decompile-all/out/Ogre__BlendMode.c + 0x00e83d58 起反汇编.
#include "gen/render/Ogre_BlendMode.h"

#include "gen/render/render_enum_arg.h"

namespace Ogre {

// 原库模式表, 镜像 0x01ae7068, 每项 3 字节 {modeType, srcBlendFactor, dstBlendFactor}.
// 模式号是 Ogre::BlendModeType 的取值; 原库无越界检查, 这里把 8 项之后的读取按"无操作"处理.
static const unsigned char kBlendModeTable[8][3] = {
    {0, 1, 0},   // 0
    {1, 1, 0},   // 1
    {0, 5, 10},  // 2
    {0, 1, 10},  // 3
    {0, 1, 1},   // 4
    {0, 0, 3},   // 5
    {0, 2, 3},   // 6
    {0, 0, 0},   // 7
};

// 生成侧声明的默认构造; 原库没有独立构造函数(Material/TechCache 由调用方逐字节写初值).
BlendMode::BlendMode()
    : mColorMask(0)
    , mSrcFactor(0)
    , mDstFactor(0)
    , mAlphaBlend(0)
    , mAlphaSrc(0)
    , mAlphaDst(0)
    , mModeType(0)
    , mBlendOp(0)
{
  _pad_0006[0] = 0;
  _pad_0006[1] = 0;
  _pad_0006[2] = 0;
  _pad_0006[3] = 0;
  _pad_000b = 0;
}

// ---- SetModeTypeToMode @ 00e83d58
void BlendMode::SetModeTypeToMode(int mode)
{
  if (mode < 0 || mode >= 8) {
    return;
  }
  mModeType = kBlendModeTable[mode][0];
  mSrcFactor = kBlendModeTable[mode][1];
  mDstFactor = kBlendModeTable[mode][2];
}

// ---- setModeType @ 00e83d80
void BlendMode::setModeType(Ogre::BlendModeType mode)
{
  SetModeTypeToMode(gen_enum::enum_arg_value(mode));
}

// ---- setModeType @ 00e83d78
void BlendMode::setModeType(int mode)
{
  SetModeTypeToMode(mode);
}

// ---- GetModeToModeType @ 00e83d88
// 反向查表: 由 (srcFactor, dstFactor, modeType) 反解模式号.
// 原库 srcFactor==1 && dstFactor==0 一项用 modeType 是否为 0 区分模式 0/1,
// 其余分支都要求 modeType==0, 否则返回 0(false).
// ---- GetModeToModeType_2 @ 0x00e83d88
int BlendMode::GetModeToModeType()
{
  const int src = mSrcFactor;
  const int dst = mDstFactor;
  const int type = mModeType;

  if (src == 1) {
    if (dst == 0) {
      return type != 0;
    }
    if (dst == 10) {
      return type == 0 ? 3 : 0;
    }
    if (dst == 1) {
      return type == 0 ? 4 : 0;
    }
    return 0;
  }
  if (src == 5) {
    if (dst != 10) {
      return 0;
    }
    return type == 0 ? 2 : 0;
  }
  if (src == 0) {
    if (dst != 3) {
      return 0;
    }
    return type == 0 ? 5 : 0;
  }
  if (src == 2) {
    if (dst != 3) {
      return 0;
    }
    return type == 0 ? 6 : 0;
  }
  return 0;
}

// ---- getModeType @ 00e83e08
int BlendMode::getModeType()
{
  return GetModeToModeType();
}

}  /* namespace Ogre */

static_assert(sizeof(Ogre::BlendMode) == 16, "BlendMode 原库 16 字节");
static_assert(sizeof(Ogre::BlendMode) >= 16, "下界: 原库 32 位布局 16 字节");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mColorMask) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mSrcFactor) == 1, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mDstFactor) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaBlend) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaSrc) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaDst) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mModeType) == 10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mBlendOp) == 12, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_BlendMode_layout32) == 16, "sizeof mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mColorMask) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mSrcFactor) == 1, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mDstFactor) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaBlend) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaSrc) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mAlphaDst) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mModeType) == 10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, _pad_000b) == 11, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlendMode_layout32, mBlendOp) == 12, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_BlendMode_layout32) == 16, "sizeof mismatch");
