#include <android/log.h>

#include "platform/AndroidClientManager.h"
#include "platform/engine_hooks.h"

namespace {

const char* const kFile = "ClientManager_Android.cpp";

// 原库字面量池里的宽高比阈值 1.87: 达到该比例且设备型号需要修正时才走 fix 分支.
const double kRenderFixRatio = 1.87;

}  // namespace

// orig: 0x00B23330
AndroidClientManager::AndroidClientManager() : m_apiId(0)
{
    m_apiId = engine::OgreGameApiId();
    float width = static_cast<float>(engine::getGameDeviceWidthJNI());
    float height = static_cast<float>(engine::getGameDeviceHeightJNI());
    engine::SetGameDeviceSize(width, height);

    if (m_apiId == 0x139) {
        engine::OgreOppoHyperBoostGameActionLoading(0);
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib",
                            "OppoHyperBoost ActionLoading :clientmanager");
    }
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "ClientManager :%f,%f",
                        static_cast<double>(width), static_cast<double>(height));
    engine::InitAndroidCurlOpensslLocks();
}

// orig: 0x00B2326C
AndroidClientManager::~AndroidClientManager()
{
}

// orig: 0x00B232A0
// 原实现: 高非 0 且 (宽/高) >= 1.87 且设备型号需要渲染修正时, 用 0x5E 参数重置渲染系统
// 并打一条日志; 其余情况用 0 参数重置.
void AndroidClientManager::resetRender(int width, int height)
{
    if (height != 0) {
        double ratio = static_cast<double>(width) / static_cast<double>(height);
        if (ratio >= kRenderFixRatio && engine::GetDeviceModelNeedRenderFixJNI() != 0) {
            engine::RootResetRenderSystem(width, height, 0x5e);
            engine::LogSetCurParam(kFile, 0x39, engine::kLogWarn);
            engine::LogMessage("m_EngineRoot resetRender fix");
            return;
        }
    }
    engine::RootResetRenderSystem(width, height, 0);
}

// orig: 0x00B23268
bool AndroidClientManager::isAndroid()
{
    return true;
}

// orig: 0x00B23254
int AndroidClientManager::getPlatform()
{
    return 2;
}

// orig: 0x00B23258
const char* AndroidClientManager::getPlatformStr()
{
    return "android";
}

// orig: 0x00B23264
int AndroidClientManager::getPlatformId()
{
    return 1;
}
