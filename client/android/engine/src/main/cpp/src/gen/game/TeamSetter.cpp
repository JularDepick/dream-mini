/* class: TeamSetter */
#include "gen/game/TeamSetter.h"

TeamSetter::TeamSetter()
{
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint8_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
}

TeamSetter::~TeamSetter()
{
}

void TeamSetter::load(FBSave::TeamSetterData const* _a0)
{
  PlayerSetter::load(reinterpret_cast<FBSave::PlayerSetterData const*>(_a0));
}

void TeamSetter::save(flatbuffers::FlatBufferBuilder& arg0)
{
  PlayerSetter::save(arg0);
}

static_assert(sizeof(TeamSetter_layout32) == 112, "sizeof mismatch for TeamSetter");
static_assert(offsetof(TeamSetter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(TeamSetter_layout32, f006c_u32) == 108, "offset mismatch");
