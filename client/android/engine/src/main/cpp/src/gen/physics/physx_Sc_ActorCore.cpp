/* class: physx::Sc::ActorCore */
#include "gen/physics/physx_Sc_ActorCore.h"
#include "gen/physics/physx_Sc_Interaction.h"
#include "gen/physics/physx_Sc_ShapeSim.h"

physx::Sc::ActorCore::ActorCore()
{
}

// ---- ActorCore @ 0x01285244
// 原库: +0x04 = 第 3 个实参 << 24 | 0xffffff, +0x08 = 第 2 个实参, +0x09 = 演员类型,
// +0x00 清零, +0x0a = 第 4 个实参.
physx::Sc::ActorCore::ActorCore(physx::PxActorType::Enum type, unsigned char a, unsigned char b, unsigned char c)
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = (static_cast<unsigned int>(b) << 24) | 0xffffffu;
  *reinterpret_cast<unsigned char*>((char*)this + 0x08) = a;
  *reinterpret_cast<unsigned char*>((char*)this + 0x09) = static_cast<unsigned char>(type);
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned char*>((char*)this + 0x0a) = c;
}

// ---- ~ActorCore @ 01285270 ----
physx::Sc::ActorCore::~ActorCore()
{
  return;
}

// ---- reinsertShapes @ 0x012852d0
// sim (+0x00) -> +0x20 的 shape 链表, 逐个重新插入 broad phase; 链表 next 在第 0 字.
void physx::Sc::ActorCore::reinsertShapes()
{
  if (*reinterpret_cast<int*>((char*)this + 0x00) == 0)
  {
    return;
  }
  void* p = *reinterpret_cast<void* const*>(
      reinterpret_cast<char*>(*reinterpret_cast<void* const*>((char*)this + 0x00)) + 0x20);
  while (p != 0)
  {
    static_cast<physx::Sc::ShapeSim*>(p)->reinsertBroadPhase();
    p = *reinterpret_cast<void* const*>(p);
  }
}

void physx::Sc::ActorCore::setActorFlags(_cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char)
{
}

// ---- setDominanceGroup @ 0x012852ac
// +0x0a 落新组号, 然后把 sim (+0x00) -> +0x14 的 interaction 数组 (+0x1c 长度) 逐个标脏:
// 只处理 +0x15 第 0 位置位的条目, 置 +0x16 的第 3 位, 并在 +0x15 第 3 位为 0 时挂进脏表.
void physx::Sc::ActorCore::setDominanceGroup(unsigned char group)
{
  void* const sim = *reinterpret_cast<void* const*>((char*)this + 0x00);
  *reinterpret_cast<unsigned char*>((char*)this + 0x0a) = group;
  if (sim == 0)
  {
    return;
  }
  int const count = *reinterpret_cast<int const*>(reinterpret_cast<char const*>(sim) + 0x1c);
  void* const* const list = *reinterpret_cast<void* const* const*>(reinterpret_cast<char const*>(sim) + 0x14);
  for (int i = 0; i != count; ++i)
  {
    physx::Sc::Interaction* const interaction = static_cast<physx::Sc::Interaction*>(list[i]);
    unsigned char* const flags = reinterpret_cast<unsigned char*>(interaction) + 0x15;
    if ((*flags & 1) != 0)
    {
      unsigned char* const dirty = reinterpret_cast<unsigned char*>(interaction) + 0x16;
      *dirty = static_cast<unsigned char>(*dirty | 8);
      if ((*flags & 8) == 0)
      {
        interaction->addToDirtyList();
        *flags = static_cast<unsigned char>(*flags | 8);
      }
    }
  }
}

static_assert(sizeof(physx::Sc::physx_Sc_ActorCore_layout32) == 32, "sizeof mismatch for physx::Sc::ActorCore");
static_assert(offsetof(physx::Sc::physx_Sc_ActorCore_layout32, f0002_u8) == 2, "offset mismatch");
