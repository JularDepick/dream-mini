// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal__FunctionClosure0.c 转写.
// class: google::protobuf::internal::FunctionClosure0
#include "gen/data/google_protobuf_internal_FunctionClosure0.h"

// ---- ~FunctionClosure0 @ 0x0163fc88 (D1/D2 同体, 28 字节)
// 原库体: *this = &_ZTV<FunctionClosure0>+8; Closure::~Closure();
google::protobuf::internal::FunctionClosure0::~FunctionClosure0()
{
}

// ---- Run @ 0x0163fd04 (24 字节)
// 原库体: iVar1 = this[2] (self_deleting_); (*this[1])() (function_);
//         若 (char)iVar1 != 0 则 (*(*this+4))(this) —— 即虚表槽 1 的 deleting 析构, 等价 delete this.
// ---- Run @ 0x0163fd04
void google::protobuf::internal::FunctionClosure0::Run()
{
  const bool self_deleting = *reinterpret_cast<unsigned char const *>(&self_deleting_) != 0;
  (*function_)();
  if (self_deleting) delete this;
}

static_assert(sizeof(google::protobuf::internal::google_protobuf_internal_FunctionClosure0_layout32) == 9, "sizeof mismatch for google::protobuf::internal::FunctionClosure0");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_FunctionClosure0_layout32, f0000_vptr) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_FunctionClosure0_layout32, f0004_function) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_FunctionClosure0_layout32, f0008_self_deleting) == 8, "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::internal::FunctionClosure0) == 12, "32 位目标下 sizeof 应为 12");
static_assert(offsetof(google::protobuf::internal::FunctionClosure0, function_) == 4, "function_ 偏移应为 4");
static_assert(offsetof(google::protobuf::internal::FunctionClosure0, self_deleting_) == 8, "self_deleting_ 偏移应为 8");
#endif
