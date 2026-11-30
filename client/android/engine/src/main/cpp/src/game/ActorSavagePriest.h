#ifndef ENGINE_GAME_ACTORSAVAGEPRIEST_H
#define ENGINE_GAME_ACTORSAVAGEPRIEST_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientFlyMob.h"

class ActorAttribut;
class ClientActor;

// 原库 RTTI 链: ActorSavagePriest -> ClientFlyMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorSavagePriest : public ClientFlyMob {
public:
  ActorSavagePriest();
  ~ActorSavagePriest() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  void onDie() override;  // vt[38]
  uint32_t attackActor(uintptr_t p1) override;  // vt[170]
  uint32_t init(int n1) override;  // vt[181]
  void doProjectileAttack(uintptr_t p1, int n2, float f3, int n4, int n5) override;  // vt[184]
  uint32_t canAttack() override;  // vt[188]

  // ---- 非虚函数 ----
  void addAtkNum(int n1);
  void cloneAttribut(uintptr_t p1);
  void cloneSelf();
  uint32_t findClonePos(int n1, int n2, int n3);
  void tryCloneSelf();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 756 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x2a0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2a0); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2d0); }
  inline uint8_t &fld_0x2d4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2d4); }
  inline int32_t &fld_0x2d8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2d8); }
  inline int32_t &fld_0x2dc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2dc); }
  inline int32_t &fld_0x2e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e4); }
  inline int8_t &fld_0x2e8_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e8); }
  inline uint8_t &fld_0x2e8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2ec); }
  inline uint8_t &fld_0x2f0_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorSavagePriest *>(this) + 0x2f0); }
};
#endif
