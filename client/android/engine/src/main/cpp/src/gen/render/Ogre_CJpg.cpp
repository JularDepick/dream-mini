// class: Ogre::CJpg
// 逐函数对照 temp/trials/decompile-all/out/Ogre__CJpg.c (0x00e739e8..0x00e73e4c).
// 原库 9 个方法均为静态成员函数: load_jpg_to_rgb/save_jpg_to_png 反汇编证明 r0 直接是
// 文件名指针(read_file_to_mem 用 r0 调 fopen), 调用链无 this 实参, 头文件相应改 static.
// 依赖: 原库内嵌 libjpeg 9f; 重建侧直接 include 上游头 <jpeglib.h>, 结构体当真实类型用,
//   sizeof 与字段偏移由编译器按目标 ABI 决定(实测 sizeof: armv7 0x1e8 / arm64 0x298).
//   不再沿用按 armv7 反汇编写死的 0x1e8 与 0x70/0x74/0x7c: 那套常量在 arm64 上会让
//   jpeg_CreateDecompress 因结构尺寸不符报 JERR_BAD_STRUCT_SIZE, 而本文件的自定义
//   error_exit 只记日志不终止, 于是 arm64 上 JPEG 解码必然失败.
//   同理 jpeg_error_mgr 也不能用 jerr[128] 的裸缓冲(实测 sizeof: armv7 0x84 / arm64 0xa8,
//   128 字节在 armv7 已缺 4 字节, 在 arm64 缺 0x28).
// 下列 static_assert 按 ABI 锁死实测值: 上游头被替换或目标 ABI 变化时编译期即报错.
// 工具函数对照: 0x00642370=malloc, 0x0064237c=memcpy, 0x0064240c=memset,
// 0x006424a8=free, 0x0064246c=fopen, 0x00642478=fread, 0x00642484=fclose,
// 0x006424fc=fseek, 0x00642748=ftell.
#include "gen/render/Ogre_CJpg.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "gen/game/Ogre.h"

// jpeglib.h 的 stdio 数据源用 FILE, 必须先引入 <cstdio>; 该头自带 extern "C" 包裹.
#include <jpeglib.h>

// ---- lodepng 入口 (third_party/lodepng 按 C 编译, 无 namespace) ----
extern "C" int lodepng_encode24_file(char const* filename, unsigned char const* data,
                                     unsigned int width, unsigned int height);

// ---- ABI 锁 ----
// output_width/output_height/output_components 是下游全部像素算法的尺寸来源, 偏移错了
// 不会编译失败只会算错, 因此按 ABI 逐个断言.
#if UINTPTR_MAX == 0xffffffffu
// armeabi-v7a (ILP32), 与原库反汇编实测逐项一致.
static_assert(sizeof(struct jpeg_decompress_struct) == 0x1e8, "armv7: sizeof jpeg_decompress_struct 应为 0x1e8");
static_assert(offsetof(struct jpeg_decompress_struct, mem) == 0x04, "armv7: cinfo.mem 应为 0x04");
static_assert(offsetof(struct jpeg_decompress_struct, output_width) == 0x70, "armv7: output_width 应为 0x70");
static_assert(offsetof(struct jpeg_decompress_struct, output_height) == 0x74, "armv7: output_height 应为 0x74");
static_assert(offsetof(struct jpeg_decompress_struct, output_components) == 0x7c, "armv7: output_components 应为 0x7c");
static_assert(sizeof(struct jpeg_error_mgr) == 0x84, "armv7: sizeof jpeg_error_mgr 应为 0x84");
static_assert(offsetof(struct jpeg_error_mgr, format_message) == 0x0c, "armv7: err.format_message 应为 0x0c");
#else
// arm64-v8a (LP64): 指针 8 字节, 整个结构体变大, 偏移与 armv7 不同.
static_assert(sizeof(struct jpeg_decompress_struct) == 0x298, "arm64: sizeof jpeg_decompress_struct 应为 0x298");
static_assert(offsetof(struct jpeg_decompress_struct, mem) == 0x08, "arm64: cinfo.mem 应为 0x08");
static_assert(offsetof(struct jpeg_decompress_struct, output_width) == 0x88, "arm64: output_width 应为 0x88");
static_assert(offsetof(struct jpeg_decompress_struct, output_height) == 0x8c, "arm64: output_height 应为 0x8c");
static_assert(offsetof(struct jpeg_decompress_struct, output_components) == 0x94, "arm64: output_components 应为 0x94");
static_assert(sizeof(struct jpeg_error_mgr) == 0xa8, "arm64: sizeof jpeg_error_mgr 应为 0xa8");
static_assert(offsetof(struct jpeg_error_mgr, format_message) == 0x18, "arm64: err.format_message 应为 0x18");
#endif
// 原库 CreateDecompress 传 0x5a, 即 jpeglib.h 的 JPEG_LIB_VERSION.
static_assert(JPEG_LIB_VERSION == 90, "内联 libjpeg 的 ABI 版本应为 90 (0x5a)");
// JMSG_LENGTH_MAX 是 format_message 要求的缓冲长度, 原库 200 字节即此值.
static_assert(JMSG_LENGTH_MAX == 200, "JMSG_LENGTH_MAX 应为 200");

namespace Ogre {

namespace {
// jpeg_read_header 的 require_image 实参(原库传 1). jmorecfg.h 在 C++ 下把 boolean 定义为
// enum, 直接传 int 字面量会因无隐式转换而编译失败, 故显式转换.
const boolean kRequireImage = static_cast<boolean>(1);

// ---- jpeg_mem_error_exit @ 00e739b8 ----
// 原库自定义 error_exit: 调 err->format_message 组串后走 Ogre 日志, 不终止进程.
// 保留"不终止"这一原库可观察行为(返回后 libjpeg 处于未定义状态, 由调用方的返回码兜底).
void jpeg_mem_error_exit(j_common_ptr cinfo)
{
  if (cinfo == 0 || cinfo->err == 0) {
    return;
  }
  char msg[JMSG_LENGTH_MAX];
  msg[0] = 0;
  cinfo->err->format_message(cinfo, msg);
  LogSetCurParam("F:/trunk/env2/client/miniEngine/OgreMain/render/OgreJpg.cpp", 0x22, 2);
  LogMessage("jpeg_mem_error_exit:%s", msg);
}

// cinfo.mem->alloc_sarray, 等价 (*cinfo.mem->alloc_sarray)(cinfo, JPOOL_IMAGE, rowBytes, 1).
inline unsigned char** jpegAllocSarray(struct jpeg_decompress_struct* cinfo, unsigned int rowBytes)
{
  return (*cinfo->mem->alloc_sarray)(reinterpret_cast<j_common_ptr>(cinfo), JPOOL_IMAGE,
                                     static_cast<JDIMENSION>(rowBytes), 1);
}
// 初始化栈上 cinfo/jerr 并完成 CreateDecompress + mem_src; 返回 cinfo 首址供后续调用.
inline void jpegBegin(struct jpeg_decompress_struct* cinfo, struct jpeg_error_mgr* jerr,
                      void* data, unsigned long size)
{
  cinfo->err = jpeg_std_error(jerr);
  jpeg_create_decompress(cinfo);  // 传 JPEG_LIB_VERSION 与 sizeof(struct jpeg_decompress_struct)
  jpeg_mem_src(cinfo, static_cast<unsigned char const*>(data), static_cast<size_t>(size));
}
// read_header != 1 或 start_decompress == 0 的共同收尾.
inline int jpegAbort(struct jpeg_decompress_struct* cinfo, int code)
{
  jpeg_finish_decompress(cinfo);
  jpeg_destroy_decompress(cinfo);
  return code;
}
}  // namespace

// ---- bgr_flip_rgb @ 00e739e8 ----
// 按 (bpp + (bpp>>31>>29)) >> 3 取像素步长, 交换第 0 与第 2 字节.
// ---- bgr_flip_rgb_2 @ 0x00e739e8
void CJpg::bgr_flip_rgb(unsigned char* data, int size, int bpp)
{
  if (size <= 0) {
    return;
  }
  const int adj = (bpp >> 31) >> 29;
  const int step = (bpp + adj) >> 3;
  unsigned char* p = data;
  unsigned char* end = data + size;
  while (p < end) {
    const unsigned char t = p[2];
    p[2] = p[0];
    p[0] = t;
    p += step;
  }
}

// ---- read_file_to_mem @ 00e73a0c ----
// fopen/fseek(END)/ftell, 超过 0x1400000 (20MB) 拒绝; 成功返回 0 并回填缓冲与长度.
// ---- read_file_to_mem_2 @ 0x00e73a0c
int CJpg::read_file_to_mem(char const* filename, unsigned char** out, int* outSize)
{
  std::FILE* fp = std::fopen(filename, "rb");
  if (fp == 0) {
    return 1;
  }
  std::fseek(fp, 0, 2 /*SEEK_END*/);
  const unsigned int size = static_cast<unsigned int>(std::ftell(fp));
  std::fseek(fp, 0, 0 /*SEEK_SET*/);
  if (size > 0x1400000u) {
    std::fclose(fp);
    return 1;
  }
  unsigned char* buf = static_cast<unsigned char*>(std::malloc(size));
  *out = buf;
  std::fread(buf, size, 1, fp);
  *outSize = static_cast<int>(size);
  std::fclose(fp);
  return 0;
}

// ---- jpgmem_to_rgb @ 00e73a70 ----
// JPEG 内存解码为 RGB(3 通道), 自底向上回填行(垂直翻转).
// ---- jpgmem_to_rgb_2 @ 0x00e73a70
int CJpg::jpgmem_to_rgb(unsigned char* data, int size, unsigned char** out,
                        int* outSize, int* w, int* h, int* bpp)
{
  struct jpeg_error_mgr jerr;
  std::memset(&jerr, 0, sizeof(jerr));
  struct jpeg_decompress_struct cinfo;
  std::memset(&cinfo, 0, sizeof(cinfo));
  jpegBegin(&cinfo, &jerr, data, static_cast<unsigned long>(static_cast<unsigned int>(size)));
  if (jpeg_read_header(&cinfo, kRequireImage) != 1) {
    return jpegAbort(&cinfo, 1);
  }
  if (jpeg_start_decompress(&cinfo) == 0) {
    return jpegAbort(&cinfo, 2);
  }
  const unsigned int width = cinfo.output_width;
  const unsigned int height = cinfo.output_height;
  const unsigned int components = static_cast<unsigned int>(cinfo.output_components) & 0xffffu;
  *w = static_cast<int>(width);
  *h = static_cast<int>(height);
  *bpp = static_cast<int>(components);
  const unsigned int rowBytes = width * components;
  const unsigned int total = components * width * height;
  *outSize = static_cast<int>(total);
  unsigned char* buf = static_cast<unsigned char*>(std::malloc(total));
  *out = buf;
  std::memset(buf, 0, total);
  unsigned char** sarray = jpegAllocSarray(&cinfo, rowBytes);
  unsigned char* dst = buf + (height - 1) * rowBytes;
  for (unsigned int row = 0; row < height; ++row) {
    jpeg_read_scanlines(&cinfo, sarray, 1);
    std::memcpy(dst, sarray[0], rowBytes);
    dst -= rowBytes;
  }
  jpeg_finish_decompress(&cinfo);
  jpeg_destroy_decompress(&cinfo);
  return 0;
}

// ---- jpgmem_to_rgba @ 00e73b98 ----
// JPEG 内存解码为 RGBA: 通道数 +1, 缓冲预填 0xff 作 alpha, 逐像素拷贝分量; 行序自底向上.
// ---- jpgmem_to_rgba_2 @ 0x00e73b98
int CJpg::jpgmem_to_rgba(unsigned char const* data, int size, unsigned char** out,
                         int* outSize, int* w, int* h, int* bpp)
{
  struct jpeg_error_mgr jerr;
  std::memset(&jerr, 0, sizeof(jerr));
  struct jpeg_decompress_struct cinfo;
  std::memset(&cinfo, 0, sizeof(cinfo));
  {
    cinfo.err = jpeg_std_error(&jerr);
    // 原库覆盖 err.error_exit: 出错只记日志, 不终止进程.
    jerr.error_exit = &jpeg_mem_error_exit;
  }
  jpeg_create_decompress(&cinfo);
  jpeg_mem_src(&cinfo, data, static_cast<size_t>(static_cast<unsigned int>(size)));
  if (jpeg_read_header(&cinfo, kRequireImage) != 1) {
    return jpegAbort(&cinfo, 1);
  }
  if (jpeg_start_decompress(&cinfo) == 0) {
    return jpegAbort(&cinfo, 2);
  }
  const unsigned int width = cinfo.output_width;
  const unsigned int height = cinfo.output_height;
  const unsigned int components = static_cast<unsigned int>(cinfo.output_components) & 0xffffu;
  const unsigned int pixels = components + 1u;
  *w = static_cast<int>(width);
  *h = static_cast<int>(height);
  *bpp = static_cast<int>(pixels);
  const unsigned int rowBytes = width * pixels;
  const unsigned int total = height * width * pixels;
  *outSize = static_cast<int>(total);
  unsigned char* buf = static_cast<unsigned char*>(std::malloc(total));
  *out = buf;
  std::memset(buf, 0xff, total);
  unsigned char** sarray = jpegAllocSarray(&cinfo, components * width);
  unsigned char* dst = buf + (height - 1) * rowBytes;
  for (unsigned int row = 0; row < height; ++row) {
    jpeg_read_scanlines(&cinfo, sarray, 1);
    const unsigned char* src = sarray[0];
    unsigned char* d = dst;
    for (unsigned int x = 0; x < width; ++x) {
      std::memcpy(d, src, components);
      d += pixels;
      src += components;
    }
    dst -= rowBytes;
  }
  jpeg_finish_decompress(&cinfo);
  jpeg_destroy_decompress(&cinfo);
  return 0;
}

// ---- load_jpg_to_rgb @ 00e73d08 ----
int CJpg::load_jpg_to_rgb(char const* filename, unsigned char** out,
                          int* outSize, int* w, int* h, int* bpp)
{
  unsigned char* buf = 0;
  int size = 0;
  int ret = read_file_to_mem(filename, &buf, &size);
  if (ret == 0) {
    ret = jpgmem_to_rgb(buf, size, out, outSize, w, h, bpp);
    if (ret == 0) {
      if (buf == 0) {
        return 0;
      }
      std::free(buf);
      return 0;
    }
  }
  if (buf != 0) {
    std::free(buf);
  }
  return ret;
}

// ---- rgb_mem_flip_y @ 00e73d68 ----
void CJpg::rgb_mem_flip_y(unsigned char* data, int width, int height, int bpp)
{
  const int rowBytes = width * bpp;
  unsigned char* tail = data + rowBytes * (height - 1);
  unsigned char* tmp = static_cast<unsigned char*>(std::malloc(static_cast<size_t>(rowBytes)));
  if (data < tail) {
    unsigned char* lo = data;
    unsigned char* hi = tail;
    do {
      std::memcpy(tmp, lo, rowBytes);
      std::memcpy(lo, hi, rowBytes);
      lo += rowBytes;
      hi -= rowBytes;
      std::memcpy(hi, tmp, rowBytes);
    } while (lo < hi);
  } else if (tmp == 0) {
    return;
  }
  std::free(tmp);
}

// ---- load_mem_to_rgba @ 00e73dc4 ----
void CJpg::load_mem_to_rgba(unsigned char const* data, unsigned int size, unsigned char** out,
                            int* outSize, int* w, int* h, int* bpp)
{
  jpgmem_to_rgba(data, static_cast<int>(size), out, outSize, w, h, bpp);
}

// ---- load_jpg_to_rgba @ 00e73dec ----
int CJpg::load_jpg_to_rgba(char const* filename, unsigned char** out,
                           int* outSize, int* w, int* h, int* bpp)
{
  unsigned char* buf = 0;
  int size = 0;
  int ret = read_file_to_mem(filename, &buf, &size);
  if (ret == 0) {
    ret = jpgmem_to_rgba(buf, size, out, outSize, w, h, bpp);
    if (ret == 0) {
      if (buf == 0) {
        return 0;
      }
      std::free(buf);
      return 0;
    }
  }
  if (buf != 0) {
    std::free(buf);
  }
  return ret;
}

// ---- save_jpg_to_png @ 00e73e4c ----
int CJpg::save_jpg_to_png(char const* filename, char const* outName)
{
  unsigned char* buf = 0;
  int sizeOut = 0;
  int width = 0;
  int height = 0;
  int bpp = 0;
  int ret = load_jpg_to_rgb(filename, &buf, &sizeOut, &width, &height, &bpp);
  if (ret == 0) {
    rgb_mem_flip_y(buf, width, height, bpp);
    ret = lodepng_encode24_file(outName, buf, static_cast<unsigned int>(width),
                                static_cast<unsigned int>(height));
    if (ret == 0) {
      if (buf == 0) {
        return 0;
      }
      std::free(buf);
      return 0;
    }
  }
  if (buf != 0) {
    std::free(buf);
  }
  return ret;
}

}  // namespace Ogre
