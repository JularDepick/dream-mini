/* NpConnectorArray: 原库没有该类自身的 out-of-line 函数 (符号表里只有
 * shdfnd::Array<NpConnectorArray*>/Array<void*> 的实例化), 布局与三个状态字由
 * NpFactory::acquireConnectorArray @ 0x012e28ac 的初始化序列给出:
 *   puVar8[9]  = puVar8;   // +0x24 数据指针 = 内联缓冲起始 (即对象首地址)
 *   puVar8[10] = 0;        // +0x28 元素个数 = 0
 *   *(u8*)(puVar8 + 8) = 1;// +0x20 内联标志 = 1
 *   puVar8[0xb] = 4;       // +0x2c 容量 = 4 (内联 4 项, 每项 8 字节)
 * 因此这里只提供取数据指针的两个访问器. */
#include "gen/physics/physx_NpConnectorArray.h"

#include "gen/physics/physx_ptr_slot.h"

static_assert(sizeof(physx::NpConnectorArray) == 0x30, "NpConnectorArray must be 0x30 bytes");
static_assert(sizeof(physx::NpConnectorArray::Connector) == 8, "Connector must be 8 bytes");

physx::NpConnectorArray::Connector* physx::NpConnectorArray::data()
{
  return static_cast<Connector*>(physx_rt::ptrSlotGet(mData));
}

const physx::NpConnectorArray::Connector* physx::NpConnectorArray::data() const
{
  return static_cast<const Connector*>(physx_rt::ptrSlotGet(mData));
}
