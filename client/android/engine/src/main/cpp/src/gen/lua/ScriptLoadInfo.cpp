// ScriptLoadInfo: 脚本装载信息 (原库 0x00f88f60 / 0x00f8e964).
#include "gen/lua/ScriptLoadInfo.h"
#include "gen/fullrt.h"
#include "gen/audio/audio_rt.h"

ScriptLoadInfo::ScriptLoadInfo()
{
  // 无对应反编译块 (原库内联): 四个空串 + 整数 0.
  f0000_str = (uint32_t)audio_rt::cow_empty();
  f0004_str = (uint32_t)audio_rt::cow_empty();
  f0008_str = (uint32_t)audio_rt::cow_empty();
  f000c_i32 = 0;
  f0010_str = (uint32_t)audio_rt::cow_empty();
}

// ---- ScriptLoadInfo @ 00f8e964 (拷贝构造)
ScriptLoadInfo::ScriptLoadInfo(ScriptLoadInfo const& r)
{
  f0000_str = (uint32_t)audio_rt::cow_empty();
  f0004_str = (uint32_t)audio_rt::cow_empty();
  f0008_str = (uint32_t)audio_rt::cow_empty();
  f0010_str = (uint32_t)audio_rt::cow_empty();
  audio_rt::cow_share(f0000_str, r.f0000_str);
  audio_rt::cow_share(f0004_str, r.f0004_str);
  audio_rt::cow_share(f0008_str, r.f0008_str);
  f000c_i32 = r.f000c_i32;
  audio_rt::cow_share(f0010_str, r.f0010_str);
}

// ---- ~ScriptLoadInfo @ 00f88f60 (析构顺序: 0x10, 0x08, 0x04, 0x00)
ScriptLoadInfo::~ScriptLoadInfo()
{
  audio_rt::cow_dispose((uintptr_t)f0010_str);
  audio_rt::cow_dispose((uintptr_t)f0008_str);
  audio_rt::cow_dispose((uintptr_t)f0004_str);
  audio_rt::cow_dispose((uintptr_t)f0000_str);
}

static_assert(sizeof(ScriptLoadInfo_layout32) == 20, "sizeof mismatch for ScriptLoadInfo");
static_assert(offsetof(ScriptLoadInfo_layout32, f000c_i32) == 12, "offset mismatch");
static_assert(offsetof(ScriptLoadInfo_layout32, f0010_str) == 16, "offset mismatch");
static_assert(sizeof(ScriptLoadInfo) >= 20, "ScriptLoadInfo 至少 0x14 字节");
static_assert(offsetof(ScriptLoadInfo_layout32, f0000_str) == 0, "offset mismatch");
static_assert(offsetof(ScriptLoadInfo_layout32, f0004_str) == 4, "offset mismatch");
static_assert(offsetof(ScriptLoadInfo_layout32, f0008_str) == 8, "offset mismatch");
