// GAME-19 原库全局槽 (地址即符号名)
#ifndef ENGINE_GAME_G19_GLOBALS_H
#define ENGINE_GAME_G19_GLOBALS_H

#include "prelude.h"

/* 该槽在原库里是 .data.rel.ro 上的 GOT 间接槽: 运行期由启动流程填真实 typeinfo,
 * 静态镜像里读不到初值, 这里按地址化符号保留 (值与 g16_globals.h 同口径, 都是 0).
 * 只被 VehicleJointRevolute::SetArrive 的容器类型判别用到; 源侧槽复用 g16TiWorldContainer
 * (镜像 0x01b712e8), 目标侧是本批新增的 VehicleContainerMecha 槽. */
extern "C" int32_t g19TiVehicleContainerMecha;  // 目标 typeinfo 槽 (镜像 0x01b8cd48)

#endif
