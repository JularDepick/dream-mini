#ifndef ENGINE_GAME_ACTORGHOST_H
#define ENGINE_GAME_ACTORGHOST_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientFlyMob.h"

class ClientActor;
class OneAttackData;

// 原库 RTTI 链: ActorGhost -> ClientFlyMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorGhost : public ClientFlyMob {
public:
  ActorGhost();
  ~ActorGhost() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  uint32_t needSaveInChunk() override;  // vt[5]
  void tick() override;  // vt[10]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 728 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint8_t &fld_0xb6_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorGhost *>(this) + 0xb6); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGhost *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorGhost *>(this) + 0x2d4); }
};
#endif
