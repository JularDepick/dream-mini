/* class: jsonxx::Value */
// 类型标签: 1 = std::string, 4 = Array, 5 = Object, 6 = 空; 负载指针统一落在 +0x08 槽.
#include "gen/data/jsonxx_Value.h"
#include "gen/data/jsonxx_Array.h"
#include "gen/data/jsonxx_Object.h"
#include <string>

// ---- Value @ 0x01639e5c (6 字节)
// 原库: 只把类型标签置成 6 (空值), 负载槽不碰.
jsonxx::Value::Value()
{
  f0000_u32 = 6;
}

jsonxx::Value::Value(void *)
{
}

jsonxx::Value::Value(jsonxx::Value const&)
{
}

// ---- empty @ 0x0163a7b4 (类型标签分派)
bool jsonxx::Value::empty()
{
  if (f0000_u32 == 6u)
  {
    return true;
  }
  if (f0000_u32 == 1u || f0000_u32 == 4u || f0000_u32 == 5u)
  {
    return f0008_u32 == 0;
  }
  return false;
}

// ---- import @ 0x00a5ea88 (48 字节)
// 原库: 先 reset 释放旧负载, 标签改成 4, 再 new 一个 Array 并整体赋值.
void jsonxx::Value::import(jsonxx::Array const &other)
{
  reset();
  f0000_u32 = 4;
  jsonxx::Array *pArray = new jsonxx::Array();
  f0008_u32 = (uint32_t)(uintptr_t)pArray;
  *pArray = other;
}

void jsonxx::Value::parse(_cg_tmpl_std_basic_istream_char_std_char_traits_char)
{
}

// ---- reset @ 0x0163c934 (120 字节)
// 原库: 按类型标签销毁 +0x08 上的负载, 再清空负载槽; 其余标签没有负载.
void jsonxx::Value::reset()
{
  switch (f0000_u32)
  {
  case 1:
    if (f0008_u32 != 0)
    {
      delete reinterpret_cast<std::string *>((uintptr_t)f0008_u32);
      f0008_u32 = 0;
    }
    break;
  case 4:
    if (f0008_u32 != 0)
    {
      delete reinterpret_cast<jsonxx::Array *>((uintptr_t)f0008_u32);
      f0008_u32 = 0;
    }
    break;
  case 5:
    if (f0008_u32 != 0)
    {
      delete reinterpret_cast<jsonxx::Object *>((uintptr_t)f0008_u32);
      f0008_u32 = 0;
    }
    break;
  default:
    break;
  }
}

static_assert(sizeof(jsonxx::jsonxx_Value_layout32) == 16, "sizeof mismatch for jsonxx::Value");
static_assert(offsetof(jsonxx::jsonxx_Value_layout32, f0008_u32) == 8, "offset mismatch");
