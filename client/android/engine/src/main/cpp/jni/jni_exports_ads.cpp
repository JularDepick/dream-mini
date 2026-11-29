// 广告与实名相关的 5 个 Java native 实现(原本在 AppPlayJNI.cpp 的 P0 桩里).
// 依据 工程文档, 保留原入口地址.
// 广告与实名的最内层出口在 src/platform/AppPlayJNI.cpp, 受 P0 开关控制.
#include <android/log.h>

#include "engine/p0_flags.h"
#include "jni/jni_support.h"
#include "platform/Advertisement.h"
#include "platform/AppPlayJNI.h"
#include "platform/PlatformSdkManager.h"
#include "platform/engine_hooks.h"

extern "C" {

// orig: 0x00669538  Java_org_appplay_lib_CommonNatives_OnWatchAD
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnWatchAD(JNIEnv* env, jclass clazz,
                                                                   jint code)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnWatchAD");
    engine::OgreOnRespWatchAD(code);
}

// orig: 0x0066955C  Java_org_appplay_lib_CommonNatives_OnStatisticsAdEvent
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnStatisticsAdEvent(JNIEnv* env,
                                                                             jclass clazz,
                                                                             jstring event,
                                                                             jint value)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnStatisticsAdEvent");
    std::string text = jni::ToStdString(env, event);
    if (engine::AppExists()) {
        engine::AppOnStatisticsAdEvent(text.c_str(), value);
    }
}

// orig: 0x006695E4  Java_org_appplay_lib_CommonNatives_GetServerCanshowAD
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_GetServerCanshowAD(JNIEnv* env,
                                                                               jclass clazz,
                                                                               jint code)
{
    (void)env;
    (void)clazz;
    (void)code;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_GetServerCanshowAD");
    Advertisement* ad = Advertisement::getInstance();
    return (ad != nullptr && ad->isBrowserAdEnabled()) ? JNI_TRUE : JNI_FALSE;
}

// orig: 0x00669608  Java_org_appplay_lib_CommonNatives_ReqSdkAdBrowser
JNIEXPORT jint JNICALL Java_org_appplay_lib_CommonNatives_ReqSdkAdBrowser(JNIEnv* env, jclass clazz,
                                                                        jint mode)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_ReqSdkAdBrowser");
    Advertisement* ad = Advertisement::getInstance();
    if (ad == nullptr) {
        return -1;
    }
    return ad->requestBrowserAd(mode);
}

// orig: 0x0066B5F4  Java_org_appplay_platformsdk_TPSDKNatives_SdkRealNameCallback
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_SdkRealNameCallback(JNIEnv* env,
                                                                                   jclass clazz,
                                                                                   jint code)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDK_SdkRealNameCallback");
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->sdkRealNameCallback(code);
    }
}

}  // extern "C"
