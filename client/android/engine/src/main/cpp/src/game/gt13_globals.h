// GAME-13 原库全局槽 (地址即符号名)
#ifndef ENGINE_GAME_GT13_GLOBALS_H
#define ENGINE_GAME_GT13_GLOBALS_H

#include "prelude.h"

/* 方向偏移表: 原库 0x020c1c7c 的 g_DirectionCoord, 6 组三轴偏移 (每组 12 字节), 运行期初始化.
 * 反编译里以 iRam<pool> + <pc 加数> 解出, 解析后的落点即该符号. */
extern "C" int32_t g_DirectionCoord[18];

/* 原库 0x01bf84c0 处的 Ogre::Singleton<BlockMaterialMgr>::ms_Singleton 指针槽:
 * 材质管理器的单例变量, 运行期由管理器自己填充. */
extern "C" uint32_t g_gt13BlockMaterialMgrSingleton;

#endif
