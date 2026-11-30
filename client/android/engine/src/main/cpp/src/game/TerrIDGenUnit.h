#ifndef ENGINE_GAME_TERRIDGENUNIT_H
#define ENGINE_GAME_TERRIDGENUNIT_H
#include <stdint.h>
#include <vector>

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/types.h"

/* 原库 RTTI 链: TerrIDGenUnit (无基类); 主虚表 5 槽 (20 字节).
 * 槽位: 析构@0..1 / resetWorldSeed@2 / resetChunkSeed@3 / genTerrainIDs@4 (纯虚).
 * 对象体 0x30: 种子 0x10, 递推状态 0x18, 世界种子偏置 0x20, 父单元 0x28. */
class TerrIDGenUnit
{
public:
  TerrIDGenUnit(unsigned long long seed, TerrIDGenUnit *pParent, int nType);  // 0x00e17588
  /* 原库只有三参构造; 这一条是给 gen 侧仍只有无参构造的 19 个 TGenUnit* 占位类兜底用的,
   * 转发时 nType 取 -1, 不落入两张注册表. */
  TerrIDGenUnit();
  virtual ~TerrIDGenUnit();                                                   // 0x00e14318

  /* ---- 虚函数 (槽号 = 原库 vtable 下标) ---- */
  virtual void resetWorldSeed(unsigned long long seed);                        // vt[2] 0x00e140b0
  virtual void resetChunkSeed(int n1, int n2);                                 // vt[3] 0x00e14160
  virtual void genTerrainIDs(_cg_tmpl_std_vector_int_std_allocator_int p1, int n2, int n3,
                             int n4, int n5) = 0;                              // vt[4] 原库为纯虚

  /* ---- 非虚函数 ---- */
  void logGenIDs(char const *p1, std::vector<int> &r2, int n3, int n4, int n5, int n6);  // 0x00e14818
  undefined4 randInt(unsigned int n1);                                                   // 0x00e147b0

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  uint32_t &m_unk04() const;          // 0x04
  int32_t &m_type() const;            // 0x08
  uint64_t &m_worldSeed() const;      // 0x10
  uint64_t &m_state() const;          // 0x18
  uint64_t &m_seedBias() const;       // 0x20
  /* 0x28: 父单元 4 字节指针槽. */
  uint32_t &m_parentSlot() const;     // 0x28
  int32_t &m_unk2c() const;           // 0x2c

  /* 原库 TerrainIDGenerator.cpp 里的两张注册表 (按构造的 nType 分 0 与 2 两档). */
  static std::vector<TerrIDGenUnit *> ms_unitList0;
  static std::vector<TerrIDGenUnit *> ms_unitList2;
};

#pragma pack(push, 1)
struct TerrIDGenUnit_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_unk;
  int f0008_type;
  unsigned int _pad_000c;
  unsigned int f0010_seedLo;
  unsigned int f0014_seedHi;
  unsigned int f0018_stateLo;
  unsigned int f001c_stateHi;
  unsigned int f0020_biasLo;
  unsigned int f0024_biasHi;
  unsigned int f0028_parent;
  int f002c_unk;
};
#pragma pack(pop)
#endif
