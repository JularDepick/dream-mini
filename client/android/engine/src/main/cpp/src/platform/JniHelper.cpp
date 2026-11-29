#include "platform/JniHelper.h"
#include "platform/engine_hooks.h"

namespace appplay {

JavaVM* JNIHelper::msJavaVM = nullptr;

namespace {
const char* const kFile = "AppPlayJNI.cpp";
}

// orig: 0x00F51BF0
void JNIHelper::SetJavaVM(JavaVM* vm)
{
    msJavaVM = vm;
}

// orig: 0x00F51B20
JavaVM* JNIHelper::GetJavaVM()
{
    return msJavaVM;
}

// 原库文件内静态 GetEnv: 先按 JNI_VERSION_1_6 取, 取不到则附加当前线程.
bool JNIHelper::GetEnv(JNIEnv** env)
{
    if (env == nullptr) {
        return false;
    }
    *env = nullptr;
    if (msJavaVM == nullptr) {
        return false;
    }
    if (msJavaVM->GetEnv(reinterpret_cast<void**>(env), JNI_VERSION_1_6) == JNI_OK) {
        return true;
    }
    return msJavaVM->AttachCurrentThread(env, nullptr) == JNI_OK;
}

// orig: 0x00F51C00
jclass JNIHelper::GetClassID(const char* className, JNIEnv* env)
{
    if (env == nullptr || className == nullptr) {
        return nullptr;
    }
    return env->FindClass(className);
}

// orig: 0x00F51C08
bool JNIHelper::GetStaticMethodInfo(JNIMethodInfo& info, const char* className,
                                    const char* methodName, const char* paramCode)
{
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        engine::LogSetCurParam(kFile, 0x93, engine::kLogWarn);
        engine::LogMessage("GetEnv_ ERROR cls: %s method:%s paramCode:%s failed", className,
                           methodName, paramCode);
        return false;
    }
    env->ExceptionClear();

    jclass clazz = GetClassID(className, env);
    if (clazz == nullptr) {
        engine::LogSetCurParam(kFile, 0x9a, engine::kLogWarn);
        engine::LogMessage("GetEnv_ ERROR class %s not found", className);
        return false;
    }
    jmethodID method = env->GetStaticMethodID(clazz, methodName, paramCode);
    if (method == nullptr) {
        engine::LogSetCurParam(kFile, 0x9f, engine::kLogWarn);
        engine::LogMessage("GetEnv_ ERROR method %s not found", methodName);
        return false;
    }
    if (env->ExceptionCheck()) {
        env->ExceptionClear();
        engine::LogSetCurParam(kFile, 0xa6, engine::kLogWarn);
        engine::LogMessage("jniGetStaticMethodInfo_ cls: %s method:%s paramCode:%s failed",
                           className, methodName, paramCode);
    }
    info.env = env;
    info.classID = clazz;
    info.methodID = method;
    return true;
}

// orig: 0x00F51D14
bool JNIHelper::GetMethodInfo(JNIMethodInfo& info, const char* className, const char* methodName,
                              const char* paramCode)
{
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return false;
    }
    env->ExceptionClear();
    jclass clazz = GetClassID(className, env);
    jmethodID method = (clazz != nullptr) ? env->GetMethodID(clazz, methodName, paramCode) : nullptr;
    if (env->ExceptionCheck()) {
        env->ExceptionClear();
        engine::LogSetCurParam(kFile, 0xc3, engine::kLogError);
        engine::LogMessage("jniGetStaticMethodInfo_ cls: %s method:%s paramCode:%s failed",
                           className, methodName, paramCode);
    }
    if (method == nullptr) {
        return false;
    }
    info.env = env;
    info.classID = clazz;
    info.methodID = method;
    return true;
}

// orig: 0x00F51DB8
std::string JNIHelper::JString2string(jstring text)
{
    JNIEnv* env = nullptr;
    if (!GetEnv(&env)) {
        return std::string();
    }
    if (text == nullptr) {
        return std::string();
    }
    jboolean isCopy = JNI_FALSE;
    const char* chars = env->GetStringUTFChars(text, &isCopy);
    if (chars == nullptr) {
        return std::string();
    }
    std::string result(chars);
    if (isCopy != JNI_FALSE) {
        env->ReleaseStringUTFChars(text, chars);
    }
    return result;
}

// orig: 0x00F51E60
bool JNIHelper::JNIExceptionCheck(JNIEnv* env)
{
    (void)env;
    return true;
}

}  // namespace appplay
