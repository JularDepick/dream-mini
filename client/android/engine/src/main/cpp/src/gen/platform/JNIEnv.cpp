/* 平台层: _JNIEnv.
 * 依据 temp/trials/decompile-all/out/_JNIEnv.c 逐函数对照.
 *
 * JNIEnv 是 "指向函数表的指针" 的 C++ 视图: 对象首字是 JNINativeInterface 表地址,
 * 每个 JNI 函数占一个指针槽. 原库这 8 个函数都是同一形状:
 *   取槽 -> 把 (env, 参数..., va_list) 透传给表里的 *V 变体 -> 返回其结果.
 * 槽位下标按 JNI 规范固定, 与原库 32 位镜像里的字节偏移一一对应(见每个函数的注释).
 */
#include "gen/platform/JNIEnv.h"

#include <cstdarg>

namespace {

// JNINativeInterface 槽位下标(规范固定值, 与位宽无关).
enum JniSlot : int
{
  kSlotNewObjectV = 29,                 // 原库字节偏移 0x74 / 4
  kSlotCallObjectMethodV = 35,          // 0x8c / 4
  kSlotCallStaticObjectMethodV = 115,   // 0x1cc / 4
  kSlotCallStaticBooleanMethodV = 118,  // 0x1d8 / 4
  kSlotCallStaticIntMethodV = 130,      // 0x208 / 4
  kSlotCallStaticFloatMethodV = 136,    // 0x220 / 4
  kSlotCallStaticDoubleMethodV = 139,   // 0x22c / 4
  kSlotCallStaticVoidMethodV = 142,     // 0x238 / 4
};

/* 取函数表第 index 槽. 表由 JVM 提供, 槽里存的是函数入口地址.
 * 成员访问统一走具名成员 functions, 不做裸偏移算术. */
inline void* jniSlotOf(const _JNIEnv* self, int index)
{
  void* const* table = self->functions;
  return table[index];
}

}  // namespace

_JNIEnv::_JNIEnv()
    : functions(0)
{
}

// ---- CallObjectMethod @ 00669434
// 原库: (**(code **)(*param_1 + 0x8c))(param_1, param_2, param_3, va) -> CallObjectMethodV.
// orig: 0x00669434
void* _JNIEnv::CallObjectMethod(void* obj, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef void* (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallObjectMethodV));
  void* result = fn(this, obj, methodID, args);
  va_end(args);
  return result;
}

// ---- NewObject @ 00669efc
// 原库: 槽 +0x74 -> NewObjectV.
// orig: 0x00669efc
void* _JNIEnv::NewObject(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef void* (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotNewObjectV));
  void* result = fn(this, clazz, methodID, args);
  va_end(args);
  return result;
}

// ---- CallStaticObjectMethod @ 00f519c4
// 原库: 槽 +0x1cc -> CallStaticObjectMethodV.
// orig: 0x00f519c4
void* _JNIEnv::CallStaticObjectMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef void* (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticObjectMethodV));
  void* result = fn(this, clazz, methodID, args);
  va_end(args);
  return result;
}

// ---- CallStaticBooleanMethod @ 00f519e4
// 原库: 槽 +0x1d8 -> CallStaticBooleanMethodV. jboolean 语义上是 1 字节无符号量,
// 取值后按 1 字节截断, 残留高位不能漏出去.
// orig: 0x00f519e4
void _JNIEnv::CallStaticBooleanMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef int (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticBooleanMethodV));
  int raw = fn(this, clazz, methodID, args);
  va_end(args);
  resultBoolean_ = static_cast<unsigned char>(raw & 0xff);
}

// ---- CallStaticIntMethod @ 00f51a04
// 原库: 槽 +0x208 -> CallStaticIntMethodV.
// orig: 0x00f51a04
void _JNIEnv::CallStaticIntMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef int (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticIntMethodV));
  resultInt_ = fn(this, clazz, methodID, args);
  va_end(args);
}

// ---- CallStaticFloatMethod @ 00f51a24
// 原库: 槽 +0x220 -> CallStaticFloatMethodV.
// orig: 0x00f51a24
void _JNIEnv::CallStaticFloatMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef float (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticFloatMethodV));
  resultFloat_ = fn(this, clazz, methodID, args);
  va_end(args);
}

// ---- CallStaticDoubleMethod @ 00f51a44
// 原库: 槽 +0x22c -> CallStaticDoubleMethodV.
// orig: 0x00f51a44
void _JNIEnv::CallStaticDoubleMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef double (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticDoubleMethodV));
  resultDouble_ = fn(this, clazz, methodID, args);
  va_end(args);
}

// ---- CallStaticVoidMethod @ 00f51a64
// 原库: 槽 +0x238 -> CallStaticVoidMethodV.
// orig: 0x00f51a64
void _JNIEnv::CallStaticVoidMethod(void* clazz, void* methodID, ...)
{
  va_list args;
  va_start(args, methodID);
  typedef void (*Fn)(void*, void*, void*, va_list);
  Fn fn = reinterpret_cast<Fn>(jniSlotOf(this, kSlotCallStaticVoidMethodV));
  fn(this, clazz, methodID, args);
  va_end(args);
}
