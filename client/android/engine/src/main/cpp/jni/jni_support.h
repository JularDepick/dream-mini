// JNI 导出层公共工具.
// 原库把 jstring -> std::string 的转换写成文件内静态函数(0x006693C0 / 0x00669E88),
// 这里统一成一个具名工具, 语义一致: 取 UTF-8 字节, 拷贝后立即释放.
#ifndef ENGINE_JNI_SUPPORT_H
#define ENGINE_JNI_SUPPORT_H

#include <jni.h>

#include <string>

namespace jni {

// 原库日志固定用 tag "appplay.lib", 优先级 ANDROID_LOG_INFO(4).
const char* const kTag = "appplay.lib";

// 原库: 文件内静态 jstring -> std::string 转换 (0x006693C0 / 0x00669E88).
std::string ToStdString(JNIEnv* env, jstring text);

// 原库统一用 NewStringUTF 回 Java 字符串 (JNIEnv 槽位 0x29C).
jstring NewString(JNIEnv* env, const std::string& text);

// 原库用 GetStringUTFChars 取裸指针后直接交给 C 侧 (JNIEnv 槽位 0x2A4).
// 返回的指针在 ReleaseRawString 之前有效.
const char* GetRawString(JNIEnv* env, jstring text);
void ReleaseRawString(JNIEnv* env, jstring text, const char* raw);

// 取整型数组 / 浮点数组内容, 原库用 Get*ArrayElements + Release*ArrayElements.
int* GetIntArray(JNIEnv* env, jintArray array, jboolean* isCopy);
void ReleaseIntArray(JNIEnv* env, jintArray array, int* data);
float* GetFloatArray(JNIEnv* env, jfloatArray array, jboolean* isCopy);
void ReleaseFloatArray(JNIEnv* env, jfloatArray array, float* data);

}  // namespace jni

#endif
