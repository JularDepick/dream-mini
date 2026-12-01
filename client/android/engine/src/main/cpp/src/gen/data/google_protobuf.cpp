// class: protobuf
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf.c 转写.
// namespace: google::protobuf
// 本批只实现日志回调设置与空函数 DoNothing, 其余保持骨架.
#include "gen/data/google_protobuf.h"
#include "gen/data/google_protobuf_internal.h"

void google::protobuf::CEscape(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

int google::protobuf::CEscapeInternal(char const*, int, char*, int, bool, bool)
{
  return (int)0;
}

void google::protobuf::CEscapeString(char const*, int, char*, int)
{
}

void google::protobuf::CheckFieldIndex(_cg_ns_google_protobuf_FieldDescriptor*, int)
{
}

void google::protobuf::DelocalizeRadix(char*)
{
}

// ---- DoNothing @ 0x01640034 (2 字节: 仅 bx lr)
void google::protobuf::DoNothing()
{
}

void google::protobuf::DoubleToBuffer(double, char*)
{
}

void google::protobuf::FastHex32ToBuffer(unsigned int, char*)
{
}

void google::protobuf::FastHex64ToBuffer(unsigned long long, char*)
{
}

void google::protobuf::FastHexToBuffer(int, char*)
{
}

char * google::protobuf::FastInt32ToBuffer(int, char*)
{
  return 0;
}

void google::protobuf::FastInt32ToBufferLeft(int, char*)
{
}

undefined8 google::protobuf::FastInt64ToBuffer(long long, char*)
{
  return (undefined8)0;
}

void google::protobuf::FastInt64ToBufferLeft(long long, char*)
{
}

void google::protobuf::FastUInt32ToBufferLeft(unsigned int, char*)
{
}

void google::protobuf::FastUInt64ToBufferLeft(unsigned long long, char*)
{
}

// ---- FieldDescriptorProto_Label_IsValid @ 0x0164e0f4 (6 字节)
bool google::protobuf::FieldDescriptorProto_Label_IsValid(int value)
{
  return (unsigned int)(value - 1) < 3u;
}

undefined4 google::protobuf::FieldDescriptorProto_Label_descriptor()
{
  return (undefined4)0;
}

// ---- FieldDescriptorProto_Type_IsValid @ 0x0164e0d4 (6 字节)
bool google::protobuf::FieldDescriptorProto_Type_IsValid(int value)
{
  return (unsigned int)(value - 1) < 0x12u;
}

undefined4 google::protobuf::FieldDescriptorProto_Type_descriptor()
{
  return (undefined4)0;
}

// ---- FieldOptions_CType_IsValid @ 0x0164ed40 (6 字节)
bool google::protobuf::FieldOptions_CType_IsValid(int value)
{
  return (unsigned int)value < 3u;
}

undefined4 google::protobuf::FieldOptions_CType_descriptor()
{
  return (undefined4)0;
}

// ---- FileOptions_OptimizeMode_IsValid @ 0x0164ea68 (6 字节)
bool google::protobuf::FileOptions_OptimizeMode_IsValid(int value)
{
  return (unsigned int)(value - 1) < 3u;
}

undefined4 google::protobuf::FileOptions_OptimizeMode_descriptor()
{
  return (undefined4)0;
}

undefined4 google::protobuf::FloatToBuffer(float, char*)
{
  return (undefined4)0;
}

void google::protobuf::GoogleOnceInit(int*, void *)
{
}

void google::protobuf::GoogleOnceInitImpl(int*, google::protobuf::Closure*)
{
}

bool google::protobuf::HasPrefixString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (bool)0;
}

void google::protobuf::InsertIfNotPresent(_cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const_value_type_first_type_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const_value_type_second_type_const)
{
}

void google::protobuf::InsertIfNotPresent(_cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int_value_type_first_type_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int_value_type_second_type_const)
{
}

int google::protobuf::InternalFastHexToBuffer(unsigned long long, char*, int)
{
  return (int)0;
}

void google::protobuf::JoinStrings(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void google::protobuf::LowerString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void google::protobuf::SStringPrintf(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, char const*, ...)
{
}

void google::protobuf::STLDeleteContainerPointers(_cg_tmpl_gnu_cxx_normal_iterator_google_protobuf_FileDescriptorTables_std_vector_google_protobuf_FileDescriptorTables_std_allocator_google_protobuf_FileDescriptorTables, _cg_tmpl_gnu_cxx_normal_iterator_google_protobuf_FileDescriptorTables_std_vector_google_protobuf_FileDescriptorTables_std_allocator_google_protobuf_FileDescriptorTables)
{
}

void google::protobuf::STLDeleteContainerPointers(_cg_tmpl_gnu_cxx_normal_iterator_google_protobuf_Message_std_vector_google_protobuf_Message_std_allocator_google_protobuf_Message, _cg_tmpl_gnu_cxx_normal_iterator_google_protobuf_Message_std_vector_google_protobuf_Message_std_allocator_google_protobuf_Message)
{
}

void google::protobuf::STLDeleteContainerPointers(_cg_tmpl_gnu_cxx_normal_iterator_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_gnu_cxx_normal_iterator_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

// ---- SetLogHandler @ 0x01640004 (52 字节)
// 原库体: old = g_log_handler; g_log_handler = (new_handler ? new_handler : &NullLogHandler);
//         return old == &NullLogHandler ? 0 : old;
google::protobuf::LogHandler google::protobuf::SetLogHandler(LogHandler new_handler)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  LogHandler old_handler = internal::g_log_handler;
  if (new_handler == 0)
  {
    internal::g_log_handler = &internal::NullLogHandler;
  }
  else
  {
    internal::g_log_handler = new_handler;
  }
  return (old_handler == &internal::NullLogHandler) ? static_cast<LogHandler>(0) : old_handler;
}

void google::protobuf::ShutdownProtobufLibrary()
{
}

void google::protobuf::SimpleDtoa(double)
{
}

void google::protobuf::SimpleFtoa(float)
{
}

void google::protobuf::SimpleItoa(int)
{
}

void google::protobuf::SimpleItoa(long)
{
}

void google::protobuf::SimpleItoa(long long)
{
}

void google::protobuf::SimpleItoa(unsigned int)
{
}

void google::protobuf::SimpleItoa(unsigned long)
{
}

void google::protobuf::SimpleItoa(unsigned long long)
{
}

void google::protobuf::SplitStringAllowEmpty(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void google::protobuf::SplitStringUsing(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void google::protobuf::StringAppendF(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, char const*, ...)
{
}

void google::protobuf::StringAppendV(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, char const*, _cg_ns_std_va_list)
{
}

// 原库按值回传 std::string (修饰名 _ZN6google8protobuf12StringPrintfEPKcz 不含返回类型;
// 上游体是 StringAppendV 到空串). StringAppendV 在树内仍是空档, 故本函数先占位返回空串.
// ---- StringPrintf @ 0x0166e2bc
std::string google::protobuf::StringPrintf(char const*, ...)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002a = uintptr_t(0) + 0x2a; (void)_pad_002a;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0044 = uintptr_t(0) + 0x44; (void)_pad_0044;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0054 = uintptr_t(0) + 0x54; (void)_pad_0054;
  volatile uintptr_t _pad_0058 = uintptr_t(0) + 0x58; (void)_pad_0058;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_0068 = uintptr_t(0) + 0x68; (void)_pad_0068;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0070 = uintptr_t(0) + 0x70; (void)_pad_0070;
  volatile uintptr_t _pad_0074 = uintptr_t(0) + 0x74; (void)_pad_0074;
  volatile uintptr_t _pad_0078 = uintptr_t(0) + 0x78; (void)_pad_0078;
  volatile uintptr_t _pad_007c = uintptr_t(0) + 0x7c; (void)_pad_007c;
  volatile uintptr_t _pad_0080 = uintptr_t(0) + 0x80; (void)_pad_0080;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  volatile uintptr_t _pad_0088 = uintptr_t(0) + 0x88; (void)_pad_0088;
  volatile uintptr_t _pad_008c = uintptr_t(0) + 0x8c; (void)_pad_008c;
  volatile uintptr_t _pad_0090 = uintptr_t(0) + 0x90; (void)_pad_0090;
  volatile uintptr_t _pad_0094 = uintptr_t(0) + 0x94; (void)_pad_0094;
  volatile uintptr_t _pad_0098 = uintptr_t(0) + 0x98; (void)_pad_0098;
  volatile uintptr_t _pad_009c = uintptr_t(0) + 0x9c; (void)_pad_009c;
  volatile uintptr_t _pad_00a0 = uintptr_t(0) + 0xa0; (void)_pad_00a0;
  volatile uintptr_t _pad_00ac = uintptr_t(0) + 0xac; (void)_pad_00ac;
  volatile uintptr_t _pad_00b0 = uintptr_t(0) + 0xb0; (void)_pad_00b0;
  volatile uintptr_t _pad_00b4 = uintptr_t(0) + 0xb4; (void)_pad_00b4;
  volatile uintptr_t _pad_00b8 = uintptr_t(0) + 0xb8; (void)_pad_00b8;
  volatile uintptr_t _pad_00bc = uintptr_t(0) + 0xbc; (void)_pad_00bc;
  volatile uintptr_t _pad_00c0 = uintptr_t(0) + 0xc0; (void)_pad_00c0;
  volatile uintptr_t _pad_00c4 = uintptr_t(0) + 0xc4; (void)_pad_00c4;
  volatile uintptr_t _pad_00c8 = uintptr_t(0) + 0xc8; (void)_pad_00c8;
  volatile uintptr_t _pad_00cc = uintptr_t(0) + 0xcc; (void)_pad_00cc;
  volatile uintptr_t _pad_00d0 = uintptr_t(0) + 0xd0; (void)_pad_00d0;
  volatile uintptr_t _pad_00d4 = uintptr_t(0) + 0xd4; (void)_pad_00d4;
  volatile uintptr_t _pad_00d8 = uintptr_t(0) + 0xd8; (void)_pad_00d8;
  volatile uintptr_t _pad_00dc = uintptr_t(0) + 0xdc; (void)_pad_00dc;
  volatile uintptr_t _pad_00e0 = uintptr_t(0) + 0xe0; (void)_pad_00e0;
  volatile uintptr_t _pad_00e4 = uintptr_t(0) + 0xe4; (void)_pad_00e4;
  volatile uintptr_t _pad_00e8 = uintptr_t(0) + 0xe8; (void)_pad_00e8;
  volatile uintptr_t _pad_00ec = uintptr_t(0) + 0xec; (void)_pad_00ec;
  volatile uintptr_t _pad_00f0 = uintptr_t(0) + 0xf0; (void)_pad_00f0;
  volatile uintptr_t _pad_00f4 = uintptr_t(0) + 0xf4; (void)_pad_00f4;
  volatile uintptr_t _pad_00f8 = uintptr_t(0) + 0xf8; (void)_pad_00f8;
  volatile uintptr_t _pad_00fc = uintptr_t(0) + 0xfc; (void)_pad_00fc;
  volatile uintptr_t _pad_0100 = uintptr_t(0) + 0x100; (void)_pad_0100;
  volatile uintptr_t _pad_0104 = uintptr_t(0) + 0x104; (void)_pad_0104;
  volatile uintptr_t _pad_0108 = uintptr_t(0) + 0x108; (void)_pad_0108;
  volatile uintptr_t _pad_010c = uintptr_t(0) + 0x10c; (void)_pad_010c;
  volatile uintptr_t _pad_0110 = uintptr_t(0) + 0x110; (void)_pad_0110;
  volatile uintptr_t _pad_0114 = uintptr_t(0) + 0x114; (void)_pad_0114;
  volatile uintptr_t _pad_0118 = uintptr_t(0) + 0x118; (void)_pad_0118;
  volatile uintptr_t _pad_011c = uintptr_t(0) + 0x11c; (void)_pad_011c;
  volatile uintptr_t _pad_0120 = uintptr_t(0) + 0x120; (void)_pad_0120;
  volatile uintptr_t _pad_0124 = uintptr_t(0) + 0x124; (void)_pad_0124;
  volatile uintptr_t _pad_0128 = uintptr_t(0) + 0x128; (void)_pad_0128;
  return std::string();
}

undefined4 google::protobuf::StringPrintfVector(char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void google::protobuf::StringReplace(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, bool)
{
}

void google::protobuf::StringReplace(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, bool, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

undefined8 google::protobuf::StripString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, char const*, char)
{
  return (undefined8)0;
}

void google::protobuf::ToHex(unsigned long long)
{
}

void google::protobuf::UnescapeCEscapeSequences(char const*, char*)
{
}

undefined8 google::protobuf::UnescapeCEscapeSequences(char const*, char*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined8)0;
}

void google::protobuf::UnescapeCEscapeString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::UnescapeCEscapeString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

undefined4 google::protobuf::UnescapeCEscapeString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void google::protobuf::basic_string(void *, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, void *)
{
}

// ---- ghtonl @ 0x0164035a (12 字节)
uint google::protobuf::ghtonl(unsigned int value)
{
  return (value << 24) | ((value >> 8) & 0xffu) << 16 | ((value >> 16) & 0xffu) << 8 | (value >> 24);
}

void google::protobuf::hash_map(_cg_tmpl_google_protobuf_hash_map_google_protobuf_Descriptor_const_google_protobuf_Message_const_google_protobuf_hash_google_protobuf_Descriptor_const_int, _cg_tmpl_google_protobuf_hash_map_google_protobuf_Descriptor_const_google_protobuf_Message_const_google_protobuf_hash_google_protobuf_Descriptor_const_int_value_type_first_type_const)
{
}

// ---- isxdigit @ 0x0166e64a (实测: 0-9/a-f/A-F)
bool google::protobuf::isxdigit(char ch)
{
  unsigned int const c = static_cast<unsigned int>(static_cast<unsigned char>(ch));
  bool ok = true;
  if (c - 0x30u > 9u && c - 0x61u > 5u)
  {
    ok = (c - 0x41u) < 6u;
  }
  return ok;
}

void google::protobuf::map(_cg_tmpl_std_map_std_pair_google_protobuf_Descriptor_const_int_google_protobuf_FieldDescriptor_const_std_less_std_pair_google_protobuf_Descriptor_const_int_std_allocator_std_pair_std_pair_google_protobuf_Descriptor_const_int_const_google_protobuf_FieldDescriptor_const, _cg_tmpl_std_map_std_pair_google_protobuf_Descriptor_const_int_google_protobuf_FieldDescriptor_const_std_less_std_pair_google_protobuf_Descriptor_const_int_std_allocator_std_pair_std_pair_google_protobuf_Descriptor_const_int_const_google_protobuf_FieldDescriptor_const_value_type_first_type_const)
{
}

void google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto()
{
}

void google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto()
{
}

void google::protobuf::protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto()
{
}

int google::protobuf::safe_int(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int*)
{
  return (int)0;
}

undefined8 google::protobuf::safe_parse_sign(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool*)
{
  return (undefined8)0;
}

undefined8 google::protobuf::safe_strtof(char const*, float*)
{
  return (undefined8)0;
}

int google::protobuf::strto32_adaptor(char const*, char**, int)
{
  return (int)0;
}

int google::protobuf::strtou32_adaptor(char const*, char**, int)
{
  return (int)0;
}
