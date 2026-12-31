/* class: physx::PxDefaultMemoryOutputStream */
#include "gen/physics/physx_PxDefaultMemoryOutputStream.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

physx::PxDefaultMemoryOutputStream::PxDefaultMemoryOutputStream()
{
}

// ---- PxDefaultMemoryOutputStream @ 0x014231bc
// 原库: vptr 写(编译器生成) + +0x04 存分配器地址(4 字节指针槽), +0x08..+0x10 三槽清零.
physx::PxDefaultMemoryOutputStream::PxDefaultMemoryOutputStream(physx::PxAllocatorCallback& allocator)
{
  physx_rt::ptrSlotSet(*thAt<0x4, unsigned int>(this), &allocator);
  *thAt<0x8, unsigned int>(this) = 0u;
  *thAt<0xc, unsigned int>(this) = 0u;
  *thAt<0x10, unsigned int>(this) = 0u;
}

physx::PxDefaultMemoryOutputStream::~PxDefaultMemoryOutputStream()
{
}

int physx::PxDefaultMemoryOutputStream::write(void const*, unsigned int)
{
  return (int)0;
}

// ---- getSize @ 0x01422e0c
// 已写字节数 +0x0c
undefined4 physx::PxDefaultMemoryOutputStream::getSize()
{
  return *thAt<0x0c, undefined4>(this);
}

// ---- getData @ 0x01422e14
// 原库返回 +0x08 数据缓冲指针槽; 类多态, 逻辑偏移经 thAt<> 补偿.
undefined4 physx::PxDefaultMemoryOutputStream::getData()
{
  return *thAt<0x08, undefined4>(this);
}
