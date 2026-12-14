// org.appplay.lib.AppPlayNatives 的 34 个 native 实现.
// 全部按 工程文档 逐函数重写, 每个函数上方保留原入口地址.
// 派发目标为原库全局 g_app(0x01BF8410) 的虚表槽位, 槽位号写在注释里;
// 应用对象尚未重建, 因此经 src/platform/engine_hooks.h 的具名钩子转出.
#include <android/log.h>

#include "jni/jni_support.h"
#include "platform/Advertisement.h"
#include "platform/GlStateGuard.h"
#include "platform/PlatformSdkManager.h"
#include "platform/engine_hooks.h"

extern "C" {

// orig: 0x00669F40  Java_org_appplay_lib_AppPlayNatives_nativeOnIdle
// 原实现: if (g_app) g_app->vptr[0x24]();  (虚表槽位 9 = ClientManager::onIdle)
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnIdle(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    if (engine::AppExists()) {
        engine::AppOnIdle();
    }
}

// orig: 0x0066A2EC  Java_org_appplay_lib_AppPlayNatives_nativeOnResetRender
// 原实现: if (g_app) g_app->vptr[0x10](w, h);  (槽位 4 = ClientManager::onResetRender)
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnResetRender(
    JNIEnv* env, jclass clazz, jint width, jint height)
{
    (void)env;
    (void)clazz;
    if (engine::AppExists()) {
        engine::AppOnResetRender(width, height);
    }
}

// 平台层: 把原库镜像数据段映射回原地址(见 platform/image_snapshot.cpp).
extern "C" int AppPlayMapImageSnapshot();

// orig: 0x00669F58  Java_org_appplay_lib_AppPlayNatives_NativeInit
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeInit(
    JNIEnv* env, jclass clazz, jstring dataPath, jstring resPath, jint flag)
{
    (void)clazz;
    /* 重建库缺少原库镜像里的若干全局数据段, 那些绝对地址被 iRam_ 表引用.
       先把镜像快照映射回原地址, 后续任何指针表访问才落到有效内存. */
    AppPlayMapImageSnapshot();
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: imgsnap done");
    engine::LogSetCurParam("AppPlayJNI.cpp", 0x93, engine::kLogInfo);
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: logparam done");
    engine::LogMessage("JNI_NativeInit.");
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: logmsg done");

    // 原库用 .bss 里的一个 int 做 "已初始化" 判定, 首次进入走完整初始化.
    static bool s_initialized = false;
    if (!s_initialized) {
        std::string path1 = jni::ToStdString(env, dataPath);
        std::string path2 = jni::ToStdString(env, resPath);
        // 原实现用 std::string 的 "/" 切分取后半段作为第二个路径.
        std::string second = path2;
        std::string::size_type pos = path2.find('/');
        if (pos != std::string::npos) {
            second = path2.substr(pos + 1);
        }
        __android_log_print(ANDROID_LOG_INFO, jni::kTag, "path: %s--%s", path1.c_str(),
                            second.c_str());

        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: before AppCreate");
        engine::AppCreate(path1.c_str(), nullptr, second.c_str(), nullptr, nullptr);
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: AppCreate done");
        __android_log_print(ANDROID_LOG_INFO, jni::kTag, "CreateApplication");
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: before AppInitialize");
        engine::AppInitialize(path1.c_str(), second.c_str(), flag);
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "nativeinit: AppInitialize done");

        // 渠道包名校验: AppPlayBaseActivity.sTheActivity -> getPackageManager().getPackageName()
        jclass activityClass = env->FindClass("org/appplay/lib/AppPlayBaseActivity");
        bool matched = false;
        if (activityClass != nullptr) {
            /* sTheActivity 是静态字段(public static AppPlayBaseActivity), 不是方法;
               取方法会抛 NoSuchMethodError 并留下挂起异常, 导致后续 JNI 调用中止. */
            jfieldID staticField = env->GetStaticFieldID(
                activityClass, "sTheActivity", "Lorg/appplay/lib/AppPlayBaseActivity;");
            if (staticField == nullptr) {
                env->ExceptionClear();
            } else {
                jobject activity = env->GetStaticObjectField(activityClass, staticField);
                if (activity != nullptr) {
                    jclass activityCls = env->GetObjectClass(activity);
                    if (activityCls != nullptr) {
                        jmethodID getPm = env->GetMethodID(
                            activityCls, "getPackageManager", "()Landroid/content/pm/PackageManager;");
                        jobject pm = (getPm != nullptr)
                                         ? env->CallObjectMethod(activity, getPm)
                                         : nullptr;
                        if (pm != nullptr) {
                            jmethodID getPkgName = env->GetMethodID(
                                activityCls, "getPackageName", "()Ljava/lang/String;");
                            jstring pkg = (getPkgName != nullptr)
                                              ? static_cast<jstring>(
                                                    env->CallObjectMethod(activity, getPkgName))
                                              : nullptr;
                            if (pkg != nullptr) {
                                const char* raw = jni::GetRawString(env, pkg);
                                if (raw != nullptr) {
                                    matched = engine::ChannelListMatchPackage(raw);
                                    jni::ReleaseRawString(env, pkg, raw);
                                }
                                env->DeleteLocalRef(pkg);
                            }
                            env->DeleteLocalRef(pm);
                        }
                        env->DeleteLocalRef(activityCls);
                    }
                    env->DeleteLocalRef(activity);
                }
            }
            env->DeleteLocalRef(activityClass);
        }
        if (matched) {
            __android_log_print(ANDROID_LOG_INFO, jni::kTag, "App::onInitialize ok");
            s_initialized = true;
            return;
        }
        s_initialized = true;
    }

    // 原库尾段: 取设备宽高写入全局, 并记录 "NativeInit ok:%.2f,%.2f".
    int width = engine::getGameDeviceWidthJNI();
    int height = engine::getGameDeviceHeightJNI();
    engine::SetGameDeviceSize(static_cast<float>(width), static_cast<float>(height));
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "NativeInit ok:%.2f,%.2f",
                        static_cast<double>(width), static_cast<double>(height));
}

// orig: 0x0066A2A4  Java_org_appplay_lib_AppPlayNatives_NativeOnTerm
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnTerm(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    engine::LogSetCurParam("AppPlayJNI.cpp", 0x0, engine::kLogInfo);
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_NativeOnTerm");
    if (engine::AppExists()) {
        engine::AppOnTerminate();
        engine::AppDestroyInstance();
    }
}

// orig: 0x0066A308  Java_org_appplay_lib_AppPlayNatives_NativeOnPause
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnPause(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_NativeOnPause");
    if (engine::AppExists()) {
        engine::AppOnPause();
    }
}

// orig: 0x0066A338  Java_org_appplay_lib_AppPlayNatives_NativeOnResume
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnResume(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_NativeOnResume");
    if (engine::AppExists()) {
        engine::AppOnResume();
    }
}

// orig: 0x0066A380  Java_org_appplay_lib_AppPlayNatives_NativeOnStart
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnStart(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_NativeOnStart");
    if (engine::AppExists()) {
        engine::AppOnStart();
    }
}

// orig: 0x0066A3B0  Java_org_appplay_lib_AppPlayNatives_NativeOnStop
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_NativeOnStop(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_NativeOnStop");
    if (engine::AppExists()) {
        engine::AppOnStop();
    }
}

// orig: 0x0066A368  Java_org_appplay_lib_AppPlayNatives_nativeOnBackPressed
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnBackPressed(JNIEnv* env,
                                                                              jclass clazz)
{
    (void)env;
    (void)clazz;
    if (engine::AppExists()) {
        engine::AppOnBackPressed();
    }
}

// orig: 0x0066A264  Java_org_appplay_lib_AppPlayNatives_nativeOnUploadWarn
// 原实现只有两条日志, 不派发到应用对象.
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnUploadWarn(
    JNIEnv* env, jclass clazz, jint memoryWarn, jint sdStorageWarn, jint beforeNetState,
    jint netState)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_nativeOnUploadWarn");
    __android_log_print(ANDROID_LOG_INFO, jni::kTag,
                        "memoryWarn = %d,sdStorageWarn = %d,beforeNetWorkState =%d,netWorkState = %d",
                        (int)memoryWarn, (int)sdStorageWarn, (int)beforeNetState, (int)netState);
}

// orig: 0x0066A3E8  Java_org_appplay_lib_AppPlayNatives_nativeTouchPressed
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchPressed(
    JNIEnv* env, jclass clazz, jint id, jfloat x, jfloat y)
{
    (void)env;
    (void)clazz;
    if (!engine::AppExists()) {
        return;
    }
    // 原实现把单点坐标装进长度 1 的栈上数组后派发.
    int ids[1] = { static_cast<int>(id) };
    float xs[1] = { x };
    float ys[1] = { y };
    engine::AppOnTouchPressed(1, ids, xs, ys);
}

// orig: 0x0066A414  Java_org_appplay_lib_AppPlayNatives_nativeTouchReleased
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchReleased(
    JNIEnv* env, jclass clazz, jint id, jfloat x, jfloat y)
{
    (void)env;
    (void)clazz;
    if (!engine::AppExists()) {
        return;
    }
    int ids[1] = { static_cast<int>(id) };
    float xs[1] = { x };
    float ys[1] = { y };
    engine::AppOnTouchReleased(1, ids, xs, ys);
}

// orig: 0x0066A440  Java_org_appplay_lib_AppPlayNatives_nativeTouchMoved
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchMoved(
    JNIEnv* env, jclass clazz, jintArray idsArray, jfloatArray xsArray, jfloatArray ysArray)
{
    (void)clazz;
    if (env == nullptr) {
        return;
    }
    jsize count = env->GetArrayLength(idsArray);
    jboolean isCopy = JNI_FALSE;
    int* ids = jni::GetIntArray(env, idsArray, &isCopy);
    float* xs = jni::GetFloatArray(env, xsArray, &isCopy);
    float* ys = jni::GetFloatArray(env, ysArray, &isCopy);
    if (engine::AppExists()) {
        engine::AppOnTouchMoved(count, ids, xs, ys);
    }
    jni::ReleaseFloatArray(env, ysArray, ys);
    jni::ReleaseFloatArray(env, xsArray, xs);
    jni::ReleaseIntArray(env, idsArray, ids);
}

// orig: 0x0066A500  Java_org_appplay_lib_AppPlayNatives_nativeTouchCancelled
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTouchCancelled(
    JNIEnv* env, jclass clazz, jintArray idsArray, jfloatArray xsArray, jfloatArray ysArray)
{
    (void)clazz;
    if (env == nullptr) {
        return;
    }
    jsize count = env->GetArrayLength(idsArray);
    jboolean isCopy = JNI_FALSE;
    int* ids = jni::GetIntArray(env, idsArray, &isCopy);
    float* xs = jni::GetFloatArray(env, xsArray, &isCopy);
    float* ys = jni::GetFloatArray(env, ysArray, &isCopy);
    if (engine::AppExists()) {
        engine::AppOnTouchCancelled(count, ids, xs, ys);
    }
    jni::ReleaseFloatArray(env, ysArray, ys);
    jni::ReleaseFloatArray(env, xsArray, xs);
    jni::ReleaseIntArray(env, idsArray, ids);
}

// orig: 0x0066A5C0  Java_org_appplay_lib_AppPlayNatives_nativeKeyDown
// 原实现是 4 字节函数体: 恒返回 0.
JNIEXPORT jboolean JNICALL Java_org_appplay_lib_AppPlayNatives_nativeKeyDown(JNIEnv* env,
                                                                            jclass clazz, jint key)
{
    (void)env;
    (void)clazz;
    (void)key;
    return JNI_FALSE;
}

// orig: 0x0066A5C4  Java_org_appplay_lib_AppPlayNatives_nativeInsertText
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeInsertText(JNIEnv* env,
                                                                          jclass clazz,
                                                                          jstring text)
{
    (void)clazz;
    std::string value = jni::ToStdString(env, text);
    engine::InputManagerOnChar(value.data(), static_cast<int>(value.size()));
}

// orig: 0x0066A638  Java_org_appplay_lib_AppPlayNatives_nativeDeleteBackward
// 原实现向输入管理器送一个 8 号控制字符(退格), 长度 1.
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeDeleteBackward(JNIEnv* env,
                                                                              jclass clazz)
{
    (void)env;
    (void)clazz;
    char backspace[2] = { 8, 0 };
    engine::InputManagerOnChar(backspace, 1);
}

// orig: 0x0066A65C  Java_org_appplay_lib_AppPlayNatives_nativeLostFocus
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeLostFocus(JNIEnv* env,
                                                                         jclass clazz)
{
    (void)env;
    (void)clazz;
    engine::InputManagerOnLostFocus();
}

// orig: 0x0066A670  Java_org_appplay_lib_AppPlayNatives_nativeGetContentText
// 原实现: 取输入管理器的待取文本, 组装成 Java String(byte[], "utf-8") 返回.
JNIEXPORT jstring JNICALL Java_org_appplay_lib_AppPlayNatives_nativeGetContentText(JNIEnv* env,
                                                                                 jclass clazz)
{
    (void)clazz;
    if (env == nullptr) {
        return nullptr;
    }
    std::string text;
    engine::InputManagerGetInitialInput(&text);
    if (text.empty()) {
        text.clear();
    }

    jclass stringClass = env->FindClass("java/lang/String");
    if (stringClass == nullptr) {
        return nullptr;
    }
    jmethodID ctor = env->GetMethodID(stringClass, "<init>", "([BLjava/lang/String;)V");
    if (ctor == nullptr) {
        env->DeleteLocalRef(stringClass);
        return nullptr;
    }
    jsize length = static_cast<jsize>(text.size());
    jbyteArray bytes = env->NewByteArray(length);
    if (bytes == nullptr) {
        env->DeleteLocalRef(stringClass);
        return nullptr;
    }
    env->SetByteArrayRegion(bytes, 0, length, reinterpret_cast<const jbyte*>(text.data()));
    jstring charset = env->NewStringUTF("utf-8");
    jstring result = static_cast<jstring>(env->NewObject(stringClass, ctor, bytes, charset));
    env->DeleteLocalRef(charset);
    env->DeleteLocalRef(bytes);
    env->DeleteLocalRef(stringClass);
    return result;
}

// orig: 0x0066A804  Java_org_appplay_lib_AppPlayNatives_nativeShowUpdateFrame
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeShowUpdateFrame(
    JNIEnv* env, jclass clazz, jstring url, jint a, jint b, jint c)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_nativeShowUpdateFrame.");
    if (!engine::AppExists()) {
        return;
    }
    std::string value = jni::ToStdString(env, url);
    engine::AppShowUpdateFrame(value.c_str(), a, b, c);
}

// orig: 0x0066A89C  Java_org_appplay_lib_AppPlayNatives_nativeGetIps
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeGetIps(JNIEnv* env, jclass clazz,
                                                                      jstring domain,
                                                                      jstring param)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "JNI_nativeGetIps domain");
    if (!engine::AppExists()) {
        return;
    }
    std::string first = jni::ToStdString(env, domain);
    std::string second = jni::ToStdString(env, param);
    engine::AppGetIps(first.c_str(), second.c_str());
}

// orig: 0x0066A978  Java_org_appplay_lib_AppPlayNatives_nativeOnNetwork
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnNetwork(JNIEnv* env,
                                                                          jclass clazz,
                                                                          jint state)
{
    (void)env;
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag,
                        "JNI_nativeOnNetwork(): networkState = %d", (int)state);
    if (engine::AppExists()) {
        engine::AppOnNetwork(state);
    }
}

// orig: 0x0066A9AC  Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar(JNIEnv* env,
                                                                                jclass clazz,
                                                                                jstring path)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "nativeOnARCameraAvatar");
    if (!engine::AppExists()) {
        return;
    }
    std::string value = jni::ToStdString(env, path);
    engine::AppOnTakeARAvatar(value.c_str(), 0);
}

// orig: 0x0066AA3C  Java_org_appplay_lib_AppPlayNatives_nativeSetIsARMode
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetIsARMode(JNIEnv* env,
                                                                           jclass clazz,
                                                                           jint mode)
{
    (void)env;
    (void)clazz;
    // 原实现: if (g_bodyAR) AbsBodyAR::setARMode(mode != 0);
    if (engine::AbsBodyARExists()) {
        engine::AbsBodyARSetARMode(mode != 0);
    }
}

// orig: 0x0066AA5C  Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR
// 原实现只有一条日志, 无其他副作用.
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR(
    JNIEnv* env, jclass clazz, jfloatArray a, jfloatArray b, jfloatArray c)
{
    (void)env;
    (void)clazz;
    (void)a;
    (void)b;
    (void)c;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "nativeTransCamerAR");
}

// orig: 0x0066AA78  Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR2
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeTransCamerAR2(
    JNIEnv* env, jclass clazz, jfloatArray a, jfloatArray b, jfloatArray c, jfloatArray d)
{
    (void)env;
    (void)clazz;
    (void)a;
    (void)b;
    (void)c;
    (void)d;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "nativeTransCamerAR2");
}

// orig: 0x0066A3E0 / 0x0066A3E4 / 0x00669F34 / 0x00669F38 / 0x00669F3C
// 原库这 5 个入口都是 2 字节函数体(bx lr), 即空实现, 保留空体以对齐导出面.
JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetApkDataPath(JNIEnv* env,
                                                                              jclass clazz,
                                                                              jstring path)
{
    (void)env;
    (void)clazz;
    (void)path;
}

JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeSetDataUpdateServerType(
    JNIEnv* env, jclass clazz, jstring type)
{
    (void)env;
    (void)clazz;
    (void)type;
}

JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraTexture(
    JNIEnv* env, jclass clazz, jint a, jint b, jint c)
{
    (void)env;
    (void)clazz;
    (void)a;
    (void)b;
    (void)c;
}

JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraPerspective(
    JNIEnv* env, jclass clazz, jfloat a, jfloat b, jfloat c, jfloat d)
{
    (void)env;
    (void)clazz;
    (void)a;
    (void)b;
    (void)c;
    (void)d;
}

JNIEXPORT void JNICALL Java_org_appplay_lib_AppPlayNatives_nativeUpdateCameraMatrix(
    JNIEnv* env, jclass clazz, jfloatArray a, jfloatArray b)
{
    (void)env;
    (void)clazz;
    (void)a;
    (void)b;
}

}  // extern "C"
// orig: 0x0066AA94  Java_org_appplay_lib_AppPlayNatives_nativeEnterGLStateGuard
extern "C" JNIEXPORT void JNICALL
Java_org_appplay_lib_AppPlayNatives_nativeEnterGLStateGuard(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    platform::EnterGLStateGuard();
}

// orig: 0x0066ABBC  Java_org_appplay_lib_AppPlayNatives_nativeLeaveGLStateGuard
extern "C" JNIEXPORT void JNICALL
Java_org_appplay_lib_AppPlayNatives_nativeLeaveGLStateGuard(JNIEnv* env, jclass clazz)
{
    (void)env;
    (void)clazz;
    platform::LeaveGLStateGuard();
}

// orig: 0x0066A9AC  Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar(String, int)
// 与原库一致: 两个重载最终都派发到 onTakeARAvatar(path, flag), 只差 flag 来源.
extern "C" JNIEXPORT void JNICALL
Java_org_appplay_lib_AppPlayNatives_nativeOnARCameraAvatar__over1(JNIEnv* env, jclass clazz,
                                                                jstring path, jint flag)
{
    (void)clazz;
    __android_log_print(ANDROID_LOG_INFO, jni::kTag, "nativeOnARCameraAvatar");
    if (!engine::AppExists()) {
        return;
    }
    std::string value = jni::ToStdString(env, path);
    engine::AppOnTakeARAvatar(value.c_str(), flag);
}
