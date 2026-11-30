// 平台层: _JNIEnv (JNIEnv 函数表转发壳).
// 与原库一致: 对象首字是 JNINativeInterface 表地址, 之后的成员只是取回结果的槽,
// 原库这些函数的返回值靠寄存器带出, 这里用具名成员承接, 避免改签名后调用方无处取值.
#ifndef CODEGEN_JNIENV_H
#define CODEGEN_JNIENV_H
#include "gen/prelude.h"
#include "gen/types.h"

class _JNIEnv
{
public:
  _JNIEnv();
  // ---- 函数表指针: 原库 +0x00 ----
  void* const* functions;
  // ---- 结果槽(原库走寄存器返回, 这里显式落地, 便于统一 8 个函数的形态) ----
  void* resultObject_;
  int resultInt_;
  unsigned char resultBoolean_;
  float resultFloat_;
  double resultDouble_;
  // ---- non-virtual member functions ----
  void* CallObjectMethod(void*, void*, ...);  // 0x00669434
  void CallStaticBooleanMethod(void*, void*, ...);  // 0x00f519e4
  void CallStaticDoubleMethod(void*, void*, ...);  // 0x00f51a44
  void CallStaticFloatMethod(void*, void*, ...);  // 0x00f51a24
  void CallStaticIntMethod(void*, void*, ...);  // 0x00f51a04
  void* CallStaticObjectMethod(void*, void*, ...);  // 0x00f519c4
  void CallStaticVoidMethod(void*, void*, ...);  // 0x00f51a64
  void* NewObject(void*, void*, ...);  // 0x00669efc
};

/* 原库 32 位镜像里 _JNIEnv 只有函数表指针一个字. 这里多了结果槽, 因此只约束下界:
 * 首字必须是函数表指针, 且布局不小于一个指针. */
static_assert(offsetof(_JNIEnv, functions) == 0, "_JNIEnv functions must sit at +0");
static_assert(sizeof(_JNIEnv) >= sizeof(void*), "_JNIEnv must at least hold the table pointer");

#endif
