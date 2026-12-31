/* class: Ogre::PerlinNoise2D */
#include "gen/render/Ogre_PerlinNoise2D.h"

Ogre::PerlinNoise2D::PerlinNoise2D()
{
}

#include <cmath>
#include <cstring>

// ---- PerlinNoise2D @ 0x00e58f64 ----
// 原库: +0/+4 存宽高, +8/+0xc 各 new 一份宽*高字节缓冲, +0x10 置 0.
Ogre::PerlinNoise2D::PerlinNoise2D(int w, int h)
{
  f0000_u32 = (unsigned int)w;
  f0004_u32 = (unsigned int)h;
  f0010_u32 = 0u;
  const unsigned int n = (unsigned int)(w * h);
  f0008_u32 = (unsigned int)(uintptr_t)new unsigned char[n];
  f000c_u32 = (unsigned int)(uintptr_t)new unsigned char[n];
}

// ---- ~PerlinNoise2D @ 0x00e58f90
// 原库: +8 与 +0xc 两个指针非空则逐个 operator delete.
Ogre::PerlinNoise2D::~PerlinNoise2D()
{
  if (this->f0008_u32 != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f0008_u32)));
  }
  if (this->f000c_u32 != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f000c_u32)));
  }
}

// ---- SampleNoise @ 0x00e58fac ----
// 原库按 level 取 2^level 细分, 双线性插值后用宽高取模回绕, 三次整除都是 32 位有符号除.
int Ogre::PerlinNoise2D::SampleNoise(int level, int x, int y, int xs, int ys)
{
  const int w = (int)f0000_u32;
  const int h = (int)f0004_u32;
  const unsigned char* buf =
      reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(f0008_u32));

  const int wx = (int)((unsigned int)w << ((unsigned int)level & 0xffu));
  const int hy = (int)((unsigned int)h << ((unsigned int)level & 0xffu));
  const int sx = xs / wx;
  const int sy = ys / hy;

  const int cx = x / sx;
  int cx1 = cx + 1;
  if (wx <= cx1) {
    cx1 = wx - 1;
  }
  const int fx = x - sx * cx;

  const int cy = y / sy;
  int cy1 = cy + 1;
  if (hy <= cy1) {
    cy1 = hy - 1;
  }
  const int fy = y - sy * cy;

  const int ax = cx % w;
  const int bx = cx1 % w;
  const int ay = cy % h;
  const int by = cy1 % h;

  const int rowA = ((int)buf[ax + w * ay] * (sx - fx) + (int)buf[bx + w * ay] * fx) / sx;
  const int rowB = ((int)buf[ax + w * by] * (sx - fx) + (int)buf[bx + w * by] * fx) / sx;
  return (int)(unsigned char)((rowB * fy + rowA * (sy - fy)) / sy);
}

// ---- calNoiseData(float*, int) @ 0x00e5927c ----
// 原库先按 level 尺寸 memset 清零, 再逐层累加 (样本/255 - 0.5) / 2^level.
void Ogre::PerlinNoise2D::calNoiseData(float* out, int level)
{
  const int rows = (int)((unsigned int)f0004_u32 << (((unsigned int)level - 1u) & 0xffu));
  const int cols = (int)((unsigned int)f0000_u32 << (((unsigned int)level - 1u) & 0xffu));
  std::memset(out, 0, (size_t)(cols * rows) * sizeof(float));
  for (unsigned int l = 0; l < (unsigned int)level; ++l) {
    const float div = (float)(1 << (l & 0xffu));
    for (int r = 0; r < rows; ++r) {
      float* dst = out + (size_t)r * cols;
      for (int c = 0; c < cols; ++c) {
        const int s = (int)(unsigned char)SampleNoise((int)l, c, r, cols, rows);
        dst[c] = dst[c] + (((float)s / 255.0f) - 0.5f) / div;
      }
    }
  }
}

// ---- calNoiseData(unsigned char*, int) @ 0x00e590d0 ----
// 首层直取样, 之后每层叠加 (样本 - 0x7f) / 2^level, 结果饱和到 0..255.
void Ogre::PerlinNoise2D::calNoiseData(unsigned char* buf, int level)
{
  const int rows = (int)((unsigned int)f0004_u32 << (((unsigned int)level - 1u) & 0xffu));
  const int cols = (int)((unsigned int)f0000_u32 << (((unsigned int)level - 1u) & 0xffu));
  for (int r = 0; r < rows; ++r) {
    unsigned char* dst = buf + (size_t)r * cols;
    for (int c = 0; c < cols; ++c) {
      dst[c] = (unsigned char)SampleNoise(0, c, r, cols, rows);
    }
  }
  for (unsigned int l = 1; l < (unsigned int)level; ++l) {
    const int div = 1 << (l & 0xffu);
    for (int r = 0; r < rows; ++r) {
      unsigned char* dst = buf + (size_t)r * cols;
      for (int c = 0; c < cols; ++c) {
        const int v =
            (int)dst[c] + ((int)(unsigned char)SampleNoise((int)l, c, r, cols, rows) - 0x7f) / div;
        dst[c] = (unsigned char)(v < 0 ? 0 : (v > 0xff ? 0xff : v));
      }
    }
  }
}

// ---- calNoiseDataRow @ 0x00e591a8 ----
// 与 calNoiseData 同源, 只处理第 row 行.
void Ogre::PerlinNoise2D::calNoiseDataRow(unsigned char* buf, int level, int row)
{
  const int rows = (int)((unsigned int)f0004_u32 << (((unsigned int)level - 1u) & 0xffu));
  const int cols = (int)((unsigned int)f0000_u32 << (((unsigned int)level - 1u) & 0xffu));
  for (int c = 0; c < cols; ++c) {
    buf[(size_t)cols * row + c] = (unsigned char)SampleNoise(0, c, row, cols, rows);
  }
  for (unsigned int l = 1; l < (unsigned int)level; ++l) {
    unsigned char* dst = buf + (size_t)cols * row;
    const int div = 1 << (l & 0xffu);
    for (int c = 0; c < cols; ++c) {
      const int v =
          (int)dst[c] + ((int)(unsigned char)SampleNoise((int)l, c, row, cols, rows) - 0x7f) / div;
      dst[c] = (unsigned char)(v < 0 ? 0 : (v > 0xff ? 0xff : v));
    }
  }
}

void Ogre::PerlinNoise2D::initNoise(int)
{
}

// ---- makeNoiseSharp @ 0x00e59358 ----
// 原库逐字节取 max(0, 样本 - center) 作指数, 写 255 - pow(sharp, 指数) * 255.
void Ogre::PerlinNoise2D::makeNoiseSharp(unsigned char* buf, int w, int h, int center, float sharp)
{
  const double kFull = 255.0;
  const double base = (double)sharp;
  for (int r = 0; r < h; ++r) {
    unsigned char* const lineEnd = buf + w;
    for (; buf != lineEnd; ++buf) {
      const unsigned int d = (unsigned int)*buf - (unsigned int)center;
      const int clamped = (int)(d & ((unsigned int)(~(int)d) >> 31));
      const double p = std::pow(base, (double)clamped) * kFull;
      *buf = (unsigned char)(unsigned int)(kFull - p);
    }
  }
}

// ---- makeNoiseSharpRow @ 0x00e593e8 ----
// 同 makeNoiseSharp, 只处理第 row 行的 w 个字节.
void Ogre::PerlinNoise2D::makeNoiseSharpRow(unsigned char* buf, int w, int row, int center, float sharp)
{
  const double kFull = 255.0;
  const double base = (double)sharp;
  unsigned char* p = buf + (size_t)w * row;
  unsigned char* const lineEnd = p + w;
  for (; p != lineEnd; ++p) {
    const unsigned int d = (unsigned int)*p - (unsigned int)center;
    const int clamped = (int)(d & ((unsigned int)(~(int)d) >> 31));
    const double v = std::pow(base, (double)clamped) * kFull;
    *p = (unsigned char)(unsigned int)(kFull - v);
  }
}

static_assert(sizeof(Ogre::Ogre_PerlinNoise2D_layout32) == 20, "sizeof mismatch for Ogre::PerlinNoise2D");
static_assert(offsetof(Ogre::Ogre_PerlinNoise2D_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PerlinNoise2D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PerlinNoise2D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PerlinNoise2D_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_PerlinNoise2D_layout32, f0000_u32) == 0, "offset mismatch");
