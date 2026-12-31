/* class: Ogre::DynamicBufferPool */
#include "gen/render/Ogre_DynamicBufferPool.h"

#include <cstdlib>

// ---- DynamicBufferPool @ 0x00e82f30 ----
// 原库本体 (两个构造共用同一地址): +0x0c..+0x38 十四字清零, +0x04 落池字节数,
// 再以该字节数向 libc 申请池首址 (func_0x00642370, 与析构里 func_0x006424a8 成对,
// 即 malloc/free 口径) 落 +0x00, +0x08 已用字节清零.
// 生成侧另有一个无参构造, 原库没有对应符号 (symbols.tsv 只有 _ZN4Ogre17DynamicBufferPoolC1Ej);
// 这里按同一写入口径以 0 字节池补齐, 不引入新语义.
Ogre::DynamicBufferPool::DynamicBufferPool()
{
  this->f000c_u32 = 0;
  this->f0010_ptr = 0;
  this->f0014_ptr = 0;
  this->f0018_u32 = 0;
  this->f001c_u32 = 0;
  this->f0020_u32 = 0;
  this->f0024_u32 = 0;
  this->f0028_ptr = 0;
  this->f002c_ptr = 0;
  this->f0030_u32 = 0;
  this->f0034_u32 = 0;
  this->f0038_u32 = 0;
  this->f0004_u32 = 0;
  this->f0000_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(std::malloc(0)));
  this->f0008_u32 = 0;
}

Ogre::DynamicBufferPool::DynamicBufferPool(unsigned int size)
{
  this->f000c_u32 = 0;
  this->f0010_ptr = 0;
  this->f0014_ptr = 0;
  this->f0018_u32 = 0;
  this->f001c_u32 = 0;
  this->f0020_u32 = 0;
  this->f0024_u32 = 0;
  this->f0028_ptr = 0;
  this->f002c_ptr = 0;
  this->f0030_u32 = 0;
  this->f0034_u32 = 0;
  this->f0038_u32 = 0;
  this->f0004_u32 = size;
  this->f0000_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(std::malloc(size)));
  this->f0008_u32 = 0;
}

Ogre::DynamicBufferPool::~DynamicBufferPool()
{
}

// ---- allocBuffer @ 00e82f60
// 反编译: 申请量先按 4 字节对齐 (size+3 & ~3), 与已用量 (+0x08) 相加后判余量:
// 普通分配比整池 (+0x04), 标记位非 0 时只比 3/4 池. 放得下就抬 +0x08 并返回旧已用量, 否则 -1.
int Ogre::DynamicBufferPool::allocBuffer(unsigned int size, bool partial)
{
  unsigned int const need = (size + 3u) & 0xfffffffcu;
  unsigned int const used = this->f0008_u32;
  unsigned int const total = this->f0004_u32;
  unsigned int const limit = (partial == 0) ? total : ((total * 3u) >> 2);
  if (need + used > limit) {
    return -1;
  }
  this->f0008_u32 = need + used;
  return static_cast<int>(used);
}

// ---- allocIndexBuffer @ 0x00e83070
int * Ogre::DynamicBufferPool::allocIndexBuffer(unsigned int, bool)
{
  return 0;
}

// ---- allocVertexBuffer @ 0x00e831b0
int * Ogre::DynamicBufferPool::allocVertexBuffer(Ogre::VertexFormat const&, unsigned int, bool)
{
  return 0;
}

void Ogre::DynamicBufferPool::reset()
{
}

static_assert(sizeof(Ogre::Ogre_DynamicBufferPool_layout32) == 60, "sizeof mismatch for Ogre::DynamicBufferPool");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0038_u32) == 56, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_DynamicBufferPool_layout32, f0000_u32) == 0, "offset mismatch");
