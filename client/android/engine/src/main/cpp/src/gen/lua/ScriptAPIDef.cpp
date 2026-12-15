// ScriptAPIDef: 脚本 API 描述 (原库 0x00abce20 / 0x00ac5fec).
// 两个整数 + 八个 libstdc++ COW std::string, 复制共享 rep, 析构按引用计数释放.
#include "gen/lua/ScriptAPIDef.h"
#include "gen/fullrt.h"
#include "gen/audio/audio_rt.h"

ScriptAPIDef::ScriptAPIDef()
{
  // 无对应反编译块 (原库内联): 两个整数清 0, 八个串置空.
  f0000_i32 = 0;
  f0004_i32 = 0;
  f0008_str = (uint32_t)audio_rt::cow_empty();
  f000c_str = (uint32_t)audio_rt::cow_empty();
  f0010_str = (uint32_t)audio_rt::cow_empty();
  f0014_str = (uint32_t)audio_rt::cow_empty();
  f0018_str = (uint32_t)audio_rt::cow_empty();
  f001c_str = (uint32_t)audio_rt::cow_empty();
  f0020_str = (uint32_t)audio_rt::cow_empty();
}

// ---- ScriptAPIDef @ 00ac5fec (拷贝构造)
ScriptAPIDef::ScriptAPIDef(ScriptAPIDef const& r)
{
  f0000_i32 = r.f0000_i32;
  f0004_i32 = r.f0004_i32;
  f0008_str = (uint32_t)audio_rt::cow_empty();
  f000c_str = (uint32_t)audio_rt::cow_empty();
  f0010_str = (uint32_t)audio_rt::cow_empty();
  f0014_str = (uint32_t)audio_rt::cow_empty();
  f0018_str = (uint32_t)audio_rt::cow_empty();
  f001c_str = (uint32_t)audio_rt::cow_empty();
  f0020_str = (uint32_t)audio_rt::cow_empty();
  audio_rt::cow_share(f0008_str, r.f0008_str);
  audio_rt::cow_share(f000c_str, r.f000c_str);
  audio_rt::cow_share(f0010_str, r.f0010_str);
  audio_rt::cow_share(f0014_str, r.f0014_str);
  audio_rt::cow_share(f0018_str, r.f0018_str);
  audio_rt::cow_share(f001c_str, r.f001c_str);
  audio_rt::cow_share(f0020_str, r.f0020_str);
}

// ---- ~ScriptAPIDef @ 00abce20 (析构顺序与原库一致: 0x20 递减到 0x08)
ScriptAPIDef::~ScriptAPIDef()
{
  audio_rt::cow_dispose((uintptr_t)f0020_str);
  audio_rt::cow_dispose((uintptr_t)f001c_str);
  audio_rt::cow_dispose((uintptr_t)f0018_str);
  audio_rt::cow_dispose((uintptr_t)f0014_str);
  audio_rt::cow_dispose((uintptr_t)f0010_str);
  audio_rt::cow_dispose((uintptr_t)f000c_str);
  audio_rt::cow_dispose((uintptr_t)f0008_str);
}

static_assert(sizeof(ScriptAPIDef_layout32) == 36, "sizeof mismatch for ScriptAPIDef");
static_assert(offsetof(ScriptAPIDef_layout32, f0008_str) == 8, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f0020_str) == 32, "offset mismatch");
static_assert(sizeof(ScriptAPIDef) >= 36, "ScriptAPIDef 至少 0x24 字节");
static_assert(offsetof(ScriptAPIDef_layout32, f0000_i32) == 0, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f0004_i32) == 4, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f000c_str) == 12, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f0010_str) == 16, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f0014_str) == 20, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f0018_str) == 24, "offset mismatch");
static_assert(offsetof(ScriptAPIDef_layout32, f001c_str) == 28, "offset mismatch");
