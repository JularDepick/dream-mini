// 依据: 确认. __FILE__ = miniGame/OgreMainExt/platform/Android/AppPlayJNI.cpp
// 来源: 工程文档 (2 个函数)
// JNI 助手: jstring -> char* 转换.
// 原库在这里还注册 SmartCropper 的两个 native (orig 0x00669D54); 该注册面已整体移交给
// 独立库 liblibMiniwAr.so, 理由见 JniRegister.cpp 顶部注释.
#ifndef ENGINE_PLATFORM_JNIREGISTER_H
#define ENGINE_PLATFORM_JNIREGISTER_H

#include <jni.h>

class JniRegister {
public:
    // orig: 0x00669D9C
    // 原实现: String.getBytes("utf-8") 后 malloc 一份以 0 结尾的副本, 调用方负责 free.
    static char* jstringTostring(JNIEnv* env, jstring text);
};

#endif
