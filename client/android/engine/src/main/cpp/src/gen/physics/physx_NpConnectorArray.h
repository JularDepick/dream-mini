/* NpConnectorArray: 依据 NpFactory::acquireConnectorArray @ 0x012e28ac /
 * releaseConnectorArray @ 0x012d59bc 与 NpActor 侧导出路径反推.
 * 原库 ARM32, 对象 0x30 字节, 与 shdfnd::Array<T, InlineAllocator<N>> 的布局一致:
 *   +0x00 内联缓冲 4 项 (每项 8 字节: +0 类型字节, +4 连接器 4 字节指针槽)
 *   +0x20 内联使用标志 u8 (构造置 1; 0 表示数据已搬到堆上)
 *   +0x24 数据指针 (4 字节指针槽, 初始指向 +0x00 内联缓冲)
 *   +0x28 元素个数
 *   +0x2c 容量 (原库按 & 0x7fffffff 取容量, 最高位另有含义; releaseConnectorArray 只有在
 *          (cap & 0x7fffffff) != 0 且最高位为 0 且数据指针不是内联缓冲时才归还)
 * 元素类型 NpConnector 在 NpActor::exportExtraData 里按 8 字节步长访问
 * (+0 类型字节 / +4 指针槽), 导出时整块按 0x30 字节写出. */
#ifndef CODEGEN_PHYSX_NPCONNECTORARRAY_H
#define CODEGEN_PHYSX_NPCONNECTORARRAY_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class NpConnectorArray
{
public:
  struct Connector     // 8 字节
  {
    unsigned char type;   // +0x00
    unsigned int object;  // +0x04 4 字节指针槽
  };

  // ---- fields ----
  Connector mInlineBuffer[4];     // +0x00 (0x20 字节内联区)
  unsigned char mInlineUsed;      // +0x20 1 = 数据仍在内联缓冲
  unsigned int mData;             // +0x24 4 字节指针槽
  unsigned int mSize;             // +0x28
  unsigned int mCapacity;         // +0x2c

  // ---- 便捷访问 (acquire/release/导出路径用到的三个动作, 均为内联语义) ----
  Connector* data();
  const Connector* data() const;
  bool isEmpty() const { return mSize == 0; }
};

}

#endif
