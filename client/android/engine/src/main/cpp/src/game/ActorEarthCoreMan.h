#ifndef ENGINE_GAME_ACTOREARTHCOREMAN_H
#define ENGINE_GAME_ACTOREARTHCOREMAN_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientActor;
class ClientPlayer;
class OneAttackData;

// 原库 RTTI 链: ActorEarthCoreMan -> ClientMob; 主虚表 194 槽 (原库 784 字节 = 8 + 194 x 4), 槽位逐槽对齐.
class ActorEarthCoreMan : public ClientMonster {
public:
  ActorEarthCoreMan();
  ~ActorEarthCoreMan() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void getRiderPosition(uintptr_t p1) override;  // vt[72]
  uint32_t * getRiddenBindPos(uintptr_t p1) override;  // vt[131]
  void playSaySound() override;  // vt[187]

  // ---- 本类新增虚槽 ----
  virtual uint32_t findEmptyRiddenIndex();  // vt[193] 新增

  // ---- 非虚函数 ----
  int shouldAttackPlayer(uintptr_t p1);
  int findPlayerToAttack();
  int teleportTo(uintptr_t p1);
  void flashAway();
  void teleportToActor(uintptr_t p1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 752 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int8_t &fld_0xcc_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0xcc); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2d0); }
  inline uint8_t &fld_0x2d0_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e0); }
  inline int32_t &fld_0x2e4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e4); }
  inline uint16_t &fld_0x2e4_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e4); }
  inline uint16_t &fld_0x2e8_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorEarthCoreMan *>(this) + 0x2ec); }
};
#endif
