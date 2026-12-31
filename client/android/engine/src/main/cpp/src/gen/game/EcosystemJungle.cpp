/* class: EcosystemJungle */
#include "gen/game/EcosystemJungle.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/game/EcosysFunctor.h"
#include "gen/th_abi.h"

// ---- EcosystemJungle @ 0098f0bc ----
EcosystemJungle::EcosystemJungle()
{
  // 原库 Ecosystem::Ecosystem() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

EcosystemJungle::~EcosystemJungle()
{
}

void EcosystemJungle::init(BiomeDef const* arg0)
{
  Ecosystem::init(arg0);
}

void EcosystemJungle::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

// ---- getRandomTreeGen @ 0x0098e664 ----
void EcosystemJungle::getRandomTreeGen(ChunkRandGen* generator)
{
  /* 原库 0x0098e664: 先推进随机序列, 种子对 10 取余为 0 取 +0x9c 槽;
     否则再推进, 生成器低位半字 bit0 为 0 取 +0xac 槽;
     再推进, 种子对 6 取余非 0: 取 +0x98 槽, 再推进一次, 余数对 7 取余写回 Functor+8/+0xc;
     对 6 取余为 0: 取 +0xb4 槽, 再推进, 余数对 20 取余写回 Functor+8.
     该虚槽头文件按 void 声明, r0 里的 Functor 指针无处返回, 只保留同一选择与计数写回. */
  generator->_dorand48();
  uint32_t const seed1 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  if ((seed1 % 10u) == 0u) {
    (void)*thAt<0x9c, uintptr_t>(this);
    return;
  }
  generator->_dorand48();
  if ((generator->f0002_u16 & 1u) == 0u) {
    (void)*thAt<0xac, uintptr_t>(this);
    return;
  }
  generator->_dorand48();
  uint32_t const seed3 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  if ((seed3 % 6u) != 0u) {
    EcosysFunctor* functor = reinterpret_cast<EcosysFunctor*>((uintptr_t)*thAt<0x98, uint32_t>(this));
    generator->_dorand48();
    uint32_t const seed4 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
    uint32_t const rem4 = seed4 % 7u;
    functor->f0008_u32 = rem4 + 4u;
    functor->f000c_u32 = rem4 + 7u;
    (void)*thAt<0x98, uintptr_t>(this);
    return;
  }
  EcosysFunctor* functor = reinterpret_cast<EcosysFunctor*>((uintptr_t)*thAt<0xb4, uint32_t>(this));
  generator->_dorand48();
  uint32_t const seed5 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  uint32_t const rem5 = seed5 % 20u;
  functor->f0008_u32 = rem5 + 0xa;
  (void)*thAt<0xb4, uintptr_t>(this);
}

static_assert(sizeof(EcosystemJungle_layout32) == 184, "sizeof mismatch for EcosystemJungle");
static_assert(offsetof(EcosystemJungle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemJungle_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosystemJungle_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemJungle_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(EcosystemJungle_layout32, _pad_0004) == 4, "offset mismatch");
