/* class: Ogre::RibbonSegBuffer */
#include "gen/render/Ogre_RibbonSegBuffer.h"

#include <cstring>

// ---- RibbonSegBuffer @ 010380f0
Ogre::RibbonSegBuffer::RibbonSegBuffer()

{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_ptr = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

// ---- ~RibbonSegBuffer @ 01038100
Ogre::RibbonSegBuffer::~RibbonSegBuffer()

{
  if (f000c_ptr != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f000c_ptr)));
  }
}

// ---- BeginIterate @ 010382dc
void Ogre::RibbonSegBuffer::BeginIterate()

{
  f0010_u32 = 0xffffffffu;
}

// ---- Create @ 010381bc
void Ogre::RibbonSegBuffer::Create(int count)

{
  // 每段 0x21c 字节, 段内 +0x20 起四个 1.0f; 容量上限 0x3c8001 防乘法溢出.
  const unsigned int kSegBytes = 0x21c;
  unsigned char* base;
  if (count < 0x3c8001) {
    base = static_cast<unsigned char*>(::operator new((size_t)count * kSegBytes));
  } else {
    base = static_cast<unsigned char*>(::operator new(static_cast<size_t>(-1)));
  }
  const float one = 1.0f;
  for (int i = 0; i < count; ++i) {
    unsigned char* seg = base + (size_t)i * kSegBytes;
    std::memcpy(seg + 0x20, &one, 4);
    std::memcpy(seg + 0x24, &one, 4);
    std::memcpy(seg + 0x28, &one, 4);
    std::memcpy(seg + 0x2c, &one, 4);
  }
  f0008_u32 = (unsigned int)count;
  f000c_ptr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(base));
  f0014_u32 = 0;
  f0000_u32 = 0;
  f0004_u32 = 0;
}

// ---- GetCount @ 010382d8
undefined4 Ogre::RibbonSegBuffer::GetCount()

{
  return f0014_u32;
}

// ---- GetCurrent @ 010382e4
unsigned char* Ogre::RibbonSegBuffer::GetCurrent()

{
  if ((int)f0010_u32 < (int)f0014_u32) {
    const int rem = ((int)f0010_u32 + (int)f0004_u32) % (int)f0008_u32;
    return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)rem * 0x21c;
  }
  return 0;
}

// ---- GetHead @ 01038268
unsigned char* Ogre::RibbonSegBuffer::GetHead()

{
  if ((int)f0014_u32 < 1) {
    return 0;
  }
  const int rem = ((int)f0014_u32 + (int)f0004_u32 - 1) % (int)f0008_u32;
  return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)rem * 0x21c;
}

// ---- GetPrevRealSeg @ 0103833c
unsigned char* Ogre::RibbonSegBuffer::GetPrevRealSeg(int n)

{
  int k = (int)f0014_u32 - 1;
  if (k >= 0) {
    const int readIdx = (int)f0004_u32;
    const int cap = (int)f0008_u32;
    k = k + readIdx;
    do {
      const int rem = k % cap;
      unsigned char* seg = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)rem * 0x21c;
      unsigned int type = 0;
      std::memcpy(&type, seg + 0x218, 4);
      if (type == 0) {
        n = n - 1;
        if (n < 1) {
          return seg;
        }
      }
      k = k - 1;
    } while (k != readIdx - 1);
  }
  return 0;
}

// ---- GetPrevSeg @ 01038390
unsigned char* Ogre::RibbonSegBuffer::GetPrevSeg(int n)

{
  int idx = (int)f0014_u32 - 1;
  if (idx < 0) {
    return 0;
  }
  if (n > 1) {
    const int target = (int)f0014_u32 - n;
    int k = idx;
    do {
      const bool atZero = (k == 0);
      k = k - 1;
      if (atZero) {
        return 0;
      }
      idx = target;
    } while (k != target);
  }
  const int rem = (idx + (int)f0004_u32) % (int)f0008_u32;
  return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)rem * 0x21c;
}

// ---- GetTail @ 0103824c
unsigned char* Ogre::RibbonSegBuffer::GetTail()

{
  if ((int)f0014_u32 < 1) {
    return 0;
  }
  return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)f0004_u32 * 0x21c;
}

// ---- IsEndOfQueue @ 01038328
bool Ogre::RibbonSegBuffer::IsEndOfQueue()

{
  return (int)f0010_u32 < (int)f0014_u32;
}

// ---- Next @ 01038310
bool Ogre::RibbonSegBuffer::Next()

{
  const int next = (int)f0010_u32 + 1;
  f0010_u32 = (unsigned int)next;
  return next < (int)f0014_u32;
}

// ---- PopTail @ 01038210
void Ogre::RibbonSegBuffer::PopTail()

{
  if ((int)f0014_u32 > 0) {
    unsigned char* seg = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)f0004_u32 * 0x21c;
    const unsigned int tail = 2;
    std::memcpy(seg + 0x218, &tail, 4);
    f0004_u32 = (unsigned int)(((int)f0004_u32 + 1) % (int)f0008_u32);
    f0014_u32 = (unsigned int)((int)f0014_u32 - 1);
  }
}

// ---- PushHead @ 01038294
unsigned char* Ogre::RibbonSegBuffer::PushHead(Ogre::RIB_SEG_TYPE segType)

{
  if ((int)f0008_u32 <= (int)f0014_u32) {
    PopTail();
  }
  const unsigned int idx = f0000_u32;
  unsigned char* seg = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(f000c_ptr)) + (size_t)idx * 0x21c;
  const unsigned int type = (unsigned int)segType;
  std::memcpy(seg + 0x218, &type, 4);
  f0000_u32 = (unsigned int)(((int)f0000_u32 + 1) % (int)f0008_u32);
  f0014_u32 = f0014_u32 + 1;
  return seg;
}

static_assert(sizeof(Ogre::Ogre_RibbonSegBuffer_layout32) == 24, "sizeof mismatch for Ogre::RibbonSegBuffer");
static_assert(offsetof(Ogre::Ogre_RibbonSegBuffer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonSegBuffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonSegBuffer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonSegBuffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonSegBuffer_layout32, f0014_u32) == 20, "offset mismatch");
