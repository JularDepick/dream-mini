// GAMEPLAY-01: 应用对象实例 (对应原库全局 g_app @ 0x01BF8410).
// 原库 Ogre::CreateApplication() 在 Android 上构造 AndroidClientManager, 把指针写进 g_app;
// JNI 层随后一律按 g_app->vptr[N] 派发. 本文件把该全局收敛成一个访问器,
// 供 platform/engine_hooks.cpp 的 App* 派发点使用.
#ifndef ENGINE_GAME_APP_INSTANCE_H
#define ENGINE_GAME_APP_INSTANCE_H

class ClientManager;

namespace engine {

// 原库 g_app(0x01BF8410); 未创建时为 0.
ClientManager* AppObject();

// 创建/销毁应用对象. 对应原库 Ogre::CreateApplication() 与 NativeOnTerm 里的删除析构.
ClientManager* AppCreateObject();
void AppDestroyObject();

}  // namespace engine

#endif
