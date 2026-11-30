#ifndef ENGINE_GAME_CLIENTACTORPET_H
#define ENGINE_GAME_CLIENTACTORPET_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

// 原库 RTTI 链: ClientActorPet -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ClientActorPet : public ClientMonster {
public:
  ClientActorPet();
  ~ClientActorPet() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  void onDie() override;  // vt[38]
  int getObjType() override;  // vt[80]
  uint32_t canPlaySunHurtEffet() override;  // vt[140]
  bool canDespawn() override;  // vt[189]

  // ---- 非虚函数 ----
  void setPetData(uint32_t v1, uint32_t v2, uint32_t v3);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 744 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2cc); }
  inline int32_t &fld_0x2d0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2e0); }
  inline int32_t &fld_0x2e4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorPet *>(this) + 0x2e4); }
};
#endif
