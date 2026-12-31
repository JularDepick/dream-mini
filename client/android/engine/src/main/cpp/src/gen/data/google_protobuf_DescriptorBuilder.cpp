/* class: DescriptorBuilder */
// namespace: google::protobuf::DescriptorBuilder
#include "gen/data/google_protobuf_DescriptorBuilder.h"
#include "gen/data/google_protobuf_EnumValueOptions.h"

void google::protobuf::DescriptorBuilder::AddError(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&, _cg_ns_google_protobuf_DescriptorPool_ErrorCollector_ErrorLocation, char const*)
{
}

void google::protobuf::DescriptorBuilder::AddError(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&, _cg_ns_google_protobuf_DescriptorPool_ErrorCollector_ErrorLocation, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::DescriptorBuilder::AddImportError(google::protobuf::FileDescriptorProto const&, int)
{
}

void google::protobuf::DescriptorBuilder::AddNotDefinedError(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&, _cg_ns_google_protobuf_DescriptorPool_ErrorCollector_ErrorLocation, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::DescriptorBuilder::AddPackage(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&, google::protobuf::FileDescriptor const*)
{
}

void google::protobuf::DescriptorBuilder::AddRecursiveImportError(google::protobuf::FileDescriptorProto const&, int)
{
}

void google::protobuf::DescriptorBuilder::AddTwiceListedError(google::protobuf::FileDescriptorProto const&, int)
{
}

void google::protobuf::DescriptorBuilder::AddWarning(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&, _cg_ns_google_protobuf_DescriptorPool_ErrorCollector_ErrorLocation, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::DescriptorBuilder::AllocateOptions(google::protobuf::FileOptions const&, google::protobuf::FileDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildEnum(google::protobuf::EnumDescriptorProto const&, _cg_ns_google_protobuf_Descriptor*, google::protobuf::EnumDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildEnumValue(google::protobuf::EnumValueDescriptorProto const&, google::protobuf::EnumDescriptor const*, google::protobuf::EnumValueDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildExtensionRange(google::protobuf::DescriptorProto_ExtensionRange const&, _cg_ns_google_protobuf_Descriptor*, _cg_ns_google_protobuf_Descriptor_ExtensionRange*)
{
}

void google::protobuf::DescriptorBuilder::BuildFieldOrExtension(google::protobuf::FieldDescriptorProto const&, _cg_ns_google_protobuf_Descriptor*, _cg_ns_google_protobuf_FieldDescriptor*, bool)
{
}

undefined4 * google::protobuf::DescriptorBuilder::BuildFile(google::protobuf::FileDescriptorProto const&)
{
  return 0;
}

void google::protobuf::DescriptorBuilder::BuildMessage(google::protobuf::DescriptorProto const&, _cg_ns_google_protobuf_Descriptor*, _cg_ns_google_protobuf_Descriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildMethod(google::protobuf::MethodDescriptorProto const&, google::protobuf::ServiceDescriptor const*, google::protobuf::MethodDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildOneof(google::protobuf::OneofDescriptorProto const&, _cg_ns_google_protobuf_Descriptor*, google::protobuf::OneofDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::BuildService(google::protobuf::ServiceDescriptorProto const&, void const*, google::protobuf::ServiceDescriptor*)
{
}

void google::protobuf::DescriptorBuilder::CrossLinkEnum(google::protobuf::EnumDescriptor*, google::protobuf::EnumDescriptorProto const&)
{
}

// ---- CrossLinkEnumValue @ 0x01641c84
void google::protobuf::DescriptorBuilder::CrossLinkEnumValue(google::protobuf::EnumValueDescriptor* p1, google::protobuf::EnumValueDescriptorProto const& p2)
{
  int* slot = (int*)((char*)&p2 + 0x10);
  if (*slot == 0) {
    google::protobuf::EnumValueOptions inst;
    *slot = inst.default_instance();
  }
  return;
}

void google::protobuf::DescriptorBuilder::CrossLinkField(_cg_ns_google_protobuf_FieldDescriptor*, google::protobuf::FieldDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::CrossLinkFile(google::protobuf::FileDescriptor*, google::protobuf::FileDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::CrossLinkMessage(_cg_ns_google_protobuf_Descriptor*, google::protobuf::DescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::CrossLinkMethod(google::protobuf::MethodDescriptor*, google::protobuf::MethodDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::CrossLinkService(google::protobuf::ServiceDescriptor*, google::protobuf::ServiceDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::IsInPackage(google::protobuf::FileDescriptor const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void google::protobuf::DescriptorBuilder::LogUnusedDependency(google::protobuf::FileDescriptor const*)
{
}

undefined4 google::protobuf::DescriptorBuilder::NewPlaceholderFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

void google::protobuf::DescriptorBuilder::RecordPublicDependencies(google::protobuf::FileDescriptor const*)
{
}

void google::protobuf::DescriptorBuilder::ValidateEnumOptions(google::protobuf::EnumDescriptor*, google::protobuf::EnumDescriptorProto const&)
{
}

// ---- ValidateEnumValueOptions @ 0x01641ccc (2 字节, 原库空体)
void google::protobuf::DescriptorBuilder::ValidateEnumValueOptions(google::protobuf::EnumValueDescriptor*, google::protobuf::EnumValueDescriptorProto const&)
{
  return;
}

void google::protobuf::DescriptorBuilder::ValidateFieldOptions(_cg_ns_google_protobuf_FieldDescriptor*, google::protobuf::FieldDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::ValidateFileOptions(google::protobuf::FileDescriptor*, google::protobuf::FileDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::ValidateMapKey(_cg_ns_google_protobuf_FieldDescriptor*, google::protobuf::FieldDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::ValidateMessageOptions(_cg_ns_google_protobuf_Descriptor*, google::protobuf::DescriptorProto const&)
{
}

// ---- ValidateMethodOptions @ 0x01641cce (2 字节, 原库空体)
void google::protobuf::DescriptorBuilder::ValidateMethodOptions(google::protobuf::MethodDescriptor*, google::protobuf::MethodDescriptorProto const&)
{
  return;
}

uint google::protobuf::DescriptorBuilder::ValidateQualifiedName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (uint)0;
}

void google::protobuf::DescriptorBuilder::ValidateServiceOptions(google::protobuf::ServiceDescriptor*, google::protobuf::ServiceDescriptorProto const&)
{
}

void google::protobuf::DescriptorBuilder::ValidateSymbolName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, google::protobuf::Message const&)
{
}
