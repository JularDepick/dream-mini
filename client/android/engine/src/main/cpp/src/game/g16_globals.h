// GAME-16 原库全局槽 (地址即符号名)
#ifndef ENGINE_GAME_G16_GLOBALS_H
#define ENGINE_GAME_G16_GLOBALS_H

#include "prelude.h"

/* 下面两个槽在原库里是 .data.rel.ro 上的 GOT 间接槽: 运行期由启动流程填真实 typeinfo,
 * 静态镜像里读不到初值. 这里按地址化符号保留, 值是 0 (与 g15_globals.h 同口径).
 * 只被 BlockPlaque / BlockWorkshop 的容器类型判别用到. */
extern "C" int32_t g16TiWorldContainer;      // 源 typeinfo 槽 (镜像 0x01b712e8)
extern "C" int32_t g16TiContainerWorkshop;   // 目标 typeinfo 槽 (镜像 0x01b70310)

#endif
