/* class: DataStructures */
// namespace: DataStructures
#include "gen/data/DataStructures.h"

void DataStructures::Map()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

uint DataStructures::Map(int const&, _cg_tmpl_DataStructures_Map_int_RakNet_HuffmanEncodingTree_int_DataStructures_defaultMapKeyComparison_int_int_const_int_const_MapNode_const)
{
  return (uint)0;
}

void DataStructures::Map(int const&, RakNet::HuffmanEncodingTree* const&)
{
}

uint DataStructures::OrderedList(RakNet::uint24_t const&, _cg_tmpl_DataStructures_RangeNode_RakNet_uint24_t_const, bool, char const*, unsigned int, _cg_tmpl_int_RakNet_uint24_t_const_DataStructures_RangeNode_RakNet_uint24_t_const)
{
  return (uint)0;
}

int DataStructures::OrderedList(RakNet::uint24_t const&, bool*, _cg_tmpl_int_RakNet_uint24_t_const_DataStructures_RangeNode_RakNet_uint24_t_const)
{
  return (int)0;
}

int DataStructures::OrderedList(int const&, bool*, _cg_tmpl_int_int_const_DataStructures_Map_int_RakNet_HuffmanEncodingTree_int_DataStructures_defaultMapKeyComparison_int_int_const_int_const_MapNode_const)
{
  return (int)0;
}

// ---- RangeNodeComp<RakNet::uint24_t> @ 0x01024904
// 原库体 24 字节: 取两边首个 4 字节字比较 (RangeNode 的 key 在 +0), 小于返回 -1,
// 不等返回 1, 相等返回 0.
uint DataStructures::RangeNodeComp(RakNet::uint24_t const& key, _cg_tmpl_DataStructures_RangeNode_RakNet_uint24_t_const node)
{
  uint32_t k1 = (uint32_t)(int32_t)key;
  uint32_t k2 = *(uint32_t const *)(void const *)&node;
  if (k1 < k2) {
    return 0xffffffffu;
  }
  return (uint)(k1 != k2);
}
