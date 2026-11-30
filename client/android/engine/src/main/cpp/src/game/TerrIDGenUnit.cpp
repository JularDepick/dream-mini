#include <stdio.h>
#include <string.h>
#include <string>

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "platform/engine_hooks.h"
#include "TerrIDGenUnit.h"

static_assert(sizeof(TerrIDGenUnit_layout32) == 0x30, "TerrIDGenUnit 对象体需覆盖原库 0x30 字节");
static_assert(offsetof(TerrIDGenUnit_layout32, f0010_seedLo) == 0x10, "种子偏移");
static_assert(offsetof(TerrIDGenUnit_layout32, f0018_stateLo) == 0x18, "状态偏移");
static_assert(offsetof(TerrIDGenUnit_layout32, f0020_biasLo) == 0x20, "偏置偏移");
static_assert(offsetof(TerrIDGenUnit_layout32, f0028_parent) == 0x28, "父单元槽偏移");

/*
 * 原库 TerrainIDGenerator.cpp 的 64 位递推. 反编译里每个 64x64 乘法都以
 * __aeabi_lmul(lo1, hi1, lo2, hi2) 出现, 即 low 64 位的普通无符号乘法;
 * 乘数/加数取自常量池 0x4c957f2d:0x5851f42d 与 0xf767814f:0x14057b7e.
 */
static const uint64_t kTerrMul = 0x5851f42d4c957f2dULL;
static const uint64_t kTerrInc = 0x14057b7ef767814fULL;

/* 单步混合: (v * K + C) * v. */
static inline uint64_t terrMix(uint64_t v) { return (v * kTerrMul + kTerrInc) * v; }

/* 三步混合: 每步加一次偏置 (构造用种子本身, resetWorldSeed 用 0x20 的偏置). */
static inline uint64_t terrScramble(uint64_t v, uint64_t bias)
{
  v = terrMix(v) + bias;
  v = terrMix(v) + bias;
  v = terrMix(v) + bias;
  return v;
}

std::vector<TerrIDGenUnit *> TerrIDGenUnit::ms_unitList0;
std::vector<TerrIDGenUnit *> TerrIDGenUnit::ms_unitList2;

/* ---- 字段访问器 ---- */
uint32_t &TerrIDGenUnit::m_unk04() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x4);
}
int32_t &TerrIDGenUnit::m_type() const
{
  return *reinterpret_cast<int32_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x8);
}
uint64_t &TerrIDGenUnit::m_worldSeed() const
{
  return *reinterpret_cast<uint64_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x10);
}
uint64_t &TerrIDGenUnit::m_state() const
{
  return *reinterpret_cast<uint64_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x18);
}
uint64_t &TerrIDGenUnit::m_seedBias() const
{
  return *reinterpret_cast<uint64_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x20);
}
uint32_t &TerrIDGenUnit::m_parentSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x28);
}
int32_t &TerrIDGenUnit::m_unk2c() const
{
  return *reinterpret_cast<int32_t *>((char *)const_cast<TerrIDGenUnit *>(this) + 0x2c);
}

// ---- TerrIDGenUnit @ 00e17588  (_ZN13TerrIDGenUnitC1EyPS_i)
TerrIDGenUnit::TerrIDGenUnit(unsigned long long seed, TerrIDGenUnit *pParent, int nType)
{
  m_unk04() = 0;
  m_unk2c() = 1;
  m_type() = nType;
  m_parentSlot() = g14PtrSlot(pParent);
  /* 0x20 的世界种子偏置 = 以自身种子为偏置的三步混合. */
  m_seedBias() = terrScramble((uint64_t)seed, (uint64_t)seed);

  /* 按 nType 归档到 TerrainIDGenerator.cpp 的两张注册表. */
  if (nType == 0)
    ms_unitList0.push_back(this);
  else if (nType == 2)
    ms_unitList2.push_back(this);
}

// ---- 占位派生类兜底构造 (原库无此符号, 只转发到三参构造) ----
TerrIDGenUnit::TerrIDGenUnit() : TerrIDGenUnit(0, 0, -1) {}

// ---- ~TerrIDGenUnit @ 00e14318  (_ZN13TerrIDGenUnitD2Ev)
TerrIDGenUnit::~TerrIDGenUnit() {}

// ---- resetWorldSeed @ 00e140b0  (_ZN13TerrIDGenUnit14resetWorldSeedEy)
void TerrIDGenUnit::resetWorldSeed(unsigned long long seed)
{
  m_worldSeed() = (uint64_t)seed;
  /* 原库先把种子沿父链复制一份, 父单元可能另有偏置. */
  TerrIDGenUnit *parent = g14Ptr<TerrIDGenUnit *>(m_parentSlot());
  if (parent != 0)
    parent->resetWorldSeed(seed);
  /* 0x10 = 以 0x20 偏置做三步混合. */
  m_worldSeed() = terrScramble((uint64_t)seed, m_seedBias());
}

// ---- resetChunkSeed @ 00e14160  (_ZN13TerrIDGenUnit14resetChunkSeedEii)
void TerrIDGenUnit::resetChunkSeed(int n1, int n2)
{
  /* 世界种子 -> 混入 x -> 混入 z -> 再混入 x, 最后加 z 作为本块递推起点. */
  uint64_t v = terrMix(m_worldSeed());
  v = terrMix(v + (uint64_t)(int64_t)n1);
  v = terrMix(v + (uint64_t)(int64_t)n2);
  v = terrMix(v + (uint64_t)(int64_t)n1);
  m_state() = v + (uint64_t)(int64_t)n2;
}

// ---- randInt @ 00e147b0  (_ZN13TerrIDGenUnit7randIntEj)
undefined4 TerrIDGenUnit::randInt(unsigned int n1)
{
  uint64_t old = m_state();
  /* 返回值取旧状态的 24..55 位, 状态按同一递推前进一步再加世界种子. */
  uint32_t pick = (uint32_t)((old >> 24) & 0xffffffffu);
  m_state() = terrMix(old) + m_worldSeed();
  return (undefined4)(n1 == 0 ? 0 : (pick % n1));
}

// ---- logGenIDs @ 00e14818  (_ZN13TerrIDGenUnit9logGenIDsEPKcRSt6vectorIiSaIiEEiiii)
void TerrIDGenUnit::logGenIDs(char const *p1, std::vector<int> &r2, int n3, int n4, int n5, int n6)
{
  static char const *const kFile = "F:/trunk/env2/client/miniGame/iworld/terrgen/TerrainIDGenerator.cpp";
  /* 原库把行/列数打在同一行: o(起始) 与 len(宽, 高). */
  engine::LogSetCurParam(kFile, 0x6b, 2);
  engine::LogMessage("Gen_%s: o(%d, %d), len(%d, %d)", p1, n3, n4, n5, n6);

  if (n6 <= 0)
    return;
  for (int row = 0; row < n6; ++row)
  {
    std::string line;
    if (n5 > 0)
    {
      int base = row * n5;
      for (int col = 0; col < n5; ++col)
      {
        char buf[260];
        snprintf(buf, sizeof(buf), "%d ", r2[(size_t)(base + col)]);
        line.append(buf, strlen(buf));
      }
    }
    /* 原库把拼好的整行直接当日志格式串打印. */
    engine::LogSetCurParam(kFile, 0x76, 2);
    engine::LogMessage(line.c_str());
  }
}
