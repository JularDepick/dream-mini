#ifndef ENGINE_GAME_GP10_GLOBALS_H
#define ENGINE_GAME_GP10_GLOBALS_H

#include "prelude.h"

// GAMEPLAY-10 原库全局槽 (地址即符号名). 这批都是 Ghidra 未解析的 GOT 双重基址
// 或运行期初始化数据 (bss), 无法从镜像静态解出值, 保留地址化符号, 值为 0.
extern "C" int32_t iRam00d037b0;  // water: __dynamic_cast 源 typeinfo (_ZTI15ActorLocoMotion)
extern "C" int32_t iRam00d037b4;  // water: __dynamic_cast 目标 typeinfo (_ZTI17PhysicsLocoMotion)
extern "C" int32_t iRam00d04004;  // addMotion: 源 typeinfo (_ZTI11ClientActor)
extern "C" int32_t iRam00d04008;  // addMotion: 目标 typeinfo (_ZTI12ClientPlayer)
extern "C" int32_t iRam00d0400c;  // addMotion: ClientPlayer::getMoveMode 的函数指针常量
extern "C" int32_t iRam00d0433c;  // lava: 源 typeinfo (_ZTI11ClientActor)
extern "C" int32_t iRam00d04340;  // lava: 目标 typeinfo (_ZTI20ActorVehicleAssemble)
extern "C" int32_t iRam00d047f0;  // tick: 源 typeinfo (_ZTI11ClientActor)
extern "C" int32_t iRam00d047f4;  // tick: 目标 typeinfo (_ZTI12ClientPlayer)
extern "C" int32_t iRam00d047fc;  // tick: 0x20c1b8c (bss 指针, 运行期填充)
extern "C" int32_t iRam00d0510c;  // onThePhysicsActor: 源 typeinfo (_ZTI15ActorLocoMotion)
extern "C" int32_t iRam00d05110;  // onThePhysicsActor: 目标 typeinfo (_ZTI17PhysicsLocoMotion)
extern "C" int32_t iRam00d05114;  // onThePhysicsActor: 源 typeinfo
extern "C" int32_t iRam00d05118;  // onThePhysicsActor: 目标 typeinfo
extern "C" int32_t iRam00d06334;  // pushOutOfBlocks: 0x20c1c7c 方块偏移表 (bss, 运行期填充)
extern "C" int32_t iRam00d06998;  // isBlockInsideOxygen: 0x20c1c7c 方块偏移表 (bss, 运行期填充)
extern "C" int32_t iRam00d04fd8;  // findBottomLeafBlock: 叶方块判定常量指针
extern "C" int32_t iRam00d04fdc;  // findBottomLeafBlock: BlockMaterialMgr 单例指针
extern "C" int32_t iRam00d060a8;  // findRandTargetBlock: 源 typeinfo (_ZTI11ClientActor)
extern "C" int32_t iRam00d060ac;  // findRandTargetBlock: 目标 typeinfo (_ZTI9ClientMob)
extern "C" int32_t iRam00d065f4;  // isInsideOpaqueBlock_2: 源 typeinfo (_ZTI11ClientActor)
extern "C" int32_t iRam00d065f8;  // isInsideOpaqueBlock_2: 目标 typeinfo (_ZTI9ClientMob)
extern "C" int32_t iRam00d03b34;  // isOnAirWall: 0x20c1c7c 方块偏移表 (bss, 运行期填充)
extern "C" int32_t iRam00d03c2c;  // ctor: 本类 vtable 指针字面量 (重建侧由编译器写 vptr, 不使用)
extern "C" int32_t iRam00d04d70;  // doPickThrough: BlockMaterialMgr 单例指针

#endif
