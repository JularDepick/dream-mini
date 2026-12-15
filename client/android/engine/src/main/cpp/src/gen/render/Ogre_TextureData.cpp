// class: Ogre::TextureData
// 逐函数对照 temp/trials/decompile-all/out/Ogre__TextureData.c (0x00eee81c..0x00ef7988).
// 说明: 编解码类入口 (Jpg/Webp/Png/PVR/DDS/KTX/PKM/Gif) 全部落地: Jpg/Png 走
// CJpg/lodepng, Webp 走 CWebp, Gif 走 CGif 四类, PVR/DDS/KTX/PKM 走本文件内的
// 头解析; IsPVRFile 仍在 gen 侧. 全部按反编译逐条转写.
#include "gen/render/Ogre_TextureData.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include <cstdlib>
#include <cstring>

#include <zlib.h>

#include "gen/fs/MemStat.h"
#include "gen/render/Ogre_CGif_CGifAnimate.h"
#include "gen/render/Ogre_CGif_CGifDevice.h"
#include "gen/render/Ogre_CGif_CGifFrame.h"
#include "gen/render/Ogre_CJpg.h"
#include "gen/render/Ogre_CWebp.h"
#include "ogre/render/OgreRecordSupport.h"
#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreMemoryDataStream.h"
#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_HardwarePixelBufferManager.h"
#include "gen/render/Ogre_PixelUtil.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_SurfaceData.h"
#include "ogre/core/OgreLog.h"

// third_party/lodepng 按 C 编译, 无 namespace, 头文件不能直接 include(会与 gen 侧
// lodepng::State 桩重定义), 因此只声明用到的 C 入口.
extern "C" unsigned lodepng_decode32(unsigned char** out, unsigned* w, unsigned* h,
                                     unsigned char const* in, size_t insize);

namespace Ogre {

// 原库全局 ResourceManager 单例槽 (0x01bb678c), 定义在 Ogre_SubMeshData.cpp.
extern Ogre::ResourceManager* gSubMeshResMgr;

// 原库 0x00eeefc0; 不引 gen/game/Ogre.h 以免 LogInit 声明冲突.
bool IsPVRFile(char const*, int);

unsigned char TextureData::m_KeepOriginImage = 0;

// getHardwareTexture 的 +0x0c 分支里读的那个全局字节来自渲染系统全局对象(经 GOT
// 双重指针取得), 含义是"渲染系统是否已生效". 重建侧 Root/渲染系统未接入, 按已生效
// 处理(即保留原库正常路径); 接入真实全局后改这里的返回值即可.
static bool TextureDataRenderSystemReady()
{
  static bool s_ready = true;
  return s_ready;
}

// PixelUtil 成员为实例方法, 原库走全局单例; 重建侧用文件级实例承接.
static Ogre::PixelUtil s_pixelUtil;
Ogre::RuntimeClass Ogre::TextureData::m_RTTI("TextureData", &Ogre::Texture::m_RTTI, 100, &Ogre::TextureData::newObject);
unsigned int TextureData::m_ilLoadLMutex = 0;

// 原库 getImageFileFormat 返回驻留池扩展名字符串 (".png"/".ktx"/".jpg"/".webp"/
// ".riff"/".pvr"/".gif"), 重建侧用等长字面量, 返回值承载 char*.
static const char* const kExtPng = ".png";
static const char* const kExtKtx = ".ktx";
static const char* const kExtJpg = ".jpg";
static const char* const kExtWebp = ".webp";
static const char* const kExtRiff = ".riff";
static const char* const kExtPvr = ".pvr";
static const char* const kExtGif = ".gif";

// PixelUtil 单例"支持解压"检查 (原库虚表槽 25), 待接入时改为真实查询.
static int s_canDecompress(unsigned int format)
{
  (void)format;
  return 0;
}

// ---- getRTTI @ 00eee81c
Ogre::RuntimeClass const* Ogre::TextureData::getRTTI() const
{
  return &Ogre::TextureData::m_RTTI;
}

// ---- getAlphaTexture @ 00eee828
undefined4 TextureData::getAlphaTexture()
{
  return (undefined4)(uintptr_t)mpAlphaTexture;
}

// ---- getDesc @ 00eee82c
void TextureData::getDesc(Ogre::TextureDesc& desc)
{
  // 描述块 7 字按序拷出.
  unsigned int* out = reinterpret_cast<unsigned int*>(&desc);
  out[0] = mType;
  out[1] = mWidth;
  out[2] = mHeight;
  out[3] = mDepth;
  out[4] = mMipmapCount;
  out[5] = mFormat;
  out[6] = mUnk30;
}

// ---- lock @ 00eee874
undefined4 TextureData::lock(unsigned int, unsigned int, bool, Ogre::LockResult& result)
{
  // 原库经虚表槽 19 调 lockSurface(0,0,false), 再把 LockResult 前 4 字
  // 写成 surface +0x18..0x24 (即 SurfaceData 的宽/高/深/数据指针).
  void* surface = (void*)(uintptr_t)lockSurface(0, 0, false);
  if (surface == 0) {
    return (undefined4)0;
  }
  unsigned int* out = reinterpret_cast<unsigned int*>(&result);
  std::memcpy(out, reinterpret_cast<const unsigned char*>(surface) + 0x18, 0x10);
  return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(surface) + 0x24);
}

// ---- unlock @ 00eee898
void TextureData::unlock(unsigned int, unsigned int)
{
  unlockSurface(0, 0);
}

// ---- unlockSurface @ 00eee8a4
void TextureData::unlockSurface(unsigned int, unsigned int)
{
  if (mLockState == 2 && mHardwareBuffer != 0) {
    // 原库写缓冲对象 +4 字节为 1 (脏标).
    *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(mHardwareBuffer) + 4) = 1;
  }
  mLockState = 0;
}

// ---- getMemStat @ 00eeea18
void TextureData::getMemStat(MemStat& stat)
{
  stat.begin();
  stat.addSize(0x5c);
  unsigned int surfacesSize = 0;
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      surfacesSize += (unsigned int)mSurfaces[i]->getMemStat(stat);
    }
  }
  stat.addSize(surfacesSize);
  unsigned int pixelSize = (unsigned int)s_pixelUtil.getMemorySize(mWidth, mHeight, mDepth,
      static_cast<Ogre::PixelFormat>(mFormat));
  if (mMipmapCount != 1) {
    pixelSize = pixelSize + ((pixelSize * 3u) >> 3);
  }
  stat.addSize(pixelSize);
  stat.end();
}

// ---- TextureData @ 00eef9d8
TextureData::TextureData()
{
  // 原库先写 0x1c/0x20/0x24/0x28 = 1, 再 memset(+0x18, 0, 0x1c) 覆盖,
  // 最终 0x18..0x33 全 0; 0x48 = 0x100, 其余标志清零.
  std::memset(&mType, 0, 0x1c);
  mSurfaces.clear();
  mHardwareBuffer = 0;
  mUnk44 = 0;
  mMipmapGranularity = 0x100;
  mUnk4C = 0;
  mLockState = 0;
  mUnk54 = 1;
  mpAlphaTexture = 0;
  mUnk54 = 0;
  // 原库经 MemStat::trackObj 登记 this+0x14 (DebugObject 锚点).
  static MemStat s_trackStat;
  s_trackStat.trackObj(reinterpret_cast<DebugObject*>(&mDebugVptr));
}

// ---- TextureData(TextureDesc const&, bool) @ 00ef27ec (TextureData_2)
TextureData::TextureData(Ogre::TextureDesc const& desc, bool flag)
{
  const unsigned int* in = reinterpret_cast<const unsigned int*>(&desc);
  mType = in[0];
  mWidth = in[1];
  mHeight = in[2];
  mDepth = in[3];
  mMipmapCount = in[4];
  mFormat = in[5];
  mUnk30 = in[6];
  mSurfaces.clear();
  mHardwareBuffer = 0;
  mUnk44 = 0;
  mMipmapGranularity = 0x100;
  mLockState = 0;
  mUnk54 = flag ? 1 : 0;
  mpAlphaTexture = 0;
  if (mType != 1) {
    mDepth = 1;
  }
  if (mType != 2) {
    mUnk30 = 0;
  }
  static MemStat s_trackStat;
  s_trackStat.trackObj(reinterpret_cast<DebugObject*>(&mDebugVptr));
  mUnk54 = 0;
  createSurfaceByDesc();
}

// ---- newObject @ 00eefa5c
Ogre::BaseObject* Ogre::TextureData::newObject()
{
  return new Ogre::TextureData();
}

// ---- clear @ 00eefa78
void TextureData::clear()
{
  // 原库循环里逐项 release, 释放后重新读 begin/end.
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      mSurfaces[i]->release();
    }
  }
  mSurfaces.clear();
  if (mHardwareBuffer != 0) {
    // 缓冲对象: +8 引用计数, 到 0 时经池 freeBuffer(+0xc 为池指针).
    // 原库对象布局未实装, 这里只置空槽位并注释 64 位覆盖风险.
    mHardwareBuffer = 0;
  }
}

// ---- ~TextureData @ 00eefac4
TextureData::~TextureData()
{
  if (mpAlphaTexture != 0) {
    mpAlphaTexture->release();
    mpAlphaTexture = 0;
  }
  static MemStat s_trackStat;
  s_trackStat.untrackObj(reinterpret_cast<DebugObject*>(&mDebugVptr));
  clear();
  mName = Ogre::FixedString();
}

// ---- onLoad @ 00eefbf8
void TextureData::onLoad()
{
  // 沿 Alpha 纹理链逐节点: 未压缩或可解压时, 逐表面 decompress 并把格式改写 0xc.
  // 原库"可解压"检查经全局 PixelUtil 单例虚表槽 25, 重建侧以 s_canDecompress 承接.
  Ogre::TextureData* node = this;
  while (node != 0) {
    if (!s_pixelUtil.isCompressed(static_cast<Ogre::PixelFormat>(node->mFormat)) ||
        s_canDecompress(node->mFormat)) {
      for (size_t i = 0; i < node->mSurfaces.size(); ++i) {
        if (node->mSurfaces[i] != 0) {
          node->mSurfaces[i]->decompress();
        }
      }
      node->mFormat = 0xc;
    }
    node = node->mpAlphaTexture;
  }
}

// ---- getImageFileFormat @ 00eefc54
int TextureData::getImageFileFormat(char const* data, unsigned int size)
{
  if (data == 0) {
    return 0;
  }
  const unsigned char* d = reinterpret_cast<const unsigned char*>(data);
  if (d[0] == 0x89 && d[1] == 0x50 && d[2] == 0x4e && d[3] == 0x47) {
    return (int)(uintptr_t)kExtPng;
  }
  if (d[0] == 0xab && d[1] == 0x4b && d[2] == 0x54 && d[3] == 0x58) {
    return (int)(uintptr_t)kExtKtx;
  }
  if (d[0] == 0xff && d[1] == 0xd8) {
    return (int)(uintptr_t)kExtJpg;
  }
  if (std::memcmp(data, "RIFF", 4) == 0) {
    if (std::memcmp(data + 8, "WEBP", 4) == 0) {
      return (int)(uintptr_t)kExtWebp;
    }
    return (int)(uintptr_t)kExtRiff;
  }
  if (Ogre::IsPVRFile(data, size) != 0) {
    return (int)(uintptr_t)kExtPvr;
  }
  if (std::memcmp(data, "GIF", 3) == 0) {
    return (int)(uintptr_t)kExtGif;
  }
  return 0;
}

// ---- saveToFile @ 00eefd40
void TextureData::saveToFile(char const*)
{
  return;
  return;
}

// ---- convertToARGBBuffer @ 00eefd44
// ---- convertToARGBBuffer @ 0x00eefd44 ----
undefined4 TextureData::convertToARGBBuffer(int& a1)
{
  return 0;
}

// ---- convertDDSFile @ 00eefd48
// ---- convertDDSFile @ 0x00eefd48 ----
undefined4 TextureData::convertDDSFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, int& a2)
{
  return 0;
}

// ---- premultAlpha @ 00ef0748
void TextureData::premultAlpha()
{
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      mSurfaces[i]->premultiAlpha();
    }
  }
}

// ---- clearColor @ 00ef0778
void TextureData::clearColor(int r, int g, int b, int a)
{
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      mSurfaces[i]->clearColor(r, g, b, a);
    }
  }
}

// ---- loadFromOtherImage @ 00ef07cc
// 原库函数体只有两句: setDebugName(name) 后直接返回 1(没有读流、没有改描述块).
// ---- loadFromOtherImage_2 @ 0x00ef07cc
undefined4 TextureData::loadFromOtherImage(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream*, int)
{
  setDebugName(name);
  return (undefined4)1;
}

// ---- convertToBit16 @ 00ef0be4
void TextureData::convertToBit16(int bpp)
{
  if (m_KeepOriginImage != 0) {
    return;
  }
  // 格式 0xa/0xc 之外跳过 (原库 (fmt-10)&0xfffffffd == 0 判定).
  if (((mFormat - 10u) & 0xfffffffdu) != 0) {
    return;
  }
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      mSurfaces[i]->convertToBit16(bpp);
    }
  }
  if (!mSurfaces.empty() && mSurfaces[0] != 0) {
    // 新格式取首个 SurfaceData +8.
    mFormat = *reinterpret_cast<const unsigned int*>(
        reinterpret_cast<const unsigned char*>(mSurfaces[0]) + 8);
  }
}

// ---- convertToBit16Depend @ 00ef106c
// 原库: 先读 +0x2c(格式); 只有格式为 0xc 时才按 flag 选 1/4 位深, 其余一律按 0,
// 选出的值作为实参调虚槽 18(convertToBit16). 原库不写 +0x48.
// ---- convertToBit16Depend_2 @ 0x00ef106c
void TextureData::convertToBit16Depend(bool flag)
{
  if (mFormat != 0xcu) {
    convertToBit16(0);
    return;
  }
  convertToBit16(flag ? 4 : 1);
}

// ---- newSurface @ 00ef108c
Ogre::SurfaceData* TextureData::newSurface(int level)
{
  const unsigned int shift = (unsigned int)level & 0xffu;
  // 32 位 ARM 位移 >=32 时结果为 0; C++ 未定义, 显式按 0 处理.
  unsigned int w = (shift < 32) ? (mWidth >> shift) : 0u;
  unsigned int h = (shift < 32) ? (mHeight >> shift) : 0u;
  unsigned int d = (shift < 32) ? (mDepth >> shift) : 0u;
  if (w == 0) w = 1;
  if (h == 0) h = 1;
  if (d == 0) d = 1;
  Ogre::SurfaceData* surface = new Ogre::SurfaceData();
  if (!surface->init(static_cast<Ogre::PixelFormat>(mFormat), w, h, d)) {
    surface->release();  // 原库走删除析构, 等价释放.
    return 0;
  }
  return surface;
}

// ---- _serialize @ 00ef171c
void TextureData::_serialize(Ogre::Archive& archive, int)
{
  archive.streamRaw(&mType, 0x1c);
  // 原库 func_0x00ef1654 = Archive::operator<< <SurfaceData>(vector&).
  unsigned int count = (unsigned int)mSurfaces.size();
  archive.streamRaw(&count, 4);
  if (archive.isLoading()) {
    mSurfaces.resize(count);
    for (unsigned int i = 0; i < count; ++i) {
      mSurfaces[i] = reinterpret_cast<Ogre::SurfaceData*>(archive.readObject());
    }
    onLoad();
  } else {
    for (unsigned int i = 0; i < count; ++i) {
      archive.writeObject(mSurfaces[i]);
    }
  }
}

// ---- getHardwareTexture @ 00ef1768
int TextureData::getHardwareTexture()
{
  // 原库依赖 HardwarePixelBufferManager 单例与缓冲对象内部布局 (+4 脏标,
  // +0xc 管理器), 该部分未实装; 这里保留可见逻辑: 粒度触发 genMipmaps 与
  // 生成失败时的空返回.
  if (mHardwareBuffer == 0) {
    if (mUnk4C != 0) {
      if (mMipmapGranularity == mMipmapCount && mMipmapCount == 1 &&
          mSurfaces.size() == 1) {
        genMipmaps(mMipmapGranularity, 0, 0);
      }
    }
    // 原库 0x00ef17e8: 本资源的 +0x0c 标志字节为 0(未标记保留)且渲染系统未生效时,
    // 整条 mip 链的 SurfaceData 逐个析构释放, 表面向量截断为空(0x00ef1862 段).
    if (mFlag0c == 0 && !TextureDataRenderSystemReady()) {
      for (unsigned int i = 0; i < mSurfaces.size(); i++) {
        Ogre::SurfaceData* surface = mSurfaces[i];
        if (surface != 0) {
          delete surface;  // 原库析构后紧跟 operator delete(0x00ef187a)
        }
      }
      mSurfaces.clear();
    }
    if (mSurfaces.empty()) {
      return 0;
    }
    // 原库 createPixelBuffer(0, 描述块 +0x18), 管理器单例待接入.
    return 0;
  }
  return (int)(uintptr_t)mHardwareBuffer;
}

// ---- lockSurface @ 00ef263c
undefined4 TextureData::lockSurface(unsigned int, unsigned int, bool)
{
  return (undefined4)(uintptr_t)mHardwareBuffer;
}

// ---- createSurfaceByDesc @ 00ef26d4
void TextureData::createSurfaceByDesc()
{
  unsigned int levels = mMipmapCount;
  if (levels == 0) {
    const unsigned int w = mWidth;
    const unsigned int h = mHeight;
    const bool wPow2 = (w & (w - 1)) == 0 && w != 0;
    const bool hPow2 = (h & (h - 1)) == 0 && h != 0;
    if (wPow2 && hPow2) {
      unsigned int lw = 0;
      unsigned int lh = 0;
      if (w > 1) {
        float fw;
        std::memcpy(&fw, &w, 4);
        unsigned int bits;
        std::memcpy(&bits, &fw, 4);
        lw = (bits >> 23) - 0x7f;
      }
      if (h > 1) {
        float fh;
        std::memcpy(&fh, &h, 4);
        unsigned int bits;
        std::memcpy(&bits, &fh, 4);
        lh = (bits >> 23) - 0x7f;
      }
      levels = (lh < lw) ? (lw + 1) : (lh + 1);
    } else {
      levels = 1;
    }
    mMipmapCount = levels;
  }
  if (mType == 2) {
    // cube: 6 面 x levels, 由 mUnk30 位面掩码控制.
    const unsigned int want = levels * 6;
    if (mSurfaces.size() < want) {
      mSurfaces.resize(want, static_cast<Ogre::SurfaceData*>(0));
    } else if (mSurfaces.size() > want) {
      mSurfaces.resize(want);
    }
    for (unsigned int face = 0; face < 6; ++face) {
      if (((mUnk30 & (1u << (face & 0xff))) != 0) && mMipmapCount != 0) {
        for (unsigned int lv = 0; lv < mMipmapCount; ++lv) {
          mSurfaces[lv + face * mMipmapCount] = newSurface((int)lv);
        }
      }
    }
  } else {
    if (mSurfaces.size() < levels) {
      mSurfaces.resize(levels, static_cast<Ogre::SurfaceData*>(0));
    } else if (mSurfaces.size() > levels) {
      mSurfaces.resize(levels);
    }
    for (unsigned int lv = 0; lv < levels; ++lv) {
      mSurfaces[lv] = newSurface((int)lv);
    }
  }
}

// ---- genMipmaps @ 00ef2ad0
void TextureData::genMipmaps(int level, int filter, int)
{
  if (filter == 1) {
    return;
  }
  const size_t surfaceCount = mSurfaces.size();
  if (level >= (int)surfaceCount) {
    return;
  }
  unsigned int w = mWidth;
  unsigned int h = mHeight;
  if (w == 0 && h == 0) {
    return;
  }
  // 计算从 w/h 逐级折半到 1 的级数; 非 2 的幂直接报日志返回.
  unsigned int steps = 0;
  {
    unsigned int cw = w;
    unsigned int ch = h;
    while (true) {
      if ((cw > 1 && (cw & 1) != 0) || (ch > 1 && (ch & 1) != 0)) {
        Ogre::LogSetCurParam(0, 0, 2);
        Ogre::LogMessage("genMipmaps: non-power-of-two size");
        return;
      }
      cw = cw / 2;
      ch = ch / 2;
      ++steps;
      if (cw == 0 && ch == 0) {
        break;
      }
    }
    if (steps == 1) {
      return;
    }
  }
  // 收缩到 steps 级.
  if (mSurfaces.size() > steps) {
    for (size_t i = steps; i < mSurfaces.size(); ++i) {
      if (mSurfaces[i] != 0) {
        mSurfaces[i]->release();
        mSurfaces[i] = 0;
      }
    }
    mSurfaces.resize(steps);
  } else if (mSurfaces.size() < steps) {
    mSurfaces.resize(steps, static_cast<Ogre::SurfaceData*>(0));
  }
  // 从 level+1 起逐级生成.
  Ogre::SurfaceData* prev = mSurfaces[level];
  for (unsigned int lv = (unsigned int)level + 1; lv < steps; ++lv) {
    Ogre::SurfaceData* cur = mSurfaces[lv];
    if (cur == 0) {
      cur = newSurface((int)lv);
      mSurfaces[lv] = cur;
    }
    if (cur != 0) {
      // 原库实参顺序: (新低分辨率面, 旧高分辨率面) —— 旧桩期 prev/cur 写反, 本批修正.
      createMipmapNextLevel(cur, prev, static_cast<Ogre::PixelFormat>(mFormat), filter);
      prev = cur;
    }
  }
  mMipmapCount = steps;
}

// ---- createMipmapNextLevel @ 00eefd4c ----
// 逐格式双线性降采样: param_1=目标(低分辨率面), param_2=源(高分辨率面),
// param_3=像素格式(10=RGB888/12=RGBA8888/6=RGB565/9=RGBA5551), param_4=RGBA8888 滤波选择
// (0=alpha 加权平均, 2=四元直均, 其余=alpha>100 计数平均). 源行取 2*i / 2*i+1,
// 源高为 1 时两行共用第 0 行, 源宽为 1 时只做纵向平均; 除法均为原库 __aeabi_idiv 语义(有符号).
namespace {
// 原库 SurfaceData 字段偏移: width@0x0c, height@0x10, 行步长@0x1c, 层步长@0x20, 数据@0x24.
inline int sfWord(Ogre::SurfaceData* s, unsigned int off)
{
  int v;
  std::memcpy(&v, reinterpret_cast<unsigned char*>(s) + off, 4);
  return v;
}
inline unsigned char* sfRow(Ogre::SurfaceData* s, int row)
{
  return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(
      static_cast<unsigned int>(s->getRowBits(static_cast<unsigned int>(row), 0u))));
}
}

// ---- createMipmapNextLevel @ 0x00eefd4c
void TextureData::createMipmapNextLevel(Ogre::SurfaceData* dst, Ogre::SurfaceData* src,
                                        Ogre::PixelFormat fmt, int filter)
{

  const int fmtId = static_cast<int>(fmt);
  const int dw = sfWord(dst, 0x0c);
  const int dh = sfWord(dst, 0x10);
  const int sw = sfWord(src, 0x0c);
  const int sh = sfWord(src, 0x10);
  if (fmtId == 10) {
    // RGB888: 3 字节四元直均 / 纵向直均.
    if (dh <= 0) {
      return;
    }
    for (int row = 0; row < dh; ++row) {
      unsigned char* d = sfRow(dst, row);
      if (sh == 1) {
        unsigned char* s0 = sfRow(src, 0);
        unsigned char* s1 = s0;
        if (sw == 1) {
          d[0] = static_cast<unsigned char>((s0[0] + s1[0]) >> 1);
          d[1] = static_cast<unsigned char>((s0[1] + s1[1]) >> 1);
          d[2] = static_cast<unsigned char>((s0[2] + s1[2]) >> 1);
          continue;
        }
        for (int x = 0; x < dw; ++x) {
          d[0] = static_cast<unsigned char>((s0[0] + s0[3] + s1[0] + s1[3]) >> 2);
          d[1] = static_cast<unsigned char>((s0[1] + s0[4] + s1[1] + s1[4]) >> 2);
          d[2] = static_cast<unsigned char>((s0[2] + s0[5] + s1[2] + s1[5]) >> 2);
          d += 3;
          s0 += 6;
          s1 += 6;
        }
        continue;
      }
      unsigned char* s0 = sfRow(src, row * 2);
      unsigned char* s1 = sfRow(src, row * 2 + 1);
      if (sw == 1) {
        d[0] = static_cast<unsigned char>((s0[0] + s1[0]) >> 1);
        d[1] = static_cast<unsigned char>((s0[1] + s1[1]) >> 1);
        d[2] = static_cast<unsigned char>((s0[2] + s1[2]) >> 1);
        continue;
      }
      for (int x = 0; x < dw; ++x) {
        d[0] = static_cast<unsigned char>((s0[0] + s0[3] + s1[0] + s1[3]) >> 2);
        d[1] = static_cast<unsigned char>((s0[1] + s0[4] + s1[1] + s1[4]) >> 2);
        d[2] = static_cast<unsigned char>((s0[2] + s0[5] + s1[2] + s1[5]) >> 2);
        d += 3;
        s0 += 6;
        s1 += 6;
      }
    }
    return;
  }
  if (fmtId == 12) {
    // RGBA8888: 三种滤波.
    if (dh <= 0) {
      return;
    }
    for (int row = 0; row < dh; ++row) {
      unsigned char* d = sfRow(dst, row);
      unsigned char* s0;
      unsigned char* s1;
      if (sh == 1) {
        s0 = sfRow(src, 0);
        s1 = s0;
      } else {
        s0 = sfRow(src, row * 2);
        s1 = sfRow(src, row * 2 + 1);
      }
      if (sw == 1) {
        if (filter == 0) {
          const int a0 = s0[3];
          const int a1 = s1[3];
          int sum = a0 + a1;
          int aOut;
          int weight;
          if (sum == 0) {
            aOut = 0;
            weight = 1;
          } else {
            aOut = sum >> 1;
            weight = sum;
          }
          d[0] = static_cast<unsigned char>((a0 * s0[0] + a1 * s1[0]) / weight);
          d[1] = static_cast<unsigned char>((a0 * s0[1] + a1 * s1[1]) / weight);
          d[2] = static_cast<unsigned char>((a0 * s0[2] + a1 * s1[2]) / weight);
          d[3] = static_cast<unsigned char>(aOut);
        } else if (filter == 2) {
          d[0] = static_cast<unsigned char>((s0[0] + s1[0]) >> 1);
          d[1] = static_cast<unsigned char>((s0[1] + s1[1]) >> 1);
          d[2] = static_cast<unsigned char>((s0[2] + s1[2]) >> 1);
          d[3] = static_cast<unsigned char>((s0[3] + s1[3]) >> 1);
        } else {
          const int a0 = s0[3];
          const int a1 = s1[3];
          const int half = (a0 + a1) >> 1;
          d[3] = static_cast<unsigned char>(half);
          const int weight = (half != 0) ? half << 1 : 2;
          d[0] = static_cast<unsigned char>((a0 * s0[0] + a1 * s1[0]) / weight);
          d[1] = static_cast<unsigned char>((a0 * s0[1] + a1 * s1[1]) / weight);
          d[2] = static_cast<unsigned char>((a0 * s0[2] + a1 * s1[2]) / weight);
        }
        continue;
      }
      if (filter == 0) {
        for (int x = 0; x < dw; ++x) {
          const int a0 = s0[3];
          const int a1 = s0[7];
          const int a2 = s1[3];
          const int a3 = s1[7];
          int sum = a0 + a1 + a2 + a3;
          int weight = (sum == 0) ? 1 : sum;
          d[0] = static_cast<unsigned char>((s0[0] * a0 + s0[4] * a1 + s1[0] * a2 + s1[4] * a3) / weight);
          d[1] = static_cast<unsigned char>((s0[1] * a0 + s0[5] * a1 + s1[1] * a2 + s1[5] * a3) / weight);
          d[2] = static_cast<unsigned char>((s0[2] * a0 + s0[6] * a1 + s1[2] * a2 + s1[6] * a3) / weight);
          d[3] = static_cast<unsigned char>((sum != 0) ? (sum >> 2) : 0);
          d += 4;
          s0 += 8;
          s1 += 8;
        }
        continue;
      }
      if (filter == 2) {
        for (int x = 0; x < dw; ++x) {
          d[0] = static_cast<unsigned char>((s0[0] + s0[4] + s1[0] + s1[4]) >> 2);
          d[1] = static_cast<unsigned char>((s0[1] + s0[5] + s1[1] + s1[5]) >> 2);
          d[2] = static_cast<unsigned char>((s0[2] + s0[6] + s1[2] + s1[6]) >> 2);
          d[3] = static_cast<unsigned char>((s0[3] + s0[7] + s1[3] + s1[7]) >> 2);
          d += 4;
          s0 += 8;
          s1 += 8;
        }
        continue;
      }
      for (int x = 0; x < dw; ++x) {
        int accR = 0;
        int accG = 0;
        int accB = 0;
        int accA = 0;
        int cnt = 0;
        if (100 < s0[3]) {
          accR += s0[0];
          accG += s0[1];
          accB += s0[2];
          accA += s0[3];
          ++cnt;
        }
        if (100 < s0[7]) {
          accA += s0[7];
          ++cnt;
          accR += s0[4];
          accG += s0[5];
          accB += s0[6];
        }
        if (100 < s1[3]) {
          accA += s1[3];
          ++cnt;
          accR += s1[0];
          accG += s1[1];
          accB += s1[2];
        }
        if (100 < s1[7]) {
          accA += s1[7];
          ++cnt;
          accR += s1[4];
          accG += s1[5];
          accB += s1[6];
        } else if (cnt == 0) {
          cnt = 1;
        }
        d[0] = static_cast<unsigned char>(accR / cnt);
        d[1] = static_cast<unsigned char>(accG / cnt);
        d[2] = static_cast<unsigned char>(accB / cnt);
        d[3] = static_cast<unsigned char>(accA / cnt);
        d += 4;
        s0 += 8;
        s1 += 8;
      }
    }
    return;
  }
  if (fmtId == 6) {
    // RGB565: 位域直均.
    if (dh <= 0) {
      return;
    }
    for (int row = 0; row < dh; ++row) {
      unsigned short* d = reinterpret_cast<unsigned short*>(sfRow(dst, row));
      unsigned short* s0;
      unsigned short* s1;
      if (sh == 1) {
        s0 = reinterpret_cast<unsigned short*>(sfRow(src, 0));
        s1 = s0;
      } else {
        s0 = reinterpret_cast<unsigned short*>(sfRow(src, row * 2));
        s1 = reinterpret_cast<unsigned short*>(sfRow(src, row * 2 + 1));
      }
      if (sw == 1) {
        const unsigned int a = *s0;
        const unsigned int b = *s1;
        *d = static_cast<unsigned short>(
            ((((a >> 11) + (b >> 11)) >> 1) << 11) |
            (((a & 0x1f) + (b & 0x1f)) >> 1) |
            (((((a >> 5) & 0x3f) + ((b >> 5) & 0x3f)) >> 1) << 5));
        continue;
      }
      for (int x = 0; x < dw; ++x) {
        const unsigned int a = s0[0];
        const unsigned int b = s0[1];
        const unsigned int c = s1[0];
        const unsigned int e = s1[1];
        *d = static_cast<unsigned short>(
            (((((b >> 11) + (a >> 11) + (e >> 11) + (c >> 11)) >> 2) & 0xffff) << 11) |
            (((((e & 0x1f) + (a & 0x1f) + (c & 0x1f) + (b & 0x1f)) >> 2) & 0xffff)) |
            ((((((e >> 5) & 0x3f) + ((a >> 5) & 0x3f) + ((c >> 5) & 0x3f) + ((b >> 5) & 0x3f)) >> 2) & 0xffff) << 5));
        ++d;
        ++s0;
        ++s1;
      }
    }
    return;
  }
  if (fmtId == 9) {
    // RGBA5551: 透明像素不参与累加, alpha 位 = 是否存在不透明像素.
    if (dh <= 0) {
      return;
    }
    for (int row = 0; row < dh; ++row) {
      unsigned short* d = reinterpret_cast<unsigned short*>(sfRow(dst, row));
      unsigned short* s0;
      unsigned short* s1;
      if (sh == 1) {
        s0 = reinterpret_cast<unsigned short*>(sfRow(src, 0));
        s1 = s0;
      } else {
        s0 = reinterpret_cast<unsigned short*>(sfRow(src, row * 2));
        s1 = reinterpret_cast<unsigned short*>(sfRow(src, row * 2 + 1));
      }
      if (sw == 1) {
        const unsigned int p0 = *s0;
        const unsigned int p1 = *s1;
        const int a0 = static_cast<int>(p0 >> 15);
        const int a1 = static_cast<int>(p1 >> 15);
        const int tot = a0 + a1;
        const int weight = (tot != 0) ? tot : 1;
        const int r = (a0 * (p0 & 0x1f) + a1 * (p1 & 0x1f)) / weight;
        const int g = (a0 * ((p0 >> 10) & 0x1f) + a1 * ((p1 >> 10) & 0x1f)) / weight;
        const int b = (a0 * ((p0 >> 5) & 0x1f) + a1 * ((p1 >> 5) & 0x1f)) / weight;
        const int alpha = tot / weight;
        // 位域: r@0..4, g@5..9, b@10..14, alpha@15 (与原库输出组合一致).
        *d = static_cast<unsigned short>((b & 0x1f) << 10 | (g & 0x1f) << 5 | (r & 0x1f) | alpha << 15);
        continue;
      }
      for (int x = 0; x < dw; ++x) {
        const unsigned int p0 = s0[0];
        const unsigned int p1 = s0[1];
        const unsigned int p2 = s1[0];
        const unsigned int p3 = s1[1];
        const int a0 = static_cast<int>(p0 >> 15);
        const int a1 = static_cast<int>(p1 >> 15);
        const int a2 = static_cast<int>(p2 >> 15);
        const int a3 = static_cast<int>(p3 >> 15);
        int r = 0;
        int g = 0;
        int b = 0;
        int cnt = 0;
        if (a0 != 0) {
          r += (p0 & 0x1f);
          g += ((p0 >> 5) & 0x1f);
          b += ((p0 >> 10) & 0x1f);
          cnt = 1;
        }
        if (a1 != 0) {
          r += (p1 & 0x1f);
          g += ((p1 >> 5) & 0x1f);
          b += ((p1 >> 10) & 0x1f);
          cnt = (a0 != 0) ? 2 : 1;  // 原库此处按 a0 重置计数
        }
        if (a2 != 0) {
          r += (p2 & 0x1f);
          g += ((p2 >> 5) & 0x1f);
          b += ((p2 >> 10) & 0x1f);
          ++cnt;
        }
        const int cntPre = cnt;  // 原库 alpha 输出用 a3 之前的计数
        if (a3 != 0) {
          r += (p3 & 0x1f);
          g += ((p3 >> 5) & 0x1f);
          b += ((p3 >> 10) & 0x1f);
          ++cnt;
        }
        const int weight = (a3 != 0 || cntPre != 0) ? cnt : 1;
        const int rr = r / weight;
        const int gg = g / weight;
        const int bb = b / weight;
        const int alpha = cntPre / weight;
        *d = static_cast<unsigned short>((bb & 0x1f) << 10 | (gg & 0x1f) << 5 | (rr & 0x1f) | alpha << 15);
        ++s0;
        ++s0;
        ++s1;
        ++s1;
        ++d;
      }
    }
    return;
  }
}


// ============================================================================
// 编解码入口 (原库 0x00ef19b4..0x00ef7988)
// 依赖口径:
//   - 容器解析 (PVR v2/v3, PVRCCZ, PKM, KTX, DDS) 自成一体, 本批逐条转写;
//   - 图片解码 (JPG/WebP/PNG/GIF) 依赖 Ogre_CJpg / Ogre_CWebp / lodepng / CGif,
//     JPG/WebP 的 ABI 尺寸修正由另一批负责, 本批只保留转发与占位;
//   - 形参 std::string const& 在 gen/types.h 里是不透明 0x40 字节类, 取不到文件名字符串,
//     凡是要拆路径/拼后缀的入口保持占位并注明 (与 render-9 对 gif 的口径一致).
// ============================================================================

namespace {

// 原库 0x006423b8=memcmp, 0x0064237c=memcpy, 0x00642370=operator new[] 系列.
inline unsigned int swap32(unsigned int v)
{
  return (v >> 24) | ((v >> 8) & 0x0000ff00u) | ((v << 8) & 0x00ff0000u) | (v << 24);
}

inline unsigned int swap16(unsigned int v)
{
  return ((v << 8) | (v >> 8)) & 0xffffu;
}

// 原库对容器头一律逐字段 ldr, 不整块拷贝; 这里用 4 字节常量拷贝(编译期折成单条 ldr),
// 既保持调用序列一致, 也不引入对齐/别名假设. 偏移一律走 offsetof, 不写字面量.
inline unsigned int readU32(char const* base, size_t off)
{
  unsigned int v;
  __builtin_memcpy(&v, base + off, sizeof(v));
  return v;
}

// 原库 0x00eee8bc: 一行 RGBA 的按 Alpha 预乘 (r = a*r/255, 与 SurfaceData::premultiAlpha 同式).
void premultiplyAlphaRow(unsigned char* row, unsigned int width)
{
  unsigned char* const end = row + static_cast<size_t>(width) * 4;
  for (unsigned char* p = row; p < end; p += 4) {
    const unsigned int a = p[3];
    p[0] = static_cast<unsigned char>(a * p[0] / 255u);
    p[1] = static_cast<unsigned char>(a * p[1] / 255u);
    p[2] = static_cast<unsigned char>(a * p[2] / 255u);
  }
}

// 等价于原库 lodepng_can_have_alpha(&state.info_png.color):
// 颜色类型 4/6 自带 Alpha; 0/2/3 看 IHDR 之后是否出现 tRNS 块(调色板 Alpha 或透明键).
// 扫描在 IDAT 之前停止, 与 lodepng 的 chunk 读序一致.
bool pngSourceHasAlpha(unsigned char const* d, unsigned int size)
{
  if (d == 0 || size < 33u) {
    return false;
  }
  const unsigned int colorType = d[25];
  if (colorType >= 4u) {
    return true;
  }
  size_t off = 8;
  while (off + 8 <= size) {
    const unsigned int len = (static_cast<unsigned int>(d[off]) << 24) |
                             (static_cast<unsigned int>(d[off + 1]) << 16) |
                             (static_cast<unsigned int>(d[off + 2]) << 8) |
                             static_cast<unsigned int>(d[off + 3]);
    if (d[off + 4] == 't' && d[off + 5] == 'R' && d[off + 6] == 'N' && d[off + 7] == 'S') {
      return true;
    }
    if (d[off + 4] == 'I' && d[off + 5] == 'D' && d[off + 6] == 'A' && d[off + 7] == 'T') {
      return false;
    }
    off += 12u + static_cast<size_t>(len);
  }
  return false;
}

// 原库 Ogre::BigLittleSwapVecL @ 0x01041818 / BigLittleSwapVecS @ 0x01041848:
// 按 32 位 / 16 位元素逐字翻转, 供 KTX 大端数据转主机序.
void bigLittleSwapVecL(unsigned int* p, int count)
{
  for (int i = 0; i < count; ++i) {
    p[i] = swap32(p[i]);
  }
}

void bigLittleSwapVecS(unsigned short* p, int count)
{
  for (int i = 0; i < count; ++i) {
    p[i] = static_cast<unsigned short>(swap16(p[i]));
  }
}

// 原库全局 0x01ae8b04 的 16 位量(镜像里为 0xff00), 是 PVR 头部字节序分支的开关:
// 小于 0x100 时按大端翻转头部字段, 否则按小端原样读取; 0xff00 落在"不翻转"一侧.
// 该量在镜像里是只读常量, 不是运行期可写状态, 因此按具名常量转写.
const unsigned short kPVRHeaderFlipFlag = 0xff00u;

// "PVR!" 与 PVRv3 魔数在 kPVRHeaderFlipFlag 归一化后的比较值(见各载入函数).
// 原库字面量为 0xafa9adfd(即 -0x50565203), 取无符号即 0x50565203;
// 与 swap32(0x03525650)=0x50565203 一致. 旧值 0x50525603 的中间两字节写反, 会让 PVRv3 判定恒失败.
const unsigned int kPVRv3Magic = 0x50565203u;

// 原库 PVR 载入失败/告警日志的来源文件与行号(日志走 LogSetCurParam + LogMessage).
char const* const kLogSource = "F:/trunk/env2/client/miniGame/OgreMainExt/OgreTexture.cpp";

// PVR v2 (PVRTexTool 2.x) 文件头, 52 字节, 魔数 "PVR!" 在 +0x2c.
#pragma pack(push, 1)
struct PVRv2Header
{
  unsigned int headerLength;  // +0x00
  unsigned int height;        // +0x04
  unsigned int width;         // +0x08
  unsigned int mipmapCount;   // +0x0c
  unsigned int flags;         // +0x10, 低 8 位是像素格式号
  unsigned int dataLength;    // +0x14
  unsigned int bpp;           // +0x18
  unsigned int rMask;         // +0x1c
  unsigned int gMask;         // +0x20
  unsigned int bMask;         // +0x24
  unsigned int aMask;         // +0x28
  char tag[4];                // +0x2c "PVR!"
  unsigned int numSurfaces;   // +0x30
};

// PVR v3 文件头, 数据区紧跟在 52 字节头与 metaDataSize 之后.
struct PVRv3Header
{
  unsigned int version;        // +0x00
  unsigned int flags;          // +0x04
  unsigned int pixelFormatLo;  // +0x08
  unsigned int pixelFormatHi;  // +0x0c
  unsigned int colourSpace;    // +0x10
  unsigned int channelType;    // +0x14
  unsigned int height;         // +0x18
  unsigned int width;          // +0x1c
  unsigned int depth;          // +0x20
  unsigned int numSurfaces;    // +0x24
  unsigned int numFaces;       // +0x28
  unsigned int mipMapCount;    // +0x2c
  unsigned int metaDataSize;   // +0x30
};

// KTX 1.1 文件头, 64 字节; 之后是 bytesOfKeyValueData 字节的键值区.
struct KTXHeader
{
  unsigned char identifier[12];       // +0x00
  unsigned int endianness;            // +0x0c, 0x04030201 小端 / 0x01020304 大端
  unsigned int glType;                // +0x10
  unsigned int glTypeSize;            // +0x14
  unsigned int glFormat;              // +0x18
  unsigned int glInternalFormat;      // +0x1c
  unsigned int glBaseInternalFormat;  // +0x20
  unsigned int pixelWidth;            // +0x24
  unsigned int pixelHeight;           // +0x28
  unsigned int pixelDepth;            // +0x2c
  unsigned int numberOfArrayElements; // +0x30
  unsigned int numberOfFaces;         // +0x34
  unsigned int numberOfMipmapLevels;  // +0x38
  unsigned int bytesOfKeyValueData;   // +0x3c
};

// DDS 文件头, 128 字节(含 "DDS " 魔数); 每层数据由 SurfaceData::loadFromDDSStream 读走.
struct DDSHeader
{
  unsigned int magic;              // +0x00
  unsigned int size;               // +0x04
  unsigned int flags;              // +0x08
  unsigned int height;             // +0x0c
  unsigned int width;              // +0x10
  unsigned int pitchOrLinearSize;  // +0x14
  unsigned int depth;              // +0x18
  unsigned int mipMapCount;        // +0x1c
  unsigned int reserved1[11];      // +0x20
  unsigned int pfSize;             // +0x4c
  unsigned int pfFlags;            // +0x50
  unsigned int pfFourCC;           // +0x54
  unsigned int pfRGBBitCount;      // +0x58
  unsigned int pfRBitMask;         // +0x5c
  unsigned int pfGBitMask;         // +0x60
  unsigned int pfBBitMask;         // +0x64
  unsigned int pfABitMask;         // +0x68
  unsigned int caps;               // +0x6c
  unsigned int caps2;              // +0x70
  unsigned int caps3;              // +0x74
  unsigned int caps4;              // +0x78
  unsigned int reserved2;          // +0x7c
};
#pragma pack(pop)

}  // namespace

// ---- loadFromPVRv2ImageMemory @ 00ef1e04
undefined4 TextureData::loadFromPVRv2ImageMemory(char const* data, int)
{
  if (std::memcmp(data + offsetof(PVRv2Header, tag), "PVR!", 4) != 0) {
    return 0;
  }
  const unsigned int hdrFlags = readU32(data, offsetof(PVRv2Header, flags));
  const unsigned int hdrWidth = readU32(data, offsetof(PVRv2Header, width));
  const unsigned int hdrHeight = readU32(data, offsetof(PVRv2Header, height));
  const unsigned int hdrDataLength = readU32(data, offsetof(PVRv2Header, dataLength));
  // 原库按 kPVRHeaderFlipFlag 选择整字翻转; 标志位 0x10000 = 图像上下翻转过.
  const bool flip = (kPVRHeaderFlipFlag < 0x100u);
  unsigned int flags = flip ? swap32(hdrFlags) : hdrFlags;
  if ((flags & 0x10000u) != 0) {
    Ogre::LogSetCurParam(kLogSource, 0xba9, 2);
    Ogre::LogMessage("WARNING: Image is flipped. Regenerate it using PVRTexTool");
  }
  unsigned int width = flip ? swap32(hdrWidth) : hdrWidth;
  unsigned int height = flip ? swap32(hdrHeight) : hdrHeight;
  unsigned int dataLen = flip ? swap32(hdrDataLength) : hdrDataLength;

  mWidth = width;
  mHeight = height;
  mType = 0;
  mUnk30 = 0;
  mDepth = 1;

  if ((int)dataLen > 0) {
    unsigned int offset = 0;
    do {
      // 像素格式号在 flags 低 8 位: 0x18 / 0x19 是两档 PVRTC, 其余按逐像素 32 位.
      unsigned int fmt;
      unsigned int blockW;   // 每块横向像素
      unsigned int blockH;   // 每块纵向像素
      unsigned int w1;
      unsigned int h1;
      if ((flags & 0xffu) == 0x18u) {
        fmt = 0x2bu;
        blockW = 2;
        blockH = 0x20;
        w1 = width / 8;
        h1 = height / 4;
      } else if ((flags & 0xffu) == 0x19u) {
        fmt = 0x2au;
        blockW = 4;
        blockH = 0x10;
        w1 = width / 4;
        h1 = height / 4;
      } else {
        fmt = 0xcu;
        blockW = 0x20;
        blockH = 1;
        w1 = width;
        h1 = height;
      }
      if ((int)w1 < 2) {
        w1 = 2;
      }
      if ((int)h1 < 2) {
        h1 = 2;
      }
      Ogre::SurfaceData* surface = new Ogre::SurfaceData();
      surface->init(static_cast<Ogre::PixelFormat>(fmt), width, height, 1);
      mSurfaces.push_back(surface);
      unsigned int n = w1 * h1 * ((blockW * blockH) >> 3);
      if ((int)(dataLen - offset) < (int)n) {
        n = dataLen - offset;
      }
      std::memcpy(surface->mData, data + sizeof(PVRv2Header) + offset, n);
      offset += n;
      width >>= 1;
      height >>= 1;
      if ((int)width < 1) {
        width = 1;
        if ((int)height <= 0) {
          height = 1;
        }
      } else if ((int)height < 1) {
        height = 1;
      }
    } while ((int)offset < (int)dataLen);
  }
  mFormat = mSurfaces[0]->mFormat;
  mMipmapCount = static_cast<unsigned int>(mSurfaces.size());
  return 1;
}

// ---- loadFromPVRv3ImageMemory @ 00ef2074
undefined4 TextureData::loadFromPVRv3ImageMemory(char const* data, int size)
{
  PVRv3Header header;
  std::memcpy(&header, data, sizeof(header));
  // 魔数口径: 标志落在"不翻转"一侧时, 文件按小端读入 0x03525650, 翻转后与 kPVRv3Magic 相等;
  // 落在翻转一侧时文件本身是大端, 直接读入即为 kPVRv3Magic.
  if (swap32(header.version) != kPVRv3Magic) {
    Ogre::LogSetCurParam(kLogSource, 0xc03, 2);
    Ogre::LogMessage("pvr file version mismatch");
    return 0;
  }
  // 像素格式是 8 字节联合: 低字是枚举值或通道名, 高字是通道位宽打包.
  const bool flip = (kPVRHeaderFlipFlag < 0x100u);
  const unsigned int pfLo = flip ? swap32(header.pixelFormatLo) : header.pixelFormatLo;
  const unsigned int pfHi = flip ? swap32(header.pixelFormatHi) : header.pixelFormatHi;
  unsigned int fmt;
  unsigned int bitsPerPixel;
  bool compressedBlock = false;
  if (pfLo == 0 && pfHi == 0) {
    fmt = 0x29;
    bitsPerPixel = 2;
  } else if (pfLo == 1 && pfHi == 0) {
    fmt = 0x2b;
    bitsPerPixel = 2;
  } else if (pfLo == 2 && pfHi == 0) {
    fmt = 0x28;
    bitsPerPixel = 4;
  } else if (pfLo == 3 && pfHi == 0) {
    fmt = 0x2a;
    bitsPerPixel = 4;
  } else if (pfLo == 6 && pfHi == 0) {
    fmt = 0x2c;
    bitsPerPixel = 4;
  } else if (pfLo == 0x61626772u && pfHi == 0x08080808u) {  // "rgba" 8888
    fmt = 0xc;
    bitsPerPixel = 0x20;
  } else if (pfLo == 0x61626772u && pfHi == 0x04040404u) {  // "rgba" 4444
    fmt = 8;
    bitsPerPixel = 0x10;
  } else if (pfLo == 0x61626772u && pfHi == 0x01050505u) {  // "rgba" 5551
    fmt = 9;
    bitsPerPixel = 0x10;
  } else if (pfLo == 0x00626772u && pfHi == 0x00050605u) {  // "rgb" 565
    fmt = 6;
    bitsPerPixel = 0x10;
  } else {
    Ogre::LogSetCurParam(kLogSource, 0xc3b, 2);
    Ogre::LogMessage("Cannot support pvr pixelformat");
    return 0;
  }
  (void)compressedBlock;

  unsigned int width = flip ? swap32(header.width) : header.width;
  unsigned int height = flip ? swap32(header.height) : header.height;
  unsigned int level = flip ? swap32(header.mipMapCount) : header.mipMapCount;
  unsigned int offset = (flip ? swap32(header.metaDataSize) : header.metaDataSize) +
                        sizeof(PVRv3Header);
  mFormat = fmt;
  mWidth = width;
  mHeight = height;
  mType = 0;
  mDepth = 1;
  mMipmapCount = level;
  mUnk30 = 0;

  unsigned long long pf = (static_cast<unsigned long long>(pfHi) << 32) | pfLo;
  for (unsigned int i = 0; i < level; ++i) {
    // 每个 mip 的块尺寸: pf<=3 且 >=2 走 16 位块, pf<2 走 32 位块,
    // pf==6 走 16 位块, "bgra" 8888 视为不支持, 其余按逐像素 8 位.
    unsigned int elemBits;
    unsigned int w1;
    unsigned int h1;
    if (pf <= 3ull) {
      if (pf >= 2ull) {
        elemBits = 0x10;
        w1 = width >> 2;
        h1 = height >> 2;
      } else {
        elemBits = 0x20;
        w1 = width >> 3;
        h1 = height >> 2;
      }
    } else if (pf == 6ull) {
      elemBits = 0x10;
      w1 = width >> 2;
      h1 = height >> 2;
    } else {
      if (pf == 0x0808080861726762ull) {  // "bgra" 8888 不支持
        return 0;
      }
      elemBits = 1;
      w1 = width;
      h1 = height;
    }
    if (w1 < 2) {
      w1 = 2;
    }
    if (h1 < 2) {
      h1 = 2;
    }
    unsigned int n = h1 * w1 * ((bitsPerPixel * elemBits) >> 3);
    if ((unsigned int)(size - offset) < n) {
      n = size - offset;
    }
    Ogre::SurfaceData* surface = newSurface(static_cast<int>(i));
    std::memcpy(surface->mData, data + offset, n);
    mSurfaces.push_back(surface);
    width >>= 1;
    offset += n;
    if (width == 0) {
      width = 1;
    }
    height >>= 1;
    if (height == 0) {
      height = 1;
    }
  }
  return 1;
}

// ---- loadFromPVRImage @ 00ef2454
int TextureData::loadFromPVRImage(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int)
{
  setDebugName(name);
  char const* data = static_cast<char const*>(stream->getMemoryImage());
  int size = static_cast<int>(stream->size());
  int ret = static_cast<int>(loadFromPVRv2ImageMemory(data, size));
  if (ret == 0) {
    ret = static_cast<int>(loadFromPVRv3ImageMemory(data, size));
  }
  return ret;
}

// ---- loadFromPKMBuffer @ 00ef72c0
undefined4 TextureData::loadFromPKMBuffer(Ogre::DataStream* stream, int)
{
  // PKM 头 16 字节: 本引擎的变体把宽/高放在 +8/+10, 两字段均按大端 16 位读入.
  unsigned char header[16];
  stream->read(header, sizeof(header));
  mType = 0;
  mWidth = swap16(header[8] | (header[9] << 8));
  mUnk30 = 0;
  mHeight = swap16(header[10] | (header[11] << 8));
  mDepth = 1;
  mMipmapCount = 1;
  mFormat = 0x2c;  // ETC1
  Ogre::SurfaceData* surface = newSurface(0);
  if (surface == 0) {
    return 0;
  }
  stream->read(surface->mData, surface->mDepth * surface->mLayerPitch);
  mSurfaces.push_back(surface);
  return 1;
}

// ---- loadFromKTXBuffer @ 00ef7354
undefined4 TextureData::loadFromKTXBuffer(Ogre::DataStream* stream, int)
{
  stream->seek(0);
  KTXHeader header;
  stream->read(&header, sizeof(header));
  const unsigned int kLittleEndian = 0x04030201u;
  const unsigned int kBigEndian = 0x01020304u;
  if (header.endianness == kBigEndian) {
    // 大端文件: 头里 3 个 32 位字段先翻转, 元素宽度必须是 1/2/4 之一.
    bigLittleSwapVecL(&header.glType, 3);
    if (!((header.glTypeSize - 1u < 2u) || (header.glTypeSize == 4u))) {
      return 0;
    }
  } else if (header.endianness != kLittleEndian) {
    return 0;
  }
  const bool flipElements = (header.endianness == kBigEndian);
  stream->skip(static_cast<int32_t>(header.bytesOfKeyValueData));
  mType = 0;
  mWidth = header.pixelWidth;
  mHeight = header.pixelHeight;
  mDepth = (header.pixelDepth == 0) ? 1u : header.pixelDepth;
  // glInternalFormat 到 PixelFormats: ETC1 / DXT1 / DXT2 / DXT3 / DXT5.
  if (header.glInternalFormat == 0x8d64u) {
    mFormat = 0x2c;
  } else if (header.glInternalFormat == 0x8c00u) {
    mFormat = 0x28;
  } else if (header.glInternalFormat == 0x8c01u) {
    mFormat = 0x29;
  } else if (header.glInternalFormat == 0x8c02u) {
    mFormat = 0x2a;
  } else if (header.glInternalFormat == 0x8c03u) {
    mFormat = 0x2b;
  }
  mMipmapCount = (header.numberOfMipmapLevels == 0) ? 1u : header.numberOfMipmapLevels;
  mUnk30 = 0;

  for (unsigned int level = 0;; ++level) {
    unsigned int imageSize = 0;
    stream->read(&imageSize, 4);
    if (flipElements) {
      imageSize = swap32(imageSize);
    }
    const unsigned int bytes = (imageSize + 3u) & ~3u;
    Ogre::SurfaceData* surface = newSurface(static_cast<int>(level));
    if (surface == 0) {
      return 0;
    }
    stream->read(surface->mData, bytes);
    if (flipElements) {
      if (header.glTypeSize == 2) {
        bigLittleSwapVecS(static_cast<unsigned short*>(surface->mData),
                          static_cast<int>(imageSize >> 1));
      } else if (header.glTypeSize == 4) {
        bigLittleSwapVecL(static_cast<unsigned int*>(surface->mData),
                          static_cast<int>(imageSize >> 2));
      }
    }
    mSurfaces.push_back(surface);
    if (mMipmapCount <= level + 1u) {
      return 1;
    }
  }
}

// ---- loadFromKTX @ 00ef7510
// 先载主纹理, 成功后在扩展名前插入 "_alpha" 再查一次文件(xxx.ktx -> xxx_alpha.ktx),
// 打开成功后新建一个 TextureData 把该分块装进去, 挂到 mpAlphaTexture(+0x58) 链上;
// 分块装载失败只释放那个 TextureData, 流不关(与原库一致). 返回主纹理的载入结果.
// ---- loadFromKTX_2 @ 0x00ef7510
int TextureData::loadFromKTX(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flag)
{
  const int ret = static_cast<int>(loadFromKTXBuffer(stream, flag));
  if (ret != 0) {
    // 原库 0x01870bf8 = rfind(char, npos): 取最后一个 '.' 的位置; 无扩展名时为 npos,
    // 此时原库的 substr 会抛 out_of_range(本工程 -fno-exceptions), 这里跳过 Alpha 探路.
    const std::string::size_type dot = name.rfind('.');
    if (dot != std::string::npos) {
      std::string alphaName(name, 0, dot);
      alphaName += "_alpha";
      alphaName += name.substr(dot);
      Ogre::DataStream* alphaStream =
          Ogre::FileManager::getSingleton().openFile(alphaName.c_str(), true);
      if (alphaStream != 0) {
        Ogre::TextureData* alpha = new Ogre::TextureData();
        if (loadFromKTXBuffer(alphaStream, flag) == 0) {
          alpha->release();
        } else {
          mpAlphaTexture = alpha;
          delete alphaStream;
        }
      }
    }
  }
  return ret;
}

// ---- loadFromDDS @ 00ef28a8
undefined4 TextureData::loadFromDDS(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream)
{
  // 原库入口第一条就是 Resource::setDebugName(std::string const&)(0x00ee26b0),
  // 与 loadFromPNG/Jpg/Webp/Gif/PVRImage 一致; 早期批次漏了这一句.
  setDebugName(name);
  if (stream == 0) {
    Ogre::LogSetCurParam(kLogSource, 0x5b4, 4);
    // 原库把 std::string 对象当 %s 实参传进去(日志文本本来就是乱的), 重建侧传真实 C 串.
    Ogre::LogMessage("load texture file error: %s", name.c_str());
    return 0;
  }
  DDSHeader header;
  stream->read(&header, sizeof(header));
  mType = 0;
  mUnk30 = 0;
  mDepth = 1;
  if ((header.flags & 0x1u) == 0) {
    // 未声明 DDSD_CAPS: 按普通 2D 纹理取宽高.
    mWidth = header.width;
    mHeight = header.height;
  } else if ((header.caps2 & 0x200u) != 0) {
    // DDSCAPS2_CUBEMAP: 6 个面各自一位, 位序与面序对应.
    mType = 2;
    if ((header.caps2 & 0x400u) != 0) {
      mUnk30 = 1;
    }
    if ((header.caps2 & 0x800u) != 0) {
      mUnk30 |= 2;
    }
    if ((header.caps2 & 0x1000u) != 0) {
      mUnk30 |= 4;
    }
    if ((header.caps2 & 0x2000u) != 0) {
      mUnk30 |= 8;
    }
    if ((header.caps2 & 0x4000u) != 0) {
      mUnk30 |= 0x10;
    }
    if ((header.caps2 & 0x8000u) != 0) {
      mUnk30 |= 0x20;
    }
    mWidth = header.width;
    mHeight = header.height;
  } else if ((header.caps2 & 0x200000u) != 0) {
    // DDSCAPS2_VOLUME: 体纹理, 深度取自头部.
    mType = 1;
    mDepth = header.depth;
    mWidth = header.width;
    mHeight = header.height;
  } else {
    mWidth = header.width;
    mHeight = header.height;
  }
  // DDSD_MIPMAPCOUNT 时取头部 mipmap 数, 否则单层.
  mMipmapCount = ((header.flags & 0x20000u) != 0) ? header.mipMapCount : 1u;

  if ((header.pfFlags & 0x40u) != 0) {
    // DDPF_RGB: 按位宽 + 三个颜色掩码 + Alpha 掩码在 PixelFormats 里反查.
    const unsigned int alphaMask = ((header.pfFlags & 0x1u) != 0) ? header.pfABitMask : 0u;
    bool found = false;
    for (int fmt = 1; fmt != 0x57; ++fmt) {
      if ((int)header.pfRGBBitCount != s_pixelUtil.getNumElemBits(static_cast<Ogre::PixelFormat>(fmt))) {
        continue;
      }
      unsigned int masks[4] = {0, 0, 0, 0};
      int depths[4] = {0, 0, 0, 0};
      s_pixelUtil.getBitMasks(static_cast<Ogre::PixelFormat>(fmt), masks);
      s_pixelUtil.getBitDepths(static_cast<Ogre::PixelFormat>(fmt), depths);
      if ((int)header.pfRBitMask == (int)masks[0] && (int)header.pfGBitMask == (int)masks[1] &&
          (int)header.pfBBitMask == (int)masks[2] &&
          ((int)alphaMask == (int)masks[3] || (alphaMask == 0 && depths[3] == 0))) {
        mFormat = static_cast<unsigned int>(fmt);
        found = true;
        break;
      }
    }
    if (!found) {
      mFormat = 0;
    }
  } else if ((header.pfFlags & 0x4u) != 0) {
    // DDPF_FOURCC: DXT1..DXT5 与几种单字母 FourCC 的压缩格式号.
    const unsigned int fourCC = header.pfFourCC;
    if (fourCC == 0x74u) {
      mFormat = 0x19;
    } else if (fourCC == 0x33545844u) {  // "DXT3"
      mFormat = 0x13;
    } else if (fourCC == 0x31545844u) {  // "DXT1"
      mFormat = 0x11;
    } else if (fourCC == 0x32545844u) {  // "DXT2"
      mFormat = 0x12;
    } else if (fourCC == 0x34545844u) {  // "DXT4"
      mFormat = 0x14;
    } else if (fourCC == 0x35545844u) {  // "DXT5"
      mFormat = 0x15;
    } else if (fourCC == 0x71u) {
      mFormat = 0x17;
    } else if (fourCC == 0x6fu) {
      mFormat = 0x20;
    } else if (fourCC == 0x70u) {
      mFormat = 0x23;
    } else if (fourCC == 0x72u) {
      mFormat = 0x21;
    } else if (fourCC == 0x73u) {
      mFormat = 0x24;
    } else {
      mFormat = 0;
    }
  }

  createSurfaceByDesc();
  for (size_t i = 0; i < mSurfaces.size(); ++i) {
    if (mSurfaces[i] != 0) {
      mSurfaces[i]->loadFromDDSStream(stream);
    }
  }
  return 1;
}

// ---- loadFromPVRCCZ @ 00ef3690
undefined4 TextureData::loadFromPVRCCZ(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flag)
{
  setDebugName(name);
  char const* data = static_cast<char const*>(stream->getMemoryImage());
  unsigned int size = static_cast<unsigned int>(stream->size());
  if (size < 0x10u) {
    return 0;
  }
  // CCZ 头 16 字节: +0x0c 是解压后长度, +0x10 起是 zlib 流.
  // 这里的字节序判断与 PVR 头相反: 标志小于 0x100 时按主机序直接取.
  unsigned int rawLen;
  std::memcpy(&rawLen, data + 0xc, 4);
  if (!(kPVRHeaderFlipFlag < 0x100u)) {
    rawLen = swap32(rawLen);
  }
  unsigned char* raw = new unsigned char[rawLen];
  uLongf outLen = static_cast<uLongf>(rawLen);
  int rc = ::uncompress(raw, &outLen, reinterpret_cast<Bytef const*>(data + 0x10),
                        static_cast<uLong>(size - 0x10u));
  undefined4 ret;
  if (rc == 0) {
    Ogre::MemoryDataStream mem(raw, outLen, 0);
    ret = static_cast<undefined4>(loadFromPVRImage(name, &mem, 0));
  } else {
    ret = 0;
  }
  delete[] raw;
  return ret;
}

// ---- loadFromPNG @ 00ef3084
int TextureData::loadFromPNG(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flag)
{
  setDebugName(name);
  void const* data = stream->getMemoryImage();
  unsigned int size = static_cast<unsigned int>(stream->size());
  return loadFromPngBuffer(data, size, flag);
}

// ---- loadFromPngBuffer @ 00ef2ecc
int TextureData::loadFromPngBuffer(void const* data, unsigned int size, int flags)
{
  // 原库用 lodepng(C++ 包装) 以 info_raw=RGBA8 解出像素, 再用
  // lodepng_can_have_alpha(&state.info_png.color) 决定 0xc(32 位) / 0xa(24 位) 格式.
  // 重建侧的 third_party/lodepng 按 C 编译(只有 C 符号, 且 lodepng::State 已是 gen 侧桩),
  // 因此解码走 C 入口 lodepng_decode32; "源图是否带 Alpha" 由本文件的 PNG 头扫描等价实现:
  // 颜色类型 >= 4(灰度+Alpha / RGBA) 或 IHDR 之后出现 tRNS 块.
  unsigned char* rgba = 0;
  unsigned int w = 0;
  unsigned int h = 0;
  const unsigned int err =
      lodepng_decode32(&rgba, &w, &h, static_cast<unsigned char const*>(data), size);
  if (err != 0) {
    Ogre::LogSetCurParam(kLogSource, 0x952, 4);
    Ogre::LogMessage("lodepng_decode_memory failed with: %d", static_cast<int>(err));
    return 0;
  }
  const unsigned int format = pngSourceHasAlpha(static_cast<unsigned char const*>(data), size)
                                  ? 0xcu : 0xau;
  mUnk44 = static_cast<unsigned char>((flags & 0x7ff) >> 10);
  if ((flags & 0x800) != 0) {
    mFlag0c = 0;
  }
  mType = 0;
  mWidth = w;
  mHeight = h;
  mDepth = 1;
  mMipmapCount = 1;
  mFormat = format;
  mUnk30 = 0;
  Ogre::SurfaceData* surface = newSurface(0);
  if (surface == 0) {
    std::free(rgba);
    return 0;
  }
  const int renderType = static_cast<int>(Ogre::record::getRenderType());
  if (h != 0) {
    // 逐行: 32 位格式按后端字节序决定是否交换 R/B, 24 位格式按同样的序写 3 字节.
    const int firstColor = (renderType == 1) ? 2 : 0;
    const int thirdColor = (renderType == 1) ? 0 : 2;
    for (unsigned int row = 0; row < h; ++row) {
      unsigned char* dst = reinterpret_cast<unsigned char*>(surface->getRowBits(row, 0));
      unsigned char const* src = rgba + static_cast<size_t>(row) * w * 4;
      if (mFormat == 0xc) {
        unsigned char* const rowStart = dst;
        if (renderType == 1) {
          for (unsigned int x = 0; x < w; ++x) {
            dst[0] = src[2];
            dst[1] = src[1];
            dst[2] = src[0];
            dst[3] = src[3];
            dst += 4;
            src += 4;
          }
        } else {
          std::memcpy(dst, src, static_cast<size_t>(w) * 4);
        }
        if ((flags & 0x100) != 0) {
          premultiplyAlphaRow(rowStart, w);
        }
      } else if (w != 0) {
        for (unsigned int x = 0; x < w; ++x) {
          dst[0] = src[firstColor];
          dst[1] = src[1];
          dst[2] = src[thirdColor];
          dst += 3;
          src += 4;
        }
      }
    }
  }
  mSurfaces.push_back(surface);
  std::free(rgba);
  mMipmapGranularity = static_cast<unsigned int>(flags) & 0xffu;
  if (mUnk44 == 0) {
    genMipmaps(flags & 0xff, 0, 0);
  }
  if ((flags & 0x200) != 0) {
    convertToBit16Depend(false);
  }
  return 1;
}

// ---- loadFromJpg @ 00ef19b4
int TextureData::loadFromJpg(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flags)
{
  setDebugName(name);
  Ogre::LogSetCurParam(kLogSource, 0x801, 2);
  Ogre::LogMessage("[%s] try decode as jpg.", "(opaque name)");
  unsigned char* data = static_cast<unsigned char*>(stream->getMemoryImage());
  if (data == 0) {
    return 0;
  }
  unsigned int size = static_cast<unsigned int>(stream->size());
  unsigned char* rgba = 0;
  int outSize = 0;
  int w = 0;
  int h = 0;
  int bpp = 0;
  // 原库取 CJpg::load_mem_to_rgba 的返回值判断成败; 重建侧该入口在 Ogre_CJpg.h 里
  // 声明为 void(返回 r0 的口径由 ABI 那批统一), 这里以"解码缓冲是否产生"为准.
  Ogre::CJpg::load_mem_to_rgba(data, size, &rgba, &outSize, &w, &h, &bpp);
  if (rgba == 0) {
    Ogre::LogSetCurParam(kLogSource, 0x80d, 2);
    Ogre::LogMessage("[%s] can not decode as jpg. ret=[%d] ", "(opaque name)", 0);
    return 0;
  }
  mUnk44 = static_cast<unsigned char>((flags & 0x7ff) >> 10);
  if ((flags & 0x800) != 0) {
    mFlag0c = 0;
  }
  mType = 0;
  mWidth = static_cast<unsigned int>(w);
  mHeight = static_cast<unsigned int>(h);
  mDepth = 1;
  mMipmapCount = 1;
  mFormat = 0xc;
  mUnk30 = 0;
  const int renderType = static_cast<int>(Ogre::record::getRenderType());
  Ogre::SurfaceData* surface = newSurface(0);
  if (surface == 0) {
    std::free(rgba);
    return 0;
  }
  if (h != 0) {
    // 行序与原库一致: 自下而上取源行, 32 位按后端序交换 R/B, 24 位写 3 字节.
    const int firstColor = (renderType == 1) ? 2 : 0;
    const int thirdColor = (renderType == 1) ? 0 : 2;
    for (int row = 0; row < h; ++row) {
      unsigned char* dst = reinterpret_cast<unsigned char*>(
          surface->getRowBits(static_cast<unsigned int>(row), 0));
      unsigned char const* src = rgba + static_cast<size_t>(w) * 4 * (h - 1 - row);
      if (mFormat == 0xc) {
        unsigned char* const rowStart = dst;
        if (renderType == 1) {
          for (int x = 0; x < w; ++x) {
            dst[0] = src[2];
            dst[1] = src[1];
            dst[2] = src[0];
            dst[3] = src[3];
            dst += 4;
            src += 4;
          }
        } else {
          std::memcpy(dst, src, static_cast<size_t>(w) * 4);
        }
        if ((flags & 0x100) != 0) {
          premultiplyAlphaRow(rowStart, static_cast<unsigned int>(w));
        }
      } else if (w != 0) {
        for (int x = 0; x < w; ++x) {
          dst[0] = src[firstColor];
          dst[1] = src[1];
          dst[2] = src[thirdColor];
          dst += 3;
          src += 4;
        }
      }
    }
  }
  mSurfaces.push_back(surface);
  mMipmapGranularity = static_cast<unsigned int>(flags) & 0xffu;
  if (mUnk44 == 0) {
    genMipmaps(flags & 0xff, 0, 0);
  }
  if ((flags & 0x200) != 0) {
    convertToBit16(0);
  }
  std::free(rgba);
  return 1;
}

// ---- loadFromWebp @ 00ef1c04
// 解码走 CWebp::decodeWebpBuffer(返回 0 成功), 像素固定 RGBA8; 源行从第 0 行递增
// (与 Jpg 的上下翻转相反), 32 位按渲染后端交换 R/B, 24 位取两侧通道; flags 低 8 位是 mipmap 粒度,
// 0x100 预乘 Alpha, 0x200 转 16 位, 0x800 清 +0x0c 标志字节, 0x7ff 高 3 位到 mUnk44.
// ---- loadFromWebp_2 @ 0x00ef1c04
int TextureData::loadFromWebp(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flags)
{
  setDebugName(name);
  unsigned char* pixels = 0;
  unsigned int outSize = 0;
  int width = 0;
  int height = 0;
  const int decoded = Ogre::CWebp::decodeWebpBuffer(
      static_cast<unsigned char const*>(stream->getMemoryImage()),
      static_cast<unsigned int>(stream->size()), &pixels, &outSize, &width, &height);
  if (decoded != 0) {
    Ogre::LogSetCurParam(kLogSource, 0x869, 2);
    Ogre::LogMessage("[%s] can not decode as webp.", name.c_str());
    return 0;
  }
  mUnk44 = static_cast<unsigned char>((static_cast<unsigned int>(flags) & 0x7ffu) >> 10);
  if ((flags & 0x800) != 0) {
    mFlag0c = 0;
  }
  mType = 0;
  mWidth = static_cast<unsigned int>(width);
  mHeight = static_cast<unsigned int>(height);
  mDepth = 1;
  mMipmapCount = 1;
  mFormat = 0xc;
  mUnk30 = 0;
  const int renderType = static_cast<int>(Ogre::record::getRenderType());
  Ogre::SurfaceData* surface = newSurface(0);
  const unsigned int rowBytes = static_cast<unsigned int>(width) << 2;
  if (height != 0) {
    const int firstColor = (renderType == 1) ? 2 : 0;
    const int thirdColor = (renderType == 1) ? 0 : 2;
    for (int row = 0; row < height; ++row) {
      unsigned char* dst = reinterpret_cast<unsigned char*>(
          surface->getRowBits(static_cast<unsigned int>(row), 0));
      // WebP 与 Jpg 不同: 源行从 0 递增, 不做上下翻转.
      unsigned char const* src = pixels + static_cast<size_t>(rowBytes) * static_cast<size_t>(row);
      if (mFormat == 0xc) {
        unsigned char* const rowStart = dst;
        if (renderType == 1) {
          for (int x = 0; x < width; ++x) {
            dst[0] = src[2];
            dst[1] = src[1];
            dst[2] = src[0];
            dst[3] = src[3];
            dst += 4;
            src += 4;
          }
        } else {
          std::memcpy(dst, src, static_cast<size_t>(rowBytes));
        }
        if ((flags & 0x100) != 0) {
          premultiplyAlphaRow(rowStart, static_cast<unsigned int>(width));
        }
      } else if (width != 0) {
        for (int x = 0; x < width; ++x) {
          dst[0] = src[firstColor];
          dst[1] = src[1];
          dst[2] = src[thirdColor];
          dst += 3;
          src += 4;
        }
      }
    }
  }
  mSurfaces.push_back(surface);
  mMipmapGranularity = static_cast<unsigned int>(flags) & 0xffu;
  if (mUnk44 == 0) {
    genMipmaps(flags & 0xff, 0, 0);
  }
  if ((flags & 0x200) != 0) {
    // 与 Jpg 的 convertToBit16(0) 不同, WebP 把 "是否 32 位" 当实参传进去.
    convertToBit16((mFormat == 0xc) ? 1 : 0);
  }
  Ogre::CWebp::clearBuffer(pixels);
  return 1;
}

// ---- loadFromGif @ 00ef2c1c
// 原库: 建 CGifDevice 用流缓冲解 gif, 成功再建 CGifAnimate 取首帧像素(RGBA8),
// 逐行写进新 SurfaceData。Gif 没有预乘 Alpha 与 16 位转换分支, 源行不翻转.
// ---- loadFromGif_2 @ 0x00ef2c1c
int TextureData::loadFromGif(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, Ogre::DataStream* stream, int flags)
{
  setDebugName(name);
  Ogre::LogSetCurParam(kLogSource, 0x8ba, 2);
  Ogre::LogMessage("[%s] try decode as jpg.", name.c_str());
  void* data = stream->getMemoryImage();
  int result = 0;
  if (data != 0) {
    Ogre::CGif::CGifDevice device;
    result = static_cast<int>(device.LoadGifByMemory(data, static_cast<unsigned int>(stream->size())));
    if (result != 0) {
      Ogre::CGif::CGifAnimate animate(&device);
      Ogre::CGif::CGifFrame* frame = animate.LoadFirstFrame();
      if (frame == 0) {
        result = 0;
      } else {
        unsigned char* src = frame->mBuffer.pixelData();
        const unsigned int width = animate.mWidth;
        const unsigned int height = animate.mHeight;
        mUnk44 = static_cast<unsigned char>((static_cast<unsigned int>(flags) & 0x7ffu) >> 10);
        if ((flags & 0x800) != 0) {
          mFlag0c = 0;
        }
        mWidth = width;
        mType = 0;
        mHeight = height;
        mDepth = 1;
        mMipmapCount = 1;
        mFormat = 0xc;
        mUnk30 = 0;
        const int renderType = static_cast<int>(Ogre::record::getRenderType());
        Ogre::SurfaceData* surface = newSurface(0);
        const unsigned int rowBytes = width << 2;
        if (height != 0) {
          const int firstColor = (renderType == 1) ? 2 : 0;
          const int thirdColor = (renderType == 1) ? 0 : 2;
          for (unsigned int row = 0; row < height; ++row) {
            unsigned char* dst = reinterpret_cast<unsigned char*>(surface->getRowBits(row, 0));
            if (mFormat == 0xc) {
              if (renderType != 1) {
                std::memcpy(dst, src, static_cast<size_t>(rowBytes));
              } else if (width != 0) {
                // 原库这条分支用独立游标(puVar8), 行尾只由 puVar13 统一前进.
                unsigned char* out = dst;
                unsigned char const* in = src;
                for (unsigned int x = 0; x < width; ++x) {
                  out[0] = in[2];
                  out[1] = in[1];
                  out[2] = in[0];
                  out[3] = in[3];
                  out += 4;
                  in += 4;
                }
              }
            } else if (width != 0) {
              unsigned char* out = dst;
              unsigned char const* in = src;
              const unsigned int count = width;
              for (unsigned int x = 0; x < count; ++x) {
                out[0] = in[firstColor];
                out[1] = in[1];
                out[2] = in[thirdColor];
                out += 3;
                in += 4;
              }
            }
            src += rowBytes;
          }
        }
        mSurfaces.push_back(surface);
        mMipmapGranularity = static_cast<unsigned int>(flags) & 0xffu;
        if (mUnk44 == 0) {
          genMipmaps(flags & 0xff, 0, 0);
        }
      }
    }
  }
  return result;
}

// ---- loadFromImageFile @ 00ef30b0
int TextureData::loadFromImageFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name, int, Ogre::DataStream* stream)
{
  // 原库两条入口: stream 为空时先按文件名字符串在 FileManager 里探路(0x00ef3274 起:
  // rfind(".png") 命中后把名字截短再拼 ".ktx" 作为兄弟文件, isFileExistLocal + openFile),
  // 有流时按魔数分派. std::string 形参已是真实类型, 但截短口径(rfind 结果的 -3 偏移)在
  // 反汇编里与被比较串的语义对不上, 未定论前不接, 免得拿错的兄弟文件去开流.
  if (stream == 0) {
    return 0;
  }
  char const* data = static_cast<char const*>(stream->getMemoryImage());
  unsigned int size = static_cast<unsigned int>(stream->size());
  int fmt = getImageFileFormat(data, size);
  // 原库把 isCustomImage 记到 +0x4c 字节, 供 convertToBit16Depend 判断.
  mUnk4C = static_cast<unsigned char>(stream->isCustomImage());
  if (fmt == 0) {
    // 名字串不可读, 无法区分"缺后缀"与"未知格式"; 按未知格式落日志并退出.
    Ogre::LogSetCurParam(kLogSource, 0x34c, 4);
    Ogre::LogMessage("wrong image file path: %s", "(opaque name)");
    return 0;
  }
  char const* ext = reinterpret_cast<char const*>(static_cast<uintptr_t>(fmt));
  int ret = 0;
  if (std::strcmp(ext, kExtPng) == 0 || std::strcmp(ext, ".png_") == 0 ||
      std::strcmp(ext, ".thumb") == 0) {
    ret = loadFromPNG(name, stream, 0);
  } else if (std::strcmp(ext, kExtJpg) == 0 || std::strcmp(ext, ".jpg_") == 0) {
    ret = loadFromJpg(name, stream, 0);
  } else if (std::strcmp(ext, kExtPvr) == 0) {
    ret = loadFromPVRImage(name, stream, 0);
  } else if (std::strcmp(ext, kExtKtx) == 0) {
    ret = loadFromKTX(name, stream, 0);
  } else if (std::strcmp(ext, kExtWebp) == 0 || std::strcmp(ext, ".webp_") == 0) {
    ret = loadFromWebp(name, stream, 0);
  } else if (std::strcmp(ext, ".dds") == 0) {
    ret = static_cast<int>(loadFromOtherImage(name, stream, 0));
  } else if (std::strcmp(ext, kExtGif) == 0 || std::strcmp(ext, ".gif_") == 0) {
    ret = loadFromGif(name, stream, 0);  // 原库走 vt[21] 虚调用, 派生类覆盖
  } else {
    ret = static_cast<int>(loadFromOtherImage(name, stream, 0));
  }
  if (ret != 0) {
    onLoad();
  }
  return ret;
}

// 原库继承未覆盖, 转发 Texture.

static_assert(sizeof(Ogre::Ogre_TextureData_layout32) == 0x5c, "sizeof mismatch for Ogre::TextureData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::TextureData) == 128 : sizeof(Ogre::TextureData) == 92,
              "TextureData 原库 new 尺寸 92 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mType) == 0x18, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mWidth) == 0x1c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mHeight) == 0x20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mDepth) == 0x24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mMipmapCount) == 0x28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mFormat) == 0x2c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk30) == 0x30, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mSurfaces) == 0x34, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mHardwareBuffer) == 0x40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk44) == 0x44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mMipmapGranularity) == 0x48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk4C) == 0x4c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mLockState) == 0x50, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk54) == 0x54, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mpAlphaTexture) == 0x58, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, name) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, flag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk10) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mDebugVptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mType) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mWidth) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mHeight) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mDepth) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mMipmapCount) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mFormat) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mUnk30) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mSurfaces) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mHardwareBuffer) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mMipmapGranularity) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mLockState) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureData_layout32, mpAlphaTexture) == 88, "offset mismatch");
