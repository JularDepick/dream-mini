/* class: DatagramHeaderFormat */
#include "gen/net/DatagramHeaderFormat.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/netrt.h"

namespace {
inline bool dhReadBit(RakNet::BitStream *bs)
{
  uint32_t ro = bs->f0008_u32;
  if (ro >= bs->f0000_u32) {
    return false;
  }
  bool bit = (bs->f000c_ptr[ro >> 3] & (0x80u >> (ro & 7u))) != 0;
  bs->f0008_u32 = ro + 1u;
  return bit;
}

inline void dhWriteBit(RakNet::BitStream *bs, bool bit)
{
  bs->AddBitsAndReallocate(1);
  uint32_t wo = bs->f0000_u32;
  if ((wo & 7u) == 0) {
    bs->f000c_ptr[wo >> 3] = 0;
  }
  if (bit) {
    bs->f000c_ptr[wo >> 3] |= (unsigned char)(0x80u >> (wo & 7u));
  }
  bs->f0000_u32 = wo + 1u;
}

inline void dhAlignRead(RakNet::BitStream *bs)
{
  uint32_t ro = bs->f0008_u32;
  bs->f0008_u32 = (ro + 7u) & ~7u;
}

inline void dhAlignWrite(RakNet::BitStream *bs)
{
  uint32_t wo = bs->f0000_u32;
  bs->AddBitsAndReallocate((8u - (wo & 7u)) & 7u);
  bs->f0000_u32 = (wo + 7u) & ~7u;
}

inline void dhWriteU32(RakNet::BitStream *bs, uint32_t v)
{
  for (int i = 31; i >= 0; --i) {
    dhWriteBit(bs, ((v >> i) & 1u) != 0);
  }
}

inline bool dhReadU32(RakNet::BitStream *bs, uint32_t &v)
{
  if (bs->f0000_u32 - bs->f0008_u32 < 32u) {
    return false;
  }
  v = 0;
  for (int i = 0; i < 32; ++i) {
    v = (v << 1) | (dhReadBit(bs) ? 1u : 0u);
  }
  return true;
}
}

DatagramHeaderFormat::DatagramHeaderFormat()
{
  __nf<uint32_t>(this, 0x4) = 0;
  for (uint32_t off = 0x8; off <= 0xe; ++off) {
    __nf<uint8_t>(this, off) = 0;
  }
}

// ---- Deserialize @ 01024dc8
void DatagramHeaderFormat::Deserialize(RakNet::BitStream* p1)
{
  if (p1 == 0) {
    return;
  }
  __nf<uint32_t>(this, 0x4) = 0;
  for (uint32_t off = 0x8; off <= 0xe; ++off) {
    __nf<uint8_t>(this, off) = 0;
  }
  if (p1->f0008_u32 + 1u > p1->f0000_u32) {
    return;
  }
  __nf<uint8_t>(this, 0xe) = dhReadBit(p1) ? 1 : 0;
  if (p1->f0008_u32 + 1u > p1->f0000_u32) {
    return;
  }
  __nf<uint8_t>(this, 0x8) = dhReadBit(p1) ? 1 : 0;
  if (__nf<uint8_t>(this, 0x8) == 0) {
    if (p1->f0008_u32 + 1u > p1->f0000_u32) {
      return;
    }
    __nf<uint8_t>(this, 0x9) = dhReadBit(p1) ? 1 : 0;
    if (__nf<uint8_t>(this, 0x9) != 0) {
      __nf<uint8_t>(this, 0xa) = 0;
      return;
    }
    if (p1->f0008_u32 + 1u > p1->f0000_u32) {
      return;
    }
    __nf<uint8_t>(this, 0xa) = dhReadBit(p1) ? 1 : 0;
    if (p1->f0008_u32 + 1u > p1->f0000_u32) {
      return;
    }
    __nf<uint8_t>(this, 0xc) = dhReadBit(p1) ? 1 : 0;
    if (p1->f0008_u32 + 1u > p1->f0000_u32) {
      return;
    }
    __nf<uint8_t>(this, 0xd) = dhReadBit(p1) ? 1 : 0;
    dhAlignRead(p1);
    uint32_t num = 0;
    if (dhReadU32(p1, num)) {
      __nf<uint32_t>(this, 0x4) = num;
    }
    return;
  }
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  if (p1->f0008_u32 + 1u > p1->f0000_u32) {
    return;
  }
  __nf<uint8_t>(this, 0xb) = dhReadBit(p1) ? 1 : 0;
  dhAlignRead(p1);
  if (__nf<uint8_t>(this, 0xb) != 0) {
    uint32_t num = 0;
    if (dhReadU32(p1, num)) {
      __nf<uint32_t>(this, 0x4) = num;
    }
  }
  return;
}

// ---- Serialize @ 01024cf8
void DatagramHeaderFormat::Serialize(RakNet::BitStream* p1)
{
  if (p1 == 0) {
    return;
  }
  dhWriteBit(p1, __nf<uint8_t>(this, 0xe) != 0);
  if (__nf<uint8_t>(this, 0x8) == 0) {
    dhWriteBit(p1, false);
    if (__nf<uint8_t>(this, 0x9) == 0) {
      dhWriteBit(p1, false);
      dhWriteBit(p1, __nf<uint8_t>(this, 0xa) != 0);
      dhWriteBit(p1, __nf<uint8_t>(this, 0xc) != 0);
      dhWriteBit(p1, __nf<uint8_t>(this, 0xd) != 0);
      dhAlignWrite(p1);
      dhWriteU32(p1, __nf<uint32_t>(this, 0x4));
    }
    else {
      dhWriteBit(p1, true);
    }
    return;
  }
  dhWriteBit(p1, true);
  dhWriteBit(p1, __nf<uint8_t>(this, 0xb) != 0);
  dhAlignWrite(p1);
  if (__nf<uint8_t>(this, 0xb) != 0) {
    dhWriteU32(p1, __nf<uint32_t>(this, 0x4));
  }
  return;
}

static_assert(sizeof(DatagramHeaderFormat_layout32) == 16, "sizeof mismatch for DatagramHeaderFormat");
static_assert(offsetof(DatagramHeaderFormat_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000b_u8) == 11, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DatagramHeaderFormat_layout32, _pad_000f) == 15, "offset mismatch");
