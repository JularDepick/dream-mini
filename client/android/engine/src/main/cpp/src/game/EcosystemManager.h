#ifndef ENGINE_GAME_ECOSYSTEMMANAGER_H
#define ENGINE_GAME_ECOSYSTEMMANAGER_H
#include <stdint.h>

#include "prelude.h"
#include "gen/types.h"

/* 原库 RTTI 链: EcosystemManager (无基类); 主虚表 8 槽 (40 字节):
 * 槽 0..1 是虚析构对 (原库没有 D1/D2 定义, 虚表里两格是 0), 槽 2..7 全是纯虚.
 * 对象体 4 字节: 只有 vptr, 构造函数除了写 vptr 没有别的动作. */
class EcosystemManager
{
public:
  EcosystemManager();      // 0x00e0b218  _ZN16EcosystemManagerC1Ev (C1/C2 同体)

  // ---- 虚函数, 按原库 vtable 槽序 ----
  virtual ~EcosystemManager();  // vt[0..1]
  virtual void setDebugBiome(int) = 0;  // vt[2]
  virtual void getGenEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem, int, int, int, int) = 0;  // vt[3]
  virtual void getIndexEcosystems(_cg_tmpl_std_vector_Ecosystem_std_allocator_Ecosystem, int, int, int, int) = 0;  // vt[4]
  virtual void getEcosystem(int) = 0;  // vt[5]
  virtual uint findEcosystemOn(WCoord &, int, int, int, int, ChunkRandGen &) = 0;  // vt[6]
  virtual void findEcosystemOn(WCoord &, int, int, int, int, int) = 0;  // vt[7]
};
static_assert(sizeof(EcosystemManager) == sizeof(void *), "EcosystemManager 原库对象体只有 vptr");

#pragma pack(push, 1)
struct EcosystemManager_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
static_assert(sizeof(EcosystemManager_layout32) == 4, "EcosystemManager 原库对象体 4 字节");

#endif
