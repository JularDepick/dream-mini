// class: BTLuaData
// BTLuaData: 行为树的 lua 数据容器 (原库 0x00fba3d0..0x00fba554).
// 布局: 0x00 类型标记, 0x04 未用, 0x08 起 0x170 字节负载 (各类型互相压盖).
#include "gen/lua/BTLuaData.h"
#include "gen/fullrt.h"
#include <string.h>

namespace {

// 数组长度上限 (原库 0x1e).
int const kArrayMax = 30;

}  // namespace

// ---- BTLuaData @ 0x00fba3d0
BTLuaData::BTLuaData()
{
  // 无对应反编译块 (原库内联): 只把类型标记清 0.
  f0000_type = 0;
}

// ---- ~BTLuaData @ 00fba3d8
BTLuaData::~BTLuaData()
{
  // 原库析构体为空: 字符串是定长缓冲, 没有需要释放的成员.
}

// ---- Clear @ 00fba3dc
void BTLuaData::Clear()
{
  f0000_type = 0;
  ::memset(f0008_value.f_raw, 0, sizeof(f0008_value.f_raw));
}

// ---- GetValue_Bool @ 00fba3f0
undefined1 BTLuaData::GetValue_Bool() const
{
  unsigned char v = 0;
  if (f0000_type == 1) {
    v = (unsigned char)__m<uint8_t>(const_cast<unsigned char *>(f0008_value.f_raw));
  }
  return (undefined1)(v & 0xff);
}

// ---- GetValue_Number @ 00fba400
undefined8 BTLuaData::GetValue_Number() const
{
  if (f0000_type == 2) {
    return (undefined8)__db(f0008_value.f_number);
  }
  // 类型不符时原库返回两个全局槽里的常量 (均为 .bss 零值).
  return (undefined8)0;
}

// ---- GetValue_String @ 00fba420
int * BTLuaData::GetValue_String() const
{
  if (f0000_type == 3) {
    return (int *)(void *)(uintptr_t)f0008_value.f_text;
  }
  return 0;
}

// ---- GetValue_Vector3 @ 00fba430
int * BTLuaData::GetValue_Vector3() const
{
  if (f0000_type == 4) {
    return (int *)(void *)f0008_value.f_vec3;
  }
  return 0;
}

// ---- GetValue_ArrNumber @ 00fba440
int * BTLuaData::GetValue_ArrNumber() const
{
  if (f0000_type == 5) {
    return (int *)(void *)f0008_value.f_numbers.f0004_item;
  }
  return 0;
}

// ---- GetValue_Object @ 00fba450
int * BTLuaData::GetValue_Object() const
{
  if (f0000_type == 6) {
    return (int *)(void *)&f0008_value.f_object;
  }
  return 0;
}

// ---- GetValue_Item @ 00fba460
int * BTLuaData::GetValue_Item() const
{
  if (f0000_type == 7) {
    return (int *)(void *)f0008_value.f_raw;
  }
  return 0;
}

// ---- GetValue_ArrItem @ 00fba470
int * BTLuaData::GetValue_ArrItem() const
{
  if (f0000_type == 8) {
    return (int *)(void *)f0008_value.f_items.f0004_item;
  }
  return 0;
}

// ---- SetValue_Bool @ 00fba480
undefined4 BTLuaData::SetValue_Bool(bool value)
{
  __m<uint8_t>(f0008_value.f_raw) = (uint8_t)(value & 0xff);
  f0000_type = 1;
  return 1;
}

// ---- SetValue_Number @ 00fba48c
undefined4 BTLuaData::SetValue_Number(double value)
{
  f0008_value.f_number = value;
  f0000_type = 2;
  return 1;
}

// ---- SetValue_String @ 00fba498
undefined4 BTLuaData::SetValue_String(char const *text)
{
  f0000_type = 3;
  ::memset(f0008_value.f_text, 0, sizeof(f0008_value.f_text));
  if (text != 0 && *text != '\0') {
    // 原库按 0xff 长度上限拷贝, 缓冲 0x100 字节留了结尾 0.
    ::strncpy((char *)f0008_value.f_text, text, 0xff);
  }
  return 1;
}

// ---- SetValue_Vector3 @ 00fba4c8
undefined4 BTLuaData::SetValue_Vector3(float x, float y, float z)
{
  f0008_value.f_vec3[0] = x;
  f0000_type = 4;
  f0008_value.f_vec3[1] = y;
  f0008_value.f_vec3[2] = z;
  return 1;
}

// ---- SetValue_ArrayNumber @ 00fba4d8
int BTLuaData::SetValue_ArrayNumber(int count)
{
  f0000_type = 5;
  if (count > kArrayMax) {
    count = kArrayMax;
  }
  f0008_value.f_numbers.f0000_count = (unsigned int)count;
  return count;
}

// ---- SetValue_ArrayNumber_ByIndex @ 00fba4e8
undefined4 BTLuaData::SetValue_ArrayNumber_ByIndex(int index, double value)
{
  if (f0000_type != 5 || index < 0) {
    return 0;
  }
  if ((unsigned int)index >= f0008_value.f_numbers.f0000_count) {
    return 0;
  }
  f0008_value.f_numbers.f0004_item[index] = value;
  return 1;
}

// ---- SetValue_Object @ 00fba518
undefined4 BTLuaData::SetValue_Object(long long value)
{
  f0008_value.f_object = value;
  f0000_type = 6;
  return 1;
}

// ---- SetValue_Item @ 00fba524
undefined4 BTLuaData::SetValue_Item(int a, int b, bool flag)
{
  f0008_value.f_items.f0004_item[0].f0000_i32 = a;
  f0000_type = 7;
  f0008_value.f_items.f0004_item[0].f0004_i32 = b;
  f0008_value.f_items.f0004_item[0].f0008_u8 = (unsigned char)(flag & 0xff);
  return 1;
}

// ---- SetValue_ArrayItem @ 00fba534
int BTLuaData::SetValue_ArrayItem(int count)
{
  f0000_type = 8;
  if (count > kArrayMax) {
    count = kArrayMax;
  }
  f0008_value.f_items.f0000_count = (unsigned int)count;
  return count;
}

// ---- SetValue_ArrayItem_ByIndex @ 00fba544
undefined4 BTLuaData::SetValue_ArrayItem_ByIndex(int index, int a, int b, bool flag)
{
  if (f0000_type != 8 || index < 0) {
    return 0;
  }
  if ((unsigned int)index >= f0008_value.f_items.f0000_count) {
    return 0;
  }
  BTLuaItem &item = f0008_value.f_items.f0004_item[index];
  item.f0000_i32 = a;
  item.f0004_i32 = b;
  item.f0008_u8 = (unsigned char)(flag & 0xff);
  return 1;
}

static_assert(sizeof(BTLuaItem) == 12, "BTLuaItem 应为 12 字节");
static_assert(sizeof(BTLuaValue) == 0x170, "BTLuaValue 应为 0x170 字节");
static_assert(offsetof(BTLuaValue, f_items.f0004_item) == 4, "项数组元素自负载 +4 起");
static_assert(offsetof(BTLuaValue, f_numbers.f0004_item) == 8, "数值数组元素自负载 +8 起");
static_assert(sizeof(BTLuaData_layout32) == 0x178, "sizeof mismatch for BTLuaData");
static_assert(offsetof(BTLuaData_layout32, f0008_value) == 8, "offset mismatch");
static_assert(sizeof(BTLuaData) >= 0x178, "BTLuaData 至少 0x178 字节");
static_assert(offsetof(BTLuaData_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(BTLuaData_layout32, f0004_u32) == 4, "offset mismatch");