/* class: jsonxx::Object */
#include "gen/data/jsonxx_Object.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"

jsonxx::Object::Object()
{
  // 0x01639e3c (Thumb 直读): 非多态类, 无 vptr, 镜像偏移即宿主偏移.
  // 写序: +0x04/+0x08/+0x14 清零 -> +0x0c/+0x10 自指(空红黑树头) -> +0x18 空串数据指针.
  f0004_u32 = 0;
  f0008_u32 = 0;
  f0014_u32 = 0;
  f000c_u32 = (uint32_t)(uintptr_t)this + 4u;
  f0010_u32 = (uint32_t)(uintptr_t)this + 4u;
  f0018_u32 = gnustl_abi::empty();
}

jsonxx::Object::Object(jsonxx::Object const&)
{
}

jsonxx::Object::Object(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, jsonxx::Value const&)
{
}

jsonxx::Object::~Object()
{
}

void jsonxx::Object::basic_string(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- empty @ 0x01639e74 (6 字节)
bool jsonxx::Object::empty()
{
  return f0014_u32 == 0;
}

void jsonxx::Object::get(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void jsonxx::Object::import(jsonxx::Object const&)
{
}

void jsonxx::Object::import(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, jsonxx::Value const& p2)
{
  // 0x0163eb98: 先 dispose +0x18 旧串 -> 建新对象 -> 从 p1/p2 赋值.
  gnustl_abi::dispose(__nf<uint32_t>(this, 0x18));
  __nf<uint32_t>(this, 0x18) = gnustl_abi::empty();
  void *obj = ::operator new(0x10u);
  __nf<uint32_t>((void *)obj, 0x0) = 0;
  __nf<uint32_t>((void *)obj, 0x4) = 0;
  __nf<uint32_t>((void *)obj, 0x8) = 0;
  __nf<uint32_t>((void *)obj, 0xc) = 0;
  (void)p1; (void)p2;
  __nf<uint32_t>(this, 0x0) = (uint32_t)(uintptr_t)obj;
  return;
}

undefined4 jsonxx::Object::json()
{
  return (undefined4)0;
}

// ---- kv_map @ 0x01639e7c (原库空体)
undefined4 * jsonxx::Object::kv_map()
{
  // 原库体: 空.
  return (undefined4 *)0;
}

void jsonxx::Object::parse(_cg_tmpl_std_basic_istream_char_std_char_traits_char)
{
}

void jsonxx::Object::reset()
{
}

// ---- size @ 0x01639e70 (6 字节)
undefined4 jsonxx::Object::size()
{
  return (undefined4)f0014_u32;
}

undefined4 jsonxx::Object::write(unsigned int)
{
  return (undefined4)0;
}

void jsonxx::Object::xml(unsigned int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

static_assert(sizeof(jsonxx::jsonxx_Object_layout32) == 28, "sizeof mismatch for jsonxx::Object");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Object_layout32, f0018_u32) == 24, "offset mismatch");
