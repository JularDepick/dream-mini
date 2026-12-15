// class: Ogre::CGif::CGifPixelBuffer 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__CGif__CGifPixelBuffer.c 逐函数落地.
// 工具函数对照: 0x00642370=malloc, 0x00642b20=realloc, 0x0064237c=memcpy,
//   0x006424a8=free(与 Ogre_CJpg.cpp 文件头同一张表).
// 指针槽口径: 对象体保持原库 4 字节槽布局(差分验证前提), 真实分配登记在侧表,
//   解引用时侧表优先, 否则把槽值零扩展当地址.
#include "gen/render/Ogre_CGif_CGifPixelBuffer.h"

#include <stdlib.h>
#include <string.h>

namespace {

// ---- 指针槽侧表: 对象地址 -> 像素缓冲的真实分配 ----
struct PixelSlot
{
  const void* obj;
  unsigned char* data;
  bool used;
};

const int kPixelSlotCount = 32;
PixelSlot g_pixelSlots[kPixelSlotCount];

PixelSlot* PixelSlotFind(const void* obj)
{
  for (int i = 0; i < kPixelSlotCount; i++) {
    if (g_pixelSlots[i].used && g_pixelSlots[i].obj == obj) {
      return &g_pixelSlots[i];
    }
  }
  return 0;
}

PixelSlot* PixelSlotAcquire(const void* obj)
{
  PixelSlot* e = PixelSlotFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kPixelSlotCount; i++) {
    if (!g_pixelSlots[i].used) {
      g_pixelSlots[i].used = true;
      g_pixelSlots[i].obj = obj;
      g_pixelSlots[i].data = 0;
      return &g_pixelSlots[i];
    }
  }
  return 0;
}

void PixelSlotRelease(const void* obj)
{
  PixelSlot* e = PixelSlotFind(obj);
  if (e != 0) {
    e->used = false;
    e->obj = 0;
    e->data = 0;
  }
}

// 槽值 -> 真实地址: 侧表命中取真实分配, 否则零扩展(差分用假对象走这条路径).
unsigned char* PixelSlotDeref(const void* obj, unsigned int slot)
{
  PixelSlot* e = PixelSlotFind(obj);
  if (e != 0 && e->data != 0) {
    return e->data;
  }
  return reinterpret_cast<unsigned char*>(static_cast<unsigned long long>(slot) & 0xffffffffull);
}

}  // namespace

namespace Ogre {
namespace CGif {

// ---- CGifPixelBuffer @ 01036858
CGifPixelBuffer::CGifPixelBuffer()
{
  mDataSlot = 0;
  mByteSize = 0;
}

// ---- ~CGifPixelBuffer @ 010368b0
CGifPixelBuffer::~CGifPixelBuffer()
{
  this->DestroyBuffer();
}

// ---- CreateBuffer @ 01036870
int CGifPixelBuffer::CreateBuffer(int bytes)
{
  if ((bytes & 3) != 0) {
    return 0;
  }
  PixelSlot* e = PixelSlotAcquire(this);
  if (mDataSlot == 0) {
    unsigned char* p = static_cast<unsigned char*>(malloc(static_cast<size_t>(bytes)));
    if (e != 0) {
      e->data = p;
    }
    mDataSlot = static_cast<unsigned int>(reinterpret_cast<unsigned long long>(p) & 0xffffffffull);
  } else {
    // 原库走 realloc(旧分配, bytes): 旧分配优先取侧表, 未命中才用槽值.
    unsigned char* old = PixelSlotDeref(this, mDataSlot);
    unsigned char* p = static_cast<unsigned char*>(realloc(old, static_cast<size_t>(bytes)));
    if (e != 0) {
      e->data = p;
    }
    mDataSlot = static_cast<unsigned int>(reinterpret_cast<unsigned long long>(p) & 0xffffffffull);
  }
  mByteSize = static_cast<unsigned int>(bytes);
  return 1;
}

// ---- DestroyBuffer @ 01036898
void CGifPixelBuffer::DestroyBuffer()
{
  mByteSize = 0;
  if (mDataSlot != 0) {
    PixelSlot* e = PixelSlotFind(this);
    if (e != 0 && e->data != 0) {
      free(e->data);
    } else {
      free(PixelSlotDeref(this, mDataSlot));
    }
    PixelSlotRelease(this);
    mDataSlot = 0;
  }
}

// ---- swap @ 01036910
void CGifPixelBuffer::swap(CGifPixelBuffer& other)
{
  unsigned int t = mDataSlot;
  mDataSlot = other.mDataSlot;
  other.mDataSlot = t;
  t = mByteSize;
  mByteSize = other.mByteSize;
  other.mByteSize = t;
  // 侧表随之对调, 保证两侧对象各自仍指向自己的分配.
  PixelSlot* a = PixelSlotFind(this);
  PixelSlot* b = PixelSlotFind(&other);
  if (a != 0 || b != 0) {
    unsigned char* da = (a != 0) ? a->data : 0;
    unsigned char* db = (b != 0) ? b->data : 0;
    if (a != 0) {
      a->data = db;
    }
    if (b != 0) {
      b->data = da;
    }
  }
}

// ---- FillBuffer @ 01036924
void CGifPixelBuffer::FillBuffer(CGifPixelBuffer& src)
{
  unsigned char* dst = PixelSlotDeref(this, mDataSlot);
  unsigned char* s = PixelSlotDeref(&src, src.mDataSlot);
  if (dst == 0 || s == 0) {
    return;
  }
  memcpy(dst, s, mByteSize);
}

// ---- FillColor @ 01036934
void CGifPixelBuffer::FillColor(GifColorType const& color, unsigned char alpha)
{
  // GifColorType 在 gen/types.h 里是不透明占位(0x40 字节), 原库是 giflib 的
  // 3 字节 {Red,Green,Blue}; 这里按 3 字节读, 与调色板取色一侧口径一致.
  const unsigned char* rgb = reinterpret_cast<const unsigned char*>(&color);
  unsigned char* dst = PixelSlotDeref(this, mDataSlot);
  if (dst == 0) {
    return;
  }
  unsigned int count = mByteSize >> 2;
  for (unsigned int i = 0; i < count; i++) {
    unsigned int pixel = (static_cast<unsigned int>(rgb[1]) << 8)
                       | (static_cast<unsigned int>(rgb[2]) << 16)
                       | static_cast<unsigned int>(rgb[0])
                       | (static_cast<unsigned int>(alpha) << 24);
    memcpy(dst + i * 4, &pixel, 4);
  }
}

// 非原库方法: 槽解引用, 供 CGifDevice::FillFrame 取目标像素区.
unsigned char* CGifPixelBuffer::pixelData()
{
  return PixelSlotDeref(this, mDataSlot);
}

}  // namespace CGif
}  // namespace Ogre

static_assert(sizeof(Ogre::CGif::Ogre_CGif_CGifPixelBuffer_layout32) == 12, "sizeof mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifPixelBuffer_layout32, mDataSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifPixelBuffer_layout32, mByteSize) == 8, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifPixelBuffer_layout32, mDataSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifPixelBuffer_layout32, mByteSize) == 8, "offset mismatch");
