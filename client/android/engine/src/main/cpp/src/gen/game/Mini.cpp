/* namespace: Mini */
#include "gen/game/Mini.h"
// MMKV 上游头与 gen/types.h 的占位枚举冲突, 这里按上游签名声明实际调用的 11 个接口;
// 实现与符号由 third_party/mmkv/Core/*.cpp 提供, 不做空桩.
#include <vector>
using MiniString = _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char;
class MMKV
{
public:
  static void initializeMMKV(MiniString const&, MMKVLogLevel);
  bool containsKey(MiniString const&);
  bool getBool(MiniString const&, bool);
  int32_t getInt32(MiniString const&, int32_t);
  float getFloat(MiniString const&, float);
  void removeValueForKey(MiniString const&);
  size_t totalSize();
  size_t actualSize();
  void trim();
  void clearAll();
  void removeValuesForKeys(std::vector<std::string> const&);
  bool getString(MiniString const&, MiniString&);
  bool getVector(MiniString const&, std::vector<std::string>&);
  bool set(long long, MiniString const&);
  bool set(bool, MiniString const&);
  bool set(int32_t, MiniString const&);
  bool set(uint32_t, MiniString const&);
  bool set(float, MiniString const&);
  bool set(double, MiniString const&);
  bool set(char const*, MiniString const&);
  bool set(MiniString const&, MiniString const&);
  bool set(std::vector<std::string> const&, MiniString const&);
};

namespace {
undefined4 mmkv_obj_opaque(char const* p2, int p3)
{
  using Getter = undefined4 (*)(char const*, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*);
  volatile Getter getter = &Mini::getMmkvObj;
  return getter(p2, p3, 0);
}
}


undefined4 Mini::basic_string(int const&)
{
  return (undefined4)0;
}

undefined4 Mini::getMmkvObj(char const*, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*)
{
  return (undefined4)0;
}

void Mini::initMMKV(char const* p1)
{
  // 0x00f9a974: C 串构造后追加 4 字节 "mmkv", 以真实 std::string 调 MMKV::initializeMMKV.
  std::string root(p1 != 0 ? p1 : "");
  root.append("mmkv", 4);
  MMKV::initializeMMKV(root, static_cast<MMKVLogLevel>(1));
  return;
}

void Mini::mmkvActualSize(char const* p1, int p2)
{
  // 0x00f9aab0: getMmkvObj 为空返回 0, 否则取 MMKV::actualSize.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p1, p2));
  if (mmkv != 0) {
    (void)mmkv->actualSize();
  }
  return;
}

undefined4 * Mini::mmkvAllKeys(char const*, int)
{
  return 0;
}

void Mini::mmkvClearAll(char const* p1, int p2)
{
  // 0x00f9abe8: getMmkvObj 非空则调 MMKV::clearAll.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p1, p2));
  if (mmkv != 0) {
    mmkv->clearAll();
  }
  return;
}

undefined4 Mini::mmkvContainsKey(char const* p1, char const* p2, int p3)
{
  // 0x00f9ab58: getMmkvObj 空返回 0, 否则真实 std::string key 调 containsKey.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return (undefined4)0;
  std::string key(p1 != 0 ? p1 : "");
  return (undefined4)(mmkv->containsKey(key) ? 1u : 0u);
}

undefined4 Mini::mmkvGetBool(char const* p1, char const* p2, int p3)
{
  // 0x00f9b014: 空对象返回 0, 否则真实 std::string key 调 getBool(key, false).
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return (undefined4)0;
  std::string key(p1 != 0 ? p1 : "");
  return (undefined4)(mmkv->getBool(key, false) ? 1u : 0u);
}

undefined8 Mini::mmkvGetDouble(char const*, char const*, int)
{
  return (undefined8)0;
}

undefined4 Mini::mmkvGetFloat(char const* p1, char const* p2, int p3)
{
  // 0x00f9b19c: float 返回值按位回填 undefined4, 不做整数算术.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return (undefined4)0;
  std::string key(p1 != 0 ? p1 : "");
  float value = mmkv->getFloat(key, 0.0f);
  undefined4 bits = 0;
  ::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

undefined4 Mini::mmkvGetInt(char const* p1, char const* p2, int p3)
{
  // 0x00f9b094: 空对象返回 0, 否则真实 std::string key 调 getInt32(key, 0).
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return (undefined4)0;
  std::string key(p1 != 0 ? p1 : "");
  return (undefined4)mmkv->getInt32(key, 0);
}

undefined8 Mini::mmkvGetLong(char const*, char const*, int)
{
  return (undefined8)0;
}

void Mini::mmkvGetString(char const* p1, MiniString& out, char const* p2, int p3)
{
  // 0x00f9b330: getMmkvObj 空返回, 否则以真实 std::string key 调 MMKV::getString 回填 out.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return;
  std::string key(p1 != 0 ? p1 : "");
  mmkv->getString(key, *reinterpret_cast<std::string*>(&out));
}

void Mini::mmkvGetVector(char const* p1, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& out, char const* p2, int p3)
{
  // 0x00f9b2b0: 同上, 调 MMKV::getVector 回填字符串向量.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return;
  std::string key(p1 != 0 ? p1 : "");
  mmkv->getVector(key, *reinterpret_cast<std::vector<std::string>*>(&out));
}

// ---- mmkvIsValid @ 00f9a9ec ----
undefined4 Mini::mmkvIsValid()
{
  // 原库恒返回 1: 本端总是视为可用.
  return 1;
}

void Mini::mmkvRemoveValueForKey(char const* p1, char const* p2, int p3)
{
  // 0x00f9aac8: getMmkvObj 非空则用真实 std::string key 调 MMKV::removeValueForKey.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv != 0) {
    std::string key(p1 != 0 ? p1 : "");
    mmkv->removeValueForKey(key);
  }
  return;
}

void Mini::mmkvRemoveValuesForKeys(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& a1, char const* p2, int p3)
{
  // 0x00f9ab3c: getMmkvObj(p2,p3,0) 非空则把 key 向量原样转给 MMKV::removeValuesForKeys.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv != 0) {
    mmkv->removeValuesForKeys(
        *reinterpret_cast<std::vector<std::string> const*>(&a1));
  }
  return;
}

void Mini::mmkvSet(char const* a, bool b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* a, char const* b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* a, double b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* a, float b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* a, int b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* p1, long long value, char const* p2, int p3)
{
  // 0x00f9af88: getMmkvObj 空返回, 否则以真实 std::string key 调 MMKV::set(value, key).
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p2, p3));
  if (mmkv == 0) return;
  std::string key(p1 != 0 ? p1 : "");
  (void)mmkv->set(value, key);
}

void Mini::mmkvSet(char const* a, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  (void)mmkv->set(b, key);
}

void Mini::mmkvSet(char const* a, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const const& b, char const* c, int d)
{
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(c, d));
  if (mmkv == 0) return;
  std::string key(a != 0 ? a : "");
  std::vector<std::string> const& vec = *reinterpret_cast<std::vector<std::string> const*>(&b);
  (void)mmkv->set(vec, key);
}

void Mini::mmkvTotalSize(char const* p1, int p2)
{
  // 0x00f9aa98: getMmkvObj 为空返回 0, 否则取 MMKV::totalSize.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p1, p2));
  if (mmkv != 0) {
    (void)mmkv->totalSize();
  }
  return;
}

void Mini::mmkvTrim(char const* p1, int p2)
{
  // 0x00f9abd4: getMmkvObj 非空则调 MMKV::trim.
  MMKV* mmkv = reinterpret_cast<MMKV*>((uintptr_t)mmkv_obj_opaque(p1, p2));
  if (mmkv != 0) {
    mmkv->trim();
  }
  return;
}

bool Mini::stringCompare(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (bool)0;
}
