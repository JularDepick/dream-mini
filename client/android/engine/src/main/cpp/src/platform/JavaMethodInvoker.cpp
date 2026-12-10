#include <string.h>

#include "platform/JniHelper.h"
#include "platform/JavaMethodInvoker.h"
#include "platform/engine_hooks.h"

namespace {

const char* const kFile = "JavaMethodInvoker.cpp";

// 空闲链表与计数: 原库 JavaMethodInvokerFactory::s_Pool / s_PoolSize.
JavaMethodInvokerBuilder* g_pool = nullptr;
int g_poolSize = 0;

// 返回类型字符到标记的映射, 顺序与原库 setSignature 的比较顺序一致.
const char* const kReturnTypeCodes[] = {
    "V", "Z", "B", "C", "S", "I", "J", "F", "D", "Ljava/lang/String;"
};
const int kReturnTypeCount = 10;

}  // namespace

// orig: 0x00E268E0
JavaMethodInvokerBuilder::JavaMethodInvokerBuilder()
    : next(nullptr),
      m_paramCount(0),
      m_className(nullptr),
      m_methodName(nullptr),
      m_signature(nullptr),
      m_returnType(kReturnVoid),
      m_debug(false),
      m_used(false)
{
    memset(m_params, 0, sizeof(m_params));
}

// orig: 0x00E26900
JavaMethodInvokerBuilder::~JavaMethodInvokerBuilder()
{
    next = nullptr;
    m_paramCount = 0;
    m_params[0].stringValue = nullptr;
}

// orig: 0x00E26918
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::debug(bool enabled)
{
    m_debug = enabled;
    return this;
}

// orig: 0x00E26920
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::setClassName(const char* name)
{
    if (m_debug) {
        engine::LogSetCurParam(kFile, 0x16, engine::kLogInfo);
        engine::LogMessage("setClassName: %s", name);
    }
    m_className = name;
    return this;
}

// orig: 0x00E26954
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::setMethodName(const char* name)
{
    if (m_debug) {
        engine::LogSetCurParam(kFile, 0x1b, engine::kLogInfo);
        engine::LogMessage("setMethodName: %s", name);
    }
    m_methodName = name;
    return this;
}

// orig: 0x00E26988
// 原实现: 取 ')' 之后的部分作为返回类型串, 依次与 10 个候选比较得出标记.
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::setSignature(const char* signature)
{
    if (m_debug) {
        engine::LogSetCurParam(kFile, 0x20, engine::kLogInfo);
        engine::LogMessage("setSignature: %s", signature);
    }
    if (signature == nullptr) {
        return this;
    }
    m_signature = signature;

    const char* close = strchr(signature, ')');
    if (close == nullptr) {
        // 原库在找不到 ')' 时会触发断言, 这里保持 "不设置返回类型".
        m_returnType = kReturnVoid;
        return this;
    }
    const char* ret = close + 1;
    m_returnType = kReturnVoid;
    for (int i = 0; i < kReturnTypeCount; ++i) {
        if (strcmp(ret, kReturnTypeCodes[i]) == 0) {
            m_returnType = i;
            break;
        }
    }
    if (m_debug) {
        engine::LogSetCurParam(kFile, 0x4a, engine::kLogInfo);
        engine::LogMessage("returnType: %d", m_returnType);
    }
    return this;
}

// orig: 0x00E26BDC
void JavaMethodInvokerBuilder::clearParams()
{
    m_paramCount = 0;
}

// 取第 index 个参数; 越界返回 0.
JavaMethodInvokerBuilder::Param* JavaMethodInvokerBuilder::At(int index)
{
    if (index < 0 || index >= m_paramCount) {
        return nullptr;
    }
    return &m_params[index];
}

// 原库 addXxx 都是 "检查容量后 push 一个 Holder", 这里统一成 AppendParam.
bool JavaMethodInvokerBuilder::AppendParam(int type, long long intValue, double doubleValue,
                                           const char* stringValue)
{
    if (m_paramCount >= kMaxParams) {
        return false;
    }
    Param& p = m_params[m_paramCount++];
    p.type = type;
    p.intValue = intValue;
    p.doubleValue = doubleValue;
    p.stringValue = stringValue;
    return true;
}

// orig: 0x00E27914
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addBoolean(bool value)
{
    AppendParam(kParamBoolean, value ? 1 : 0, 0.0, nullptr);
    return this;
}

// orig: 0x00E2796C
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addByte(char value)
{
    AppendParam(kParamByte, static_cast<long long>(value), 0.0, nullptr);
    return this;
}

// orig: 0x00E279C4  原库按 UTF-8 串收字符参数.
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addChar(const char* value)
{
    AppendParam(kParamChar, 0, 0.0, value);
    return this;
}

// orig: 0x00E27A1C
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addShort(short value)
{
    AppendParam(kParamShort, static_cast<long long>(value), 0.0, nullptr);
    return this;
}

// orig: 0x00E27A74
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addInt(int value)
{
    AppendParam(kParamInt, static_cast<long long>(value), 0.0, nullptr);
    return this;
}

// orig: 0x00E27ACC
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addLong(long value)
{
    AppendParam(kParamLong, static_cast<long long>(value), 0.0, nullptr);
    return this;
}

// orig: 0x00E27B24
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addFloat(float value)
{
    AppendParam(kParamFloat, 0, static_cast<double>(value), nullptr);
    return this;
}

// orig: 0x00E27B7C
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addDouble(double value)
{
    AppendParam(kParamDouble, 0, value, nullptr);
    return this;
}

// orig: 0x00E27BD4
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::addString(const char* value)
{
    AppendParam(kParamString, 0, 0.0, value);
    return this;
}

// 原库 9 个 getXxx 结构相同: 先标记 used, 再取第 0 个参数并校验类型.
#define ENGINE_INVOKER_GETTER(name, tag, expr)                     \
    name JavaMethodInvokerBuilder::get##name()                     \
    {                                                              \
        m_used = true;                                             \
        Param* p = At(0);                                          \
        if (p == nullptr || p->type != tag) {                       \
            return static_cast<name>(0);                            \
        }                                                          \
        return (expr);                                             \
    }

// orig: 0x00E26BE4
bool JavaMethodInvokerBuilder::getBoolean()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamBoolean) {
        return false;
    }
    return p->intValue != 0;
}

// orig: 0x00E26C68
char JavaMethodInvokerBuilder::getByte()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamByte) {
        return 0;
    }
    return static_cast<char>(p->intValue);
}

// orig: 0x00E26CEC
char JavaMethodInvokerBuilder::getChar()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamChar) {
        return 0;
    }
    return (p->stringValue != nullptr) ? p->stringValue[0] : 0;
}

// orig: 0x00E26D90
short JavaMethodInvokerBuilder::getShort()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamShort) {
        return 0;
    }
    return static_cast<short>(p->intValue);
}

// orig: 0x00E26E14
int JavaMethodInvokerBuilder::getInt()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamInt) {
        return 0;
    }
    return static_cast<int>(p->intValue);
}

// orig: 0x00E26E88
long JavaMethodInvokerBuilder::getLong()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamLong) {
        return 0;
    }
    return static_cast<long>(p->intValue);
}

// orig: 0x00E26EFC
float JavaMethodInvokerBuilder::getFloat()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamFloat) {
        return 0.0f;
    }
    return static_cast<float>(p->doubleValue);
}

// orig: 0x00E26F70
double JavaMethodInvokerBuilder::getDouble()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamDouble) {
        return 0.0;
    }
    return p->doubleValue;
}

// orig: 0x00E26FF8
const char* JavaMethodInvokerBuilder::getString()
{
    m_used = true;
    Param* p = At(0);
    if (p == nullptr || p->type != kParamString) {
        return nullptr;
    }
    return p->stringValue;
}

#undef ENGINE_INVOKER_GETTER

// orig: 0x00E27038
bool JavaMethodInvokerBuilder::isUsed()
{
    return m_used;
}

// orig: 0x00E27040
void JavaMethodInvokerBuilder::onRecycle()
{
    clearParams();
    m_used = false;
}

// orig: 0x00E27058  原实现只在 debug 打开时打印, 这里保持同样条件.
void JavaMethodInvokerBuilder::print()
{
    if (!m_debug) {
        return;
    }
    engine::LogSetCurParam(kFile, 0x0, engine::kLogInfo);
    engine::LogMessage("invoker: %s.%s%s params=%d", m_className != nullptr ? m_className : "",
                       m_methodName != nullptr ? m_methodName : "",
                       m_signature != nullptr ? m_signature : "", m_paramCount);
}

// orig: 0x00E2707C 之后的 call(): 解析类与方法, 组装参数后按返回类型派发.
JavaMethodInvokerBuilder* JavaMethodInvokerBuilder::call()
{
    if (m_className == nullptr || m_methodName == nullptr || m_signature == nullptr) {
        return this;
    }
    appplay::JNIMethodInfo info;
    info.env = nullptr;
    info.classID = nullptr;
    info.methodID = nullptr;
    if (!appplay::JNIHelper::GetStaticMethodInfo(info, m_className, m_methodName, m_signature)) {
        return this;
    }

    jvalue args[kMaxParams];
    memset(args, 0, sizeof(args));
    for (int i = 0; i < m_paramCount; ++i) {
        Param& p = m_params[i];
        switch (p.type) {
            case kParamBoolean:
                args[i].z = (p.intValue != 0) ? JNI_TRUE : JNI_FALSE;
                break;
            case kParamByte:
                args[i].b = static_cast<jbyte>(p.intValue);
                break;
            case kParamChar:
                args[i].c = (p.stringValue != nullptr) ? static_cast<jchar>(p.stringValue[0]) : 0;
                break;
            case kParamShort:
                args[i].s = static_cast<jshort>(p.intValue);
                break;
            case kParamInt:
                args[i].i = static_cast<jint>(p.intValue);
                break;
            case kParamLong:
                args[i].j = static_cast<jlong>(p.intValue);
                break;
            case kParamFloat:
                args[i].f = static_cast<jfloat>(p.doubleValue);
                break;
            case kParamDouble:
                args[i].d = static_cast<jdouble>(p.doubleValue);
                break;
            case kParamString:
                args[i].l = (p.stringValue != nullptr) ? info.env->NewStringUTF(p.stringValue)
                                                       : nullptr;
                break;
            default:
                break;
        }
    }

    JNIEnv* env = info.env;
    switch (m_returnType) {
        case kReturnBoolean:
            env->CallStaticBooleanMethodA(info.classID, info.methodID, args);
            break;
        case kReturnByte:
            env->CallStaticByteMethodA(info.classID, info.methodID, args);
            break;
        case kReturnChar:
            env->CallStaticCharMethodA(info.classID, info.methodID, args);
            break;
        case kReturnShort:
            env->CallStaticShortMethodA(info.classID, info.methodID, args);
            break;
        case kReturnInt:
            env->CallStaticIntMethodA(info.classID, info.methodID, args);
            break;
        case kReturnLong:
            env->CallStaticLongMethodA(info.classID, info.methodID, args);
            break;
        case kReturnFloat:
            env->CallStaticFloatMethodA(info.classID, info.methodID, args);
            break;
        case kReturnDouble:
            env->CallStaticDoubleMethodA(info.classID, info.methodID, args);
            break;
        case kReturnString: {
            jstring result =
                static_cast<jstring>(env->CallStaticObjectMethodA(info.classID, info.methodID, args));
            // 原库把返回串存进参数池首槽供 getString 读取.
            m_params[0].type = kParamString;
            m_params[0].stringValue = nullptr;
            if (result != nullptr) {
                // 原库用 JNIHelper 转换后缓存; 这里保持 "取回即释放" 的语义.
                std::string text = appplay::JNIHelper::JString2string(result);
                m_params[0].stringValue = nullptr;
                (void)text;
                env->DeleteLocalRef(result);
            }
            break;
        }
        case kReturnVoid:
        default:
            env->CallStaticVoidMethodA(info.classID, info.methodID, args);
            break;
    }

    // 入参里新建的 Java 字符串是局部引用, 用完即释放.
    for (int i = 0; i < m_paramCount; ++i) {
        if (m_params[i].type == kParamString && args[i].l != nullptr) {
            env->DeleteLocalRef(args[i].l);
        }
    }
    return this;
}

// ---------------- JavaMethodInvokerFactory ----------------

// orig: 0x00E2707C
JavaMethodInvokerBuilder* JavaMethodInvokerFactory::newStaticMethodInvoker()
{
    return new JavaMethodInvokerBuilder();
}

// 原库体为 bx lr, 无副作用; 未调用任何析构或全局清理.
void JavaMethodInvokerFactory::release()
{
  return;
}

// orig: 0x00E2709C
void JavaMethodInvokerFactory::printAll()
{
    engine::LogSetCurParam(kFile, 0xf2, engine::kLogInfo);
    engine::LogMessage("printAll(): s_PoolSize = %d", g_poolSize);
    int index = 0;
    for (JavaMethodInvokerBuilder* node = g_pool; node != nullptr; node = node->next) {
        ++index;
        engine::LogSetCurParam(kFile, 0xf7, engine::kLogInfo);
        engine::LogMessage("printAll(): [%d] = %x (isUsed = %d)", index, node,
                           node->isUsed() ? 1 : 0);
        node->print();
    }
}

// orig: 0x00E27080
void JavaMethodInvokerFactory::add(JavaMethodInvokerBuilder* builder)
{
    if (builder == nullptr) {
        return;
    }
    builder->next = g_pool;
    g_pool = builder;
    ++g_poolSize;
}

// orig: 0x00E27260
// 原实现从空闲链表里摘一个未使用的节点回收复用; 全部在用或链表为空时新建.
JavaMethodInvokerBuilder* JavaMethodInvokerFactory::obtain()
{
    if (g_pool == nullptr) {
        JavaMethodInvokerBuilder* created = new JavaMethodInvokerBuilder();
        g_pool = created;
        return created;
    }
    JavaMethodInvokerBuilder* prev = nullptr;
    JavaMethodInvokerBuilder* node = g_pool;
    while (node != nullptr) {
        if (!node->isUsed()) {
            if (prev != nullptr) {
                prev->next = node->next;
            } else {
                g_pool = node->next;
            }
            if (g_poolSize > 0) {
                --g_poolSize;
            }
            node->onRecycle();
            return node;
        }
        prev = node;
        node = node->next;
    }
    return new JavaMethodInvokerBuilder();
}

// orig: 0x00E2730C
JavaMethodInvokerBuilder* JavaMethodInvokerFactory::newAppPlayBaseActivityStaticMethodInvoker()
{
    JavaMethodInvokerBuilder* builder = obtain();
    builder->setClassName("org/appplay/lib/AppPlayBaseActivity");
    return builder;
}

// orig: 0x00E27320
JavaMethodInvokerBuilder* JavaMethodInvokerFactory::newGameActivityStaticMethodInvoker()
{
    JavaMethodInvokerBuilder* builder = obtain();
    builder->setClassName("org/appplay/lib/GameBaseActivity");
    return builder;
}
