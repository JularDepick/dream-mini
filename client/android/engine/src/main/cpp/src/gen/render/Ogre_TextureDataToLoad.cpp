// class: Ogre::TextureDataToLoad
// 逐函数对照 temp/trials/decompile-all/out/Ogre__TextureDataToLoad.c
// (0x00eee84c..0x00ef366c). 调试名 "TextureDataToLoad"; 管理器全局待接入.
#include "gen/render/Ogre_TextureDataToLoad.h"

#include "gen/fs/MemStat.h"
#include "gen/render/Ogre_ResourceManager.h"

namespace Ogre {

// 原库全局 ResourceManager 单例槽 (0x01bb678c), 定义在 Ogre_SubMeshData.cpp.
extern Ogre::ResourceManager* gSubMeshResMgr;
// getDesc 用的另一处管理器槽 (0x01bbc860), 同样待接入.
static Ogre::ResourceManager* gSubMeshResMgrGetDesc = 0;

// ---- getRTTI @ 原库未覆盖(继承 TextureData::getRTTI @ 0x00eee81c) ----
// 该槽是类里首个非纯虚函数的具名定义位置, 也就是编译器取 vtable 的 key function;
// 缺它则 _ZTVN4Ogre17TextureDataToLoadE 无人发射, 链接期报 "vtable ... undefined".

// ---- TextureDataToLoad @ 00ef11f4
TextureDataToLoad::TextureDataToLoad()
{

  mpLoaded = 0;
  mLoadRecord = 0;
  mGenMipmapArg0 = 0;
  mGenMipmapArg2 = 0;
  mGenMipmapLevel = -1;
  mConvertBit16Bpp = -1;
  mResName = Ogre::FixedString();
  this->setDebugName("TextureDataToLoad");
  static MemStat s_trackStat;
  s_trackStat.trackObj(reinterpret_cast<DebugObject*>(&mDebugVptr));
}

// ---- ~TextureDataToLoad @ 00eefb70
TextureDataToLoad::~TextureDataToLoad()
{
  static MemStat s_trackStat;
  s_trackStat.untrackObj(reinterpret_cast<DebugObject*>(&mDebugVptr));
  if (mpLoaded != 0) {
    mpLoaded->release();
    mpLoaded = 0;
  }
  mResName = Ogre::FixedString();
}

// ---- getAlphaTexture @ 00eee84c
undefined4 TextureDataToLoad::getAlphaTexture()
{
  if (mpLoaded == 0) {
    return (undefined4)0;
  }
  return (undefined4)mpLoaded->getAlphaTexture();
}

// ---- isLoaded @ 00eee860
undefined4 TextureDataToLoad::isLoaded()
{
  return (undefined4)(mLoadRecord == 0 ? 1 : 0);
}

// ---- getMemStat @ 00eee8f8
void TextureDataToLoad::getMemStat(MemStat& stat)
{
  if (mpLoaded != 0) {
    mpLoaded->getMemStat(stat);
  }
}

// ---- lock @ 00eee90c
undefined4 TextureDataToLoad::lock(unsigned int level, unsigned int face, bool flag, Ogre::LockResult& result)
{
  if (mpLoaded == 0) {
    return (undefined4)0;
  }
  return mpLoaded->lock(level, face, flag, result);
}

// ---- unlock @ 00eee928
void TextureDataToLoad::unlock(unsigned int level, unsigned int face)
{
  if (mpLoaded != 0) {
    mpLoaded->unlock(level, face);
  }
}

// ---- lockSurface @ 00eee938
undefined4 TextureDataToLoad::lockSurface(unsigned int level, unsigned int face, bool flag)
{
  if (mpLoaded == 0) {
    return (undefined4)0;
  }
  return mpLoaded->lockSurface(level, face, flag);
}

// ---- unlockSurface @ 00eee94c
void TextureDataToLoad::unlockSurface(unsigned int level, unsigned int face)
{
  if (mpLoaded != 0) {
    mpLoaded->unlockSurface(level, face);
  }
}

// ---- genMipmaps @ 00eee95c
void TextureDataToLoad::genMipmaps(int arg0, int level, int arg2)
{
  mGenMipmapLevel = level;
  mGenMipmapArg0 = arg0;
  mGenMipmapArg2 = arg2;
}

// ---- convertToBit16 @ 00eee964
void TextureDataToLoad::convertToBit16(int bpp)
{
  mConvertBit16Bpp = bpp;
}

// ---- getDesc @ 00eeef30
void TextureDataToLoad::getDesc(Ogre::TextureDesc& desc)
{
  if (mpLoaded != 0) {
    mpLoaded->getDesc(desc);
  }
  if (mLoadRecord != 0 && gSubMeshResMgrGetDesc != 0) {
    // 原库按资源名取尺寸写进描述块 +4/+8 (宽/高).
    unsigned int* out = reinterpret_cast<unsigned int*>(&desc);
    int w = 0;
    int h = 0;
    // ResourceManager::getTexSize 首参是 std::string const&; 桩实现不读它,
    // 待接入 SubMeshResMgr 后把 mResName 的文本传进来.
    const std::string nameOp;
    gSubMeshResMgrGetDesc->getTexSize(nameOp, w, h);
    out[1] = (unsigned int)w;
    out[2] = (unsigned int)h;
  }
}

// ---- checkRes @ 00ef1344
int TextureDataToLoad::checkRes()
{
  if (mLoadRecord == 0) {
    return 0;
  }
  if (gSubMeshResMgr == 0) {
    return 0;
  }
  Ogre::Resource* res = 0;
  gSubMeshResMgr->checkResource(&mLoadRecord, res);
  if (res == 0) {
    return 0;
  }
  if (mpLoaded != 0) {
    mpLoaded->release();
  }
  mpLoaded = reinterpret_cast<Ogre::TextureData*>(res);
  if (mGenMipmapLevel >= 0) {
    // 原库经虚表槽 17 调 genMipmaps.
    mpLoaded->genMipmaps(mGenMipmapArg0, mGenMipmapLevel, mGenMipmapArg2);
  }
  if (mConvertBit16Bpp >= 0) {
    // 原库经虚表槽 18 调 convertToBit16.
    mpLoaded->convertToBit16(mConvertBit16Bpp);
  }
  mLoadRecord = 0;
  return 1;
}

// ---- getHardwareTexture @ 00ef13b0
int TextureDataToLoad::getHardwareTexture()
{
  checkRes();
  if (mpLoaded == 0) {
    return 0;
  }
  return mpLoaded->getHardwareTexture();
}

// ---- loadDefaultTex @ 00ef1274
void TextureDataToLoad::loadDefaultTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char defaultName,
                                       _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char resName,
                                       int flag)
{
  if (gSubMeshResMgr != 0) {
    // 占位字符串类型无法读取文本, 名称接入待实装; 先按空名走 blockLoad.
    mpLoaded = reinterpret_cast<Ogre::TextureData*>(
        gSubMeshResMgr->blockLoad(Ogre::FixedString(""), flag));
  }
  mResName = Ogre::FixedString();  // 同上, resName 文本待实装接入.
  if (gSubMeshResMgr != 0) {
    mLoadRecord = (undefined4)(uintptr_t)gSubMeshResMgr->backgroundLoad(mResName, flag);
  }
}

// ---- loadTex @ 00ef12fc
void TextureDataToLoad::loadTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char name, int flag)
{
  // 占位字符串类型无法读取文本, 名称接入待实装.
  mResName = Ogre::FixedString();
  if (gSubMeshResMgr != 0) {
    mLoadRecord = (undefined4)(uintptr_t)gSubMeshResMgr->backgroundLoad(mResName, flag);
  }
}

// ---- loadDefaultTex @ 00ef34d8 (纯色兜底图)
void TextureDataToLoad::loadDefaultTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char name,
                                       unsigned int color, int flag)
{
  // 原库: 新建 TextureData 兜底, 无名时 32x32, 有名时按管理器取尺寸, 填充纯色后
  // 经 lodepng::encode 走 loadFromPngBuffer. lodepng 封装未实装, 保留结构注释.
  mpLoaded = new Ogre::TextureData();
  (void)color;
  (void)flag;
  if (gSubMeshResMgrGetDesc != 0) {
    int w = 0;
    int h = 0;
    gSubMeshResMgrGetDesc->getTexSize(name, w, h);
    if (w > 0 && h > 0) {
      mResName = Ogre::FixedString();  // 占位类型不可读, 待实装接入.
      if (gSubMeshResMgr != 0) {
        mLoadRecord = (undefined4)(uintptr_t)gSubMeshResMgr->backgroundLoad(mResName, flag);
      }
    }
  }
}

// 原库继承未覆盖, 转发 TextureData.
int TextureDataToLoad::loadFromGif(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const n, Ogre::DataStream* d, int f) { return Ogre::TextureData::loadFromGif(n, d, f); }

static_assert(sizeof(Ogre::Ogre_TextureDataToLoad_layout32) == 0x78, "sizeof mismatch for Ogre::TextureDataToLoad");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mpLoaded) == 0x5c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mLoadRecord) == 0x60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapArg0) == 0x64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapArg2) == 0x68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapLevel) == 0x6c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mConvertBit16Bpp) == 0x70, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mResName) == 0x74, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mpLoaded) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mLoadRecord) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapArg0) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapArg2) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mGenMipmapLevel) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mConvertBit16Bpp) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataToLoad_layout32, mResName) == 116, "offset mismatch");
