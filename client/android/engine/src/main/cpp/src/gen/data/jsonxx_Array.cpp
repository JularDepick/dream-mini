/* class: jsonxx::Array */
// 三槽 (begin/end/cap) 全部按原库 32 位逻辑布局存放, 与文件内既有 size()/empty() 的算法一致.
#include "gen/data/jsonxx_Array.h"
#include "gen/data/jsonxx_Value.h"

namespace {

// 原库 vector<jsonxx::Value*> 的三槽视野: 元素宽度 4 字节.
inline uint32_t *jsonxx_vec_begin(uint32_t *pSlot) { return (uint32_t *)(uintptr_t)pSlot[0]; }
inline uint32_t *jsonxx_vec_end(uint32_t *pSlot) { return (uint32_t *)(uintptr_t)pSlot[1]; }
inline uint32_t *jsonxx_vec_cap(uint32_t *pSlot) { return (uint32_t *)(uintptr_t)pSlot[2]; }

// 原库的 _M_realloc_insert: 容量满时按两倍就地扩容, 再写入末端.
void jsonxx_vec_push(uint32_t *pSlot, uint32_t uValue)
{
  uint32_t *pBegin = jsonxx_vec_begin(pSlot);
  uint32_t *pEnd = jsonxx_vec_end(pSlot);
  uint32_t *pCap = jsonxx_vec_cap(pSlot);
  if (pEnd == pCap)
  {
    size_t const nOld = (size_t)(pEnd - pBegin);
    size_t const nNew = (nOld != 0) ? (nOld * 2) : 1;
    uint32_t *pNew = new uint32_t[nNew];
    for (size_t i = 0; i < nOld; ++i)
    {
      pNew[i] = pBegin[i];
    }
    delete[] pBegin;
    pBegin = pNew;
    pEnd = pNew + nOld;
    pCap = pNew + nNew;
    pSlot[0] = (uint32_t)(uintptr_t)pBegin;
    pSlot[1] = (uint32_t)(uintptr_t)pEnd;
    pSlot[2] = (uint32_t)(uintptr_t)pCap;
  }
  *pEnd = uValue;
  pSlot[1] = (uint32_t)(uintptr_t)(pEnd + 1);
}

}  // namespace

// ---- Array @ 0x01639e64 (10 字节)
// 原库: 三槽清零.
jsonxx::Array::Array()
{
  f0000_u32 = 0;
  f0004_ptr = 0;
  f0008_ptr = 0;
}

// ---- Array @ 0x0163e920 (34 字节)
// 原库: 三槽清零后按元素逐个深拷贝 (转调 import).
jsonxx::Array::Array(jsonxx::Array const &other)
{
  f0000_u32 = 0;
  f0004_ptr = 0;
  f0008_ptr = 0;
  import(other);
}

jsonxx::Array::Array(jsonxx::Value const&)
{
}

// ---- ~Array @ 0x0163c9dc (22 字节)
// 原库: reset() 释放每个元素, 再 operator delete[] 释放元素数组本身.
jsonxx::Array::~Array()
{
  reset();
  if (f0000_u32 != 0)
  {
    delete[] reinterpret_cast<uint32_t *>((uintptr_t)f0000_u32);
  }
}

void jsonxx::Array::basic_string(unsigned int)
{
}

// ---- empty @ 0x0163a7a4 (8 字节)
bool jsonxx::Array::empty()
{
  return ((f0004_ptr - f0000_u32) >> 2) == 0;
}

void jsonxx::Array::get(unsigned int)
{
}

// ---- import @ 0x0163e88c (146 字节)
// 原库: 同址时先复制一份临时对象再转调, 否则逐元素 new 一份 Value 副本推入.
void jsonxx::Array::import(jsonxx::Array const &other)
{
  if (this == &other)
  {
    jsonxx::Array temp(other);
    import(temp);
    return;
  }
  uint32_t *pCur = jsonxx_vec_begin(const_cast<uint32_t *>(&other.f0000_u32));
  uint32_t *pEnd = jsonxx_vec_end(const_cast<uint32_t *>(&other.f0000_u32));
  while (pCur != pEnd)
  {
    jsonxx::Value *pCopy = new jsonxx::Value(*reinterpret_cast<jsonxx::Value *>((uintptr_t)*pCur));
    jsonxx_vec_push(&f0000_u32, (uint32_t)(uintptr_t)pCopy);
    ++pCur;
  }
}

// ---- import @ 0x0163ed94 (68 字节)
// 原库: new 一份 Value 副本后推入末端 (容量不足走 _M_realloc_insert).
void jsonxx::Array::import(jsonxx::Value const &value)
{
  jsonxx::Value *pCopy = new jsonxx::Value(value);
  jsonxx_vec_push(&f0000_u32, (uint32_t)(uintptr_t)pCopy);
}

undefined4 jsonxx::Array::json()
{
  return (undefined4)0;
}

void jsonxx::Array::parse(_cg_tmpl_std_basic_istream_char_std_char_traits_char)
{
}

// ---- reset @ 0x0163c9ac (46 字节)
// 原库: 逐个 delete 元素对象, 再把末指针追平到首指针.
void jsonxx::Array::reset()
{
  uint32_t *pCur = jsonxx_vec_begin(&f0000_u32);
  uint32_t *pEnd = jsonxx_vec_end(&f0000_u32);
  while (pCur != pEnd)
  {
    jsonxx::Value *pValue = reinterpret_cast<jsonxx::Value *>((uintptr_t)*pCur);
    if (pValue != 0)
    {
      delete pValue;
    }
    ++pCur;
  }
  f0004_ptr = f0000_u32;
}

// ---- size @ 0x0163a798 (8 字节)
int jsonxx::Array::size()
{
  return (int)((f0004_ptr - f0000_u32) >> 2);
}

void jsonxx::Array::xml(unsigned int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

static_assert(sizeof(jsonxx::jsonxx_Array_layout32) == 12, "sizeof mismatch for jsonxx::Array");
static_assert(offsetof(jsonxx::jsonxx_Array_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(jsonxx::jsonxx_Array_layout32, f0008_ptr) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(jsonxx::jsonxx_Array_layout32, f0000_u32) == 0, "offset mismatch");
