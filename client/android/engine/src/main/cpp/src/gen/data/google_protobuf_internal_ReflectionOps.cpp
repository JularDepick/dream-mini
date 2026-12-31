/* class: google::protobuf::internal::ReflectionOps */
#include "gen/data/google_protobuf_internal_ReflectionOps.h"

google::protobuf::internal::ReflectionOps::ReflectionOps()
{
}

void google::protobuf::internal::ReflectionOps::Clear(google::protobuf::Message*)
{
}

void google::protobuf::internal::ReflectionOps::Copy(google::protobuf::Message const& from, google::protobuf::Message* to)
{  if (&from != to) {
    Clear(to);
    Merge(from, to);
  }
}

void google::protobuf::internal::ReflectionOps::DiscardUnknownFields(google::protobuf::Message*)
{
}

void google::protobuf::internal::ReflectionOps::FindInitializationErrors(google::protobuf::Message const&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char*)
{
}

undefined4 google::protobuf::internal::ReflectionOps::IsInitialized(google::protobuf::Message const&)
{
  return (undefined4)0;
}

void google::protobuf::internal::ReflectionOps::Merge(google::protobuf::Message const&, google::protobuf::Message*)
{
}
