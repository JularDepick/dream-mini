/* PxVehicleDriveSimData: 依据 temp/trials/decompile-all/out/physx__PxVehicleDriveSimData.c 重写.
 * 原库成员是四段 POD 顺排: mEngine +0x00, mGears +0x70, mClutch +0x100, mAutoBox +0x110;
 * 生成头原来的 _opaque[0x120] 比 setAutoBoxData 的写入区 (+0x110 起 0x100 字节) 短,
 * 这里按四个写入区改成具名块, 总长 0x210 (与原库一致).
 * 落地: setEngineData / setGearsData / setClutchData / setAutoBoxData. */
#include "gen/physics/physx_PxVehicleDriveSimData.h"

#include <stddef.h>
#include <string.h>

static_assert(sizeof(physx::PxVehicleDriveSimData) == 0x210, "PxVehicleDriveSimData size");
static_assert(offsetof(physx::PxVehicleDriveSimData, mGears) == 0x70, "mGears");
static_assert(offsetof(physx::PxVehicleDriveSimData, mClutch) == 0x100, "mClutch");
static_assert(offsetof(physx::PxVehicleDriveSimData, mAutoBox) == 0x110, "mAutoBox");

namespace
{
// 原库 setEngineData 把参数当 32 位 POD 使用: +0x40 是扭矩曲线点数, +0x50..+0x64 是标量.
struct EngineData32
{
  unsigned char _pad_0000[0x40];
  unsigned int f0040_u32;   // +0x40 曲线点数 (每点 8 字节)
  unsigned char _pad_0044[0x0c];
  float f0050_f32;          // +0x50
  float f0054_f32;          // +0x54
  float f0058_f32;          // +0x58
  float f005c_f32;          // +0x5c
  float f0060_f32;          // +0x60
  float f0064_f32;          // +0x64
  float f0068_f32;          // +0x68 写入侧: 1.0f / src[+0x50]
  float f006c_f32;          // +0x6c 写入侧: 1.0f / src[+0x58]
};
}

physx::PxVehicleDriveSimData::PxVehicleDriveSimData()
{
}

void physx::PxVehicleDriveSimData::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a65a4
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveSimData::isValid()
{
  return 1;
}

// ---- setAutoBoxData @ 0x013a6644 ----
// 原库: memcpy(this + 0x110, &data, 0x100).
void physx::PxVehicleDriveSimData::setAutoBoxData(physx::PxVehicleAutoBoxData const& data)
{
  memcpy(mAutoBox, &data, sizeof(mAutoBox));
}

// ---- setClutchData @ 0x013a6634 ----
// 原库: ldm 四个字到 this + 0x100 (0x10 字节整拷).
void physx::PxVehicleDriveSimData::setClutchData(physx::PxVehicleClutchData const& data)
{
  memcpy(mClutch, &data, sizeof(mClutch));
}

// ---- setEngineData @ 0x013a65ac ----
// 原库次序: memcpy(this, &data, data[+0x40] * 8) 拷扭矩曲线点;
//           再把 +0x50/+0x40/+0x54/+0x58/+0x5c/+0x60/+0x64 逐字搬 (写入顺序同原库, 先 +0x50);
//           最后 +0x68 = 1.0f / data[+0x50], +0x6c = 1.0f / data[+0x58] (原库走 __aeabi_fdiv).
void physx::PxVehicleDriveSimData::setEngineData(physx::PxVehicleEngineData const& data)
{
  const EngineData32& src = reinterpret_cast<EngineData32 const&>(data);
  EngineData32& dst = *reinterpret_cast<EngineData32*>(mEngine);

  memcpy(mEngine, &data, static_cast<size_t>(src.f0040_u32) << 3);

  dst.f0050_f32 = src.f0050_f32;
  dst.f0040_u32 = src.f0040_u32;
  dst.f0054_f32 = src.f0054_f32;
  dst.f0058_f32 = src.f0058_f32;
  dst.f005c_f32 = src.f005c_f32;
  dst.f0060_f32 = src.f0060_f32;
  dst.f0064_f32 = src.f0064_f32;

  dst.f0068_f32 = 1.0f / src.f0050_f32;
  dst.f006c_f32 = 1.0f / src.f0058_f32;
}

// ---- setGearsData @ 0x013a6620 ----
// 原库: memcpy(this + 0x70, &data, 0x90).
void physx::PxVehicleDriveSimData::setGearsData(physx::PxVehicleGearsData const& data)
{
  memcpy(mGears, &data, sizeof(mGears));
}
