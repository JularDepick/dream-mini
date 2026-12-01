/* 虚拟输入接口: 原库 VirtualInput 的 2 个函数(构造 + 析构)还原.
 * 依据 temp/trials/decompile-all/out/VirtualInput.c.
 * 原库析构做三件事: 换回基类虚表(两处, 多重继承视图), 逐个拆 7 张哈希表的桶链,
 * 再虚析构 +0x04 处持有的一个 Observer 对象. 这里用容器成员承接, 销毁由容器自身完成. */
#include "gen/input/VirtualInput.h"

// ---- VirtualInput @ ---- (原库无构造符号, 只有析构 0x00a3dabc)
VirtualInput::VirtualInput()
{
}

// ---- ~VirtualInput @ 00a3dabc
// 原库: 7 张表按 +0x27,+0x21,+0x1b,+0x15,+0xf,+0x9,+0x3 的顺序拆链, 每拆一个节点
//       先摘链再 delete; +0x04 处的对象走虚析构(槽 +4).
// orig: 0x00a3dabc
VirtualInput::~VirtualInput()
{
}
