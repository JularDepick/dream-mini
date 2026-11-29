// org.appplay.lib.CommonNatives 的 19 个 native 实现 (已实现的 4 个广告入口不在此列).
// 依据 工程文档 逐函数重写, 每个函数上方保留原入口地址.
#include <android/log.h>

#include "jni/jni_support.h"
#include "platform/Advertisement.h"
#include "platform/PlatformSdkManager.h"
#include "platform/engine_hooks.h"

extern "C" {

// orig: 0x00669454  Java_org_appplay_lib_CommonNatives_GetShareParams
// 原实现: SnapshotForShare::getParam(index) 取分享参数, 直接 NewStringUTF 回 Java.
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_GetShareParams(JNIEnv* env,
                                                                           jclass clazz,
                                                                           jint index)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_GetShareParams");
    const char* value = engine::SnapshotGetShareParam(index);
    return jni::NewString(env, value != nullptr ? std::string(value) : std::string());
}

// orig: 0x00669A50  Java_org_appplay_lib_CommonNatives_GetStringDef
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_GetStringDef(JNIEnv* env, jclass clazz,
                                                                         jint id)
{
    (void)clazz;
    if (!engine::AppExists()) {
        // 原库在应用对象缺失时回空串.
        return jni::NewString(env, std::string());
    }
    const char* value = engine::AppGetStringDef(id);
    return jni::NewString(env, value != nullptr ? std::string(value) : std::string());
}

// orig: 0x006694B8  Java_org_appplay_lib_CommonNatives_OnCameraQRScanned
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnCameraQRScanned(JNIEnv* env,
                                                                          jclass clazz, jint type,
                                                                          jstring text)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnCameraQRScanned");
    std::string value = jni::ToStdString(env, text);
    engine::OgreOnCameraQRScanned(type, value.c_str());
}

// orig: 0x00669494  Java_org_appplay_lib_CommonNatives_OnImagePicked
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnImagePicked(JNIEnv* env, jclass clazz,
                                                                      jint result)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnImagePicked");
    engine::OgreOnImagePicked(result);
}

// orig: 0x006699AC  Java_org_appplay_lib_CommonNatives_OnNetworkChanged
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnNetworkChanged(JNIEnv* env,
                                                                          jclass clazz,
                                                                          jint state)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnNetworkChanged(): networkState = %d",
                        (int)state);
    if (engine::AppExists()) {
        engine::AppOnNetwork(state);
    }
}

// orig: 0x006696E4  Java_org_appplay_lib_CommonNatives_OnNewIntent
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnNewIntent(JNIEnv* env, jclass clazz,
                                                                    jstring intent)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnNewIntent");
    std::string value = jni::ToStdString(env, intent);
    if (engine::AppExists()) {
        engine::AppOnNewIntent(value.c_str());
    }
}

// orig: 0x00669768  Java_org_appplay_lib_CommonNatives_OnSetGameData
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnSetGameData(JNIEnv* env, jclass clazz,
                                                                      jstring data, jint len)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnSetGameData");
    std::string value = jni::ToStdString(env, data);
    if (engine::AppExists()) {
        engine::AppSetGameData(value.c_str(), len);
    }
}

// orig: 0x006699E0  Java_org_appplay_lib_CommonNatives_nativeCallLuaString
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeCallLuaString(JNIEnv* env,
                                                                            jclass clazz,
                                                                            jstring text)
{
    (void)clazz;
    if (!engine::AppExists()) {
        return;
    }
    std::string value = jni::ToStdString(env, text);
    engine::AppCallLuaString(value.c_str());
}

// orig: 0x00669B90  Java_org_appplay_lib_CommonNatives_nativeChkRoomTick
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeChkRoomTick(JNIEnv* env,
                                                                          jclass clazz)
{
    (void)env;
    (void)clazz;
    if (engine::AppExists()) {
        engine::AppChkRoomTicks();
    }
}

// orig: 0x00669654  Java_org_appplay_lib_CommonNatives_nativeGetUrlAuth
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_nativeGetUrlAuth(JNIEnv* env,
                                                                             jclass clazz)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_GetUrlAuth");
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    std::string auth;
    if (manager != nullptr) {
        auth = manager->getUrlAuth();
    }
    return jni::NewString(env, auth);
}

// orig: 0x00669630  Java_org_appplay_lib_CommonNatives_nativeIsPlayerOlderThan13
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeIsPlayerOlderThan13(
    JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_IsPlayerAgeMoreThan13");
    Advertisement* ad = Advertisement::getInstance();
    return (ad != nullptr && ad->isPlayerOlderThan13()) ? JNI_TRUE : JNI_FALSE;
}

// orig: 0x00669A8C  Java_org_appplay_lib_CommonNatives_nativeMatchPackage
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeMatchPackage(JNIEnv* env,
                                                                               jclass clazz,
                                                                               jstring packageName)
{
    (void)clazz;
    std::string value = jni::ToStdString(env, packageName);
    return engine::ChannelListMatchPackage(value.c_str()) ? JNI_TRUE : JNI_FALSE;
}

// orig: 0x00669BA4  Java_org_appplay_lib_CommonNatives_nativeOnARChooseKeyFrameFile
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnARChooseKeyFrameFile(
    JNIEnv* env, jclass clazz, jstring path)
{
    (void)clazz;
    if (!engine::AbsBodyARExists()) {
        return;
    }
    std::string value = jni::ToStdString(env, path);
    engine::AbsBodyAROnChooseKeyFrameFile(value);
}

// orig: 0x006697F0  Java_org_appplay_lib_CommonNatives_nativeOnSdkLoginCallBack
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSdkLoginCallBack(
    JNIEnv* env, jclass clazz, jint code, jstring uid, jstring token, jint flag)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_OnSdkLoginCallBack");
    std::string uidValue = jni::ToStdString(env, uid);
    std::string tokenValue = jni::ToStdString(env, token);
    if (engine::AppExists()) {
        PlatformSdkManager* manager = PlatformSdkManager::getInstance();
        if (manager != nullptr) {
            manager->sdkLoginCallBack(code, uidValue.c_str(), tokenValue.c_str(), flag);
        }
    }
}

// orig: 0x00669C60  Java_org_appplay_lib_CommonNatives_nativeOnSetARReadTPose
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSetARReadTPose(JNIEnv* env,
                                                                               jclass clazz)
{
    (void)env;
    (void)clazz;
    if (engine::AbsBodyARExists()) {
        engine::AbsBodyARReadTPose();
    }
}

// orig: 0x00669C7C  Java_org_appplay_lib_CommonNatives_nativeOnSetAvailableRAM
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSetAvailableRAM(JNIEnv* env,
                                                                                jclass clazz,
                                                                                jlong ram)
{
    (void)env;
    (void)clazz;
    if (engine::AppExists()) {
        engine::AppSetAvailableRAM(static_cast<long>(ram));
    }
}

// orig: 0x00669C94  Java_org_appplay_lib_CommonNatives_nativePostOnLuaCtrlCallback
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativePostOnLuaCtrlCallback(
    JNIEnv* env, jclass clazz, jstring a, jstring b)
{
    (void)clazz;
    if (!engine::AppExists()) {
        return;
    }
    std::string first = jni::ToStdString(env, a);
    std::string second = jni::ToStdString(env, b);
    engine::AppPostOnCtrlCallback(first.c_str(), second.c_str());
}

// orig: 0x00669B8C  Java_org_appplay_lib_CommonNatives_nativeSaveDeviceModel
// 原实现是 2 字节函数体, 空实现.
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeSaveDeviceModel(JNIEnv* env,
                                                                              jclass clazz,
                                                                              jstring model)
{
    (void)env;
    (void)clazz;
    (void)model;
}

// orig: 0x00669B00  Java_org_appplay_lib_CommonNatives_nativeVerifyPackage
// 原实现: context.getPackageManager().getPackageName() 后交给渠道表做二次校验.
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeVerifyPackage(JNIEnv* env,
                                                                                jclass clazz,
                                                                                jobject context)
{
    (void)clazz;
    if (env == nullptr || context == nullptr) {
        return JNI_FALSE;
    }
    jclass contextClass = env->GetObjectClass(context);
    if (contextClass == nullptr) {
        return JNI_FALSE;
    }
    jmethodID getPm =
        env->GetMethodID(contextClass, "getPackageManager", "()Landroid/content/pm/PackageManager;");
    jobject pm = (getPm != nullptr) ? env->CallObjectMethod(context, getPm) : nullptr;
    if (pm == nullptr) {
        env->DeleteLocalRef(contextClass);
        return JNI_FALSE;
    }
    jmethodID getPkgName =
        env->GetMethodID(contextClass, "getPackageName", "()Ljava/lang/String;");
    jstring pkg = (getPkgName != nullptr)
                      ? static_cast<jstring>(env->CallObjectMethod(context, getPkgName))
                      : nullptr;
    jboolean result = JNI_FALSE;
    if (pkg != nullptr) {
        const char* raw = jni::GetRawString(env, pkg);
        if (raw != nullptr) {
            result = engine::ChannelListMatchPackageEx(raw) ? JNI_TRUE : JNI_FALSE;
            jni::ReleaseRawString(env, pkg, raw);
        }
        env->DeleteLocalRef(pkg);
    }
    env->DeleteLocalRef(pm);
    env->DeleteLocalRef(contextClass);
    return result;
}

}  // extern "C"
