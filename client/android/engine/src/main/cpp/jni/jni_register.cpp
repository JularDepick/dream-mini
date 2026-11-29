/* 引擎 JNI 注册层.

   原库 libAppPlayJNI.so 用 RegisterNatives 动态注册 Java native 方法, 本文件按同样方式
   在 JNI_OnLoad 里一次性注册全部方法, 不再依赖 Java_<类>_<方法> 的静态查找.
   PLATFORM-01 起 79 条注册全部指向真实实现(见 jni_exports_*.cpp 与 src/platform/*),
   本文件只保留注册表与注册流程, 不再有未实现桩.

   注册总数 79 的来历: Java 源码 native 声明 81 条, 扣除由 libfmod.so / libMinicvAr.so
   提供的 4 条, 得 77 条; 再加原库有导出但本仓库无声明的 2 条补登.
   其中 nativeOnARCameraAvatar 有 (String) 与 (String,int) 两个重载, 各占一条注册. */

#include <jni.h>
#include <android/log.h>

#include "jni/jni_exports.h"
#include "platform/JniHelper.h"

namespace {

const char* const kTag = "AppPlayJNI";

const JNINativeMethod kReg_CommonNatives[] = {
    { "GetServerCanshowAD", "(I)Z", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_GetServerCanshowAD) },
    { "GetShareParams", "(I)Ljava/lang/String;", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_GetShareParams) },
    { "GetStringDef", "(I)Ljava/lang/String;", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_GetStringDef) },
    { "OnCameraQRScanned", "(ILjava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnCameraQRScanned) },
    { "OnImagePicked", "(I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnImagePicked) },
    { "OnNetworkChanged", "(I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnNetworkChanged) },
    { "OnNewIntent", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnNewIntent) },
    { "OnSetGameData", "(Ljava/lang/String;I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnSetGameData) },
    { "OnStatisticsAdEvent", "(Ljava/lang/String;I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnStatisticsAdEvent) },
    { "OnWatchAD", "(I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_OnWatchAD) },
    { "ReqSdkAdBrowser", "(I)I", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_ReqSdkAdBrowser) },
    { "nativeCallLuaString", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeCallLuaString) },
    { "nativeChkRoomTick", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeChkRoomTick) },
    { "nativeGetUrlAuth", "()Ljava/lang/String;", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeGetUrlAuth) },
    { "nativeIsPlayerOlderThan13", "()Z", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeIsPlayerOlderThan13) },
    { "nativeMatchPackage", "(Ljava/lang/String;)Z", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeMatchPackage) },
    { "nativeOnARChooseKeyFrameFile", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeOnARChooseKeyFrameFile) },
    { "nativeOnSdkLoginCallBack", "(ILjava/lang/String;Ljava/lang/String;I)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeOnSdkLoginCallBack) },
    { "nativeOnSetARReadTPose", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeOnSetARReadTPose) },
    { "nativeOnSetAvailableRAM", "(J)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeOnSetAvailableRAM) },
    { "nativePostOnLuaCtrlCallback", "(Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativePostOnLuaCtrlCallback) },
    { "nativeSaveDeviceModel", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeSaveDeviceModel) },
    { "nativeVerifyPackage", "(Landroid/content/Context;)Z", reinterpret_cast<void*>(Java_org_appplay_lib_CommonNatives_nativeVerifyPackage) },
};

const JNINativeMethod kReg_AppPlayNatives[] = {
    { "NativeInit", "(Ljava/lang/String;Ljava/lang/String;I)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeInit) },
    { "NativeOnPause", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeOnPause) },
    { "NativeOnResume", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeOnResume) },
    { "NativeOnStart", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeOnStart) },
    { "NativeOnStop", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeOnStop) },
    { "NativeOnTerm", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_NativeOnTerm) },
    { "nativeDeleteBackward", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeDeleteBackward) },
    { "nativeEnterGLStateGuard", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeEnterGLStateGuard) },
    { "nativeGetContentText", "()Ljava/lang/String;", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeGetContentText) },
    { "nativeGetIps", "(Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeGetIps) },
    { "nativeInsertText", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeInsertText) },
    { "nativeKeyDown", "(I)Z", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeKeyDown) },
    { "nativeLeaveGLStateGuard", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeLeaveGLStateGuard) },
    { "nativeLostFocus", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeLostFocus) },
    { "nativeOnARCameraAvatar", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar) },
    { "nativeOnARCameraAvatar", "(Ljava/lang/String;I)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar__over1) },
    { "nativeOnBackPressed", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnBackPressed) },
    { "nativeOnIdle", "()V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnIdle) },
    { "nativeOnNetwork", "(I)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnNetwork) },
    { "nativeOnResetRender", "(II)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnResetRender) },
    { "nativeOnUploadWarn", "(IIII)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeOnUploadWarn) },
    { "nativeSetApkDataPath", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeSetApkDataPath) },
    { "nativeSetDataUpdateServerType", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeSetDataUpdateServerType) },
    { "nativeSetIsARMode", "(I)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeSetIsARMode) },
    { "nativeShowUpdateFrame", "(Ljava/lang/String;III)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeShowUpdateFrame) },
    { "nativeTouchCancelled", "([I[F[F)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTouchCancelled) },
    { "nativeTouchMoved", "([I[F[F)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTouchMoved) },
    { "nativeTouchPressed", "(IFF)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTouchPressed) },
    { "nativeTouchReleased", "(IFF)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTouchReleased) },
    { "nativeTransCamerAR", "([F[F[F)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR) },
    { "nativeTransCamerAR2", "([F[F[F[F)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR2) },
    { "nativeUpdateCameraMatrix", "([F[F)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraMatrix) },
    { "nativeUpdateCameraPerspective", "(FFFF)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraPerspective) },
    { "nativeUpdateCameraTexture", "(III)V", reinterpret_cast<void*>(Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraTexture) },
};

const JNINativeMethod kReg_ARNatives[] = {
    { "nativeOnSetSkeletonData", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_lib_ARNatives_nativeOnSetSkeletonData) },
};

const JNINativeMethod kReg_PlatformSDKNatives[] = {
    { "OnGuestOfficialSuc", "()V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnGuestOfficialSuc) },
    { "OnLoginCancel", "()V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginCancel) },
    { "OnLoginFailed", "()V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginFailed) },
    { "OnLoginSuc", "(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginSuc) },
    { "OnPayCancel", "(Ljava/lang/String;Z)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayCancel) },
    { "OnPayError", "(Ljava/lang/String;IZ)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayError) },
    { "OnPayFailed", "(Ljava/lang/String;Z)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayFailed) },
    { "OnPayRequestSubmitted", "(Ljava/lang/String;Z)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayRequestSubmitted) },
    { "OnPaySMSSent", "(Ljava/lang/String;Z)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySMSSent) },
    { "OnPaySuc", "(Ljava/lang/String;Z)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySuc) },
    { "SetPlatformSDK", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_PlatformSDKNatives_SetPlatformSDK) },
};

const JNINativeMethod kReg_TPSDKNatives[] = {
    { "BindOpenId", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_BindOpenId) },
    { "GetFaceBookInfo", "(Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_GetFaceBookInfo) },
    { "GetPayExtendParams", "(I)Ljava/lang/String;", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_GetPayExtendParams) },
    { "OnLoginResult", "(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_OnLoginResult) },
    { "OnPayResult", "(ILjava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_OnPayResult) },
    { "QQShareResult", "(I)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_QQShareResult) },
    { "QQUserInfoResult", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_QQUserInfoResult) },
    { "SdkRealNameCallback", "(I)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_SdkRealNameCallback) },
    { "SetTpLoginAccount", "(Ljava/lang/String;Ljava/lang/String;)V", reinterpret_cast<void*>(Java_org_appplay_platformsdk_TPSDKNatives_SetTpLoginAccount) },
};

const JNINativeMethod kReg_LDNetTraceRouteService[] = {
    { "onGetTracerouteInfo", "(Ljava/lang/String;)V", reinterpret_cast<void*>(Java_com_netease_LDNetDiagnoService_LDNetTraceRouteService_onGetTracerouteInfo) },
};

struct ClassReg {
    const char* path;
    const JNINativeMethod* methods;
    int count;
};

#define REG_COUNT(table) (int)(sizeof(table) / sizeof(table[0]))

const ClassReg kClasses[] = {
    { "org/appplay/lib/CommonNatives", kReg_CommonNatives, REG_COUNT(kReg_CommonNatives) },
    { "org/appplay/lib/AppPlayNatives", kReg_AppPlayNatives, REG_COUNT(kReg_AppPlayNatives) },
    { "org/appplay/lib/ARNatives", kReg_ARNatives, REG_COUNT(kReg_ARNatives) },
    { "org/appplay/platformsdk/PlatformSDKNatives", kReg_PlatformSDKNatives, REG_COUNT(kReg_PlatformSDKNatives) },
    { "org/appplay/platformsdk/TPSDKNatives", kReg_TPSDKNatives, REG_COUNT(kReg_TPSDKNatives) },
    { "com/netease/LDNetDiagnoService/LDNetTraceRouteService", kReg_LDNetTraceRouteService, REG_COUNT(kReg_LDNetTraceRouteService) },
};

/* 注册总数自检: 与 Java 侧 native 声明数(扣除其它 so 提供的 4 条, 加 2 条补登)必须一致. */
const int kRegisteredTotal =
    REG_COUNT(kReg_CommonNatives)
    + REG_COUNT(kReg_AppPlayNatives)
    + REG_COUNT(kReg_ARNatives)
    + REG_COUNT(kReg_PlatformSDKNatives)
    + REG_COUNT(kReg_TPSDKNatives)
    + REG_COUNT(kReg_LDNetTraceRouteService);
static_assert(kRegisteredTotal == 79, "注册总数与 Java native 声明数不一致");

bool RegisterOne(JNIEnv* env, const ClassReg& reg)
{
    jclass clazz = env->FindClass(reg.path);
    if (clazz == nullptr) {
        if (env->ExceptionCheck()) {
            env->ExceptionClear();
        }
        __android_log_print(ANDROID_LOG_WARN, kTag, "注册跳过: 找不到类 %s", reg.path);
        return false;
    }
    jint rc = env->RegisterNatives(clazz, reg.methods, reg.count);
    if (rc != JNI_OK) {
        if (env->ExceptionCheck()) {
            env->ExceptionDescribe();
            env->ExceptionClear();
        }
        __android_log_print(ANDROID_LOG_ERROR, kTag, "注册失败: %s rc=%d", reg.path, (int)rc);
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag, "注册成功: %s %d 个方法", reg.path, reg.count);
    return true;
}

}  // namespace

/* 导出名与 JNI 版本与原库一致: 原库为 JNI_VERSION_1_6 时代的 Android 库. */
extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void* reserved)
{
    (void)reserved;
    JNIEnv* env = nullptr;
    if (vm->GetEnv(reinterpret_cast<void**>(&env), JNI_VERSION_1_6) != JNI_OK || env == nullptr) {
        __android_log_print(ANDROID_LOG_ERROR, kTag, "JNI_OnLoad: 取 JNIEnv 失败");
        return JNI_ERR;
    }
    // 反射式调用器与 JNI 助手都依赖缓存的 JavaVM, 注册前先写入.
    appplay::JNIHelper::SetJavaVM(vm);

    int ok = 0;
    const int total = (int)(sizeof(kClasses) / sizeof(kClasses[0]));
    for (int i = 0; i < total; ++i) {
        if (RegisterOne(env, kClasses[i])) {
            ++ok;
        }
    }
    /* 原库在 JNI_OnLoad 里另外注册 SmartCropper 的 2 个 native(orig 0x00669D54).
       这两个方法现在由独立库 liblibMiniwAr.so 注册(见 third_party/smartcropper/),
       本库不再注册, 避免两库先后注册导致空桩覆盖真实实现. */

    __android_log_print(ANDROID_LOG_INFO, kTag, "JNI_OnLoad: 注册 %d / %d 个类, %d 个方法",
                        ok, total, kRegisteredTotal);
    return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT void JNICALL JNI_OnUnload(JavaVM* vm, void* reserved)
{
    (void)vm;
    (void)reserved;
}
