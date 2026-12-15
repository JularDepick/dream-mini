// class: Ogre::MaterialTemplate::TechCache
// 依据: temp/trials/decompile-all/out/Ogre__MaterialTemplate__TechCache.c (0x00e76660 / 0x00e76700).
#include "gen/render/Ogre_MaterialTemplate_TechCache.h"

// TechCache 是 MaterialTemplate 的嵌套类, 定义见 TechCache.h 的类外嵌套定义.

namespace Ogre {

// ---- TechCache @ 00e76660
MaterialTemplate::TechCache::TechCache()
    : mLod(0)
    , mUsage(0)
    , mParamId(0)
    , mBuckets(0)
    , mBucketCount(0x14)
    , mShaderCount(0)
    , mCullMode(2)
    , mDepthBias(0)
    , mUnk3c(0)
    , mZWrite(1)
    , mZFunc(2)
    , mZTest(1)
    , mTransparentFlag(0)
    , mUnk51(1)
    , mUnk52(0)
    , mUnk53(1)
{
  mName = Ogre::FixedString();
  mShaderName = Ogre::FixedString();
  mFallback = Ogre::FixedString();
  _pad_0043 = 0;
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  mState170[0] = 0;
  mState170[1] = 0xff;
  mState170[2] = 0xff;
  mState170[3] = 8;
  mState170[4] = 0;
  mState170[5] = 0;
  mState170[6] = 0;
  mState170[7] = 8;
  mState170[8] = 0;
  mState170[9] = 0;
  mState170[10] = 0;
  mState170[11] = 0;
  mBuckets = new ShaderTechNode*[0x14];
  for (int i = 0; i < 0x14; i++) {
    mBuckets[i] = 0;
  }
}

// ---- ~TechCache @ 00e76700
MaterialTemplate::TechCache::~TechCache()
{
  clearShaderTable();
  if (mBuckets != 0) {
    delete[] mBuckets;
    mBuckets = 0;
  }
  mFallback = Ogre::FixedString();
  mShaderName = Ogre::FixedString();
  mName = Ogre::FixedString();
}

// 原库在 onLostDevice/析构里沿每个桶的链把 ShaderTechImpl 释放并清桶.
void MaterialTemplate::TechCache::clearShaderTable()
{
  if (mBuckets == 0) {
    mShaderCount = 0;
    return;
  }
  for (int i = 0; i < mBucketCount; i++) {
    ShaderTechNode* node = mBuckets[i];
    while (node != 0) {
      ShaderTechNode* next = node->mNext;
      delete node;
      node = next;
    }
    mBuckets[i] = 0;
  }
  mShaderCount = 0;
}

}  /* namespace Ogre */

static_assert(sizeof(Ogre::Ogre_MaterialTemplate_TechCache_layout32) == 0x60, "sizeof mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mLod) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUsage) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mName) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mShaderName) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mFallback) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBuckets) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBucketCount) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mShaderCount) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBlendMode) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mCullMode) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mZWrite) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mState170) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mTransparentFlag) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mMacroEnums) == 84, "offset mismatch");
static_assert(sizeof(Ogre::MaterialTemplate::TechCache) >= 0x60, "下界: 原库 32 位布局 0x60");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mLod) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUsage) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mName) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mShaderName) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mFallback) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mParamId) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBuckets) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBucketCount) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mShaderCount) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mBlendMode) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mCullMode) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mDepthBias) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUnk3c) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mZWrite) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mZFunc) == 65, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mZTest) == 66, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, _pad_0043) == 67, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mState170) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mTransparentFlag) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUnk51) == 81, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUnk52) == 82, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mUnk53) == 83, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialTemplate_TechCache_layout32, mMacroEnums) == 84, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_MaterialTemplate_TechCache_layout32) == 96, "sizeof mismatch");
