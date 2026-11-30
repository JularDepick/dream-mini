/* Scb::Base: 布局见头文件. destroy @ 0x012ec7c0 的语义按汇编:
 * 读 [this+4] 的控制状态 (bit28..29); 状态 3 直接把 bit29 置起来 (排队删除),
 * 状态 2 还要看 Scene+0x12b1 的 "同步中" 标志, 都不是本批范围, 状态 0/1 尾调用 Scene 侧函数.
 * 该函数不在本批 10 类内, 仅把布局对齐到上面的 32 位镜像, 函数体留待 Scb::Scene 批次. */
#include "gen/physics/physx_Scb_Base.h"

physx::Scb::Base::Base()
{
}

void physx::Scb::Base::destroy()
{
}
