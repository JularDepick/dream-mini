// 平台 JNI 助手族: 原库 platform/Android/AppPlayJNI.cpp 里的 Java 静态方法转发层.
// 依据: temp/trials/ghidra/symbols.tsv 中 115 条以 JNI 结尾的 FUNC 记录
//       (0x00f51e64 ~ 0x00f586fc, 符号未修饰, 即 C 链接), 函数体逐条取自
//       temp/trials/decompile-all/out/Global.c 里 "// ---- <名字> @ <地址>" 标记段.
// 原库的做法是每个 (类, 方法) 组合第一次调用时把 jmethodID 存进 .data 里的独立全局槽,
// jclass 则按类缓存在 4 个全局槽上; 这里用 g_classSlots 表还原按类缓存, 用函数内
// static 变量还原每个函数的 jmethodID 槽, 调用点顺序与原库一致.
//
// 115 条里 6 条不在本文件: 广告与实名两条链路的 OnLoadSdkADJNI /
// OnGetSdkAdvertisementsInfoJNI / OnSdkAdvertisementsShowJNI /
// OnSdkAdvertisementsOnClickJNI / OnReqSdkADJNI / OnSdkRealNameAuthJNI 已由
// src/platform/AppPlayJNI.cpp 以同样未修饰的符号定义, 重复定义会直接撞链接,
// 故此处只保留其余 108 条; 另有 1 条(CallAndroidMethodJNI)见文件末尾说明.
#include <jni.h>

#include <cstring>
#include <string>
#include "gen/game/OgrePlatformTypes.h"

#include "platform/JniHelper.h"

namespace {

// 原库文件内静态 GetEnv(0x00f51b30): 先按 JNI_VERSION_1_6 取当前线程的 JNIEnv,
// 取不到就把当前线程附加到 JavaVM 上. 与 appplay::JNIHelper::GetEnv 同一套规则,
// 这里就地实现, 免去把 JniHelper 的私有成员暴露出去.
bool GetEnv(JNIEnv** env)
{
    if (env == nullptr) {
        return false;
    }
    *env = nullptr;
    JavaVM* vm = appplay::JNIHelper::GetJavaVM();
    if (vm == nullptr) {
        return false;
    }
    if (vm->GetEnv(reinterpret_cast<void**>(env), JNI_VERSION_1_6) == JNI_OK) {
        return true;
    }
    return vm->AttachCurrentThread(env, nullptr) == JNI_OK;
}

// 原库按类缓存的 jclass 全局槽, 一共 4 个类.
struct ClassSlot {
    const char* name;
    jclass cls;
};

ClassSlot g_classSlots[] = {
    {"org/appplay/lib/AppPlayBaseActivity", nullptr},
    {"org/appplay/lib/GameBaseActivity", nullptr},
    {"org/appplay/lib/AppPlayGLView", nullptr},
    {"org/appplay/lib/UpdateManagerBase", nullptr},
};

// 首次用到某类时 FindClass 并写入对应槽, 之后直接复用.
jclass CachedClass(JNIEnv* env, const char* name)
{
    for (ClassSlot& slot : g_classSlots) {
        if (std::strcmp(slot.name, name) == 0) {
            if (slot.cls == nullptr) {
                slot.cls = appplay::JNIHelper::GetClassID(name, env);
                if (slot.cls == nullptr) {
                    env->ExceptionClear();
                }
            }
            return slot.cls;
        }
    }
    return appplay::JNIHelper::GetClassID(name, env);
}

// 每个函数各占一个全局槽: 只在第一次调用时查表, 之后直接复用.
jmethodID CachedStaticMethod(JNIEnv* env, jmethodID& slot, jclass cls, const char* name,
                             const char* signature)
{
    if (slot == nullptr) {
        slot = env->GetStaticMethodID(cls, name, signature);
        if (slot == nullptr) {
            /* Java 侧缺这个方法时 GetStaticMethodID 会留下挂起异常, 之后任何 JNI
               调用都会因 "called with pending exception" 直接 abort; 这里就地清掉. */
            env->ExceptionClear();
        }
    }
    return slot;
}

}  // namespace

// 原库 getMobileRotateJNI 的出参: Java 侧返回的 float[4], 分量依次为 X/Y/Z/W.
// 结构体本体见 gen/game/OgrePlatformTypes.h, 与 Ogre.h 共用同一份定义.

// 原库这一族的符号未修饰(C 链接), 其中一批转发返回 std::string(原库按 sret 传回).
// 这里保持 C 链接以对齐符号面, 同时显式关掉 clang 对 "C 链接 + 非 POD 返回" 的告警,
// 否则二十多条同类告警会淹没真正的告警.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wreturn-type-c-linkage"

extern "C" {
// ---- getGameDeviceWidthJNI @ 0x00f51e64 ----
int getGameDeviceWidthJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetScreenWidth", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- getGameDeviceHeightJNI @ 0x00f51ecc ----
int getGameDeviceHeightJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetScreenHeight", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- GetPackageNameJNI @ 0x00f5263c ----
std::string GetPackageNameJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetPackageName", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GameApiIdJNI @ 0x00f5271c ----
int GameApiIdJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetGameApiIdJNI", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- GetMobileLangJNI @ 0x00f529dc ----
int GetMobileLangJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "getMobileLang", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- SetMobileLangJNI @ 0x00f52a58 ----
void SetMobileLangJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "setMobileLang", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
}

// ---- GetUniqueDeviceIDJNI @ 0x00f52aa8 ----
std::string GetUniqueDeviceIDJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "GetDToken", "()Ljava/lang/String;")) {
        return std::string();
    }
    jstring text = static_cast<jstring>(info.env->CallStaticObjectMethod(info.classID, info.methodID));
    appplay::JNIHelper::JNIExceptionCheck(info.env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        info.env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GetUuidJNI @ 0x00f52b58 ----
std::string GetUuidJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GenerateUUID", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GameIPDoMianJNI @ 0x00f52c38 ----
void GameIPDoMianJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetIpsJNI", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- GetCountryJNI @ 0x00f52cc4 ----
std::string GetCountryJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "_GetConfigCountry", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- OpenKeyboardJNI @ 0x00f52d74 ----
void OpenKeyboardJNI(const char* p0, int p1, int p2)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayGLView");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "OpenIMEKeyboard", "(Ljava/lang/String;II)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0, static_cast<jint>(p1), static_cast<jint>(p2));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- CloseKeyboardJNI @ 0x00f52e0c ----
void CloseKeyboardJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayGLView");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "CloseIMEKeyboard", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- SetKeyboardStateJNI @ 0x00f52e74 ----
// 原库只是按开关状态分派: 关 < 1 时收起输入法, 否则带文本框内容与坐标弹起.
void SetKeyboardStateJNI(int state, const char* text, int x, int y)
{
    if (state < 1) {
        CloseKeyboardJNI();
        return;
    }
    OpenKeyboardJNI(text, x, y);
}

// ---- OnAppsFlyerStatisticsGameEventJNI @ 0x00f52e8c ----
void OnAppsFlyerStatisticsGameEventJNI(const char* p0, const char* p1, const char* p2, const char* p3, const char* p4, const char* p5, const char* p6)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "AppsFlyerStatisticsGameEvent", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    jstring a3 = env->NewStringUTF(p3);
    jstring a4 = env->NewStringUTF(p4);
    jstring a5 = env->NewStringUTF(p5);
    jstring a6 = env->NewStringUTF(p6);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, a3, a4, a5, a6);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
    if (a3 != nullptr) { env->DeleteLocalRef(a3); }
    if (a4 != nullptr) { env->DeleteLocalRef(a4); }
    if (a5 != nullptr) { env->DeleteLocalRef(a5); }
    if (a6 != nullptr) { env->DeleteLocalRef(a6); }
}

// ---- OnStatisticsGameEventJNI @ 0x00f52fbc ----
void OnStatisticsGameEventJNI(const char* p0, const char* p1, const char* p2, const char* p3, const char* p4, const char* p5, const char* p6)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsGameEvent", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    jstring a3 = env->NewStringUTF(p3);
    jstring a4 = env->NewStringUTF(p4);
    jstring a5 = env->NewStringUTF(p5);
    jstring a6 = env->NewStringUTF(p6);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, a3, a4, a5, a6);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
    if (a3 != nullptr) { env->DeleteLocalRef(a3); }
    if (a4 != nullptr) { env->DeleteLocalRef(a4); }
    if (a5 != nullptr) { env->DeleteLocalRef(a5); }
    if (a6 != nullptr) { env->DeleteLocalRef(a6); }
}

// ---- OnStatisticsGameChooseRoleJNI @ 0x00f530ec ----
void OnStatisticsGameChooseRoleJNI(const char* p0, const char* p1, int p2)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsGameChooseRole", "(Ljava/lang/String;Ljava/lang/String;I)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    env->CallStaticVoidMethod(cls, method, a0, a1, static_cast<jint>(p2));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
}

// ---- OnStatisticsGameBuyRoleJNI @ 0x00f53198 ----
void OnStatisticsGameBuyRoleJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsGameBuyRole", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnStatisticsGameRewardMiniCoinJNI @ 0x00f53224 ----
void OnStatisticsGameRewardMiniCoinJNI(int p0, const char* p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsRewardMiniCoin", "(ILjava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a1 = env->NewStringUTF(p1);
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0), a1);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
}

// ---- OnStatisticsGamePurchaseMiniCoinJNI @ 0x00f532b4 ----
void OnStatisticsGamePurchaseMiniCoinJNI(const char* p0, int p1, float p2)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsPurchaseMiniCoin", "(Ljava/lang/String;IF)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0, static_cast<jint>(p1), p2);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnStatisticsOnChargeRequestJNI @ 0x00f53368 ----
void OnStatisticsOnChargeRequestJNI(const char* p0, const char* p1, const char* p2, float p3, int p4)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsOnChargeRequest", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;FI)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, p3, static_cast<jint>(p4));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
}

// ---- OnStatisticsOnChargeSuccessJNI @ 0x00f53458 ----
void OnStatisticsOnChargeSuccessJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StatisticsOnChargeSuccess", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnOmletDeepLinkJNI @ 0x00f534e4 ----
void OnOmletDeepLinkJNI(int p0, const char* p1)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "OmletDeepLink", "(ILjava/lang/String;)V")) {
        return;
    }
    jstring a1 = info.env->NewStringUTF(p1);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, static_cast<jint>(p0), a1);
    if (a1 != nullptr) { info.env->DeleteLocalRef(a1); }
}

// ---- JumpToOppoGameCenterJNI @ 0x00f53548 ----
void JumpToOppoGameCenterJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "JumpToOppoGameCenter", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- LogInfoJNI @ 0x00f53588 ----
// 原库转调 android.util.Log.i("cpp", message), 返回的 int 丢弃.
void LogInfoJNI(const char* message)
{
    if (message == nullptr) {
        return;
    }
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "android/util/Log", "i", "(Ljava/lang/String;Ljava/lang/String;)I")) {
        return;
    }
    jstring tag = info.env->NewStringUTF("cpp");
    jstring text = info.env->NewStringUTF(message);
    info.env->CallStaticIntMethod(info.classID, info.methodID, tag, text);
    if (tag != nullptr) {
        info.env->DeleteLocalRef(tag);
    }
    if (text != nullptr) {
        info.env->DeleteLocalRef(text);
    }
}

// ---- BuglyLogJNI @ 0x00f5360c ----
void BuglyLogJNI(const char* p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "BuglyLog", "(Ljava/lang/String;)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
}

// ---- setCrashReportUserIdJNI @ 0x00f53670 ----
void setCrashReportUserIdJNI(const char* p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "SetCrashReportUserId", "(Ljava/lang/String;)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
}

// ---- CanShowARCameraBackgroundJNI @ 0x00f536d0 ----
bool CanShowARCameraBackgroundJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "CanShowARCameraBackground", "()Z")) {
        return false;
    }
    bool __r = info.env->CallStaticBooleanMethod(info.classID, info.methodID);
    return __r == JNI_TRUE;
}

// ---- OnClickCopyJNI @ 0x00f5441c ----
void OnClickCopyJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "OnClickCopy", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnSdkLoginJNI @ 0x00f544a8 ----
void OnSdkLoginJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkLogin", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnSdkLoginWithTypeJNI @ 0x00f54510 ----
void OnSdkLoginWithTypeJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkLogin", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnOpenMiniProgramJNI @ 0x00f5457c ----
bool OnOpenMiniProgramJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "openMiniProgram", "()Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method);
    return __r == JNI_TRUE;
}

// ---- OnOpenMiniProgramWithTypeJNI @ 0x00f545ec ----
bool OnOpenMiniProgramWithTypeJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "openMiniProgramWithType", "(I)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jint>(p0));
    return __r == JNI_TRUE;
}

// ---- OnSdkSwitchJNI @ 0x00f54660 ----
void OnSdkSwitchJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkSwitch", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnSdkLogoutJNI @ 0x00f546c8 ----
void OnSdkLogoutJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkLogout", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnAccountLogoutJNI @ 0x00f54730 ----
void OnAccountLogoutJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "AccountLogout", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnSdkForumJNI @ 0x00f54798 ----
void OnSdkForumJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkForum", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnSdkGameCenterJNI @ 0x00f54800 ----
void OnSdkGameCenterJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkGameCenter", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- DeleteFileJNI @ 0x00f54868 ----
void DeleteFileJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "hotfixDeleteFile", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnSdkAccountBindingJNI @ 0x00f548e8 ----
void OnSdkAccountBindingJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SdkAccountBinding", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnSetGameEnvJNI @ 0x00f549bc ----
void OnSetGameEnvJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SetGameEnvJNI", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- OnInitAdvertisementsSDKJNI @ 0x00f54a24 ----
bool OnInitAdvertisementsSDKJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "InitAdvertisementsSDK", "(I)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jint>(p0));
    return __r == JNI_TRUE;
}

// ---- SavevideoWithphotoJNI @ 0x00f54a98 ----
void SavevideoWithphotoJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SavevideoWithphoto", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnPlayAdSuccessCallbackJNI @ 0x00f54bbc ----
void OnPlayAdSuccessCallbackJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "PlayAdSuccessCallback", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
}

// ---- OnAdvertisementsLoadStatusJNI @ 0x00f54c20 ----
bool OnAdvertisementsLoadStatusJNI(int p0, int p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "AdLoadStatus", "(II)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jint>(p0), static_cast<jint>(p1));
    return __r == JNI_TRUE;
}

// ---- OnScreenCaptureCallbackJNI @ 0x00f54e7c ----
void OnScreenCaptureCallbackJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "ScreenCaptureCallbackJNI", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- OnSetSdkRoleInfoJNI @ 0x00f54f08 ----
void OnSetSdkRoleInfoJNI(const char* p0, const char* p1, int p2, int p3)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SetSdkRoleInfo", "(Ljava/lang/String;Ljava/lang/String;II)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    env->CallStaticVoidMethod(cls, method, a0, a1, static_cast<jint>(p2), static_cast<jint>(p3));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
}

// ---- OnSetSdkFloatMenuJNI @ 0x00f54fc0 ----
void OnSetSdkFloatMenuJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SetSdkFloatMenu", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- IsSdkToStartGameJNI @ 0x00f5502c ----
bool IsSdkToStartGameJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "IsSdkToStartGame", "()Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method);
    return __r == JNI_TRUE;
}

// ---- GameExitJNI @ 0x00f5509c ----
// 原库两条路径: flag 为 0 走缓存的 GameExit, 否则按类名+方法签名重新查 GameRestart,
// 查不到时回落到缓存的 GameExit.
void GameExitJNI(int flag)
{
    static jmethodID s_exitMethod = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    if (flag != 0) {
        appplay::JNIMethodInfo info;
        if (appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "GameRestart", "()V")) {
            info.env->CallStaticVoidMethod(info.classID, info.methodID);
            return;
        }
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_exitMethod, cls, "GameExit", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
}

// ---- VibrateJNI @ 0x00f55160 ----
void VibrateJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "Vibrate", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0));
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- GetSchemeJsonJNI @ 0x00f551cc ----
std::string GetSchemeJsonJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "_GetSchemeJson", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- PullTPAppJNI @ 0x00f5527c ----
bool PullTPAppJNI(const char* p0, const char* p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "PullTPApp", "(Ljava/lang/String;Ljava/lang/String;)Z");
    if (method == nullptr) {
        return false;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    bool __r = env->CallStaticBooleanMethod(cls, method, a0, a1);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    return __r == JNI_TRUE;
}

// ---- HotfixCopyFileJNI @ 0x00f5532c ----
bool HotfixCopyFileJNI(const char* p0, const char* p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "hotfixCopyFile", "(Ljava/lang/String;Ljava/lang/String;)Z");
    if (method == nullptr) {
        return false;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    bool __r = env->CallStaticBooleanMethod(cls, method, a0, a1);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    return __r == JNI_TRUE;
}

// ---- GameHasTPPayJNI @ 0x00f553dc ----
int GameHasTPPayJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "HasTPPay", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- MoreGameJNI @ 0x00f5544c ----
void MoreGameJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "MoreGame", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- StartUpdateJNI @ 0x00f554b4 ----
void StartUpdateJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StartUpdate", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- SetAccountJNI @ 0x00f5551c ----
void SetAccountJNI(int p0, const char* p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SetAcccount", "(ILjava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a1 = env->NewStringUTF(p1);
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(p0), a1);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
}

// ---- PayJNI @ 0x00f555ac ----
void PayJNI(const char* p0, const char* p1, const char* p2, float p3, int p4, int p5)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "Pay", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;FII)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, p3, static_cast<jint>(p4), static_cast<jint>(p5));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
}

// ---- SetPayExtendParamsJNI @ 0x00f556a0 ----
std::string SetPayExtendParamsJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SetPayExtendParams", "(I)Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method, static_cast<jint>(p0)));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- WindowBrowserOpenWebpageJNI @ 0x00f55784 ----
void WindowBrowserOpenWebpageJNI(const char* p0, int p1, int p2, int p3, int p4)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "WindowBrowserOpenWebpage", "(Ljava/lang/String;IIII)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0, static_cast<jint>(p1), static_cast<jint>(p2), static_cast<jint>(p3), static_cast<jint>(p4));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- WindowBrowserCloseWebpageJNI @ 0x00f5582c ----
void WindowBrowserCloseWebpageJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "WindowBrowserCloseWebpage", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- WindowBrowserShowWebpageJNI @ 0x00f55894 ----
void WindowBrowserShowWebpageJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "WindowBrowserShowWebpage", "()V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method);
    appplay::JNIHelper::JNIExceptionCheck(env);
}

// ---- BrowserShowWebpageJNI @ 0x00f558fc ----
void BrowserShowWebpageJNI(const char* p0, int p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "BrowserShowWebpage", "(Ljava/lang/String;I)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0, static_cast<jint>(p1));
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- StartOnlineShareJNI @ 0x00f5598c ----
void StartOnlineShareJNI(const char* p0, const char* p1, const char* p2, const char* p3, const char* p4)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StartOnlineShare", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    jstring a3 = env->NewStringUTF(p3);
    jstring a4 = env->NewStringUTF(p4);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, a3, a4);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
    if (a3 != nullptr) { env->DeleteLocalRef(a3); }
    if (a4 != nullptr) { env->DeleteLocalRef(a4); }
}

// ---- StartMiniwShareJNI @ 0x00f55a88 ----
void StartMiniwShareJNI(const char* p0, const char* p1, const char* p2, const char* p3, const char* p4)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "StartMiniwShare", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    jstring a3 = env->NewStringUTF(p3);
    jstring a4 = env->NewStringUTF(p4);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, a3, a4);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
    if (a3 != nullptr) { env->DeleteLocalRef(a3); }
    if (a4 != nullptr) { env->DeleteLocalRef(a4); }
}

// ---- ShareToQQJNI @ 0x00f55b84 ----
void ShareToQQJNI(const char* p0, const char* p1, const char* p2, const char* p3)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "ShareToQQ", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    jstring a3 = env->NewStringUTF(p3);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2, a3);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
    if (a3 != nullptr) { env->DeleteLocalRef(a3); }
}

// ---- OpenQQBuLuoJNI @ 0x00f55c64 ----
bool OpenQQBuLuoJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "OpenBuLuo", "()Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method);
    return __r == JNI_TRUE;
}

// ---- OpenQQVipJNI @ 0x00f55cd4 ----
bool OpenQQVipJNI(int p0, int p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "OpenQQVip", "(II)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jint>(p0), static_cast<jint>(p1));
    return __r == JNI_TRUE;
}

// ---- GetQQUserInfoJNI @ 0x00f55d4c ----
std::string GetQQUserInfoJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetQQUserInfo", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- AddQQFriendJNI @ 0x00f55dfc ----
void AddQQFriendJNI(const char* p0, const char* p1, const char* p2)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "AddQQFriend", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    jstring a2 = env->NewStringUTF(p2);
    env->CallStaticVoidMethod(cls, method, a0, a1, a2);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { env->DeleteLocalRef(a2); }
}

// ---- CheckQQLoginJNI @ 0x00f55ec0 ----
bool CheckQQLoginJNI(bool p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "CheckQQLogin", "(Z)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jboolean>(p0));
    return __r == JNI_TRUE;
}

// ---- IsAppExistJNI @ 0x00f55f34 ----
bool IsAppExistJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "IsAppExist", "(Ljava/lang/String;)Z");
    if (method == nullptr) {
        return false;
    }
    jstring a0 = env->NewStringUTF(p0);
    bool __r = env->CallStaticBooleanMethod(cls, method, a0);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    return __r == JNI_TRUE;
}

// ---- IsShareAppInstalledJNI @ 0x00f55fcc ----
bool IsShareAppInstalledJNI(const char* p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "IsShareAppInstalled", "(Ljava/lang/String;)Z")) {
        return false;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    bool __r = info.env->CallStaticBooleanMethod(info.classID, info.methodID, a0);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
    return __r == JNI_TRUE;
}

// ---- GetScreenDpiJNI @ 0x00f56054 ----
float GetScreenDpiJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0.0f;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return 0.0f;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetScreenDpi", "()F");
    if (method == nullptr) {
        return 0.0f;
    }
    float __r = env->CallStaticFloatMethod(cls, method);
    return static_cast<float>(__r);
}

// ---- GetDeviceModelNeedRenderFixJNI @ 0x00f560c4 ----
std::string GetDeviceModelNeedRenderFixJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetDeviceModel", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GetDeviceModelJNI @ 0x00f56268 ----
std::string GetDeviceModelJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetDeviceModel2", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GetMobilePhoneInfoJNI @ 0x00f56314 ----
std::string GetMobilePhoneInfoJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetMobilePhoneInfo", "()Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method));
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- ScanImageJNI @ 0x00f563c0 ----
void ScanImageJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "ScanImage", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- ShowImagePickerJNI @ 0x00f5644c ----
bool ShowImagePickerJNI(const char* p0, int p1, bool p2, int p3, int p4)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "ShowImagePicker", "(Ljava/lang/String;IZII)Z");
    if (method == nullptr) {
        return false;
    }
    jstring a0 = env->NewStringUTF(p0);
    bool __r = env->CallStaticBooleanMethod(cls, method, a0, static_cast<jint>(p1), static_cast<jboolean>(p2), static_cast<jint>(p3), static_cast<jint>(p4));
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    return __r == JNI_TRUE;
}

// ---- getDataTransferStateJNI @ 0x00f56500 ----
// getDataTransferStateJNI 已由 src/platform/AppPlayJNI.cpp 实现, 本文件不重复定义.

// ---- QueryContactPersonsJNI @ 0x00f56570 ----
int QueryContactPersonsJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return 0;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return 0;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "QueryContactPersons", "()I");
    if (method == nullptr) {
        return 0;
    }
    int __r = env->CallStaticIntMethod(cls, method);
    return static_cast<int>(__r);
}

// ---- GetContactPersonNameJNI @ 0x00f565e0 ----
std::string GetContactPersonNameJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetContactPersonName", "(I)Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method, static_cast<jint>(p0)));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- GetContactPersonPhoneJNI @ 0x00f56694 ----
std::string GetContactPersonPhoneJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return std::string();
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "GetContactPersonPhone", "(I)Ljava/lang/String;");
    if (method == nullptr) {
        return std::string();
    }
    jstring text = static_cast<jstring>(env->CallStaticObjectMethod(cls, method, static_cast<jint>(p0)));
    appplay::JNIHelper::JNIExceptionCheck(env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        env->DeleteLocalRef(text);
    }
    return value;
}

// ---- ShowCameraQRScannerJNI @ 0x00f56748 ----
bool ShowCameraQRScannerJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "ShowCameraQRScanner", "()Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method);
    return __r == JNI_TRUE;
}

// ---- LoadSystemSoLibJNI @ 0x00f567b8 ----
bool LoadSystemSoLibJNI()
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "loadSystemSoLib", "()Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method);
    return __r == JNI_TRUE;
}

// ---- SendTextMessageJNI @ 0x00f56828 ----
bool SendTextMessageJNI(const char* p0, const char* p1)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "SendTextMessage", "(Ljava/lang/String;Ljava/lang/String;)Z");
    if (method == nullptr) {
        return false;
    }
    jstring a0 = env->NewStringUTF(p0);
    jstring a1 = env->NewStringUTF(p1);
    bool __r = env->CallStaticBooleanMethod(cls, method, a0, a1);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { env->DeleteLocalRef(a1); }
    return __r == JNI_TRUE;
}

// ---- CheckHasPermissionJNI @ 0x00f568d8 ----
bool CheckHasPermissionJNI(int p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return false;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "CheckHasPermission", "(I)Z");
    if (method == nullptr) {
        return false;
    }
    bool __r = env->CallStaticBooleanMethod(cls, method, static_cast<jint>(p0));
    return __r == JNI_TRUE;
}

// ---- developerCertificationToMiniboxJNI @ 0x00f56a00 ----
void developerCertificationToMiniboxJNI(const char* p0)
{
    static jmethodID s_method = nullptr;
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/GameBaseActivity");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = CachedStaticMethod(env, s_method, cls, "DeveloperCertificationToMinibox", "(Ljava/lang/String;)V");
    if (method == nullptr) {
        return;
    }
    jstring a0 = env->NewStringUTF(p0);
    env->CallStaticVoidMethod(cls, method, a0);
    appplay::JNIHelper::JNIExceptionCheck(env);
    if (a0 != nullptr) { env->DeleteLocalRef(a0); }
}

// ---- takeARCameraAvatarJNI @ 0x00f56a8c ----
void takeARCameraAvatarJNI(const char* p0, int p1, bool p2)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "takeARAvatar", "(Ljava/lang/String;IZ)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0, static_cast<jint>(p1), static_cast<jboolean>(p2));
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
}

// ---- showToastJNI @ 0x00f56ae8 ----
void showToastJNI(const char* p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "showToast", "(Ljava/lang/String;)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
}

// ---- MtaTrackEventJNI @ 0x00f56b48 ----
void MtaTrackEventJNI(const char* p0, const char* p1, const char* p2)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/MTAUtils", "trackEvent", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    jstring a1 = info.env->NewStringUTF(p1);
    jstring a2 = info.env->NewStringUTF(p2);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0, a1, a2);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { info.env->DeleteLocalRef(a1); }
    if (a2 != nullptr) { info.env->DeleteLocalRef(a2); }
}

// ---- OppoHyperBoostRegisterClientJNI @ 0x00f56be4 ----
void OppoHyperBoostRegisterClientJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "registerClient", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- OppoHyperBoostGameSceneStartJNI @ 0x00f56c24 ----
void OppoHyperBoostGameSceneStartJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "gameSceneStart", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- OppoHyperBoostGameSceneEndJNI @ 0x00f56c64 ----
void OppoHyperBoostGameSceneEndJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "gameSceneEnd", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- OppoHyperBoostGameActionLoadingJNI @ 0x00f56ca4 ----
void OppoHyperBoostGameActionLoadingJNI(int p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "gameActionLoading", "(I)V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID, static_cast<jint>(p0));
}

// ---- OppoHyperBoostGameActionBurstJNI @ 0x00f56ce8 ----
void OppoHyperBoostGameActionBurstJNI(int p0)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "gameActionBurst", "(I)V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID, static_cast<jint>(p0));
}

// ---- OppoHyperBoostGameActionEndJNI @ 0x00f56d2c ----
void OppoHyperBoostGameActionEndJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/platformsdk/HyperBoostUtils", "gameActionEnd", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- PopMessageBoxJNI @ 0x00f56d6c ----
void PopMessageBoxJNI(const char* p0, const char* p1)
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "PopMessageBox", "(Ljava/lang/String;Ljava/lang/String;)V")) {
        return;
    }
    jstring a0 = info.env->NewStringUTF(p0);
    jstring a1 = info.env->NewStringUTF(p1);
    info.env->CallStaticVoidMethod(info.classID, info.methodID, a0, a1);
    if (a0 != nullptr) { info.env->DeleteLocalRef(a0); }
    if (a1 != nullptr) { info.env->DeleteLocalRef(a1); }
}

// ---- showCameraQRScannerForSkinJNI @ 0x00f56de4 ----
bool showCameraQRScannerForSkinJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "showCameraQRScannerForSkin", "()Z")) {
        return false;
    }
    bool __r = info.env->CallStaticBooleanMethod(info.classID, info.methodID);
    return __r == JNI_TRUE;
}

// ---- getMobileRotateJNI @ 0x00f56e30 ----
// 原库取 Java 侧返回的 float[4](X/Y/Z/W), 长度不足 4 时原样返回未初始化的出参;
// 这里把出参改成具名结构体并给零值, 其余取数组/释放数组的步骤与原库一致.
MobileRotate getMobileRotateJNI()
{
    MobileRotate rotate = {0.0f, 0.0f, 0.0f, 0.0f};
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "getCurARMobileRotate", "()[F")) {
        return rotate;
    }
    jfloatArray array = static_cast<jfloatArray>(info.env->CallStaticObjectMethod(info.classID, info.methodID));
    if (array == nullptr) {
        info.env->DeleteLocalRef(info.classID);
        return rotate;
    }
    if (info.env->GetArrayLength(array) < 4) {
        info.env->DeleteLocalRef(info.classID);
        return rotate;
    }
    jfloat* values = info.env->GetFloatArrayElements(array, nullptr);
    if (values != nullptr) {
        rotate.x = values[0];
        rotate.y = values[1];
        rotate.z = values[2];
        rotate.w = values[3];
        info.env->ReleaseFloatArrayElements(array, values, JNI_ABORT);
    }
    info.env->DeleteLocalRef(info.classID);
    return rotate;
}

// ---- hasBuiltWithARM64JNI @ 0x00f56ee0 ----
bool hasBuiltWithARM64JNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "hasBuiltWithARM64", "()Z")) {
        return false;
    }
    bool __r = info.env->CallStaticBooleanMethod(info.classID, info.methodID);
    return __r == JNI_TRUE;
}

// ---- JumpNetworkDiagnoseActivityJNI @ 0x00f56f2c ----
void JumpNetworkDiagnoseActivityJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/AppPlayBaseActivity", "jumpNetworkDiagnoseActivity", "()V")) {
        return;
    }
    info.env->CallStaticVoidMethod(info.classID, info.methodID);
}

// ---- getDeviceModelJNI @ 0x00f56f6c ----
// 原库直接读 android.os.Build.MODEL 静态字段, 不经过 GetStaticMethodInfo.
std::string getDeviceModelJNI()
{
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    jclass cls = env->FindClass("android/os/Build");
    if (cls == nullptr) {
        return std::string();
    }
    jfieldID field = env->GetStaticFieldID(cls, "MODEL", "Ljava/lang/String;");
    if (field == nullptr) {
        return std::string();
    }
    jstring value = static_cast<jstring>(env->GetStaticObjectField(cls, field));
    if (value == nullptr) {
        return std::string();
    }
    std::string model = appplay::JNIHelper::JString2string(value);
    env->DeleteLocalRef(value);
    return model;
}

// ---- getDeviceModel2JNI @ 0x00f57044 ----
std::string getDeviceModel2JNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/MobilePhoneInfoUtil", "getDeviceModel", "()Ljava/lang/String;")) {
        return std::string();
    }
    jstring text = static_cast<jstring>(info.env->CallStaticObjectMethod(info.classID, info.methodID));
    appplay::JNIHelper::JNIExceptionCheck(info.env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        info.env->DeleteLocalRef(text);
    }
    return value;
}

// ---- isCollapsableDeviceJNI @ 0x00f57100 ----
bool isCollapsableDeviceJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/MobilePhoneInfoUtil", "isCollapsableDevice", "()Z")) {
        return false;
    }
    bool __r = info.env->CallStaticBooleanMethod(info.classID, info.methodID);
    return __r == JNI_TRUE;
}

// ---- getDTokenJNI @ 0x00f57144 ----
std::string getDTokenJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "GetDToken", "()Ljava/lang/String;")) {
        return std::string();
    }
    jstring text = static_cast<jstring>(info.env->CallStaticObjectMethod(info.classID, info.methodID));
    appplay::JNIHelper::JNIExceptionCheck(info.env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        info.env->DeleteLocalRef(text);
    }
    return value;
}

// ---- setArTPoseJNI @ 0x00f57200 ----
// 原库不出缓存: 每次都重新 GetStaticMethodID, 再按 (I)V 调用.
void setArTPoseJNI(int pose)
{
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return;
    }
    jclass cls = CachedClass(env, "org/appplay/lib/AppPlayGLView");
    if (cls == nullptr) {
        return;
    }
    jmethodID method = env->GetStaticMethodID(cls, "SetARTPose", "(I)V");
    if (method == nullptr) {
        return;
    }
    env->CallStaticVoidMethod(cls, method, static_cast<jint>(pose));
}

// ---- getSoPathJNI @ 0x00f5724c ----
std::string getSoPathJNI()
{
    appplay::JNIMethodInfo info;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, "org/appplay/lib/GameBaseActivity", "GetSoPath", "()Ljava/lang/String;")) {
        return std::string();
    }
    jstring text = static_cast<jstring>(info.env->CallStaticObjectMethod(info.classID, info.methodID));
    appplay::JNIHelper::JNIExceptionCheck(info.env);
    std::string value = appplay::JNIHelper::JString2string(text);
    if (text != nullptr) {
        info.env->DeleteLocalRef(text);
    }
    return value;
}
}  // extern "C"

#pragma clang diagnostic pop

// 未重建: CallAndroidMethodJNI (0x00f53718).
// 反编译体在 Global.c 里可用, 但它是这一族里唯一的通用反射入口: 入参是
// std::vector<Holder*> (lua2java 的 Holder 体系), 逐元素取虚表 +0x08 取原始值, 再按
// Holder 类型号 1..9 走 __dynamic_cast 选子类并读其 +0x08 / +0x0c 字段, 最后按
// 返回类型号分派 CallStaticVoidMethod / CallStaticObjectMethod 并把结果包成
// {void*, 类型号} 返回. Holder 体系不在本仓库(见 temp/reports/migration-manifest.md
// 的 lua2java 条目), 反编译体里三张 __gnu_thumb1_case_uhi 跳转表也没被还原, 无法写出
// 不臆造 ABI 的真实实现, 故整条不定义也不声明.
// 供 engine:: 侧转发: 上面真实实现位于匿名命名空间, 文件外不可见.
// 原库 NativeInit 之后读取真实屏幕尺寸写入全局, 若返回 0 会使后续渲染初始化异常.
extern "C" int AppPlayJniDeviceWidth() { return getGameDeviceWidthJNI(); }
extern "C" int AppPlayJniDeviceHeight() { return getGameDeviceHeightJNI(); }
