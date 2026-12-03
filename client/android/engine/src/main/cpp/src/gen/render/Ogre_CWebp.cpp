// class: Ogre::CWebp
// 逐函数对照 temp/trials/decompile-all/out/Ogre__CWebp.c (0x00e833c4..0x00e83c40).
// 原库全部方法为静态成员函数(调用链无 this 实参, 与 CJpg 同证), 头文件相应改 static.
// 依赖: 原库内嵌 libwebp 0.5.0 (解码 ABI 0x208 / 编码 ABI 0x209) 与 lodepng::decode(gen 侧桩);
// 重建侧直接 include 上游头 <webp/decode.h> / <webp/encode.h>, 结构体当真实类型用,
// sizeof 与字段偏移由编译器按目标 ABI 决定. 不再按 armv7 反汇编写死偏移: 那套常量
// (cfg@0x48 / pic@0x60 / 字段 0x2c..0x38 / custom_ptr@0x4c) 在 arm64 上既错位又越界,
// 实测 sizeof(WebPDecoderConfig) = armv7 0xc8 / arm64 0xf0,
//       sizeof(WebPPicture)       = armv7 0xac / arm64 0x100,
//       sizeof(WebPMemoryWriter)  = armv7 0x10 / arm64 0x20.
// WebPInitDecoderConfigInternal 内部会 memset 整个结构, 栈缓冲一旦小于 sizeof 即越界写.
// 下列 static_assert 按 ABI 锁死实测值: 上游头被替换或目标 ABI 变化时编译期即报错.
// 工具函数对照: 0x00642370=malloc, 0x006424a8=free, 0x00642634=fwrite, 0x00642484=fclose,
// 0x00642454=文件扩展名匹配(实测实参 "webp"/"png").
// 偏差登记: FileManager::openFile/openStdioFile 与 FileHandleDataStream 在 gen 侧尚未实装,
// 本批以 stdio 等价替换(打开/读写语义一致, 文件管理器记账缺失), 差分验证走桩序列.
#include "gen/render/Ogre_CWebp.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "gen/game/Ogre.h"
#include "gen/game/lodepng.h"
#include "gen/data/lodepng_State.h"

#include <vector>

#include <webp/decode.h>
#include <webp/encode.h>

// ---- ABI 锁 ----
// 解码: cfg 的 output 子结构按字段直写, 所以 colorspace/is_external_memory/u.RGBA 三者的
// 偏移都必须与上游头一致; 编码: picture 的 writer/custom_ptr 与 memory writer 的 mem/size.
#if UINTPTR_MAX == 0xffffffffu
// armeabi-v7a (ILP32), 与原库反汇编实测逐项一致.
static_assert(sizeof(WebPDecoderConfig) == 0xc8, "armv7: sizeof WebPDecoderConfig 应为 0xc8");
static_assert(offsetof(WebPDecoderConfig, output) == 0x28, "armv7: cfg.output 应为 0x28");
// 下列两组是 WebPDecBuffer 内部相对偏移(cfg.output 绝对偏移 0x28, 两 ABI 相同).
static_assert(offsetof(WebPDecBuffer, is_external_memory) == 0x0c, "armv7: is_external_memory 应为 0x0c");
static_assert(offsetof(WebPDecBuffer, u) == 0x10, "armv7: u 应为 0x10");
static_assert(offsetof(WebPRGBABuffer, rgba) == 0x00, "armv7: u.RGBA.rgba 应为 +0x00");
static_assert(offsetof(WebPRGBABuffer, stride) == 0x04, "armv7: u.RGBA.stride 应为 +0x04");
static_assert(offsetof(WebPRGBABuffer, size) == 0x08, "armv7: u.RGBA.size 应为 +0x08");
static_assert(sizeof(WebPPicture) == 0xac, "armv7: sizeof WebPPicture 应为 0xac");
static_assert(offsetof(WebPPicture, writer) == 0x48, "armv7: picture.writer 应为 0x48");
static_assert(offsetof(WebPPicture, custom_ptr) == 0x4c, "armv7: picture.custom_ptr 应为 0x4c");
static_assert(sizeof(WebPMemoryWriter) == 0x10, "armv7: sizeof WebPMemoryWriter 应为 0x10");
#else
// arm64-v8a (LP64): size_t 与指针 8 字节, 结构与上表不同(不能照抄 armv7 数字).
static_assert(sizeof(WebPDecoderConfig) == 0xf0, "arm64: sizeof WebPDecoderConfig 应为 0xf0");
static_assert(offsetof(WebPDecoderConfig, output) == 0x28, "arm64: cfg.output 应为 0x28");
static_assert(offsetof(WebPDecBuffer, is_external_memory) == 0x0c, "arm64: is_external_memory 应为 0x0c");
static_assert(offsetof(WebPDecBuffer, u) == 0x10, "arm64: u 应为 0x10");
static_assert(offsetof(WebPRGBABuffer, rgba) == 0x00, "arm64: u.RGBA.rgba 应为 +0x00");
static_assert(offsetof(WebPRGBABuffer, stride) == 0x08, "arm64: u.RGBA.stride 应为 +0x08");
static_assert(offsetof(WebPRGBABuffer, size) == 0x10, "arm64: u.RGBA.size 应为 +0x10");
static_assert(sizeof(WebPPicture) == 0x100, "arm64: sizeof WebPPicture 应为 0x100");
static_assert(offsetof(WebPPicture, writer) == 0x60, "arm64: picture.writer 应为 0x60");
static_assert(offsetof(WebPPicture, custom_ptr) == 0x68, "arm64: picture.custom_ptr 应为 0x68");
static_assert(sizeof(WebPMemoryWriter) == 0x20, "arm64: sizeof WebPMemoryWriter 应为 0x20");
#endif
// 两种 ABI 下都不变的量.
static_assert(sizeof(WebPConfig) == 0x70, "sizeof WebPConfig 应为 0x70");
static_assert(sizeof(WebPBitstreamFeatures) == 0x28, "sizeof WebPBitstreamFeatures 应为 0x28");
// 原库写死的解码/编码 ABI 号, 与上游头一致.
static_assert(WEBP_DECODER_ABI_VERSION == 0x208, "解码 ABI 应为 0x208");
static_assert(WEBP_ENCODER_ABI_VERSION == 0x209, "编码 ABI 应为 0x209");
// 原库 WebPConfigInitInternal 的 preset 实参 2, 即 WEBP_PRESET_PHOTO.
static_assert(WEBP_PRESET_PHOTO == 2, "preset 实参 2 应为 WEBP_PRESET_PHOTO");

namespace Ogre {

namespace {
// ---- readWholeFile (等价 read_file_to_mem 语义, 供 PNG 原始数据入口使用) ----
int readWholeFile(char const* filename, unsigned char** out, int* outSize)
{
  std::FILE* fp = std::fopen(filename, "rb");
  if (fp == 0) {
    return 1;
  }
  std::fseek(fp, 0, 2 /*SEEK_END*/);
  const unsigned int size = static_cast<unsigned int>(std::ftell(fp));
  std::fseek(fp, 0, 0 /*SEEK_SET*/);
  unsigned char* buf = static_cast<unsigned char*>(std::malloc(size ? size : 1u));
  *out = buf;
  if (size != 0) {
    std::fread(buf, size, 1, fp);
  }
  *outSize = static_cast<int>(size);
  std::fclose(fp);
  return 0;
}

// 原库扩展名匹配 (0x00642454): 路径以 ext 结尾返回非 0.
bool hasFileExt(char const* path, char const* ext)
{
  if (path == 0 || ext == 0) {
    return false;
  }
  const int plen = static_cast<int>(std::strlen(path));
  const int elen = static_cast<int>(std::strlen(ext));
  if (plen < elen) {
    return false;
  }
  for (int i = 0; i < elen; ++i) {
    char pc = path[plen - elen + i];
    char ec = ext[i];
    if (pc >= 'A' && pc <= 'Z') { pc = static_cast<char>(pc + 0x20); }
    if (ec >= 'A' && ec <= 'Z') { ec = static_cast<char>(ec + 0x20); }
    if (pc != ec) {
      return false;
    }
  }
  return true;
}

// _cg_tmpl opaque 即真实 std::vector<unsigned char> 的 ABI 占位(调用方传入真 vector),
// 重建侧按同一对象布局重解释访问; 布局以本编译器 std::vector 为准.
typedef std::vector<unsigned char> U8Vec;
inline U8Vec& asU8Vec(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char& o)
{
  return reinterpret_cast<U8Vec&>(o);
}
// 原库结尾对 vector 缓冲执行 delete (即释放内部数组); 这里以显式析构等价收口.
inline void destroyU8Vec(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char& o)
{
  asU8Vec(o).~U8Vec();
}

// 填 lodepng::State 的 info_raw (colortype=6 RGBA, bitdepth=8), 原库写入对象 +0x64/+0x68.
// 注: lodepng::State 是 gen 侧重建类(gen/data/lodepng_State.h), 其内部偏移属于 gen 层契约,
// 与真实 lodepng 无关, 不在本文件的 ABI 自适应范围内.
void setLodepngRawRgba8(lodepng::State& st)
{
  unsigned int colorType = 6;
  unsigned int bitDepth = 8;
  std::memcpy(reinterpret_cast<unsigned char*>(&st) + 0x64, &colorType, 4);
  std::memcpy(reinterpret_cast<unsigned char*>(&st) + 0x68, &bitDepth, 4);
}
}  // namespace

// ---- clearBuffer @ 00e833c4 ----
undefined4 CWebp::clearBuffer(unsigned char* buf)
{
  if (buf != 0) {
    std::free(buf);
  }
  return (undefined4)0;
}

// ---- decodeWebpBuffer @ 00e833d4 ----
// 输出固定 MODE_RGBA(1) 外部内存缓冲, 由调用方 clearBuffer 释放.
int CWebp::decodeWebpBuffer(unsigned char const* data, unsigned int size,
                            unsigned char** out, unsigned int* outSize, int* w, int* h)
{
  WebPDecoderConfig cfg;
  std::memset(&cfg, 0, sizeof(cfg));
  if (WebPInitDecoderConfigInternal(&cfg, WEBP_DECODER_ABI_VERSION) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0xcf, 4);
    LogMessage("WebPInitDecoderConfigInternal failed");
    *out = 0;
    return 1;
  }
  if (WebPGetFeaturesInternal(data, static_cast<size_t>(size), &cfg.input,
                              WEBP_DECODER_ABI_VERSION) != 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0xd5, 4);
    LogMessage("WebPGetFeaturesInternal failed");
    *out = 0;
    return 1;
  }
  const unsigned int width = static_cast<unsigned int>(cfg.input.width);
  const unsigned int height = static_cast<unsigned int>(cfg.input.height);
  *w = cfg.input.width;
  *h = cfg.input.height;
  unsigned int total = width * height * 4u;
  *outSize = total;
  total = total + 4u;
  unsigned char* buf = static_cast<unsigned char*>(std::malloc(total));
  *out = buf;
  if (buf == 0) {
    return 1;
  }
  // output: colorspace=MODE_RGBA(1), is_external_memory=1, u.RGBA{rgba,stride,size}.
  cfg.output.colorspace = MODE_RGBA;
  cfg.output.is_external_memory = 1;
  cfg.output.u.RGBA.rgba = buf;
  cfg.output.u.RGBA.stride = static_cast<int>(width << 2);
  cfg.output.u.RGBA.size = static_cast<size_t>(total);
  if (WebPDecode(data, static_cast<size_t>(size), &cfg) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x108, 2);
    LogMessage("WebPDecode ok");
    WebPFreeDecBuffer(&cfg.output);
    return 0;
  }
  LogSetCurParam(
      "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x100, 4);
  LogMessage("WebPDecode failed");
  WebPFreeDecBuffer(&cfg.output);
  std::free(*out);
  *out = 0;
  return 1;
}

// ---- cropARRGBA2Webp @ 00e83500 ----
// RGBA 原图 -> 裁切(非方形按 A4 比例) -> 缩放到 512x512 -> 编码 webp 并落盘.
// 返回码与原库一致: 0 成功, 4..9 各初始化/编码/写盘失败, 10 裁切失败, 0xb 缩放失败.
// ---- cropARRGBA2Webp_2 @ 0x00e83500
int CWebp::cropARRGBA2Webp(char const* outName, unsigned char const* rgba,
                           int width, int height, int quality)
{
  WebPConfig config;
  std::memset(&config, 0, sizeof(config));
  const float q = static_cast<float>(quality);
  if (WebPConfigInitInternal(&config, WEBP_PRESET_PHOTO, q, WEBP_ENCODER_ABI_VERSION) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x119, 4);
    LogMessage("WebPConfigInitInternal failed");
    return 4;
  }
  WebPPicture pic;
  std::memset(&pic, 0, sizeof(pic));
  if (WebPPictureInitInternal(&pic, WEBP_ENCODER_ABI_VERSION) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x125, 4);
    LogMessage("WebPPictureInitInternal failed");
    return 5;
  }
  pic.use_argb = 1;
  pic.width = width;
  pic.height = height;
  if (WebPPictureAlloc(&pic) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x12f, 4);
    LogMessage("WebPPictureAlloc failed");
    return 6;
  }
  if (WebPPictureImportRGBA(&pic, rgba, width << 2) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x136, 4);
    LogMessage("WebPPictureImportRGBA failed");
    WebPPictureFree(&pic);
    return 7;
  }
  if (width != height) {
    // A4@300dpi: 2480x3508, 目标宽 2280 (0x8e8).
    const int cropX = width * 100 / 0x9b0;
    const int cropY = height * 100 / 0xdb4;
    const int cropW = width * 0x8e8 / 0x9b0;
    const int cropH = height * 0x8e8 / 0xdb4;
    if (WebPPictureCrop(&pic, cropX, cropY, cropW, cropH) == 0) {
      return 10;
    }
  }
  if (WebPPictureRescale(&pic, 0x200, 0x200) == 0) {
    return 0xb;
  }
  WebPMemoryWriter writer;
  std::memset(&writer, 0, sizeof(writer));
  WebPMemoryWriterInit(&writer);
  // pic.writer = WebPMemoryWrite (原库经全局函数指针槽取同一入口), pic.custom_ptr = &writer.
  pic.writer = &WebPMemoryWrite;
  pic.custom_ptr = &writer;
  if (WebPEncode(&config, &pic) == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x158, 4);
    LogMessage("WebPEncode failed");
    return 8;
  }
  void* mem = writer.mem;
  unsigned int bytes = static_cast<unsigned int>(writer.size);
  std::FILE* fp = std::fopen(outName, "wb");
  if (fp == 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x160, 2);
    LogMessage("openStdioFile failed");
    return 9;
  }
  const unsigned int written = static_cast<unsigned int>(
      std::fwrite(mem, 1, bytes, fp));
  std::fclose(fp);
  LogSetCurParam(
      "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x167, 2);
  LogMessage("fwrite %u", written);
  WebPPictureFree(&pic);
  WebPMemoryWriterClear(&writer);
  return 0;
}

// ---- loadPngRawData @ 00e83734 ----
// PNG -> RGBA 原始数据; 原库经 FileManager::openFile 取 DataStream, 此处以 stdio 等价替换.
// ---- loadPngRawData_2 @ 0x00e83734
int CWebp::loadPngRawData(char const* filename,
                          _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char& out,
                          unsigned int& w, unsigned int& h)
{
  unsigned char* data = 0;
  int size = 0;
  if (readWholeFile(filename, &data, &size) != 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x27, 8);
    LogMessage("openFile failed: %s", filename);
    return 1;
  }
  lodepng::State st;
  setLodepngRawRgba8(st);
  const int ret = lodepng::decode(out, w, h, st, data, static_cast<unsigned int>(size));
  if (ret != 0) {
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x35, 8);
    LogMessage("lodepng decode failed %d", ret);
  }
  std::free(data);
  return ret;
}

// ---- png2webp @ 00e83804 ----
int CWebp::png2webp(char const* pngFile, char const* webpFile, int quality)
{
  _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char raw;
  U8Vec& rawVec = *new (&raw) U8Vec();
  unsigned int w = 0;
  unsigned int h = 0;
  int ret = loadPngRawData(pngFile, raw, w, h);
  if (ret == 0) {
    WebPConfig config;
    std::memset(&config, 0, sizeof(config));
    WebPPicture pic;
    std::memset(&pic, 0, sizeof(pic));
    ret = 0;
    if (WebPConfigInitInternal(&config, WEBP_PRESET_PHOTO, static_cast<float>(quality),
                              WEBP_ENCODER_ABI_VERSION) == 0) {
      LogSetCurParam(
          "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x70, 4);
      LogMessage("WebPConfigInitInternal failed");
      ret = 1;
    } else if (WebPPictureInitInternal(&pic, WEBP_ENCODER_ABI_VERSION) == 0) {
      LogSetCurParam(
          "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x80, 4);
      LogMessage("WebPPictureInitInternal failed");
      ret = 1;
    } else {
      pic.width = static_cast<int>(w);
      pic.height = static_cast<int>(h);
      pic.use_argb = 1;
      if (WebPPictureAlloc(&pic) == 0) {
        LogSetCurParam(
            "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x8a, 4);
        LogMessage("WebPPictureAlloc failed");
        ret = 1;
      } else if (WebPPictureImportRGBA(&pic, rawVec.size() != 0 ? rawVec.data() : 0,
                                       static_cast<int>(w << 2)) == 0) {
        LogSetCurParam(
            "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x9a, 4);
        LogMessage("WebPPictureImportRGBA failed");
        WebPPictureFree(&pic);
        ret = 1;
      } else {
        WebPMemoryWriter writer;
        std::memset(&writer, 0, sizeof(writer));
        WebPMemoryWriterInit(&writer);
        pic.writer = &WebPMemoryWrite;
        pic.custom_ptr = &writer;
        if (WebPEncode(&config, &pic) == 0) {
          LogSetCurParam(
              "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0xa9, 4);
          LogMessage("WebPEncode failed");
          ret = 1;
        } else {
          void* mem = writer.mem;
          unsigned int bytes = static_cast<unsigned int>(writer.size);
          std::FILE* fp = std::fopen(webpFile, "wb");
          if (fp == 0) {
            LogSetCurParam(
                "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0xb0, 2);
            LogMessage("openStdioFile failed");
            ret = 1;
          } else {
            const unsigned int written = static_cast<unsigned int>(
                std::fwrite(mem, 1, bytes, fp));
            std::fclose(fp);
            LogSetCurParam(
                "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0xb7, 2);
            LogMessage("fwrite %u", written);
          }
        }
        WebPPictureFree(&pic);
        WebPMemoryWriterClear(&writer);
      }
    }
  }
  destroyU8Vec(raw);
  return ret;
}

// ---- loadGlobalPngRawData @ 00e839e0 ----
// 全局安装包 PNG: 原库先 fopen 直读, 失败再走 FileHandleDataStream(apk 资产)分支;
// FileHandleDataStream 在 gen 侧未实装, 此分支登记为偏差, 仅保留 stdio 直读路径.
// ---- loadGlobalPngRawData_2 @ 0x00e839e0
int CWebp::loadGlobalPngRawData(char const* filename,
                                _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char& out,
                                unsigned int& w, unsigned int& h)
{
  std::FILE* fp = std::fopen(filename, "rb");
  if (fp == 0) {
    // 原库此处走 FileManager::openFile 单例槽; 未实装, 与 loadPngRawData 同语义返回失败.
    LogSetCurParam(
        "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x47, 8);
    LogMessage("openFile failed: %s", filename);
    return 1;
  }
  std::fseek(fp, 0, 2 /*SEEK_END*/);
  const unsigned int size = static_cast<unsigned int>(std::ftell(fp));
  std::fseek(fp, 0, 0 /*SEEK_SET*/);
  unsigned char* data = static_cast<unsigned char*>(std::malloc(size ? size : 1u));
  if (size != 0) {
    std::fread(data, size, 1, fp);
  }
  std::fclose(fp);
  lodepng::State st;
  setLodepngRawRgba8(st);
  const int ret = lodepng::decode(out, w, h, st, data, size);
  std::free(data);
  return ret;
}

// ---- cropArPng2Wepb @ 00e83b24 ----
char CWebp::cropArPng2Wepb(char const* pngFile, char const* webpFile, int quality)
{
  _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char raw;
  U8Vec& rawVec = *new (&raw) U8Vec();
  unsigned int w = 0;
  unsigned int h = 0;
  const int ret = loadGlobalPngRawData(pngFile, raw, w, h);
  if (ret == 0) {
    const int err = cropARRGBA2Webp(webpFile, rawVec.size() != 0 ? rawVec.data() : 0,
                                    static_cast<int>(w), static_cast<int>(h), quality);
    destroyU8Vec(raw);
    return static_cast<char>(err != 0 ? 4 : 0);
  }
  LogSetCurParam(
      "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x17a, 8);
  LogMessage("loadGlobalPngRawData failed %d", ret);
  return ' ';
}

// ---- ARPictureHasAlpha @ 00e83b9c ----
// param_1/param_2 两路: 含 "webp" 扩展者走 WebPGetFeatures 的 has_alpha(features.has_alpha);
// 否则按 PNG RGBA 扫描透明像素(计数 > 10 或 == 总像素/4 判有 alpha).
// ---- ARPictureHasAlpha_2 @ 0x00e83b9c
undefined1 CWebp::ARPictureHasAlpha(char const* fileA, char const* fileB)
{
  if (!hasFileExt(fileB, "webp")) {
    // fileA 为 webp: 直读后取特征.
    WebPDecoderConfig cfg;
    std::memset(&cfg, 0, sizeof(cfg));
    if (WebPInitDecoderConfigInternal(&cfg, WEBP_DECODER_ABI_VERSION) == 0) {
      LogSetCurParam(
          "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 399, 4);
      LogMessage("WebPInitDecoderConfigInternal failed");
      return (undefined1)0;
    }
    unsigned char* data = 0;
    int size = 0;
    if (readWholeFile(fileA, &data, &size) != 0) {
      return (undefined1)0;
    }
    const int ret = WebPGetFeaturesInternal(data, static_cast<size_t>(
        static_cast<unsigned int>(size)), &cfg.input, WEBP_DECODER_ABI_VERSION);
    std::free(data);
    if (ret != 0) {
      LogSetCurParam(
          "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x197, 4);
      LogMessage("WebPGetFeaturesInternal failed");
      WebPFreeDecBuffer(&cfg.output);
      return (undefined1)0;
    }
    WebPFreeDecBuffer(&cfg.output);
    if (cfg.input.has_alpha == 1) {
      LogSetCurParam(
          "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreWebp.cpp", 0x1a1, 2);
      LogMessage("webp has alpha");
      return (undefined1)1;
    }
    return (undefined1)0;
  }
  if (hasFileExt(fileB, "png")) {
    return (undefined1)0;
  }
  // fileB 为 png: 载入后扫描透明像素.
  _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char raw;
  U8Vec& rawVec = *new (&raw) U8Vec();
  unsigned int w = 0;
  unsigned int h = 0;
  loadGlobalPngRawData(fileB, raw, w, h);
  if (rawVec.size() == 0) {
    destroyU8Vec(raw);
    return (undefined1)0;
  }
  unsigned char* buf = rawVec.data();
  const unsigned int total = static_cast<unsigned int>(rawVec.size());
  unsigned int count = 0;
  unsigned int i = 3u;
  const unsigned int end = total + 3u;
  if (end != 3u) {
    do {
      if (buf[i] == 0) {
        ++count;
        if (count > 10u || count == (total >> 2)) {
          return (undefined1)1;
        }
      }
      i += 4u;
    } while (i != end);
  }
  destroyU8Vec(raw);
  return (undefined1)0;
}

}  // namespace Ogre
