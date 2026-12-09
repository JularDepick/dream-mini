/* GenRandomInt: 原库两个真实 C++ 重载 (_Z12GenRandomInti @0x00997a98 / _Z12GenRandomIntii @0x00997a6c),
   共用默认 drand48 状态对象 s_DefaultGen @0x01c01214, 不是变参函数. */
#include "gen/prelude.h"
#include "gen/game/ChunkRandGen.h"

/* 原库 .bss 全零 + 静态构造 (ChunkRandGen() 写 0x330e/0xabcd/0x1234). */
static ChunkRandGen s_DefaultGen;

/* 原库两处取随机值都走 _dorand48 后按 (x[2] << 16) | x[1] 拼 32 位 (ldrh +0x4 / ldrh +0x2). */
static uint32_t genRandomState32(ChunkRandGen &g)
{
  g._dorand48();
  uint16_t const *const x = (uint16_t const *)(const void *)&g;
  return ((uint32_t)x[2] << 16) | (uint32_t)x[1];
}

/* ---- GenRandomInt @ 0x00997a98 ----
   原库 40B: ldr GOT -> s_DefaultGen; _dorand48; __aeabi_uidivmod(v, max); 返回余数. */
int GenRandomInt(int max)
{
  uint32_t const v = genRandomState32(s_DefaultGen);
  return (int)(v % (uint32_t)max);
}

/* ---- GenRandomInt @ 0x00997a6c ----
   原库 44B: subs r1, max, min; adds r1, #1; uidivmod(v, r1); 返回 余数 + min. */
int GenRandomInt(int min, int max)
{
  uint32_t const v = genRandomState32(s_DefaultGen);
  return (int)(v % (uint32_t)(max - min + 1)) + min;
}
