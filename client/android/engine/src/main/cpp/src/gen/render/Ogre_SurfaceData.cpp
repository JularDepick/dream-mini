/* class: Ogre::SurfaceData */
#include "gen/render/Ogre_SurfaceData.h"
#include <cstdlib>
#include <cstring>
#include "gen/fs/MemStat.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

// ---- SurfaceData @ 0x00eef048 ----
// 原库: 引用计数 1, +0x24 数据缓冲槽清零 (格式/尺寸全部留给 init).
Ogre::SurfaceData::SurfaceData()
{
  mRefCount = 1;
  mData = 0;
}

// ---- SurfaceData @ 0x00eef0f8 (4 参重载) ----
// 反汇编 0x00eef0f8: +0x04 的引用计数先写 1, 回填本类虚表(宿主负责), 再转 init(格式,宽,高,深);
// 第 4 实参走栈([sp,#0x18] 再转存到 [sp]), 反编译器漏记了这个实参.
Ogre::SurfaceData::SurfaceData(Ogre::PixelFormat format, unsigned int width, unsigned int height, unsigned int depth)
{
  mRefCount = 1;
  init(format, width, height, depth);
}

// ---- ~SurfaceData @ 0x00eee9bc ----
// 原库: 回填 vptr 后, +0x24 的数据缓冲非空即 libc free (func_0x006424a8, 与 init 的
// malloc 成对); 槽本身不回写.
Ogre::SurfaceData::~SurfaceData()
{
  if (mData != 0) {
    std::free(mData);
  }
}

// ---- getRTTI @ 0x00eee7f4
Ogre::RuntimeClass const* Ogre::SurfaceData::getRTTI() const
{

  return &Ogre::SurfaceData::m_RTTI;
}




void Ogre::SurfaceData::_serialize(Ogre::Archive&, int)
{
}


// 返回值签名修正: 原库 0x00eef694 前后该虚槽返回字节数, 由 TextureData::getMemStat 累加.
// ---- getMemStat @ 0x00eee9f0
// 原库: 自身固定 0x28 字节, 再加上 深度(+0x14) * 层跨度(+0x20) 的像素缓冲.
undefined4 Ogre::SurfaceData::getMemStat(MemStat& stat)
{
  stat.begin();
  stat.addSize(0x28);
  stat.addSize(static_cast<unsigned int>(mDepth) * static_cast<unsigned int>(mLayerPitch));
  stat.end();
}

void Ogre::SurfaceData::alphaBlend(unsigned int, unsigned int, Ogre::SurfaceData const*, unsigned int, unsigned int, unsigned int, unsigned int)
{
}

void Ogre::SurfaceData::bitBlt(unsigned int, unsigned int, Ogre::SurfaceData const*, unsigned int, unsigned int, unsigned int, unsigned int)
{
}

void Ogre::SurfaceData::clearColor(int, int, int, int)
{
}

// ---- clearLSB @ 0x00ef0c38 ----
// 原库: 只在 +0x08 为 0xc(RGBA8) 且 +0x10 行数非 0 时执行; 逐行取行首字节,
// 每像素清掉 RGB 的低 4 位并把 A 置 0xff.
// ---- clearLSB_2 @ 0x00ef0c38
void Ogre::SurfaceData::clearLSB()
{
  if (*thAt<0x08, int>(this) != 0xc) {
    return;
  }
  const unsigned int height = *thAt<0x10, unsigned int>(this);
  if (height == 0) {
    return;
  }
  const unsigned int width = *thAt<0x0c, unsigned int>(this);
  for (unsigned int y = 0; y < height; y++) {
    unsigned char* row = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(getRowBits(y, 0)));
    for (unsigned int x = 0; x < width; x++) {
      row[3] = 0xff;
      row[0] = static_cast<unsigned char>(row[0] & 0xf0);
      row[1] = static_cast<unsigned char>(row[1] & 0xf0);
      row[2] = static_cast<unsigned char>(row[2] & 0xf0);
      row += 4;
    }
  }
}

void Ogre::SurfaceData::convertToBit16(int)
{
}

void Ogre::SurfaceData::decompress()
{
}

int Ogre::SurfaceData::decompressTo()
{
  return (int)0;
}

// ---- getPixel @ 0x00eef180 ----
// 原库: 偏移 = y*mRowPitch + x*mElemBytes + z*mLayerPitch, 再从 mData 起拷贝单像素字节数.
void Ogre::SurfaceData::getPixel(void* dst, unsigned int x, unsigned int y, unsigned int z)
{
  const unsigned int offset = y * mRowPitch + mElemBytes * x + z * mLayerPitch;
  std::memcpy(dst, static_cast<unsigned char*>(mData) + offset, mElemBytes);
}

// ---- getRowBits @ 00eef144 ----
// 返回 (data + row * f001c_rowStride + layer * f0020_layerStride);
// 原库按 32 位语义计算, 直接以 int 返回.
// ---- getRowBits_2 @ 0x00eef144
int Ogre::SurfaceData::getRowBits(unsigned int row, unsigned int layer)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(mData))
       + static_cast<int>(row) * static_cast<int>(mRowPitch)
       + static_cast<int>(layer) * static_cast<int>(mLayerPitch);
}

bool Ogre::SurfaceData::init(Ogre::PixelFormat, unsigned int, unsigned int, unsigned int)
{
  return (bool)0;
}

bool Ogre::SurfaceData::loadFromDDSStream(Ogre::DataStream*)
{
  return (bool)0;
}

// ---- newObject @ 00eef060
Ogre::BaseObject* Ogre::SurfaceData::newObject()
{
  return new Ogre::SurfaceData();
}

void Ogre::SurfaceData::premultiAlpha()
{
}

bool Ogre::SurfaceData::saveToPngBuffer(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char)
{
  return (bool)0;
}

void Ogre::SurfaceData::saveToPngFile(char const*)
{
}

// ---- setPixel @ 0x00eef158 ----
// 原库: 同一偏移式 (y*mRowPitch + x*mElemBytes + z*mLayerPitch), 把单像素字节数写进 mData.
void Ogre::SurfaceData::setPixel(void const* src, unsigned int x, unsigned int y, unsigned int z)
{
  const unsigned int offset = y * mRowPitch + mElemBytes * x + z * mLayerPitch;
  std::memcpy(static_cast<unsigned char*>(mData) + offset, src, mElemBytes);
}

Ogre::RuntimeClass Ogre::SurfaceData::m_RTTI("SurfaceData", &Ogre::BaseObject::m_RTTI, 100, &Ogre::SurfaceData::newObject);

static_assert(sizeof(Ogre::Ogre_SurfaceData_layout32) == 40, "sizeof mismatch for Ogre::SurfaceData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SurfaceData) == 48 : sizeof(Ogre::SurfaceData) == 40,
              "SurfaceData 原库 new 尺寸 40 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mFormat) == 0x08, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mWidth) == 0x0c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mHeight) == 0x10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mDepth) == 0x14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mElemBytes) == 0x18, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mRowPitch) == 0x1c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mLayerPitch) == 0x20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mData) == 0x24, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mFormat) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mWidth) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mHeight) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mDepth) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mElemBytes) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mRowPitch) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mLayerPitch) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SurfaceData_layout32, mData) == 36, "offset mismatch");
