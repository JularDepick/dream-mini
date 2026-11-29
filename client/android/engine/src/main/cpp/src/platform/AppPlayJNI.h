// 依据: 确认. __FILE__ = miniGame/OgreMainExt/platform/Android/AppPlayJNI.cpp
// 来源: 工程文档 与 decomp_ads_realname.c
// 本文件是广告与实名两条链路的最内层: 内部 *JNI 助手, 经 JNIHelper 取 JNIEnv 后调 Java
// 静态方法. Java 侧类路径: org/appplay/lib/CommonNatives, org/appplay/platformsdk/TPSDKNatives.
// P0 开关 P0_ENABLE_SDK_AD / P0_ENABLE_SDK_REALNAME 决定是否真的发出 Java 调用:
// 默认关闭, 此时助手只记日志并返回明确失败值, 与原 P0 交付形态一致.
#ifndef ENGINE_PLATFORM_APPPAYJNI_H
#define ENGINE_PLATFORM_APPPAYJNI_H

#include <jni.h>

#include <string>

// 原库助手符号未修饰, 属 C 链接.
extern "C" {

// orig: 0x00F54C90  Java 静态方法 LoadSdkAD(II)V 的唯一出口.
void OnLoadSdkADJNI(int adType, int slot);

// orig: 0x00F54CF8  返回 std::string(sret: r0 为隐藏返回缓冲).
void OnGetSdkAdvertisementsInfoJNI(std::string* out, int adType, int slot);

// orig: 0x00F54DAC  Java 静态方法 SdkAdShow(II)V 的唯一出口.
void OnSdkAdvertisementsShowJNI(int adType, int slot);

// orig: 0x00F54E14  Java 静态方法(广告点击)出口.
void OnSdkAdvertisementsOnClickJNI(int adType, int slot);

// orig: 0x00F54B14  Java 静态方法(请求广告)出口, 返回 int 状态码.
int OnReqSdkADJNI(jstring adName, int adType, int slot, int extra);

// orig: 0x00F54954  Java 静态方法 SdkRealNameAuth()V 的唯一出口.
void OnSdkRealNameAuthJNI();

}  // extern "C"

#endif
