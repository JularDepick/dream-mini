#include <android/log.h>

#include "jni/jni_support.h"

namespace jni {

std::string ToStdString(JNIEnv* env, jstring text)
{
    if (env == nullptr || text == nullptr) {
        return std::string();
    }
    const char* raw = env->GetStringUTFChars(text, nullptr);
    if (raw == nullptr) {
        return std::string();
    }
    std::string out(raw);
    env->ReleaseStringUTFChars(text, raw);
    return out;
}

jstring NewString(JNIEnv* env, const std::string& text)
{
    if (env == nullptr) {
        return nullptr;
    }
    return env->NewStringUTF(text.c_str());
}

const char* GetRawString(JNIEnv* env, jstring text)
{
    if (env == nullptr || text == nullptr) {
        return nullptr;
    }
    return env->GetStringUTFChars(text, nullptr);
}

void ReleaseRawString(JNIEnv* env, jstring text, const char* raw)
{
    if (env != nullptr && text != nullptr && raw != nullptr) {
        env->ReleaseStringUTFChars(text, raw);
    }
}

int* GetIntArray(JNIEnv* env, jintArray array, jboolean* isCopy)
{
    if (env == nullptr || array == nullptr) {
        return nullptr;
    }
    return reinterpret_cast<int*>(env->GetIntArrayElements(array, isCopy));
}

void ReleaseIntArray(JNIEnv* env, jintArray array, int* data)
{
    if (env != nullptr && array != nullptr && data != nullptr) {
        env->ReleaseIntArrayElements(array, reinterpret_cast<jint*>(data), 0);
    }
}

float* GetFloatArray(JNIEnv* env, jfloatArray array, jboolean* isCopy)
{
    if (env == nullptr || array == nullptr) {
        return nullptr;
    }
    return reinterpret_cast<float*>(env->GetFloatArrayElements(array, isCopy));
}

void ReleaseFloatArray(JNIEnv* env, jfloatArray array, float* data)
{
    if (env != nullptr && array != nullptr && data != nullptr) {
        env->ReleaseFloatArrayElements(array, reinterpret_cast<jfloat*>(data), 0);
    }
}

}  // namespace jni
