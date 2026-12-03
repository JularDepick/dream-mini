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

// ---- CEscapeString @ 0x0166e9d0
void google::protobuf::CEscapeString(char const* src, int srcLen, char* dest, int destLen)
{
  CEscapeInternal(src, srcLen, dest, destLen, false, false);
  return;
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

undefined4 google::protobuf::DoubleToBuffer(double, char*)
{
  return (undefined4)0;
}

// ---- FastHex32ToBuffer @ 0x0166edfa
undefined4 google::protobuf::FastHex32ToBuffer(unsigned int value, char* buf)
{
  InternalFastHexToBuffer((unsigned long long)value, buf, 8);
  return (undefined4)0;
}

// ---- FastHex64ToBuffer @ 0x0166edf0
undefined4 google::protobuf::FastHex64ToBuffer(unsigned long long value, char* buf)
{
  InternalFastHexToBuffer(value, buf, 16);
  return (undefined4)0;
}

void google::protobuf::FastHexToBuffer(int, char*)
{
}

char * google::protobuf::FastInt32ToBuffer(int, char*)
{
  return 0;
}

// ---- FastInt32ToBufferLeft @ 0x0166ef6c
void google::protobuf::FastInt32ToBufferLeft(int value, char *buffer)
{
  if (value < 0) {
    *buffer = '-';
    value = -value;
    buffer = buffer + 1;
  }
  google::protobuf::FastUInt32ToBufferLeft((unsigned int)value, buffer);
}

undefined8 google::protobuf::FastInt64ToBuffer(long long, char*)
{
  return (undefined8)0;
}

// ---- FastInt64ToBufferLeft @ 0x0166f050
void google::protobuf::FastInt64ToBufferLeft(long long value, char *buffer)
{
  if (value < 0) {
    *buffer = '-';
    value = -value;
    buffer = buffer + 1;
  }
  google::protobuf::FastUInt64ToBufferLeft((unsigned long long)value, buffer);
}

undefined4 google::protobuf::FastUInt32ToBufferLeft(unsigned int, char*)
{
  return (undefined4)0;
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

undefined4 google::protobuf::InsertIfNotPresent(_cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const_value_type_first_type_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_google_protobuf_FileDescriptorProto_const_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_google_protobuf_FileDescriptorProto_const_value_type_second_type_const)
{
  return (undefined4)0;
}

undefined4 google::protobuf::InsertIfNotPresent(_cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int_value_type_first_type_const, _cg_tmpl_std_map_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_pair_void_const_int_std_less_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_std_allocator_std_pair_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const_std_pair_void_const_int_value_type_second_type_const)
{
  return (undefined4)0;
}

// ---- InternalFastHexToBuffer @ 0x0166edc0
int google::protobuf::InternalFastHexToBuffer(unsigned long long value, char *buffer, int len)
{
  uint32_t lo = (uint32_t)value;
  uint32_t hi = (uint32_t)(value >> 32);
  buffer[len] = 0;
  while ((len = len - 1) > -1) {
    buffer[len] = "0123456789abcdef"[lo & 0xf];
    lo = (lo >> 4) | (hi << 28);
    hi = hi >> 4;
  }
  return (int)(intptr_t)buffer;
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
