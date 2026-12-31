/* class: physx::Cct::HandleManager */
#include "gen/physics/physx_Cct_HandleManager.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Cct::HandleManager::HandleManager()
{
}

// ---- ~HandleManager @ 0x013ff058
// 原库: 以全空参数委派 SetupLists 释放三张处理表.
physx::Cct::HandleManager::~HandleManager()
{
  SetupLists(nullptr, nullptr, nullptr, nullptr);
}

uint physx::Cct::HandleManager::Add(void*)
{
  return (uint)0;
}

int physx::Cct::HandleManager::GetObject(unsigned int)
{
  return 0;
}

// ---- Remove @ 0x013ff3f0
// 原库: 句柄低 16 位是索引, 高 16 位是版本. 索引超容量 / 槽号 0xffff / 槽号超容量 / 对象表空 /
//   版本不符一律不动. 命中后把对象表尾项搬进空出的槽, 同步槽表 (+0x0c) 与索引表 (+0x10),
//   槽位标 0xffff, 版本自增, +0x18 计数器自增. 对象表表项是 4 字节令牌 (真指针在侧表), 搬移按令牌原样复制.
void physx::Cct::HandleManager::Remove(unsigned int handle)
{
  const unsigned int index = handle & 0xffffu;
  if (f0008_u32 <= index)
  {
    return;
  }
  unsigned short* const slots = static_cast<unsigned short*>(physx_rt::ptrSlotGet(f000c_ptr));
  const unsigned int slot = slots[index];
  if ((slot == 0xffffu) || (slot >= f0008_u32) || (f0004_u32 == 0u))
  {
    return;
  }
  unsigned short* const versions = static_cast<unsigned short*>(physx_rt::ptrSlotGet(f0014_ptr));
  if (versions[index] != static_cast<unsigned short>(handle >> 16))
  {
    return;
  }

  unsigned int* const objects = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0000_ptr));
  unsigned short* const indexTable = static_cast<unsigned short*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(_pad_0010)));
  unsigned int* const freed = reinterpret_cast<unsigned int*>(_pad_0018);

  const unsigned int last = f0004_u32 - 1u;
  f0004_u32 = last;
  objects[slot] = objects[last];
  slots[indexTable[last]] = static_cast<unsigned short>(slot);
  indexTable[slot] = indexTable[last];
  indexTable[last] = static_cast<unsigned short>(handle);
  slots[index] = 0xffffu;
  versions[index] = static_cast<unsigned short>(versions[index] + 1u);
  *freed = *freed + 1u;
}

void physx::Cct::HandleManager::SetupLists(void**, unsigned short*, unsigned short*, unsigned short*)
{
}

static_assert(offsetof(physx::Cct::HandleManager, f0000_ptr) == 0x00, "HandleManager +0x00");
static_assert(offsetof(physx::Cct::HandleManager, f0008_u32) == 0x08, "HandleManager +0x08");
static_assert(offsetof(physx::Cct::HandleManager, f000c_ptr) == 0x0c, "HandleManager +0x0c");
static_assert(offsetof(physx::Cct::HandleManager, f0014_ptr) == 0x14, "HandleManager +0x14");
static_assert(sizeof(physx::Cct::HandleManager) == 0x100, "HandleManager sizeof");

// ---- UpdateObject @ 0x013ff6f8
// 原库: 槽号 = 下标 & 0xffff; 容量 = +0x08; 索引表 = +0x0c (u16), 版本表 = +0x14 (u16);
//       槽号 0xffff / 槽号 >= 容量 / 版本不符 一律返回 0, 否则写对象表 (+0x00) 的 slot 项并返回 1.
undefined4 physx::Cct::HandleManager::UpdateObject(unsigned int handle, void* object)
{
  const unsigned int index = handle & 0xffffu;
  if (index >= f0008_u32)
  {
    return 0;
  }
  const unsigned short* const slots = static_cast<const unsigned short*>(
      physx_rt::ptrSlotGet(f000c_ptr));
  const unsigned int slot = slots[index];
  if ((slot == 0xffffu) || (slot >= f0008_u32))
  {
    return 0;
  }
  const unsigned short* const versions = static_cast<const unsigned short*>(
      physx_rt::ptrSlotGet(f0014_ptr));
  if (versions[index] != static_cast<unsigned short>(handle >> 16))
  {
    return 0;
  }
  // 对象表按原库 32 位布局逐项 4 字节: 写槽内 32 位令牌, 64 位真指针进侧表.
  unsigned int* const objects = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0000_ptr));
  physx_rt::ptrSlotSet(objects[slot], object);
  return 1;
}
