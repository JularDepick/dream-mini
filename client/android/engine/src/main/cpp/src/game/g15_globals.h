// GAME-15 原库全局槽 (地址即符号名)
#ifndef ENGINE_GAME_G15_GLOBALS_H
#define ENGINE_GAME_G15_GLOBALS_H

#include "prelude.h"

/* 下面这些槽在原库里是 .data.rel.ro 上的 GOT 间接槽: 运行期由启动流程填真实地址,
 * 静态镜像里读不到初值. 这里按地址化符号保留, 值是 0 (与 gp10_globals.h 同口径). */
extern "C" int32_t g15TiSeatSource;   // BlockChair::outputStrongEnergy 源 typeinfo 槽 (镜像 0x01bb6920)
extern "C" int32_t g15TiSeatTarget;   // BlockChair::outputStrongEnergy 目标 typeinfo 槽 (镜像 0x01bb73c0)
extern "C" int32_t g15TiHiveSource;   // BlockHomelandHive::onBlockRemoved 源 typeinfo 槽 (镜像 0x01bb6920)
extern "C" int32_t g15TiHiveTarget;   // BlockHomelandHive::onBlockRemoved 目标 typeinfo 槽 (镜像 0x01bb8ea4)

/* SimpleLoadingStage 用到的运行期单例: 输入分发对象 (镜像 0x01bb6774) 与 GameEventQue
 * (镜像 0x01bb60e8). 原库是双重间接槽, 这里折叠成一个具名指针, 初值 0. */
extern void *g_g15pInputDispatcher;
extern void *g_g15pGameEventQue;

/* SimpleLoadingStage::tick 的一次性守卫 (原库 bss 字节, 镜像 0x020c21fc): 首次 tick 才起局. */
extern uint8_t g_g15LoadingStarted;

#endif
