/* class: WorldBookCabinet */
#include "gen/game/WorldBookCabinet.h"
#include "gen/th_abi.h"

WorldBookCabinet::WorldBookCabinet()
{
}

WorldBookCabinet::WorldBookCabinet(WCoord const&)
{
}

WorldBookCabinet::~WorldBookCabinet()
{
}

undefined4 WorldBookCabinet::index2Grid(int)
{
  return (undefined4)0;
}

// ---- afterChangeGrid @ 0x00728a58 ----
void WorldBookCabinet::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  return;
}

// ---- getGridCount @ 0071cb80
undefined4 WorldBookCabinet::getGridCount()
{
  return 6;
}

// ---- getObjType @ 0071c8f4
undefined4 WorldBookCabinet::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c8f8
undefined4 WorldBookCabinet::getUnionType()
{
  return 0x21;
}

undefined4 WorldBookCabinet::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldBookCabinet::load(void const*)
{
  return (undefined4)0;
}

void WorldBookCabinet::syncItemUserdata(ClientPlayer*)
{
  WorldContainer::syncItemUserdata(nullptr);
}

// ---- dropItems @ 0x0071ff0c ----
void WorldBookCabinet::dropItems()
{
  // +0x50 起 10 个 0x3c 字节的格子一路丢到 +0x1b8.
  char *p = reinterpret_cast<char *>(thAt<0x50>(this));
  char *end = reinterpret_cast<char *>(thAt<0x1b8>(this));
  do {
    char *next = p + 0x3c;
    WorldContainer::dropOneItem((uintptr_t)p);
    p = next;
  } while (p != end);
  return;
}

// ---- getGridNum @ 0071c8fc
undefined4 WorldBookCabinet::getGridNum()
{
  return 6;
}

// ---- getBookNum @ 007226c4 ----
int WorldBookCabinet::getBookNum()
{
  int result = -(uint32_t)(*thAt<0x74, uint32_t>(this) == 0);
  int count = result + 2;
  if (*thAt<0xb0, uint32_t>(this) == 0) count = result + 1;
  result = count + 1;
  if (*thAt<0xec, uint32_t>(this) == 0) result = count;
  count = result + 1;
  if (*thAt<0x128, uint32_t>(this) == 0) count = result;
  result = count + 1;
  if (*thAt<0x164, uint32_t>(this) == 0) result = count;
  if (*thAt<0x1a0, uint32_t>(this) != 0) result = result + 1;
  return result;
}

static_assert(sizeof(WorldBookCabinet_layout32) == 440, "sizeof mismatch for WorldBookCabinet");
static_assert(offsetof(WorldBookCabinet_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(WorldBookCabinet_layout32, f01b4_u32) == 436, "offset mismatch");
