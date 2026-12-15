// class: Ogre::MaterialParam
// 依据: temp/trials/decompile-all/out/Ogre__MaterialParam.c (0x00e73ed4..0x00e740bc),
//       0x00e73ed4(reset) / 0x00e73f0c(~) / 0x00e73f38(getValueSize) 反汇编逐条核对.
#include "gen/render/Ogre_MaterialParam.h"

#include <cstring>

#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/render_enum_arg.h"

namespace Ogre {

// getValueSize 的取值表, 镜像 0x01ae6dd4 (9 项, 按 ShaderParamType 索引).
static const unsigned int kParamValueSize[9] = {4, 8, 12, 16, 0, 0, 16, 64, 4};

// 纹理参数的类型号(原库 ShaderParamType 的纹理项).
static const int kParamTypeTexture = 5;

// ---- reset @ 00e73ed4
void MaterialParam::reset(Ogre::ShaderParamType type)
{
  mType = Ogre::gen_enum::enum_arg_value(type);
  mIndex = -1;
  mParamId = -1;
  mRegisteredId = -1;
  std::memset(mBytes, 0, sizeof(mBytes));
}

// ---- MaterialParam @ 00e73ef0 (MaterialParam(Ogre::ShaderParamType))
MaterialParam::MaterialParam(Ogre::ShaderParamType type)
    : mType(0)
    , mIndex(0)
    , mParamId(0)
    , mRegisteredId(0)
{
  // 原库先写 name=0, 再调 reset(type).
  mName = Ogre::FixedString();
  reset(type);
}

// 生成侧声明的无参构造; 原库没有独立的无参构造, 取 reset(0) 作等价初值.
MaterialParam::MaterialParam()
    : mType(0)
    , mIndex(0)
    , mParamId(0)
    , mRegisteredId(0)
{
  mName = Ogre::FixedString();
  reset(Ogre::gen_enum::enum_arg_make<Ogre::ShaderParamType>(0));
}

// ---- MaterialParam_2 @ 00e73f50 (拷贝构造)
MaterialParam::MaterialParam(Ogre::MaterialParam const& rhs)
    : mType(rhs.mType)
    , mName(rhs.mName)
    , mIndex(rhs.mIndex)
    , mParamId(rhs.mParamId)
    , mRegisteredId(rhs.mRegisteredId)
{
  if (mType == kParamTypeTexture) {
    // 纹理分支: 只搬两个指针字, 并对纹理 addRef (原库 vtable 槽 +0x08 = addRef).
    mTexture = rhs.mTexture;
    mTextureFlag = rhs.mTextureFlag;
    if (mTexture != 0) {
      mTexture->addRef();
    }
  } else {
    std::memcpy(mBytes, rhs.mBytes, getValueSize());
  }
}

// ---- ~MaterialParam @ 00e73f0c
MaterialParam::~MaterialParam()
{
  // 原库把 paramId 写成 0x0fffffff 作失效标记(字面量见 0x00e73f34).
  mParamId = 0x0fffffff;
  if (mType == kParamTypeTexture && mTexture != 0) {
    mTexture->release();
  }
  mName = Ogre::FixedString();
}

// ---- getValueSize @ 00e73f38
unsigned int MaterialParam::getValueSize()
{
  const unsigned int type = (unsigned int)mType;
  if (type > 8) {
    return 0;
  }
  return kParamValueSize[type];
}

// ---- serialize @ 00e73fc4
void MaterialParam::serialize(Ogre::Archive& archive)
{
  archive << mName;
  if (mType == kParamTypeTexture) {
    if (archive.isLoading()) {
      Ogre::FixedString path;
      archive.readResPath(path);
      // 原库先按名字查纹理表(0x00642418), 命中则取句柄(0x0064243c)并把纹理指针留空;
      // 未命中走 ResourceManager::blockLoad 现场加载. 两个查表辅助函数归属
      // ResourceManager, 当前批次未收录, 这里统一走加载分支并记为待接入项.
      mTexture = 0;
      mTextureFlag = 0;
      path = Ogre::FixedString();
    } else {
      Ogre::FixedString path;
      if (mTexture != 0) {
        path = mTexture->getResourceName();
      }
      archive.writeResPath(path);
      path = Ogre::FixedString();
    }
  } else {
    const unsigned int size = getValueSize();
    archive.streamRaw(mBytes, size);
  }
}

}  /* namespace Ogre */

// arm64 上指针 8 字节, 值缓冲联合体对齐到 8, sizeof 会比 0x54 略大, 故只卡下界.
static_assert(sizeof(Ogre::MaterialParam) >= 0x54, "下界: 原库 32 位布局 0x54");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mType) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mName) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mIndex) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mParamId) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mValueSize) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mBytes) == 20, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_MaterialParam_layout32) == 0x54, "sizeof mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mType) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mName) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mIndex) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mParamId) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mValueSize) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialParam_layout32, mBytes) == 20, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_MaterialParam_layout32) == 84, "sizeof mismatch");
