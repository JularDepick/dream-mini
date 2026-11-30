// class: Ogre::TextureData
// RTTI chain: Ogre::TextureData -> Ogre::Texture -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__TextureData.c (0x00eee81c..0x00ef7988),
//       字面量池已解析 (getImageFileFormat 返回驻留池扩展名字符串).
// 原库 32 位布局 sizeof=0x5c:
//   +0x18 描述块(7字: 类型/宽/高/深/mipmap/格式/未用, 随档原样序列化)
//   +0x34 SurfaceData* 向量(begin/end/cap)  +0x40 硬件缓冲对象(引用计数)
//   +0x44 字节  +0x48 生成mipmap的粒度(构造 0x100)  +0x4c 字节
//   +0x50 锁状态  +0x54 字节  +0x58 Alpha 纹理指针(TextureData 链)
#ifndef CODEGEN_OGRE_TEXTUREDATA_H
#define CODEGEN_OGRE_TEXTUREDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Texture.h"

#include <vector>

namespace Ogre {

class SurfaceData;
class DataStream;

class TextureData : public Ogre::Texture
{
public:
  TextureData();
  TextureData(Ogre::TextureDesc const& desc, bool flag);
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00eee81c
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] orig 0x00ef171c
  virtual ~TextureData();  // vt[5..6] orig 0x00eefac4
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void getDesc(Ogre::TextureDesc&);  // vt[8] orig 0x00eee82c
  virtual int getHardwareTexture();  // vt[9] orig 0x00ef1768
  virtual undefined4 lock(unsigned int, unsigned int, bool, Ogre::LockResult&);  // vt[10] orig 0x00eee874
  virtual void unlock(unsigned int, unsigned int);  // vt[11] orig 0x00eee898
  virtual undefined4 getAlphaTexture();  // vt[12] orig 0x00eee828
  virtual void getMemStat(MemStat&);  // vt[13] orig 0x00eeea18
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[14] 原库未覆盖
  virtual void UpdateSelf(float);  // vt[15] 原库未覆盖
  virtual undefined4 isLoaded();  // vt[16] 原库未覆盖
  virtual void genMipmaps(int, int, int);  // vt[17] orig 0x00ef2ad0
  virtual void convertToBit16(int);  // vt[18] orig 0x00ef0be4
  virtual undefined4 lockSurface(unsigned int, unsigned int, bool);  // vt[19] orig 0x00ef263c
  virtual void unlockSurface(unsigned int, unsigned int);  // vt[20] orig 0x00eee8a4
  virtual int loadFromGif(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // vt[21] orig 0x00ef2c1c, CGifDevice 解首帧
  // ---- non-virtual member functions ----
  undefined4 convertDDSFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int&);  // 0x00eefd48
  undefined4 convertToARGBBuffer(int&);  // 0x00eefd44
  void convertToBit16Depend(bool);  // 0x00ef106c
  void createSurfaceByDesc();  // 0x00ef26d4
  int getImageFileFormat(char const* data, unsigned int size);  // 0x00eefc54
  undefined4 loadFromDDS(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*);  // 0x00ef28a8
  int loadFromImageFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, Ogre::DataStream*);  // 0x00ef30b0
  int loadFromJpg(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef19b4, 原库返回 0/1
  int loadFromKTX(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef7510, 成功后再探 _alpha 兄弟文件挂 mpAlphaTexture
  undefined4 loadFromKTXBuffer(Ogre::DataStream*, int);  // 0x00ef7354
  undefined4 loadFromOtherImage(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef07cc, 只 setDebugName 后返回 1
  undefined4 loadFromPKMBuffer(Ogre::DataStream*, int);  // 0x00ef72c0
  int loadFromPNG(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef3084, 尾调用透传 loadFromPngBuffer 结果
  undefined4 loadFromPVRCCZ(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef3690
  int loadFromPVRImage(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef2454, 返回 v2/v3 解析结果
  undefined4 loadFromPVRv2ImageMemory(char const*, int);  // 0x00ef1e04
  undefined4 loadFromPVRv3ImageMemory(char const*, int);  // 0x00ef2074
  int loadFromPngBuffer(void const*, unsigned int, int);  // 0x00ef2ecc, 原库返回 0/1
  int loadFromWebp(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, Ogre::DataStream*, int);  // 0x00ef1c04, 原库返回 0/1, 解码走 CWebp::decodeWebpBuffer
  undefined4 newObject();  // 0x00eefa5c
  Ogre::SurfaceData* newSurface(int level);  // 0x00ef108c
  void onLoad();  // 0x00eefbf8
  void premultAlpha();  // 0x00ef0748
  void saveToFile(char const*);  // 0x00eefd40
  void createMipmapNextLevel(Ogre::SurfaceData* src, Ogre::SurfaceData* dst, Ogre::PixelFormat fmt, int filter);  // 0x00eefd4c
  void clearColor(int, int, int, int);  // 0x00ef0778
  void clear();  // 0x00eefa78
  // ---- static data members ----
  static unsigned char m_KeepOriginImage;
  static unsigned int m_RTTI;
  static unsigned int m_ilLoadLMutex;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mType;                    // 原库 +0x18, 描述块[0], 1=2D 2=cube
  unsigned int mWidth;                   // 原库 +0x1c
  unsigned int mHeight;                  // 原库 +0x20
  unsigned int mDepth;                   // 原库 +0x24
  unsigned int mMipmapCount;             // 原库 +0x28
  unsigned int mFormat;                  // 原库 +0x2c, PixelFormats
  unsigned int mUnk30;                   // 原库 +0x30, 描述块尾字
  std::vector<Ogre::SurfaceData*> mSurfaces;  // 原库 +0x34 begin/end/cap
  void* mHardwareBuffer;                 // 原库 +0x40, 引用计数缓冲对象, 4字节指针槽.
      // 64 位覆盖风险: 原库把该槽当对象指针解引用(+8 引用计数, +0xc 池), 重建用
      // void* 锚点保留语义, 不做槽位算术.
  unsigned char mUnk44;                  // 原库 +0x44
  unsigned int mMipmapGranularity;       // 原库 +0x48, 构造 0x100
  unsigned char mUnk4C;                  // 原库 +0x4c
  unsigned int mLockState;               // 原库 +0x50
  unsigned char mUnk54;                  // 原库 +0x54
  Ogre::TextureData* mpAlphaTexture;     // 原库 +0x58
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_TextureData_layout32
{
  unsigned char _pad_0000[4];    // vptr
  unsigned int refCount;         // 0x04
  unsigned int name;             // 0x08
  unsigned char flag0c;          // 0x0c
  unsigned char _pad_000d[3];
  unsigned int mUnk10;           // 0x10
  unsigned int mDebugVptr;       // 0x14
  unsigned int mType;            // 0x18
  unsigned int mWidth;           // 0x1c
  unsigned int mHeight;          // 0x20
  unsigned int mDepth;           // 0x24
  unsigned int mMipmapCount;     // 0x28
  unsigned int mFormat;          // 0x2c
  unsigned int mUnk30;           // 0x30
  unsigned int mSurfaces[3];     // 0x34
  unsigned int mHardwareBuffer;  // 0x40
  unsigned char mUnk44;
  unsigned char _pad_0045[3];
  unsigned int mMipmapGranularity;  // 0x48
  unsigned char mUnk4C;
  unsigned char _pad_004d[3];
  unsigned int mLockState;       // 0x50
  unsigned char mUnk54;
  unsigned char _pad_0055[3];
  unsigned int mpAlphaTexture;   // 0x58
};
#pragma pack(pop)
}

#endif
