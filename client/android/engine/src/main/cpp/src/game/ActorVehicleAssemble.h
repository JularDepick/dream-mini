#ifndef ENGINE_GAME_ACTORVEHICLEASSEMBLE_H
#define ENGINE_GAME_ACTORVEHICLEASSEMBLE_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientActor;
class ClientPlayer;
class CollideAABB;
class ContainerWorkshop;
class OneAttackData;
class SectionMesh;
class WCoord;
class World;

// 原库 RTTI 链: ActorVehicleAssemble -> ClientMob; 主虚表 194 槽 (原库 784 字节 = 8 + 194 x 4), 槽位逐槽对齐.
class ActorVehicleAssemble : public ClientMonster {
public:
  ActorVehicleAssemble();
  ~ActorVehicleAssemble() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void saveToNet(uintptr_t p1) override;  // vt[1]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void loadFromNet(uintptr_t p1, int n2) override;  // vt[3]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void leaveWorld(bool b1) override;  // vt[9]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  uint32_t canBeCollidedWith() override;  // vt[23]
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override;  // vt[28]
  uint32_t attackedVehicleFrom(uintptr_t p1, uintptr_t p2, uintptr_t p3) override;  // vt[29]
  void onCull(uintptr_t p1, uintptr_t p2, uintptr_t v3 = 0) override;  // vt[31]
  uint32_t canBePushed() override;  // vt[35]
  void onClear() override;  // vt[36]
  void moveToPosition(uintptr_t p1, uintptr_t p2, int n3) override;  // vt[40]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  uint32_t canBeRided(uintptr_t p1) override;  // vt[70]
  void getRiderPosition(uintptr_t p1) override;  // vt[72]
  int getObjType() override;  // vt[80]
  uint32_t isBurning() override;  // vt[81]
  uint32_t getMass() override;  // vt[113]
  void getViewBox(uintptr_t p1) override;  // vt[122]
  int findEmptyRiddenIndex(int n1) override;  // vt[124]
  uint64_t getRiddenByActorID(int n1) override;  // vt[127]
  void setRiddenByActor(uintptr_t p1, int n2) override;  // vt[128]
  uint32_t getNumRiddenPos() override;  // vt[129]
  void resetRiddenBindPos() override;  // vt[130]
  uint32_t * getRiddenBindPos(uintptr_t p1) override;  // vt[131]
  uint32_t getRiddenBindRot(uintptr_t p1, uintptr_t p2) override;  // vt[132]
  uint32_t getRiddenChangeFPSView() override;  // vt[134]

  // ---- 本类新增虚槽 ----
  virtual void init(uintptr_t p1, uintptr_t v2, uintptr_t v3, int n4, uintptr_t p5);  // vt[193] 新增

  // ---- 非虚函数 ----
  uint32_t isFunction(int n1, int n2);
  void findSlideToPosAxisX(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  void findSlideToPosAxisY(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  void findSlideToPosAxisZ(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  uint32_t * convertRot(uintptr_t p1);
  void convertRealDir(uintptr_t v1, int n2, uintptr_t p3);
  uint32_t getJointTypeWithGroupId(int n1);
  void getJointTypeWithPos(uintptr_t p1);
  uint32_t getPartGroupIdWithPos(uintptr_t p1);
  bool inBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  uint32_t * computeChassisAABBDimensions(int n1);
  uint32_t * computeChassisAABBDimensions();
  void computeWheelWidthAndRadius(uintptr_t p1, int n2, uintptr_t p3, uintptr_t p4);
  void resetEntityPos(float f1);
  uintptr_t getContainers(bool b1);
  int * getRiddenBindSeatPos(uintptr_t p1);
  uint32_t getRiddenBindSeatDir(uintptr_t p1);
  int getSeatIndex(uintptr_t v1);
  int findEmptyRiddenIndexInOrder();
  int calculateRealChassisIndex(int n1);
  void syncBlockDestroy(uintptr_t p1);
  void detachAllPhysActor();
  uint64_t getRootFatherVehilcID();
  void getMaxBlockCountSingleCoord();
  void resetAttib();
  void onEnterOrLeaveWorld(bool b1);
  uint32_t canBeHurt();
  uint32_t isSonVehicle(int64_t v1);
  void getDirVec3(int n1);
  void reset();
  int getHeadDir();
  void setVehicleDirection(int n1);
  void getRealWorldPosWithPos(uintptr_t v1, bool b2, int n3);
  void convertWcoord(uintptr_t v1, bool b2);
  uint32_t * convertWPrecisecoord(uintptr_t v1, bool b2);
  uint getRealWorldPosAndRotate(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  uint32_t intersect(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, bool b7);
  uint32_t convertWcoord(uintptr_t v1, bool b2, int n3);
  void convertWPrecisecoord(WCoord *w1, bool b2);  // 原库 WCoord 传值重载, 指针语义等价
  uint32_t getFileName();
  void setFileName(uintptr_t p1);
  void setData(uintptr_t o1, uintptr_t o2, int n3, uintptr_t o4);
  uint32_t getMinPartsCost();
  int checkFuel(uintptr_t p1, uintptr_t p2);
  uint32_t getCurActualSpeed();
  uint32_t getCurSpeedShow();
  uint32_t getEngineRotationSpeed();
  void getVehicleColliderBox(uintptr_t p1, uintptr_t p2);
  void playWheelLoopSnd(uintptr_t v1);
  void playEngineLoopSnd(uintptr_t v1);
  void playThrusterLoopSnd(int n1, uintptr_t p2);
  void playSThrusterLoopSnd(int n1, uintptr_t p2, float f3);
  int getCostPartWithPos(uintptr_t p1);
  uint32_t * getSThrusterParamWithPos(uintptr_t p1);
  int getSThrusterParamWithGroupIdIndex(int n1, int n2);
  int getThrusterParamWithGroupIdIndex(int n1, int n2);
  uint32_t isInAir();
  int * getMassCenterWcoord();
  uint32_t inInLava();
  int getVehicleBlock(int n1, int n2, int n3);
  int getVehicleBlock(uintptr_t p1);
  int getBlock(int n1, int n2, int n3);
  int getBlock(uintptr_t p1);
  void getNeighborBlock(uintptr_t p1, uintptr_t v2);
  uint16_t getBlockID(uintptr_t p1);
  int getBlockData(uintptr_t p1);
  bool setBlockData(uintptr_t p1, int n2, int n3);
  void blockChange(uintptr_t p1);
  void markBlockForUpdate(uintptr_t p1, bool b2);
  uint checkifOverheatPartTryWorking(uintptr_t v1);
  uint8_t checkifOverheatPartCanWork(uintptr_t v1);
  uintptr_t hasThrusterActive(int n1);
  uintptr_t renderBlockLines(uintptr_t v1);
  bool checkPlayerIsInRange(int n1);
  int findBlockLines(uintptr_t v1, uintptr_t v2);
  uint32_t checkMaxValue(int n1, int n2, int n3, int n4);
  uint32_t GetPartOverheatPercent(uintptr_t v1);
  uint32_t GetPartSThrusterPowerPercent(uintptr_t v1);
  uint GetKeyBindPartState(uintptr_t v1);
  void UpdateKeyBindUIState(uintptr_t v1, bool b2);
  void GetKeyBindPartState(int n1, int n2, int n3);
  uint32_t getEngineNum();
  uint8_t getSteeringSwitch();
  uint32_t isSeatPosition(uintptr_t v1);
  void resetFindBlock(uintptr_t v1);
  uint32_t getFatherVehicleDynamicActor();
  uint32_t getFatherVehicleArticulation();
  void excludeBlocks();
  void resetBlockRealPos();
  void refreshVehicleExtentForInit();
  uint32_t getConnectGroupid(int n1);
  void TransferActionerDataToVehicle(uintptr_t p1, uintptr_t p2);
  void getAllActiveSTrusters(uintptr_t p1);
  int getJointCreateParam(int n1);
  uint32_t getEngineType();
  void UpdateStaticDate(int n1);
  void vehicleDecoratorTick();
  void syncServerPos(uintptr_t p1, uintptr_t p2, int n3, int n4);
  uint32_t GetUserdataStr(uintptr_t p1);
  void initAttrib();
  void createWheelMesh(uintptr_t p1, uintptr_t p2, uintptr_t v3, float f4, uintptr_t v5, int n6);
  void createChassisEntity(uintptr_t p1, uintptr_t p2);
  uintptr_t getSingleModeMesh(uintptr_t p1, int n2, int n3, uintptr_t v4, uintptr_t p5);
  void createDistortionMesh(int n1, int n2, uintptr_t v3, uintptr_t p4);
  void createRopeBoxMesh(int n1, uintptr_t v2, int n3, uintptr_t p4);
  void createFlexibleBoxMesh(int n1, uintptr_t v2, int n3, int n4, uintptr_t p5);
  uintptr_t createChassisBoxMesh(int n1, uintptr_t p2);
  void changeStraightFlexibleShape(uintptr_t p1, int n2, float f3);
  uint32_t isBoxIntersect(uintptr_t p1);
  uintptr_t checkIntersectBox(uintptr_t p1);
  // 原库真符号 _ZN20ActorVehicleAssemble12intersectBoxERK11CollideAABBRiS3_S3_S3_b;
  // 形参在函数体内按整数位型使用, 暂保留 uintptr_t 口径(改真实类型需连带重写函数体, 记为待办).
  uint32_t intersectBox(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, bool b6);
  int intersect(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void GetAllLinedBlockPos(uintptr_t v1, uintptr_t p2);
  void GetFromPartBindLineInfo(uintptr_t v1, uintptr_t p2);
  uintptr_t UpdateActionerInfo(uintptr_t p1, uintptr_t p2);
  void GetToPartBindLineInfo(uintptr_t v1, uintptr_t p2);
  uintptr_t autoMakeLines(uintptr_t o1);
  uint32_t getJointParamsWithType(int n1, uintptr_t p2);
  void ChangeDataToGraph();
  void addBlockLines(uintptr_t v1, uintptr_t v2);
  uint32_t getActionerLineNode(uintptr_t p1);
  int * getDriverSeatKeyData(int n1);
  void renderBlockNodes(uintptr_t v1);
  uintptr_t renderVehicleActionerBlockNumber(uintptr_t v1);
  void refreshAllSeatBindKeys();
  void getIntersectPosList(uintptr_t p1, uintptr_t p2);
  uintptr_t initBlocks(uintptr_t p1, uintptr_t v2, uintptr_t v3);
  void changeDistortionmesh(uintptr_t v1);
  uint32_t * getGroupSideBlockPosWithGroupId(int n1, int n2);
  uint32_t * getSuspensionWithGroupId(int n1);
  uint32_t check_sepcial_block_destroyed(int n1);
  void check_link_core();
  void onContact(uintptr_t v1, uintptr_t v2, uintptr_t p3);
  uintptr_t updateChassisEntity(uintptr_t p1);
  void updateSuspensionEntity(uintptr_t o1);
  void getHasCollideLogicBlockRealPos(uintptr_t p1);
  void resetVehicleLine();
  void clear();
  uintptr_t create(uintptr_t p1, bool b2);
  void reCreateVehicleAssemble(bool b1);
  uintptr_t syncAllBlock(uintptr_t p1, int n2);
  uint32_t initWithItem(uintptr_t p1, int n2, int n3);
  uint32_t initWithUserdata(uintptr_t p1, uintptr_t p2);
  int * create(uintptr_t p1, uintptr_t v2, uintptr_t v3, int n4, uintptr_t p5);
  int * createWithItem(uintptr_t p1, int n2, int n3, int n4, int n5, int n6);
  void createWithUserdata(uintptr_t p1, uintptr_t p2, uintptr_t v3, int n4);
  void unbindOneSonVehicle(int n1, int n2, int n3);
  uint32_t setBlockAll(uintptr_t p1, int n2, int n3, int n4);
  uintptr_t syncBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void updateVehicleBlock(uintptr_t p1, int n2, int n3, int n4);
  void setFuelWithIndex(int n1, int n2, bool b3, bool b4);
  void setFuelWithBlockPos(int n1, uintptr_t p2, bool b3, bool b4);
  uint energyCost(int n1, int n2);
  void updateEnergyCost();
  void syncVehicleSpeed(int n1, int n2);
  void syncEngintRotationSpeed(float f1);
  void syncEngineState(uintptr_t v1, bool b2);
  void sendChunkUpdateToPlayers();
  void uiInteractBlock(int n1, uintptr_t v2, int n3, bool b4, int n5, int n6);
  uintptr_t TriggerControlKeys(int n1, int n2, int n3, bool b4);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 554024 字节)
  uint8_t _opaque[0x87120];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x4); }
  inline int32_t &fld_0x40_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x40); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x44); }
  inline int32_t &fld_0x2a0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x2a0); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x2cc); }
  inline int32_t &fld_0x8000_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8000); }
  inline int32_t &fld_0x8100_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8100); }
  inline uint32_t &fld_0x8100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8100); }
  inline uint32_t &fld_0x8204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8204); }
  inline uint32_t &fld_0x8208_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8208); }
  inline uint32_t &fld_0x820c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x820c); }
  inline uint32_t &fld_0x8210_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8210); }
  inline uint32_t &fld_0x8214_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8214); }
  inline int32_t &fld_0x8400_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8400); }
  inline uint32_t &fld_0x8400_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8400); }
  inline int32_t &fld_0x8404_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8404); }
  inline uint32_t &fld_0x8404_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8404); }
  inline int32_t &fld_0x8408_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8408); }
  inline uint32_t &fld_0x8408_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorVehicleAssemble *>(this) + 0x8408); }
};
#endif
