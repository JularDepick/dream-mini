// 78 个 Java_* 导出的声明. 实现分散在 jni_exports_*.cpp, 注册表在 jni_register.cpp.
// 本文件只承载声明, 导出面与原库一致(全部 extern "C" JNIEXPORT).
#ifndef ENGINE_JNI_EXPORTS_H
#define ENGINE_JNI_EXPORTS_H

#include <jni.h>

extern "C" {

// orig 见 jni_exports_*.cpp
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_GetShareParams(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_GetStringDef(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnCameraQRScanned(JNIEnv* env, jclass clazz, jint,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnImagePicked(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnNetworkChanged(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnNewIntent(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnSetGameData(JNIEnv* env, jclass clazz, jstring,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeCallLuaString(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeChkRoomTick(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT jstring JNICALL Java_org_appplay_lib_CommonNatives_nativeGetUrlAuth(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeIsPlayerOlderThan13(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeMatchPackage(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnARChooseKeyFrameFile(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSdkLoginCallBack(JNIEnv* env, jclass clazz, jint,jstring,jstring,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSetARReadTPose(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeOnSetAvailableRAM(JNIEnv* env, jclass clazz, jlong);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativePostOnLuaCtrlCallback(JNIEnv* env, jclass clazz, jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_nativeSaveDeviceModel(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_nativeVerifyPackage(JNIEnv* env, jclass clazz, jobject);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnWatchAD(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_CommonNatives_OnStatisticsAdEvent(JNIEnv* env, jclass clazz, jstring,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_CommonNatives_GetServerCanshowAD(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT jint JNICALL Java_org_appplay_lib_CommonNatives_ReqSdkAdBrowser(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeInit(JNIEnv* env, jclass clazz, jstring,jstring,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnPause(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnResume(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnStart(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnStop(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnTerm(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeDeleteBackward(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeEnterGLStateGuard(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT jstring JNICALL Java_org_appplay_lib_AppPlayNatives_nativeGetContentText(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeGetIps(JNIEnv* env, jclass clazz, jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeInsertText(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_AppPlayNatives_nativeKeyDown(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeLeaveGLStateGuard(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeLostFocus(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar__over1(JNIEnv* env, jclass clazz, jstring,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnBackPressed(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnIdle(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnNetwork(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnResetRender(JNIEnv* env, jclass clazz, jint,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnUploadWarn(JNIEnv* env, jclass clazz, jint,jint,jint,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetApkDataPath(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetDataUpdateServerType(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetIsARMode(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeShowUpdateFrame(JNIEnv* env, jclass clazz, jstring,jint,jint,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchCancelled(JNIEnv* env, jclass clazz, jintArray,jfloatArray,jfloatArray);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchMoved(JNIEnv* env, jclass clazz, jintArray,jfloatArray,jfloatArray);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchPressed(JNIEnv* env, jclass clazz, jint,jfloat,jfloat);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchReleased(JNIEnv* env, jclass clazz, jint,jfloat,jfloat);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR(JNIEnv* env, jclass clazz, jfloatArray,jfloatArray,jfloatArray);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR2(JNIEnv* env, jclass clazz, jfloatArray,jfloatArray,jfloatArray,jfloatArray);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraMatrix(JNIEnv* env, jclass clazz, jfloatArray,jfloatArray);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraPerspective(JNIEnv* env, jclass clazz, jfloat,jfloat,jfloat,jfloat);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraTexture(JNIEnv* env, jclass clazz, jint,jint,jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_lib_ARNatives_nativeOnSetSkeletonData(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnGuestOfficialSuc(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginCancel(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginFailed(JNIEnv* env, jclass clazz);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnLoginSuc(JNIEnv* env, jclass clazz, jint,jstring,jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayCancel(JNIEnv* env, jclass clazz, jstring,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayError(JNIEnv* env, jclass clazz, jstring,jint,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayFailed(JNIEnv* env, jclass clazz, jstring,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPayRequestSubmitted(JNIEnv* env, jclass clazz, jstring,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySMSSent(JNIEnv* env, jclass clazz, jstring,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_OnPaySuc(JNIEnv* env, jclass clazz, jstring,jboolean);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_PlatformSDKNatives_SetPlatformSDK(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_BindOpenId(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_GetFaceBookInfo(JNIEnv* env, jclass clazz, jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT jstring JNICALL Java_org_appplay_platformsdk_TPSDKNatives_GetPayExtendParams(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_OnLoginResult(JNIEnv* env, jclass clazz, jint,jstring,jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_OnPayResult(JNIEnv* env, jclass clazz, jint,jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_QQShareResult(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_QQUserInfoResult(JNIEnv* env, jclass clazz, jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_SdkRealNameCallback(JNIEnv* env, jclass clazz, jint);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_org_appplay_platformsdk_TPSDKNatives_SetTpLoginAccount(JNIEnv* env, jclass clazz, jstring,jstring);

// orig 见 jni_exports_*.cpp
JNIEXPORT void JNICALL Java_com_netease_LDNetDiagnoService_LDNetTraceRouteService_onGetTracerouteInfo(JNIEnv* env, jclass clazz, jstring);

}  // extern "C"

#endif
