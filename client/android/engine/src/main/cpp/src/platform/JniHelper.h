// 依据: 确认. __FILE__ = miniGame/OgreMainExt/platform/Android/AppPlayJNI.cpp
// 来源: 工程文档 (7 个函数)
// JNI 反射助手: 缓存 JavaVM, 提供类/方法查询与 jstring 转换.
#ifndef ENGINE_PLATFORM_JNIHELPER_H
#define ENGINE_PLATFORM_JNIHELPER_H

#include <jni.h>

#include <string>

namespace appplay {

// 原库 JNIMethodInfo: 三个字段依次为 env / classID / methodID
// (见 GetStaticMethodInfo 的 param_1[0..2] 写入).
struct JNIMethodInfo {
    JNIEnv* env;
    jclass classID;
    jmethodID methodID;
};

class JNIHelper {
public:
    // orig: 0x00F51BF0
    static void SetJavaVM(JavaVM* vm);
    // orig: 0x00F51B20
    static JavaVM* GetJavaVM();
    // orig: 0x00F51C00
    static jclass GetClassID(const char* className, JNIEnv* env);
    // orig: 0x00F51C08
    static bool GetStaticMethodInfo(JNIMethodInfo& info, const char* className,
                                    const char* methodName, const char* paramCode);
    // orig: 0x00F51D14
    static bool GetMethodInfo(JNIMethodInfo& info, const char* className, const char* methodName,
                              const char* paramCode);
    // orig: 0x00F51DB8
    static std::string JString2string(jstring text);
    // orig: 0x00F51E60 原实现恒返回 true.
    static bool JNIExceptionCheck(JNIEnv* env);

private:
    // 原库文件内静态 GetEnv(JNIEnv**): 取当前线程的 JNIEnv, 必要时附加线程.
    static bool GetEnv(JNIEnv** env);

    static JavaVM* msJavaVM;  // 原库 _ZN7appplay9JNIHelper8msJavaVME
};

}  // namespace appplay

#endif
