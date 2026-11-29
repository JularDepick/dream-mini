#include <stdlib.h>
#include <string.h>

#include "platform/JniRegister.h"

/* SmartCropper 的 nativeScan / nativeCrop 不再由本库注册. 这两个方法现在由独立库
   liblibMiniwAr.so 提供: 该库内联自 pqpo/SmartCropper, 在它自己的 JNI_OnLoad 里
   RegisterNatives. 原库 libAppPlayJNI.so 注册过同名空桩(orig 0x00669D54), 若两边都注册,
   后装载的一方会覆盖前者, 而引擎经 relinker 手动装载、时机不确定, 空桩可能盖掉真实实现,
   因此把注册面整体交给 liblibMiniwAr.so, 这里只保留原库的另一个 JNI 助手. */

// orig: 0x00669D9C
char* JniRegister::jstringTostring(JNIEnv* env, jstring text)
{
    if (env == nullptr || text == nullptr) {
        return nullptr;
    }
    jclass stringClass = env->FindClass("java/lang/String");
    if (stringClass == nullptr) {
        return nullptr;
    }
    jstring charset = env->NewStringUTF("utf-8");
    jmethodID getBytes =
        env->GetMethodID(stringClass, "getBytes", "(Ljava/lang/String;)[B");
    if (getBytes == nullptr || charset == nullptr) {
        env->DeleteLocalRef(stringClass);
        return nullptr;
    }
    jbyteArray bytes =
        static_cast<jbyteArray>(env->CallObjectMethod(text, getBytes, charset));
    if (bytes == nullptr) {
        env->DeleteLocalRef(charset);
        env->DeleteLocalRef(stringClass);
        return nullptr;
    }
    jsize length = env->GetArrayLength(bytes);
    jbyte* data = env->GetByteArrayElements(bytes, nullptr);
    char* result = nullptr;
    if (length >= 1 && data != nullptr) {
        result = static_cast<char*>(malloc(static_cast<size_t>(length) + 1));
        if (result != nullptr) {
            memcpy(result, data, static_cast<size_t>(length));
            result[length] = 0;
        }
    }
    env->ReleaseByteArrayElements(bytes, data, 0);
    env->DeleteLocalRef(bytes);
    env->DeleteLocalRef(charset);
    env->DeleteLocalRef(stringClass);
    return result;
}
