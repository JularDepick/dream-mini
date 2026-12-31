/* class: google::protobuf::DynamicMessageFactory */
#include "gen/data/google_protobuf_DynamicMessageFactory.h"
#include "gen/th_abi.h"
#include <gen/data/google_protobuf_internal_Mutex.h>

google::protobuf::DynamicMessageFactory::DynamicMessageFactory()
{
}

google::protobuf::DynamicMessageFactory::~DynamicMessageFactory()
{
}

undefined4 google::protobuf::DynamicMessageFactory::GetPrototype(_cg_ns_google_protobuf_Descriptor * desc)
{  ((google::protobuf::internal::Mutex *)((char *)thAt<0x10>(this)))->Lock();
  undefined4 uVar1 = GetPrototypeNoLock(desc);
  ((google::protobuf::internal::Mutex *)((char *)thAt<0x10>(this)))->Unlock();
  return uVar1;
}

uint google::protobuf::DynamicMessageFactory::ConstructDefaultOneofInstance(_cg_ns_google_protobuf_Descriptor*, int const*, void*)
{
  return (uint)0;
}

// ---- DeleteDefaultOneofInstance @ 0x016596a4
// 原库为 2 字节 bx lr; 源码空体与反编译体一致.
void google::protobuf::DynamicMessageFactory::DeleteDefaultOneofInstance(_cg_ns_google_protobuf_Descriptor*, int const*, void*)
{
}

int google::protobuf::DynamicMessageFactory::GetPrototypeNoLock(_cg_ns_google_protobuf_Descriptor*)
{
  return (int)0;
}

static_assert(sizeof(google::protobuf::google_protobuf_DynamicMessageFactory_layout32) == 16, "sizeof mismatch for google::protobuf::DynamicMessageFactory");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessageFactory_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessageFactory_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessageFactory_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessageFactory_layout32, f000c_u32) == 12, "offset mismatch");
