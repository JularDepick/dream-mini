#include "prelude.h"
#include "Node.h"

// ---- Node @ 原库无该符号 ----
Node::Node()
{
}

// ---- operator== @ 0098fb28  (_ZNK4NodeeqERKS_)
bool Node::operator==(Node const &p1) const
{
  /* 原库先比 0x0, 不等直接返回 0; 再比 0x4; 最后用 subs/adcs 把 0x8 的差归一成 0/1. */
  if (m_nX != p1.m_nX)
  {
    return false;
  }
  if (m_nY != p1.m_nY)
  {
    return false;
  }
  return m_nZ == p1.m_nZ;
}

// ---- operator!= @ 0098fb50  (_ZNK4NodeneERKS_)
bool Node::operator!=(Node const &p1) const
{
  /* 原库 bl operator== 后 eors r0,#1, 再 lsls/lsrs 归一成字节. */
  return !this->operator==(p1);
}

// ---- get_id @ 0098fb60  (_ZN4Node6get_idEii)
int Node::get_id(int n1, int n2)
{
  /* 原库: r1 = n2*n1 -> 乘 m_nZ -> 加 n2*m_nX -> 再加 m_nY,
   * 即 get_id = n2*(n1*m_nZ + m_nX) + m_nY. 乘法全按 int 模 2^32 回绕. */
  return n2 * (n1 * m_nZ + m_nX) + m_nY;
}
