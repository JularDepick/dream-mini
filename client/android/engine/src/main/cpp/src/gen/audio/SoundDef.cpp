// SoundDef: 常量表里的音频定义; 三个 std::string 成员按原库 COW ABI 释放.
#include "gen/audio/SoundDef.h"
#include "gen/fullrt.h"
#include "gen/audio/audio_rt.h"

// ---- SoundDef @ ---- (原库无构造符号, 内联于调用点)
SoundDef::SoundDef()
{
  // 无对应反编译块 (原库内联), 按三个 COW 空串的默认构造落初值.
  f0010_u32 = (unsigned int)audio_rt::cow_empty();
  f0014_u32 = (unsigned int)audio_rt::cow_empty();
  f0018_u32 = (unsigned int)audio_rt::cow_empty();
}

// ---- ~SoundDef @ 00abcfc4
SoundDef::~SoundDef()
{
  audio_rt::cow_dispose((uintptr_t)f0018_u32);
  audio_rt::cow_dispose((uintptr_t)f0014_u32);
  audio_rt::cow_dispose((uintptr_t)f0010_u32);
}

static_assert(sizeof(SoundDef_layout32) == 28, "sizeof mismatch for SoundDef");
static_assert(offsetof(SoundDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SoundDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SoundDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(sizeof(SoundDef) >= 28, "SoundDef 至少 0x1c 字节");
