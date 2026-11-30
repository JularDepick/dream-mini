#ifndef ENGINE_GAME_NODE_H
#define ENGINE_GAME_NODE_H
#include <stdint.h>

#include "prelude.h"

/* 原库 RTTI: 无 (非多态, 无虚表), 对象体 0xc: 3 个 int32.
 * ISearch 把 Node 当搜索节点用: operator== 逐分量比较, get_id(n1,n2) 按调用方给的
 * 两个跨度把节点折成一维下标 (ISearch 里有同式的内联副本, 见 temp 反编译 ISearch.c).
 * 三个分量在 ISearch 里的语义是 (x, y, 层) 一类坐标; 具体名字原库没有符号, 这里按
 * get_id 的公式命名为 m_nX/m_nY/m_nZ, 公式见 .cpp. */
class Node
{
public:
  Node();                                  /* 原库无此符号 */

  // ---- 非虚成员函数 ----
  bool operator==(Node const &p1) const;    // 0x0098fb28  _ZNK4NodeeqERKS_
  bool operator!=(Node const &p1) const;    // 0x0098fb50  _ZNK4NodeneERKS_
  int get_id(int n1, int n2);               // 0x0098fb60  _ZN4Node6get_idEii

  int32_t m_nX;  // 0x0
  int32_t m_nY;  // 0x4
  int32_t m_nZ;  // 0x8
};
static_assert(sizeof(Node) == 0xc, "Node 原库对象体 0xc 字节");

/* 32 位目标布局: 3 个 int32 连续, 64 位与 32 位一致 (非多态, 无 vptr). */
#pragma pack(push, 1)
struct Node_layout32
{
  int32_t f0000_x;
  int32_t f0004_y;
  int32_t f0008_z;
};
#pragma pack(pop)
static_assert(sizeof(Node_layout32) == 0xc, "Node 原库对象体 0xc 字节");

#endif
