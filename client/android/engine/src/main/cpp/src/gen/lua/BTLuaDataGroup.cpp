// class: BTLuaDataGroup
// BTLuaDataGroup: 名字到 BTLuaData 的表 (原库 0x00fba578..0x00fbabcc).
// 只改已有键: SetData 命中才写, Insert 未命中才建, 与原库一致.
#include "gen/lua/BTLuaDataGroup.h"
#include "gen/fullrt.h"

BTLuaDataGroup::BTLuaDataGroup()
{
  // 无对应反编译块 (原库内联): 空表由容器自身构造.
}

// ---- GetSize @ 00fba578
undefined4 BTLuaDataGroup::GetSize()
{
  return (undefined4)f0004_map.size();
}

// ---- GetDataByIndex @ 00fba57c
undefined4 BTLuaDataGroup::GetDataByIndex(int index, BTLuaData *&out)
{
  int size = (int)f0004_map.size();
  if (index < 0 || index >= size) {
    return 0;
  }
  auto it = f0004_map.begin();
  for (int i = 0; i < index; ++i) {
    ++it;
  }
  out = &it->second;
  return 1;
}

// ---- Erase @ 00fba63c
undefined4 BTLuaDataGroup::Erase(char const *name)
{
  if (name == 0 || *name == '\0') {
    return 0;
  }
  auto it = f0004_map.find(std::string(name));
  if (it == f0004_map.end()) {
    return 0;
  }
  f0004_map.erase(it);
  return 1;
}

// ---- IsExist @ 00fba6ec
bool BTLuaDataGroup::IsExist(char const *name)
{
  if (name == 0 || *name == '\0') {
    return false;
  }
  return f0004_map.find(std::string(name)) != f0004_map.end();
}

// ---- GetData @ 00fba754
undefined4 BTLuaDataGroup::GetData(char const *name, BTLuaData *&out)
{
  if (name == 0 || *name == '\0') {
    return 0;
  }
  auto it = f0004_map.find(std::string(name));
  if (it == f0004_map.end()) {
    return 0;
  }
  out = &it->second;
  return 1;
}

// ---- SetData @ 00fba7bc
undefined4 BTLuaDataGroup::SetData(char const *name, BTLuaData const *data)
{
  if (name == 0 || *name == '\0' || data == 0) {
    return 0;
  }
  auto it = f0004_map.find(std::string(name));
  if (it == f0004_map.end()) {
    return 0;
  }
  // 原库按 0x178 字节整体覆盖, 即 BTLuaData 的赋值语义.
  it->second = *data;
  return 1;
}

// ---- Clear @ 00fba8a4
void BTLuaDataGroup::Clear()
{
  f0004_map.clear();
}

// ---- Insert @ 00fbab30
undefined4 BTLuaDataGroup::Insert(char const *name, BTLuaData const *data)
{
  if (name == 0 || *name == '\0' || data == 0) {
    return 0;
  }
  std::string key(name);
  if (f0004_map.find(key) != f0004_map.end()) {
    return 0;
  }
  f0004_map[key] = *data;
  return 1;
}
