#include <android/log.h>

#include "engine/p0_flags.h"
#include "platform/AppPlayJNI.h"
#include "platform/Advertisement.h"
#include "platform/JniHelper.h"
#include "platform/engine_hooks.h"

namespace {

const char* const kTag = "appplay.lib";
const char* const kCommonNatives = "org/appplay/lib/CommonNatives";
const char* const kTpSdkNatives = "org/appplay/platformsdk/TPSDKNatives";

// 原库这些助手都是 "取 env -> GetStaticMethodID -> CallStatic*Method" 三步.
// P0_ENABLE_SDK_AD 为 0 时不发 Java 调用, 只留日志, 保持与 P0 交付形态一致.
bool AdsEnabled()
{
    return P0_ENABLE_SDK_AD != 0;
}

}  // namespace

extern "C" {

// orig: 0x00F54C90
void OnLoadSdkADJNI(int adType, int slot)
{
    if (!AdsEnabled()) {
        __android_log_print(ANDROID_LOG_INFO, kTag, "OnLoadSdkADJNI 关闭(P0): adType=%d slot=%d",
                            adType, slot);
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kCommonNatives, "LoadSdkAD", "(II)V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID, (jint)adType, (jint)slot);
}

// orig: 0x00F54CF8
void OnGetSdkAdvertisementsInfoJNI(std::string* out, int adType, int slot)
{
    if (out != nullptr) {
        out->clear();  // 无广告信息时回空串
    }
    if (!AdsEnabled()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "OnGetSdkAdvertisementsInfoJNI 关闭(P0): adType=%d slot=%d", adType,
                            slot);
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kCommonNatives, "GetSdkAdvertisementsInfo",
                                                "(II)Ljava/lang/String;")) {
        return;
    }
    jstring result = static_cast<jstring>(
        info.env->CallStaticObjectMethod(info.classID, info.methodID, (jint)adType, (jint)slot));
    if (result != nullptr && out != nullptr) {
        *out = appplay::JNIHelper::JString2string(result);
        info.env->DeleteLocalRef(result);
    }
}

// orig: 0x00F54DAC
void OnSdkAdvertisementsShowJNI(int adType, int slot)
{
    if (!AdsEnabled()) {
        __android_log_print(ANDROID_LOG_INFO, kTag, "OnSdkAdvertisementsShowJNI 关闭(P0): adType=%d slot=%d",
                            adType, slot);
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kCommonNatives, "SdkAdShow", "(II)V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID, (jint)adType, (jint)slot);
}

// orig: 0x00F54E14
void OnSdkAdvertisementsOnClickJNI(int adType, int slot)
{
    if (!AdsEnabled()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "OnSdkAdvertisementsOnClickJNI 关闭(P0): adType=%d slot=%d", adType, slot);
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kCommonNatives, "SdkAdClick", "(II)V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID, (jint)adType, (jint)slot);
}

// orig: 0x00F54B14
int OnReqSdkADJNI(jstring adName, int adType, int slot, int extra)
{
    if (!AdsEnabled()) {
        __android_log_print(ANDROID_LOG_INFO, kTag,
                            "OnReqSdkADJNI 关闭(P0): adType=%d slot=%d extra=%d", adType, slot,
                            extra);
        return 0;  // 0 = SDK 未就绪
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kCommonNatives, "ReqSdkAD",
                                                "(Ljava/lang/String;II)I")) {
        return 0;
    }
    return static_cast<int>(info.env->CallStaticIntMethod(info.classID, info.methodID, adName,
                                                          (jint)adType, (jint)slot));
}

// orig: 0x00F54954
void OnSdkRealNameAuthJNI()
{
    if (P0_ENABLE_SDK_REALNAME == 0) {
        __android_log_print(ANDROID_LOG_INFO, kTag, "OnSdkRealNameAuthJNI 关闭(P0)");
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, kTpSdkNatives, "SdkRealNameAuth", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

}  // extern "C"
