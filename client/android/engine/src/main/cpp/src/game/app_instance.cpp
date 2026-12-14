// GAMEPLAY-01: 应用对象实例的实现.
// 原库 g_app @ 0x01BF8410 指向 AndroidClientManager 派生对象; 这里用同名访问器承载,
// 让 platform/engine_hooks.cpp 的 App* 32 个派发点可以直接走虚表.
#include "app_instance.h"
#include <android/log.h>

#include "platform/AndroidClientManager.h"

namespace engine {

namespace {
ClientManager* g_appObject = 0;  // 原库 g_app @ 0x01BF8410
}  // namespace

ClientManager* AppObject()
{
    return g_appObject;
}

ClientManager* AppCreateObject()
{
    if (g_appObject == 0) {
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "before-new");
        g_appObject = new AndroidClientManager();
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "after-new");
    }
    return g_appObject;
}

void AppDestroyObject()
{
    if (g_appObject != 0) {
        delete g_appObject;
        g_appObject = 0;
    }
}

}  // namespace engine
