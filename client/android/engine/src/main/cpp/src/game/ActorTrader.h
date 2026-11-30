#ifndef ENGINE_GAME_ACTORTRADER_H
#define ENGINE_GAME_ACTORTRADER_H
#include "prelude.h"
#include "cm_rt.h"
#include "ActorContainerMob.h"

class BackPackGrid;
class ClientPlayer;
class EnchantMentDef;

// 原库 RTTI 链: ActorTrader -> ActorContainerMob; 主虚表 214 槽 (原库 864 字节 = 8 + 214 x 4), 槽位逐槽对齐.
class ActorTrader : public ActorContainerMob {
public:
  ActorTrader();
  ~ActorTrader() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void tick() override;  // vt[10]
  uint32_t getAttackTargetType() override;  // vt[22]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  int getObjType() override;  // vt[80]
  uint32_t init(int n1) override;  // vt[181]
  bool canDespawn() override;  // vt[189]

  // ---- 覆写 BaseContainer 虚槽 (次基类) ----
  uint32_t index2Grid(int n1) override;
  uint32_t canPutItem(int n1) override;
  void onAttachUI() override;

  // ---- 本类新增虚槽 (原库主虚表 ActorTrader 自有槽) ----
  virtual void randomSelect(uintptr_t p1, int n2);
  virtual uint32_t getItemAndAttrib(uintptr_t p1, uintptr_t p2);

  // ---- 非虚函数 ----
  int getNumGrids();
  uint32_t HasGroup2Grids(int n1);
  int enchantCost(uintptr_t p1, int n2);
  int enchantRandom(uintptr_t p1);
  void SetOneGrid(int n1, int n2, int n3);
  void resetItems(bool b1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 796 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x2e4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2e4); }
  inline int32_t &fld_0x2e8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2e8); }
  inline int32_t &fld_0x2ec_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2ec); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2ec); }
  inline int32_t &fld_0x2f0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2f8); }
  inline int32_t &fld_0x2fc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2fc); }
  inline uint32_t &fld_0x2fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x2fc); }
  inline uint32_t &fld_0x300_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorTrader *>(this) + 0x300); }
};
#endif
