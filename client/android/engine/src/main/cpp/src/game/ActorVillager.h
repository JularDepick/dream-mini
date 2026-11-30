#ifndef ENGINE_GAME_ACTORVILLAGER_H
#define ENGINE_GAME_ACTORVILLAGER_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class BackPackGrid;
class ClientActor;
class ClientPlayer;
class OneAttackData;
class WCoord;
class World;

// 原库 RTTI 链: ActorVillager -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorVillager : public ClientMonster {
public:
  ActorVillager();
  ~ActorVillager() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void tick() override;  // vt[10]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  void onDie() override;  // vt[38]
  bool isDead() override;  // vt[45]
  void beHurtOnTrigger(float f1) override;  // vt[48]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  uint32_t canCarried(uintptr_t p1) override;  // vt[71]
  int getObjType() override;  // vt[80]
  uint32_t isExtremis() override;  // vt[93]
  uint32_t init(int n1) override;  // vt[181]
  uint32_t sleepInBed(uintptr_t p1) override;  // vt[185]
  void wakeUp() override;  // vt[186]
  bool canDespawn() override;  // vt[189]

  // ---- 非虚函数 ----
  void throwItem(uintptr_t p1);
  uint8_t giveFood(uintptr_t p1);
  uint8_t giveCorp(uintptr_t p1);
  uint32_t findTool(int n1, int n2);
  uint32_t giveTool(uintptr_t p1);
  int carriedActor(uintptr_t p1);
  void setHairColor(uint32_t v1, int n2);
  uint32_t dyeHair(uintptr_t p1);
  void setHairId(int n1);
  uint32_t cutHair(uintptr_t p1);
  void setRandHair(int n1);
  void setFaceId(int n1);
  uint32_t getSubModeName(int n1, int n2, int n3);
  void updateBodyCloth();
  void notifyProfressCloth(uintptr_t o1, bool b2);
  uint32_t relieveProfession(uintptr_t p1);
  uint8_t equipItem(uintptr_t p1);
  void generateKeepsakePackage(bool b1);
  void checkDefection();
  void sitInChair(uintptr_t v1);
  void sitInBackround();
  void standUp();
  void setDemand(short h1);
  uint32_t giveGift(uintptr_t p1);
  uint userNameBrand(int n1);
  void setCoolingTime(int n1, int n2);
  uint32_t getCoolingTime(int n1);
  void checkExtremisForBed(bool b1);
  void addHuggerByType(uintptr_t p1, int n2);
  void checkIsReachWakeUpTime();
  void checkMoveDist();
  void statisticEvent(int n1, int n2);
  void setIsTraitor(bool b1);
  uint32_t useBandage(uintptr_t p1);
  uint32_t awardedProfession(uintptr_t p1);
  uint32_t beTamed(uintptr_t p1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 1188 字节)
  uint8_t _opaque[0x1a0];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint32_t &fld_0xb3_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0xb3); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2d0); }
  inline int32_t &fld_0x2d4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2ec); }
  inline int16_t &fld_0x2f0_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f0); }
  inline uint16_t &fld_0x2f0_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f0); }
  inline int16_t &fld_0x2f4_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f4); }
  inline uint16_t &fld_0x2f4_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f4); }
  inline int32_t &fld_0x2f8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f8); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2f8); }
  inline int16_t &fld_0x2fc_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2fc); }
  inline uint16_t &fld_0x2fc_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ActorVillager *>(this) + 0x2fc); }
  inline uint32_t &fld_0x2fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x2fc); }
  inline uint32_t &fld_0x490_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x490); }
  inline int32_t &fld_0x498_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x498); }
  inline uint32_t &fld_0x498_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x498); }
  inline int32_t &fld_0x49c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x49c); }
  inline uint32_t &fld_0x49c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x49c); }
  inline int32_t &fld_0x4a0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVillager *>(this) + 0x4a0); }
  inline uint32_t &fld_0x4a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVillager *>(this) + 0x4a0); }
};
#endif
