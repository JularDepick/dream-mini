// org.appplay.platformsdk.PlatformSDKNatives (11) / TPSDKNatives (8) /
// org.appplay.lib.ARNatives (1) / com.netease.LDNetDiagnoService.LDNetTraceRouteService (1).
// 依据 工程文档 逐函数重写, 保留原入口地址.
#include <android/log.h>

#include "jni/jni_support.h"
#include "platform/PlatformSdkManager.h"
#include "platform/engine_hooks.h"

extern "C" {

// ---------- PlatformSDKNatives ----------
// 原库这 11 个入口全是 2 字节函数体(bx lr), 即空实现; 保留空体以对齐导出面.

// orig: 0x0066B040  Java_org_appplay_platformsdk_PlatformSDKNatives_SetPlatformSDK
JNIEXPORT void JNICALL
Java_org_appplay_platformsdk_PlatformSDKNatives_SetPlatformSDK(JNIEnv* env, jclass clazz,
                                                              jstring name)
{
    (void)env;
    (void)clazz;
    (void)name;
}

// orig: 0x0066B044  Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginSuc
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginSuc(
    JNIEnv* env, jclass clazz, jint code, jstring uid, jstring token, jstring userName)
{
    (void)env;
    (void)clazz;
    (void)code;
    (void)uid;
    (void)token;
    (void)userName;
}

// orig: 0x0066B048  Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginCancel
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginCancel(JNIEnv* env,
                                                                                    jclass clazz)
{
    (void)env;
    (void)clazz;
}

// orig: 0x0066B04C  Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginFailed
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginFailed(JNIEnv* env,
                                                                                    jclass clazz)
{
    (void)env;
    (void)clazz;
}

// orig: 0x0066B050  Java_org_appplay_platformsdk_PlatformSDKNatives_OnGuestOfficialSuc
JNIEXPORT void JNICALL
Java_org_appplay_platformsdk_PlatformSDKNatives_OnGuestOfficialSuc(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
}

// orig: 0x0066B054  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySuc
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySuc(JNIEnv* env,
                                                                              jclass clazz,
                                                                              jstring orderId,
                                                                              jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)ok;
}

// orig: 0x0066B058  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayCancel
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayCancel(JNIEnv* env,
                                                                                 jclass clazz,
                                                                                 jstring orderId,
                                                                                 jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)ok;
}

// orig: 0x0066B05C  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayFailed
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayFailed(JNIEnv* env,
                                                                                 jclass clazz,
                                                                                 jstring orderId,
                                                                                 jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)ok;
}

// orig: 0x0066B060  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySMSSent
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySMSSent(JNIEnv* env,
                                                                                  jclass clazz,
                                                                                  jstring orderId,
                                                                                  jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)ok;
}

// orig: 0x0066B064  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayRequestSubmitted
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayRequestSubmitted(
    JNIEnv* env, jclass clazz, jstring orderId, jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)ok;
}

// orig: 0x0066B068  Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayError
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayError(
    JNIEnv* env, jclass clazz, jstring orderId, jint code, jboolean ok)
{
    (void)env;
    (void)clazz;
    (void)orderId;
    (void)code;
    (void)ok;
}

// ---------- TPSDKNatives ----------

// orig: 0x0066B4B4  Java_org_appplay_platformsdk_TPSDKNatives_BindOpenId
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_BindOpenId(JNIEnv* env,
                                                                          jclass clazz,
                                                                          jstring openId)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_BindOpenId");
    std::string value = jni::ToStdString(env, openId);
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->bindOpenId(value.c_str());
    }
}

// orig: 0x0066B20C  Java_org_appplay_platformsdk_TPSDKNatives_GetFaceBookInfo
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_GetFaceBookInfo(
    JNIEnv* env, jclass clazz, jstring a, jstring b)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDK_GetFaceBookInfo");
    std::string first = jni::ToStdString(env, a);
    std::string second = jni::ToStdString(env, b);
    if (engine::AppExists()) {
        engine::AppGetFacebookInfo(first.c_str(), second.c_str());
    }
}

// orig: 0x0066B1CC  Java_org_appplay_platformsdk_TPSDKNatives_GetPayExtendParams
JNIEXPORT jstring JNICALL Java_org_appplay_platformsdk_TPSDKNatives_GetPayExtendParams(
    JNIEnv* env, jclass clazz, jint index)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_GetPayExtendParams");
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    std::string params;
    if (manager != nullptr) {
        params = manager->getPayExtendParams(index);
    }
    return jni::NewString(env, params);
}

// orig: 0x0066B3A4  Java_org_appplay_platformsdk_TPSDKNatives_OnLoginResult
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_OnLoginResult(
    JNIEnv* env, jclass clazz, jint code, jstring uid, jstring token, jstring userName)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_OnLoginResult");
    std::string uidValue = jni::ToStdString(env, uid);
    std::string tokenValue = jni::ToStdString(env, token);
    std::string nameValue = jni::ToStdString(env, userName);
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->loginResult(code, uidValue.c_str(), tokenValue.c_str(), nameValue.c_str());
    }
}

// orig: 0x0066B100  Java_org_appplay_platformsdk_TPSDKNatives_OnPayResult
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_OnPayResult(
    JNIEnv* env, jclass clazz, jint code, jstring orderId, jstring ext)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_OnPayResult");
    std::string orderValue = jni::ToStdString(env, orderId);
    std::string extValue = jni::ToStdString(env, ext);
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->payResult(code, orderValue.c_str(), extValue.c_str());
    }
}

// orig: 0x0066B53C  Java_org_appplay_platformsdk_TPSDKNatives_QQShareResult
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_QQShareResult(JNIEnv* env,
                                                                             jclass clazz,
                                                                             jint result)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_QQShareResult");
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->qqShareResult(result);
    }
}

// orig: 0x0066B56C  Java_org_appplay_platformsdk_TPSDKNatives_QQUserInfoResult
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_QQUserInfoResult(JNIEnv* env,
                                                                                jclass clazz,
                                                                                jstring info)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_QQUserInfoResult");
    std::string value = jni::ToStdString(env, info);
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->qqUserInfoResult(value.c_str());
    }
}

// orig: 0x0066B2D8  Java_org_appplay_platformsdk_TPSDKNatives_SetTpLoginAccount
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_SetTpLoginAccount(
    JNIEnv* env, jclass clazz, jstring account, jstring params)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_SDk_SetTpLoginAccount");
    std::string accountValue = jni::ToStdString(env, account);
    std::string paramsValue = jni::ToStdString(env, params);
    PlatformSdkManager* manager = PlatformSdkManager::getInstance();
    if (manager != nullptr) {
        manager->setTpLoginAccount(accountValue.c_str(), paramsValue.c_str());
    }
}

// ---------- ARNatives ----------

// orig: 0x0066ACD0  Java_org_appplay_lib_ARNatives_nativeOnSetSkeletonData
// 原实现: 把 Java 侧 HWSkeletonData 的 8 个字段搬进 HWBodyARSDKData 后派发给 AR 主体.
JNIEXPORT void JNICALL Java_org_appplay_lib_ARNatives_nativeOnSetSkeletonData(JNIEnv* env,
                                                                            jclass clazz,
                                                                            jobject skeleton)
{
    (void)clazz;
    if (skeleton == nullptr) {
        __android_log_print(ANDROID_LOG_INFO, "AREngine", "hwSkeletonData NULL");
        return;
    }
    if (!engine::AbsBodyARExists()) {
        return;
    }
    jclass skeletonClass = env->GetObjectClass(skeleton);
    if (skeletonClass == nullptr) {
        __android_log_print(ANDROID_LOG_INFO, "AppPlayGLViewRenderer", "clsHWSkeletonData NULL");
        return;
    }

    void* data = engine::HWBodyARSDKDataObtain();
    if (data == nullptr) {
        env->DeleteLocalRef(skeletonClass);
        return;
    }

    jfieldID fid = env->GetFieldID(skeletonClass, "coordinateType", "I");
    engine::HWBodyARSDKDataSetInt(data, 0x10, (fid != nullptr) ? env->GetIntField(skeleton, fid) : 0);
    fid = env->GetFieldID(skeletonClass, "timestamp", "I");
    engine::HWBodyARSDKDataSetInt(data, 0x08, (fid != nullptr) ? env->GetIntField(skeleton, fid) : 0);
    fid = env->GetFieldID(skeletonClass, "interval", "I");
    engine::HWBodyARSDKDataSetInt(data, 0x04, (fid != nullptr) ? env->GetIntField(skeleton, fid) : 0);

    fid = env->GetFieldID(skeletonClass, "coordinates", "[F");
    if (fid != nullptr) {
        jfloatArray array = static_cast<jfloatArray>(env->GetObjectField(skeleton, fid));
        if (array != nullptr) {
            jboolean isCopy = JNI_FALSE;
            float* values = jni::GetFloatArray(env, array, &isCopy);
            jsize length = env->GetArrayLength(array);
            engine::HWBodyARSDKDataSetCoordinates(data, values, length);
            jni::ReleaseFloatArray(env, array, values);
            env->DeleteLocalRef(array);
        }
    }

    fid = env->GetFieldID(skeletonClass, "confidences", "[F");
    if (fid != nullptr) {
        jfloatArray array = static_cast<jfloatArray>(env->GetObjectField(skeleton, fid));
        if (array != nullptr) {
            jboolean isCopy = JNI_FALSE;
            float* values = jni::GetFloatArray(env, array, &isCopy);
            jsize length = env->GetArrayLength(array);
            engine::HWBodyARSDKDataSetConfidences(data, values, length);
            jni::ReleaseFloatArray(env, array, values);
            env->DeleteLocalRef(array);
        }
    }

    fid = env->GetFieldID(skeletonClass, "existences", "[I");
    if (fid != nullptr) {
        jintArray array = static_cast<jintArray>(env->GetObjectField(skeleton, fid));
        if (array != nullptr) {
            jboolean isCopy = JNI_FALSE;
            int* values = jni::GetIntArray(env, array, &isCopy);
            jsize length = env->GetArrayLength(array);
            engine::HWBodyARSDKDataSetExistences(data, values, length);
            jni::ReleaseIntArray(env, array, values);
            env->DeleteLocalRef(array);
        }
    }

    fid = env->GetFieldID(skeletonClass, "viewMatrix", "[F");
    if (fid != nullptr) {
        jfloatArray array = static_cast<jfloatArray>(env->GetObjectField(skeleton, fid));
        if (array != nullptr) {
            jboolean isCopy = JNI_FALSE;
            float* values = jni::GetFloatArray(env, array, &isCopy);
            jsize length = env->GetArrayLength(array);
            engine::HWBodyARSDKDataSetViewMatrix(data, values, length);
            jni::ReleaseFloatArray(env, array, values);
            env->DeleteLocalRef(array);
        }
    }

    fid = env->GetFieldID(skeletonClass, "center", "[F");
    if (fid != nullptr) {
        jfloatArray array = static_cast<jfloatArray>(env->GetObjectField(skeleton, fid));
        if (array != nullptr) {
            jboolean isCopy = JNI_FALSE;
            float* values = jni::GetFloatArray(env, array, &isCopy);
            jsize length = env->GetArrayLength(array);
            engine::HWBodyARSDKDataSetCenter(data, values, length);
            jni::ReleaseFloatArray(env, array, values);
            env->DeleteLocalRef(array);
        }
    }

    engine::AbsBodyAROnSkeletonData(data);
    engine::HWBodyARSDKDataRecycle(data);
    env->DeleteLocalRef(skeletonClass);
}

// ---------- LDNetTraceRouteService ----------

// orig: 0x006698C8  Java_com_netease_LDNetDiagnoService_LDNetTraceRouteService_onGetTracerouteInfo
JNIEXPORT void JNICALL
Java_com_netease_LDNetDiagnoService_LDNetTraceRouteService_onGetTracerouteInfo(
    JNIEnv* env, jclass clazz, jstring a, jstring b, jint c)
{
    (void)clazz;
    if (!engine::AppExists()) {
        return;
    }
    std::string first = jni::ToStdString(env, a);
    std::string second = jni::ToStdString(env, b);
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_onGetTracerouteInfo:%s- %s -%d",
                        first.c_str(), second.c_str(), (int)c);
    engine::AppOnGetOneTraceItem(first.c_str(), second.c_str(), c);
}

}  // extern "C"
