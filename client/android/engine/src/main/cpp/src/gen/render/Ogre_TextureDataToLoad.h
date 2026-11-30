// class: Ogre::TextureDataToLoad
// RTTI chain: Ogre::TextureDataToLoad -> Ogre::TextureData -> Ogre::Texture -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__TextureDataToLoad.c (0x00eee84c..0x00ef366c),
//       调试名 "TextureDataToLoad", 管理器全局 0x01bb678c / 0x01bbc860.
// 原库 32 位布局 sizeof=0x78:
//   +0x5c 已加载 TextureData  +0x60 后台加载句柄(0=完成)  +0x64 genMipmaps 首参
//   +0x68 genMipmaps 第三参  +0x6c genMipmaps 级别(-1 关)  +0x70 convertToBit16 bpp(-1 关)
//   +0x74 资源名
#ifndef CODEGEN_OGRE_TEXTUREDATATOLOAD_H
#define CODEGEN_OGRE_TEXTUREDATATOLOAD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_TextureData.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

class TextureDataToLoad : public Ogre::TextureData
{
public:
  TextureDataToLoad();
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] 原库未覆盖
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 原库未覆盖
  virtual ~TextureDataToLoad();  // vt[5..6] orig 0x00eefb70
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void getDesc(Ogre::TextureDesc&);  // vt[8] orig 0x00eeef30
  virtual int getHardwareTexture();  // vt[9] orig 0x00ef13b0
  virtual undefined4 lock(unsigned int, unsigned int, bool, Ogre::LockResult&);  // vt[10] orig 0x00eee90c
  virtual void unlock(unsigned int, unsigned int);  // vt[11] orig 0x00eee928
  virtual undefined4 getAlphaTexture();  // vt[12] orig 0x00eee84c
  virtual void getMemStat(MemStat&);  // vt[13] orig 0x00eee8f8
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[14] 原库未覆盖
  virtual void UpdateSelf(float);  // vt[15] 原库未覆盖
  virtual undefined4 isLoaded();  // vt[16] orig 0x00eee860
  virtual void genMipmaps(int, int, int);  // vt[17] orig 0x00eee95c
  virtual void convertToBit16(int);  // vt[18] orig 0x00eee964
  virtual undefined4 lockSurface(unsigned int, unsigned int, bool);  // vt[19] orig 0x00eee938
  virtual void unlockSurface(unsigned int, unsigned int);  // vt[20] orig 0x00eee94c
  virtual int loadFromGif(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // vt[21] 原库未覆盖
  // ---- non-virtual member functions ----
  int checkRes();  // 0x00ef1344
  void loadDefaultTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int);  // 0x00ef1274
  void loadDefaultTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, unsigned int, int);  // 0x00ef34d8
  void loadTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int);  // 0x00ef12fc
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::TextureData* mpLoaded;   // 原库 +0x5c, 已就绪数据, 引用计数
  undefined4 mLoadRecord;        // 原库 +0x60, backgroundLoad 句柄, 0 表示完成
  int mGenMipmapArg0;            // 原库 +0x64
  int mGenMipmapArg2;            // 原库 +0x68
  int mGenMipmapLevel;           // 原库 +0x6c, 构造 -1 表示关闭
  int mConvertBit16Bpp;          // 原库 +0x70, 构造 -1 表示关闭
  Ogre::FixedString mResName;    // 原库 +0x74
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_TextureDataToLoad_layout32
{
  unsigned char _pad_0000[0x5c];   // TextureData 主体 0x00..0x5b
  unsigned int mpLoaded;           // 0x5c
  unsigned int mLoadRecord;        // 0x60
  int mGenMipmapArg0;              // 0x64
  int mGenMipmapArg2;              // 0x68
  int mGenMipmapLevel;             // 0x6c
  int mConvertBit16Bpp;            // 0x70
  unsigned int mResName;           // 0x74
};
#pragma pack(pop)
}

#endif
