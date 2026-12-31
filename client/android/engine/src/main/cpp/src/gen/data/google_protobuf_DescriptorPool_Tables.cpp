/* class: google::protobuf::DescriptorPool::Tables */
#include "gen/data/google_protobuf_DescriptorPool_Tables.h"

google::protobuf::DescriptorPool::Tables::Tables()
{
}

google::protobuf::DescriptorPool::Tables::~Tables()
{
}

void google::protobuf::DescriptorPool::Tables::AddCheckpoint()
{
}

undefined4 google::protobuf::DescriptorPool::Tables::AddExtension(_cg_ns_google_protobuf_FieldDescriptor*)
{
  return (undefined4)0;
}

undefined4 google::protobuf::DescriptorPool::Tables::AddFile(google::protobuf::FileDescriptor const*)
{
  return (undefined4)0;
}

undefined4 google::protobuf::DescriptorPool::Tables::AllocateBytes(int)
{
  return (undefined4)0;
}

undefined8 google::protobuf::DescriptorPool::Tables::AllocateFileTables()
{
  return (undefined8)0;
}

undefined8 google::protobuf::DescriptorPool::Tables::AllocateString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined8)0;
}

// ---- ClearLastCheckpoint @ 0x01640e70
void google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint()
{
  // 原库体: 把 checkpoint 游标回退一格; 若与基线相等则把三对镜像槽同步回基线.
  // Tables 非多态, 具名字段里的偏移就是 32 位镜像偏移, 直接读写真实成员.
  this->f00d0_ptr = this->f00cc_u32 - 0x1c;
  if (this->f00cc_u32 == this->f00d0_ptr)
  {
    this->f00dc_u32 = this->f00d8_u32;
    this->f00e8_u32 = this->f00e4_u32;
    this->f00f4_ptr = this->f00f0_u32;
  }
}

undefined4 google::protobuf::DescriptorPool::Tables::FindFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint()
{
}

static_assert(sizeof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32) == 252, "sizeof mismatch for google::protobuf::DescriptorPool::Tables");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00d0_ptr) == 208, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00f4_ptr) == 244, "offset mismatch");
static_assert(offsetof(google::protobuf::DescriptorPool::google_protobuf_DescriptorPool_Tables_layout32, f00f8_ptr) == 248, "offset mismatch");
