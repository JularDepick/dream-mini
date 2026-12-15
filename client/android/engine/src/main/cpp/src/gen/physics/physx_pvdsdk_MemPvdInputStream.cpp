// class: physx::pvdsdk::MemPvdInputStream
#include "gen/physics/physx_pvdsdk_MemPvdInputStream.h"

#include <string.h>

// ---- read @ 0x01613bdc
// 契约: 读满 length 且流仍开 -> true; 流关闭(mOpen==0)则不读任何字节.
// 读不满时把剩余部分按 0 填满调用方的缓冲, 并把 mOpen 置 false.
bool physx::pvdsdk::MemPvdInputStream::read(unsigned char* buffer, unsigned int& length)
{
  const unsigned int requested = length;
  if (requested == 0)
  {
    return true;
  }

  unsigned int nbBytes = 0;
  const unsigned char* src = mData;
  if (mOpen)
  {
    nbBytes = (unsigned int)(mEnd - mData);
    if (requested < nbBytes)
    {
      nbBytes = requested;
    }
  }

  length = nbBytes;
  ::memcpy(buffer, src, nbBytes);
  mData += length;
  if (nbBytes < requested)
  {
    ::memset(buffer + nbBytes, 0, requested - nbBytes);
  }

  bool ok = false;
  if (mOpen)
  {
    ok = (requested == length);
  }
  mOpen = ok ? 1 : 0;
  return ok;
}

static_assert(sizeof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32) == 16, "sizeof mismatch for physx::pvdsdk::MemPvdInputStream");
static_assert(sizeof(physx::pvdsdk::MemPvdInputStream) >= sizeof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32), "sizeof too small for physx::pvdsdk::MemPvdInputStream");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mData) == 4, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mEnd) == 8, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mOpen) == 12, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mData) == 4, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mEnd) == 8, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, mOpen) == 12, "offset mismatch");
static_assert(offsetof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32, _pad_000d) == 13, "offset mismatch");
static_assert(sizeof(physx::pvdsdk::physx_pvdsdk_MemPvdInputStream_layout32) == 16, "sizeof mismatch");
