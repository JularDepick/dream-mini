#ifndef ENGINE_GAME_AIFUNCTIONMGR_H
#define ENGINE_GAME_AIFUNCTIONMGR_H
#include "prelude.h"
#include "cm_rt.h"

// 原库 RTTI: AIFunctionMgr (非多态, 无虚表); 对象体 96 字节, 字段访问走偏移访问器.
class AIFunctionMgr {
public:
  AIFunctionMgr();
  ~AIFunctionMgr();

  // ---- 非虚函数 ----
  uint32_t GetHoldItemId(uintptr_t p1);
  uint32_t GetInteractDis(int n1);
  uint32_t GetTargetDis(uintptr_t p1, int n2, int n3, int n4);
  int GetItemOwnedCount(uintptr_t p1, int n2, bool b3);
  int GetEmptyGridCount(uintptr_t p1);
  int GetOwnedFoodCount(uintptr_t p1);
  void GetActorPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void GetPlayerPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  int GetPlayerSavageCount(uintptr_t p1, int n2);
  bool IsPlayerHaveBindPoint(uintptr_t p1);
  uint32_t GetOwner(uintptr_t p1);
  void GetOwnerRevivePos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t GetFullUp(uintptr_t p1);
  int GetFatigue(uintptr_t p1);
  uint32_t GetTime();
  uint32_t GetSearchRange();
  uint32_t GetWorkRange(uintptr_t v1);
  uint32_t GetPlantWorkRange(uintptr_t v1);
  uint32_t GetMobAttackedType(uintptr_t p1);
  void GetActorInFrontPos(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  int findEnemyAttacked(uintptr_t p1);
  int getExtremisVal(uintptr_t p1);
  int TakeItem(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, bool b7);
  uint32_t StoreItem(uintptr_t p1, int n2, int n3, int n4, int n5, int n6);
  uint32_t StoreAllItem(uintptr_t p1, int n2, int n3, int n4);
  uint32_t DigBlock(uintptr_t p1, int n2, int n3);
  uint32_t * GetRangeBlockPos(uintptr_t p1, int n2);
  uint32_t hasProp(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, bool b6);
  int hasitemByType(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, int n6);
  uint64_t getMeleeAttackDist(uintptr_t p1, uintptr_t p2);
  uint32_t GetMoveSpeed(uintptr_t p1, int n2);
  void SetMoveSpeed(uintptr_t p1, float f2, int n3);
  uint32_t GetMoveBaseSpeed(uintptr_t p1, int n2);
  uint32_t GetAttackBase(uintptr_t p1, int n2);
  uint32_t GetBlockId(int n1, int n2, int n3);
  int getHugger(uintptr_t p1);
  int getHuggerStatus(uintptr_t p1);
  uint32_t getMonsterId(uintptr_t p1);
  int getProfession(uintptr_t p1);
  int getDisposition(uintptr_t p1);
  int getFavor(uintptr_t p1);
  int getDemand(uintptr_t p1);
  uint getSitState(uintptr_t p1);
  uint32_t GetBlockOccupieState(int n1, int n2, int n3);
  uint32_t IsBedCanBeBind(int n1, int n2, int n3);
  uint32_t canSeeInAICache(uintptr_t p1, int64_t v2);
  uint32_t GetNearestBlockPos(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  void GenRandomIntAi(int n1);
  uint32_t GetNearestPlayerPos(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  uint GetNearBlockPosByType(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, bool b6);
  void GetRandStrollPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, int n7, int n8, int n9);
  void GetRandStrollPosBySelf(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6);
  uint64_t GetAttackTarget(uintptr_t p1);
  uint GetSurvivableStorePosInRange(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, uintptr_t p7, uintptr_t p8, uintptr_t p9);
  void getBedBindPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint8_t IsDefection(uintptr_t p1);
  void SetIsDefection(uintptr_t p1, bool b2);
  bool IsBindWithPoint(uintptr_t p1, uintptr_t v2, int n3, int n4, int n5);
  bool getEscapePos(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  int isWalkOrRun(uintptr_t p1);
  uint32_t showSkinByName(uintptr_t p1, uintptr_t p2);
  uint32_t hideSkinByName(uintptr_t p1, uintptr_t p2);
  bool rotateFaceToActor(uintptr_t p1, uintptr_t p2);
  bool rotateBodyToActor(uintptr_t p1, uintptr_t p2);
  uint32_t playAnim(uintptr_t p1, int n2, bool b3);
  uint32_t playAnimBySeqId(uintptr_t p1, int n2);
  uint setFlagBit(uintptr_t p1, int n2, bool b3, bool b4);
  void clearFlagBit(uintptr_t p1);
  bool playAnimToTarget(uintptr_t p1, uintptr_t p2, int n3, bool b4);
  void playEffect(uintptr_t p1, uintptr_t v2);
  void playEffect(uintptr_t p1, uintptr_t p2, bool b3);
  void stopEffect(uintptr_t p1, uintptr_t p2, bool b3);
  void stopEffect(uintptr_t p1, uintptr_t v2);
  void playSound(uintptr_t p1, uintptr_t p2, float f3, float f4, int n5);
  uint64_t findNearestActor(uintptr_t p1, int n2, int n3, int n4);
  uint64_t findNearPlayer(uintptr_t p1, int n2);
  void attackActor(uintptr_t p1, uintptr_t p2);
  int giveItem(int n1, int n2, uintptr_t p3, uintptr_t p4, bool b5);
  uintptr_t giveAllItem(uintptr_t p1, uintptr_t p2);
  int checkPutItem(uintptr_t p1, int n2, int n3);
  void pickItem(uintptr_t p1, uintptr_t p2);
  void discardItem(uintptr_t p1, int n2, int n3);
  void dropItem(uintptr_t p1, int n2, int n3);
  void removeItem(uintptr_t p1, int n2, int n3, bool b4);
  void equipWeapon(uintptr_t p1, int n2, int n3);
  void putHandItemInBags(uintptr_t p1);
  uint32_t sleepInBed(uintptr_t p1, int n2, int n3, int n4);
  uint32_t sitDown(uintptr_t p1, int n2, int n3, int n4);
  uint32_t sitDown(uintptr_t p1);
  uint32_t standUp(uintptr_t p1);
  void setSitting(uintptr_t p1, bool b2);
  void wakeUp(uintptr_t p1);
  void setSleeping(uintptr_t p1, bool b2);
  uintptr_t findFoodByBags(uintptr_t p1);
  void spwanActor(int n1, int n2, int n3, int n4);
  uint PutCrops(uintptr_t p1, int n2, int n3, int n4, int n5, int n6);
  uint32_t TurnSwitch(uintptr_t p1, int n2, int n3, int n4, bool b5);
  uint32_t addBufferByType(uintptr_t p1, int n2, int n3, float f4);
  void setBedBindPos(uintptr_t p1, int n2, int n3, int n4);
  void addFullUp(uintptr_t p1, float f2);
  void addFatigue(uintptr_t p1, short h2);
  void addExtremisVal(uintptr_t p1, short h2);
  void addHugger(uintptr_t p1, short h2);
  void addHuggerStatus(uintptr_t p1, short h2);
  void addFavor(uintptr_t p1, short h2);
  void addHP(uintptr_t p1, short h2);
  void setFullUp(uintptr_t p1, float f2);
  void setFatigue(uintptr_t p1, short h2);
  void setExtremisVal(uintptr_t p1, short h2);
  void setHugger(uintptr_t p1, short h2);
  void setHuggerStatus(uintptr_t p1, short h2);
  void setFavor(uintptr_t p1, short h2);
  void setDemand(uintptr_t p1, short h2);
  void setFoodByTamed(uintptr_t p1, short h2);
  void setDisposition(uintptr_t p1, short h2);
  void setProfession(uintptr_t p1, short h2);
  uint32_t AttackWithProjectile(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, int n6);
  void addItemToBags(uintptr_t p1, int n2, int n3);
  void TryMoveToPos(uintptr_t p1, int n2, int n3, int n4, float f5);
  void SetMoveBaseSpeed(uintptr_t p1, float f2, int n3);
  void SetAttackBase(uintptr_t p1, float f2, int n3);
  void placeBlock(uintptr_t p1, int n2, int n3, int n4, int n5, int n6);
  bool GetTamedStatus(uintptr_t p1);
  void SetHeadDisplayIcon(uintptr_t p1, int n2, int n3);
  uint32_t getWakeupTime(uintptr_t p1);
  void setWakeupTime(uintptr_t p1, float f2);
  uint32_t getSleepTime(uintptr_t p1);
  void setSleepTime(uintptr_t p1, float f2);
  uint32_t getStayupTime(uintptr_t p1);
  void setStayupTime(uintptr_t p1, float f2);
  uint isSleeping(uintptr_t p1);
  void setHairColor(uintptr_t p1, uint32_t v2, int n3);
  uint32_t getHairColor(uintptr_t p1);
  void setRandHair(uintptr_t p1, int n2);
  void setHairId(uintptr_t p1, int n2);
  uint32_t getHairId(uintptr_t p1);
  void setFaceId(uintptr_t p1, int n2);
  uint32_t getFaceId(uintptr_t p1);
  uint8_t isStayingUp(uintptr_t p1);
  void setStayingUp(uintptr_t p1, bool b2);
  void stopLookAt(uintptr_t p1);
  void GetVillagePoint(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void getWorkBindPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void keepLookAt(uintptr_t p1, int64_t v2);
  void keepLookAt(uintptr_t p1, float f2, float f3);
  uint32_t getActorByObjId(uintptr_t p1, int64_t v2);
  uint32_t GetNearestActorPos(uintptr_t p1, int n2, uintptr_t p3, int n4, int n5, uintptr_t p6, uintptr_t p7, uintptr_t p8);
  uint64_t getActorObjId(uintptr_t p1);
  uint32_t getActorDefId(uintptr_t p1);
  int getNearBoxItemCount(uintptr_t p1, int n2, uintptr_t p3);
  int getBagItemCount(uintptr_t p1, int n2);
  uint32_t eatHandFood(uintptr_t p1, uintptr_t p2);
  void setCoolingTime(uintptr_t p1, int n2, int n3);
  uint32_t getCoolingTime(uintptr_t p1, int n2);
  bool IsCooling(uintptr_t p1, int n2, int n3);
  int getFoodByTamed(uintptr_t p1);
  void setSpeedOfBreakingBlock(uintptr_t p1, float f2);
  uint32_t getSpeedOfBreakingBlock(uintptr_t p1);
  void setMaxHp(uintptr_t p1, float f2);
  uint32_t getMaxHp(uintptr_t p1);
  void setHp(uintptr_t p1, float f2);
  uint32_t getHp(uintptr_t p1);
  void SetDefenseBase(uintptr_t p1, float f2, int n3);
  uint32_t GetDefenseBase(uintptr_t p1, int n2);
  void setScale(uintptr_t p1, float f2);
  uint32_t getScale(uintptr_t p1);
  void setWorkBindPos(uintptr_t p1, int n2, int n3, int n4);
  uintptr_t GetOneOfBlockPosInRange(uintptr_t p1, int n2, int n3, int n4, int n5, int n6, int n7, uintptr_t p8, uintptr_t p9, uintptr_t p10, uintptr_t p11);
  bool isCarried(uintptr_t p1);
  uint32_t IsHelperHasWorkTarget(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void RemoveHelperRelationship(uintptr_t p1);
  uint32_t IsVillagerHasHelper(uintptr_t p1);
  uintptr_t AskForVillageHelper(uintptr_t p1, int n2, int n3);
  uintptr_t CancelVillageHelperTask(uintptr_t p1);
  uint32_t GetViewDis(uintptr_t p1);
  uint32_t GetIsInWater(uintptr_t p1);
  uint32_t getTamedId(uintptr_t p1);
  uint32_t getHurtType(uintptr_t p1);
  void discardEquipItem(uintptr_t p1, int n2, uintptr_t p3);
  uintptr_t EachPositionByAnnulus(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6);
  uint32_t FindBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t FindBlockUseBuffer(uintptr_t p1);
  uint32_t FindItemsFromBox(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t FindItemsFromBoxUseBuffer(uintptr_t p1);
  uint32_t EachItemFromBody(uintptr_t p1, int n2, uintptr_t p3);
  uint32_t getItemCountByBags(uintptr_t p1, int n2, bool b3);
  uintptr_t GetItem(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t GetItemUseBuffer(uintptr_t p1);
  void stealItem(uintptr_t p1, uintptr_t p2);
  uintptr_t CalcCraftingItemRecursion(uintptr_t p1, int n2, int n3, bool b4, uintptr_t p5, uintptr_t p6, uintptr_t p7);
  uintptr_t CraftingItemRecursion(uintptr_t p1, int n2, int n3, uintptr_t p4);
  uintptr_t CalcCraftingItemMaterials(uintptr_t p1, int n2, int n3, bool b4, uintptr_t p5, uintptr_t p6, uintptr_t p7);
  uintptr_t CraftingItemMaterials(uintptr_t p1, int n2, int n3);
  uintptr_t GetItemsDataWithTypeInBag(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  void getCraftlist(int n1, uintptr_t p2);
  int NewCraftingItem(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5);
  uint tryCrfting(uintptr_t p1, int n2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  uint32_t isCanCrfting(uintptr_t p1, int n2, int n3);
  int CraftingCondation(uintptr_t p1, int64_t v2, int n3);
  int CraftingItem(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4);
  void modifyName(int64_t v1, uintptr_t o2);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 96 字节)
  uint8_t _opaque[0x70];
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x0); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x8); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x10); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x14); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x18); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x24); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x28); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x2c); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x30); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x34); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x4c); }
  inline uint8_t &fld_0x50_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x50); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x54); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<AIFunctionMgr *>(this) + 0x5c); }
};
#endif
