/* class: Mini::MmkvMgr */
#include "gen/net/Mini_MmkvMgr.h"
#include "gen/net/netrt.h"
#include "gen/game/Mini.h"


// ---- MmkvMgr @ 00f9a7ac
Mini::MmkvMgr::MmkvMgr()
{
  extern uint32_t iRam01bba160;
  extern uint32_t iRam01bba164;
  uint32_t vtable = iRam01bba160;
  iRam01bba164 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
  __nf<uint32_t>(this, 0x0) = vtable + 8;
  this->init(0);
  return;
}

Mini::MmkvMgr::MmkvMgr(char const* p1)
{
  extern uint32_t iRam01bba160;
  extern uint32_t iRam01bba164;
  uint32_t vtable = iRam01bba160;
  iRam01bba164 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
  __nf<uint32_t>(this, 0x0) = vtable + 8;
  this->init(p1);
  return;
}

// ---- ~MmkvMgr @ 00f9a76c
Mini::MmkvMgr::~MmkvMgr()
{
  extern uint32_t iRam01bba160;
  extern uint32_t iRam01bba164;
  __nf<uint32_t>(this, 0x0) = iRam01bba160 + 8;
  iRam01bba164 = 0;
  return;
}

// ---- actualSize @ 00f9a7e8
void Mini::MmkvMgr::actualSize(char const* p1, int n2)
{
  Mini::mmkvActualSize(p1, n2);
  return;
}

// ---- allKeys @ 00f9a7fc
void Mini::MmkvMgr::allKeys(char const* p1, int n2)
{
  Mini::mmkvAllKeys(p1, n2);
  return;
}

// ---- clearAll @ 00f9a82c
void Mini::MmkvMgr::clearAll(char const* p1, int n2)
{
  Mini::mmkvClearAll(p1, n2);
  return;
}

// ---- containsKey @ 00f9a844
void Mini::MmkvMgr::containsKey(char const* p1, char const* p2, int n3)
{
  Mini::mmkvContainsKey(p1, p2, n3);
  return;
}

// ---- getBool @ 00f9a8e4
void Mini::MmkvMgr::getBool(char const* p1, char const* p2, int n3)
{
  Mini::mmkvGetBool(p1, p2, n3);
  return;
}

// ---- getDouble @ 00f9a924
void Mini::MmkvMgr::getDouble(char const* p1, char const* p2, int n3)
{
  Mini::mmkvGetDouble(p1, p2, n3);
  return;
}

// ---- getFloat @ 00f9a914
void Mini::MmkvMgr::getFloat(char const* p1, char const* p2, int n3)
{
  Mini::mmkvGetFloat(p1, p2, n3);
  return;
}

// ---- getInt @ 00f9a8f4
void Mini::MmkvMgr::getInt(char const* p1, char const* p2, int n3)
{
  Mini::mmkvGetInt(p1, p2, n3);
  return;
}

// ---- getLong @ 00f9a904
void Mini::MmkvMgr::getLong(char const* p1, char const* p2, int n3)
{
  Mini::mmkvGetLong(p1, p2, n3);
  return;
}

// ---- getString @ 00f9a944
void Mini::MmkvMgr::getString(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p2, char const* p3, int n4)
{
  Mini::mmkvGetString(p1, p2, p3, n4);
  return;
}

// ---- getVector @ 00f9a934
void Mini::MmkvMgr::getVector(char const* p1, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& p2, char const* p3, int n4)
{
  Mini::mmkvGetVector(p1, p2, p3, n4);
  return;
}

// ---- init @ 00f9a7a0
void Mini::MmkvMgr::init(char const* p1)
{
  Mini::initMMKV(p1);
  return;
}

// ---- isValid @ 00f9a7f4
void Mini::MmkvMgr::isValid()
{
  Mini::mmkvIsValid();
  return;
}

// ---- removeValueForKey @ 00f9a81c
void Mini::MmkvMgr::removeValueForKey(char const* p1, char const* p2, int n3)
{
  Mini::mmkvRemoveValueForKey(p1, p2, n3);
  return;
}

// ---- removeValuesForKeys @ 00f9a80c
void Mini::MmkvMgr::removeValuesForKeys(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& p1, char const* p2, int n3)
{
  Mini::mmkvRemoveValuesForKeys(p1, p2, n3);
  return;
}

// ---- set @ 00f9a854
void Mini::MmkvMgr::set(char const* p1, bool b2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, b2, p3, n4);
  return;
}

// ---- set @ 00f9a864
void Mini::MmkvMgr::set(char const* p1, int n2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, n2, p3, n4);
  return;
}

// ---- set @ 00f9a874
void Mini::MmkvMgr::set(char const* p1, long long n2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, n2, p3, n4);
  return;
}

// ---- set @ 00f9a88c
void Mini::MmkvMgr::set(char const* p1, float f2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, f2, p3, n4);
  return;
}

// ---- set @ 00f9a89c
void Mini::MmkvMgr::set(char const* p1, double f2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, f2, p3, n4);
  return;
}

// ---- set @ 00f9a8b4
void Mini::MmkvMgr::set(char const* p1, char const* p2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, p2, p3, n4);
  return;
}

// ---- set @ 00f9a8c4
void Mini::MmkvMgr::set(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, p2, p3, n4);
  return;
}

// ---- set @ 00f9a8d4
void Mini::MmkvMgr::set(char const* p1, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const const& p2, char const* p3, int n4)
{
  Mini::mmkvSet(p1, p2, p3, n4);
  return;
}

// ---- totalSize @ 00f9a7dc
void Mini::MmkvMgr::totalSize(char const* p1, int n2)
{
  Mini::mmkvTotalSize(p1, n2);
  return;
}

// ---- trim @ 00f9a838
void Mini::MmkvMgr::trim(char const* p1, int n2)
{
  Mini::mmkvTrim(p1, n2);
  return;
}
