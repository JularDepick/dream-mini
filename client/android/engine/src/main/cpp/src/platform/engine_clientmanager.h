// 兼容层: ClientManager 的权威定义已迁到 game/ClientManager.h (GAMEPLAY-01 重建的 297 函数 + 79 槽虚表).
// 本文件保留原名, 让 PLATFORM-01 的 AndroidClientManager.h / engine_hooks.cpp 不必改包含路径;
// ClientManagerMobile 也一并从 game/ClientManagerMobile.h 取.
// 原 PLATFORM-01 的 9 个占位定义已删除, 对应实现见 game/ClientManager.cpp 与 game/ClientManagerMobile.cpp.
#ifndef ENGINE_PLATFORM_ENGINE_CLIENTMANAGER_H
#define ENGINE_PLATFORM_ENGINE_CLIENTMANAGER_H

#include "game/ClientManager.h"
#include "game/ClientManagerMobile.h"

#endif
