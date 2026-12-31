/* class: google::protobuf::DynamicMessage */
#include "gen/data/google_protobuf_DynamicMessage.h"


google::protobuf::DynamicMessage::~DynamicMessage()
{
}


undefined4 google::protobuf::DynamicMessage::New() const
{
  return (undefined4)0;
}









// ---- GetCachedSize @ 0x016591ba (4 字节)
undefined4 google::protobuf::DynamicMessage::GetCachedSize() const
{
  return (undefined4)f0008_u32;
}





// ---- SetCachedSize @ 0x016591be (6 字节)
void google::protobuf::DynamicMessage::SetCachedSize(int size) const
{
  *const_cast<unsigned int *>(&f0008_u32) = (unsigned int)size;
}


// ---- GetMetadata @ 0x016591c2
google::protobuf::Metadata google::protobuf::DynamicMessage::GetMetadata() const
{
  return google::protobuf::Metadata();
}

void google::protobuf::DynamicMessage::CrossLinkPrototypes()
{
}

bool google::protobuf::DynamicMessage::is_prototype()
{  int iVar1 = *(int *)(uintptr_t)(*(int *)((char *)this + 4) + 0x28);
  return iVar1 == (int)(intptr_t)this || iVar1 == 0;
}

static_assert(sizeof(google::protobuf::google_protobuf_DynamicMessage_layout32) == 12, "sizeof mismatch for google::protobuf::DynamicMessage");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessage_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::google_protobuf_DynamicMessage_layout32, f0008_u32) == 8, "offset mismatch");
