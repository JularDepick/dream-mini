// 依据: 确认. __FILE__ = miniGame/iworld/gamehelper/JavaMethodInvoker.cpp
// 来源: 工程文档 (29 个函数) 与
//       JavaMethodInvokerFactory.c (7 个函数)
// 反射式 Java 静态方法调用器: 链式 setClassName/setMethodName/setSignature + addXxx 入参,
// 最后 call() 一次性调用并可按返回类型取值.
//
// 实现差异说明: 原库把每个入参存成多态的 Holder::Data<T>(依赖 lua2java 的 Holder 体系,
// 见 lua 绑定子系统), 这里用等价的带类型标记联合体承载. 对外行为一致: 入参顺序、
// 类型校验、按返回类型选择 CallStatic*Method 的规则都相同; 差别仅在内部存储形式.
#ifndef ENGINE_PLATFORM_JAVAMETHODINVOKER_H
#define ENGINE_PLATFORM_JAVAMETHODINVOKER_H

#include <jni.h>

class JavaMethodInvokerBuilder {
public:
    // 返回类型标记, 与原库 setSignature 的判定顺序一致.
    enum ReturnType {
        kReturnVoid = 0,
        kReturnBoolean = 1,
        kReturnByte = 2,
        kReturnChar = 3,
        kReturnShort = 4,
        kReturnInt = 5,
        kReturnLong = 6,
        kReturnFloat = 7,
        kReturnDouble = 8,
        kReturnString = 9
    };

    enum ParamType {
        kParamBoolean = 0,
        kParamByte,
        kParamChar,
        kParamShort,
        kParamInt,
        kParamLong,
        kParamFloat,
        kParamDouble,
        kParamString
    };

    struct Param {
        int type;
        long long intValue;
        double doubleValue;
        const char* stringValue;
    };

    // orig: 0x00E268E0
    JavaMethodInvokerBuilder();
    // orig: 0x00E26900
    ~JavaMethodInvokerBuilder();

    // orig: 0x00E26918
    JavaMethodInvokerBuilder* debug(bool enabled);
    // orig: 0x00E26920
    JavaMethodInvokerBuilder* setClassName(const char* name);
    // orig: 0x00E26954
    JavaMethodInvokerBuilder* setMethodName(const char* name);
    // orig: 0x00E26988
    JavaMethodInvokerBuilder* setSignature(const char* signature);
    // orig: 0x00E26BDC
    void clearParams();

    // orig: 0x00E26BE4 / 0x00E26C68 / 0x00E26CEC / 0x00E26D90 / 0x00E26E14 /
    //       0x00E26E88 / 0x00E26EFC / 0x00E26F70 / 0x00E26FF8
    bool getBoolean();
    char getByte();
    char getChar();
    short getShort();
    int getInt();
    long getLong();
    float getFloat();
    double getDouble();
    const char* getString();

    // orig: 0x00E27038
    bool isUsed();
    // orig: 0x00E27040
    void onRecycle();
    // orig: 0x00E27058
    void print();
    // orig: 0x00E2709C 之前的 call(): 0x00E2707C 起
    JavaMethodInvokerBuilder* call();

    // orig: 0x00E27914 / 0x00E2796C / 0x00E279C4 / 0x00E27A1C / 0x00E27A74 /
    //       0x00E27ACC / 0x00E27B24 / 0x00E27B7C / 0x00E27BD4
    JavaMethodInvokerBuilder* addBoolean(bool value);
    JavaMethodInvokerBuilder* addByte(char value);
    JavaMethodInvokerBuilder* addChar(const char* value);
    JavaMethodInvokerBuilder* addShort(short value);
    JavaMethodInvokerBuilder* addInt(int value);
    JavaMethodInvokerBuilder* addLong(long value);
    JavaMethodInvokerBuilder* addFloat(float value);
    JavaMethodInvokerBuilder* addDouble(double value);
    JavaMethodInvokerBuilder* addString(const char* value);

    // 参数池上限, 原库静态常量 JavaMethodInvokerFactory::MAX_POOL_SIZE.
    static const int kMaxParams = 16;

    JavaMethodInvokerBuilder* next;  // +0x00: 空闲链表指针

private:
    bool AppendParam(int type, long long intValue, double doubleValue, const char* stringValue);
    Param* At(int index);

    Param m_params[kMaxParams];  // +0x04 起的参数数组(原库为动态 vector)
    int m_paramCount;
    const char* m_className;   // +0x14
    const char* m_methodName;  // +0x18
    const char* m_signature;   // +0x1C
    int m_returnType;          // +0x20
    bool m_debug;              // +0x24
    bool m_used;               // +0x25
};

class JavaMethodInvokerFactory {
public:
    // orig: 0x00E2707C
    static JavaMethodInvokerBuilder* newStaticMethodInvoker();
    // orig: 0x00E27098
    static void release();
    // orig: 0x00E2709C
    static void printAll();
    // orig: 0x00E27080
    static void add(JavaMethodInvokerBuilder* builder);
    // orig: 0x00E27260
    static JavaMethodInvokerBuilder* obtain();
    // orig: 0x00E2730C
    static JavaMethodInvokerBuilder* newAppPlayBaseActivityStaticMethodInvoker();
    // orig: 0x00E27320
    static JavaMethodInvokerBuilder* newGameActivityStaticMethodInvoker();

    static const int MAX_POOL_SIZE = 32;
};

#endif
