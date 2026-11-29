#ifndef ENGINE_GAME_WORLDMANAGER_H
#define ENGINE_GAME_WORLDMANAGER_H
#include "prelude.h"
#include "cm_rt.h"
class ClientActor;
class ClientPlayer;
class NpcShopInfo;
class WCoord;
class World;
class WorldDesc;

class WorldManager {
public:
  // ---- 虚函数: 与原库 vtable 逐槽对应 (2 槽) ----
  virtual ~WorldManager();  // vt[0] +0x00
  // // vt[1] +0x04 析构的第二个槽, 与上一个槽同一实现 (D1/D2)
  // ---- 非虚函数 ----
  void setDayTime(int n1);
  void reEncryptChunkData(int64_t v1, int n2, int n3, int n4, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0);
  uint32_t reSignChunkData(int64_t v1, int n2, int n3, int n4, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0);
  int reEncryptRes(int64_t v1, int n2, int n3, uintptr_t p4);
  uint32_t isRemote();
  bool isGodMode();
  bool isCreativeMode();
  bool isExtremityMode();
  bool isFreeMode();
  bool isSurviveMode();
  bool isCreateRunMode();
  bool isGameMakerMode();
  bool isGameMakerRunMode();
  uint32_t getCameraEditState();
  void setCameraEditState(int n1);
  void resetRandSeed();
  uint32_t getScriptVar(int n1);
  void prepareTick();
  bool isMainworldDaytime();
  void update(float f1);
  int * getMapData(int n1, bool b2);
  void getAllPlayers(uintptr_t p1);
  void updatePlayerSkin(int n1, int n2, uintptr_t p3, uintptr_t p4);
  int getPlayerByUin(int n1);
  void addWaitDownloadRes(uint64_t o1, int n2);
  bool isAdventureMode();
  int isActorExist(uintptr_t p1);
  int findActorByWID(int64_t v1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  int findMobByWID(int64_t v1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  int findMobByServerID(uintptr_t p1);
  uintptr_t getNewPlayerTeamID(uintptr_t p1);
  void teleportPlayer(uintptr_t p1, int n2);
  void transferPlayer(uintptr_t p1, int n2, uintptr_t v3, uintptr_t v4 = 0, uintptr_t v5 = 0);
  void setSpawnPoint(uintptr_t p1);
  uint32_t isUnlockItem(int n1);
  void addUnlockItem(int n1);
  void setTraderCertainID(int n1);
  bool checkTotemPointFull();
  void LeaveRentRoom(int n1, int n2);
  uint32_t checkIsTotemPoint(uintptr_t p1, int n2);
  int getTotemPointNum();
  int getTotemPoint(int n1);
  uint32_t getTotemPointMap(int n1);
  int getLandingPoint(int n1);
  void addLandingPoint(int n1, uintptr_t p2);
  void addBossPoint(uintptr_t p1, int n2);
  void removeBossPoint(int n1);
  int getBossPoint(int n1);
  void getRocketRealLandingPt(uintptr_t v1, uintptr_t p2, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0);
  void addBluePrint(uintptr_t p1, uint64_t o2, uintptr_t v3, uintptr_t v4, uintptr_t v5 = 0, uintptr_t v6 = 0);
  uint32_t getBluePrint(uint64_t o1);
  void getGameRuleValue(int n1, uintptr_t p2);
  void setGameRuleValue(int n1, float f2);
  void syncAllPlayersCustomModel(uintptr_t v1 = 0, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void syncPlayerTransferData(int n1);
  void resetAllPlayerHandModel();
  uint32_t getIsEmptyFlatCreated();
  void setIsEmptyFlatCreated(bool b1);
  void resetTimeHour();
  uint32_t clearHostTrunk();
  bool isGameMakerToolMode();
  bool isAreaToolMode();
  bool isPositionToolMode();
  bool isActorToolMode();
  uint32_t gotoToolMode(uintptr_t p1, int n2, uintptr_t v3 = 0);
  void quitToolMode(uintptr_t v1 = 0, uintptr_t v2 = 0, uintptr_t v3 = 0);
  uint32_t getToolModeCurType();
  void setDeveloperFlag(int n1);
  void setRealOwnerUin(int n1);
  void setCurWorldName(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  uint32_t getPlayerPermit(int n1, int n2);
  void getNeedShowIntroFrame();
  uint32_t IsRentServerHost();
  void recordPlayerGameTime();
  void clearWorldChunk(int n1, bool b2);
  uint32_t getWorld(int n1);
  uint32_t * getTeamSpawnPoint(uintptr_t p1, uintptr_t n2, uintptr_t v3 = 0);
  uint32_t * getTeamPrePoint(uintptr_t p1, uintptr_t n2, uintptr_t v3 = 0);
  void collectGlobalData();
  uint32_t * getAllVillageTotems(uintptr_t n1, uintptr_t v2 = 0);
  void removeAllVillageTotem(int n1);
  void removeVillager(int n1, int64_t v2, uintptr_t v3 = 0);
  uint32_t hadVillageHelperRelationship(int n1, int64_t v2, uintptr_t v3 = 0);
  uint64_t getVillageHelperId(int n1, int64_t v2, uintptr_t v3 = 0);
  uint32_t * getVillagePoint(uintptr_t n1, uintptr_t v2 = 0);
  bool isActiveFlag(int n1, uintptr_t p2);
  void removeVillageHelperRelationship(int n1, int64_t v2, uintptr_t v3 = 0);
  void removeVillageTotem(int n1, uintptr_t p2);
  uint32_t * getVillageFlags(uintptr_t n1, uintptr_t n2, uintptr_t v3 = 0);
  void removeVillageFlag(int n1, int n2, uintptr_t p3);
  uint32_t isExistFlag(int n1, uintptr_t p2, int n3);
  uint32_t * getAllVillagers(uintptr_t n1, uintptr_t v2 = 0);
  uint32_t * getVillagersByProfession(uintptr_t n1, uintptr_t n2, uintptr_t v3 = 0);
  uint32_t * getVillagersByFlag(uintptr_t n1, uintptr_t p2, uintptr_t v3 = 0);
  uintptr_t redistributeVillagersByProfession(int n1, int n2);
  void redistributeVillagersByFlag(int n1, int n2, uintptr_t v3 = 0);
  void redistributeAllVillages(int n1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  uint32_t getVillageHelperRelationship(int n1, int64_t v2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t v6 = 0);
  uint64_t getFreeVillageHelper(int n1);
  int getVillageBedStatus(uintptr_t v1, int64_t v2, int n3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0);
  void setScriptVar(int n1, float f2);
  void checkAndCreateNewVillageData(int n1);
  void setVillagePoint(int n1, uintptr_t p2);
  void addNewVillager(int n1, int64_t v2, uintptr_t v3 = 0);
  void addNewVillageHelperRelationship(int n1, int64_t v2, int64_t v3, int n4, int n5, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void changeVillageBedRelationship(int n1, int64_t v2, uintptr_t v3, char c4, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void addNewVillageTotem(int n1, uintptr_t p2);
  void addNewVillageFlag(int n1, int n2, uintptr_t p3);
  uintptr_t saveToFlatBuffer(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0, uintptr_t v38 = 0, uintptr_t v39 = 0, uintptr_t v40 = 0, uintptr_t v41 = 0, uintptr_t v42 = 0, uintptr_t v43 = 0, uintptr_t v44 = 0, uintptr_t v45 = 0, uintptr_t v46 = 0, uintptr_t v47 = 0, uintptr_t v48 = 0, uintptr_t v49 = 0, uintptr_t v50 = 0, uintptr_t v51 = 0, uintptr_t v52 = 0, uintptr_t v53 = 0, uintptr_t v54 = 0, uintptr_t v55 = 0, uintptr_t v56 = 0, uintptr_t v57 = 0, uintptr_t v58 = 0, uintptr_t v59 = 0, uintptr_t v60 = 0, uintptr_t v61 = 0, uintptr_t v62 = 0, uintptr_t v63 = 0, uintptr_t v64 = 0, uintptr_t v65 = 0, uintptr_t v66 = 0, uintptr_t v67 = 0, uintptr_t v68 = 0, uintptr_t v69 = 0, uintptr_t v70 = 0, uintptr_t v71 = 0, uintptr_t v72 = 0, uintptr_t v73 = 0, uintptr_t v74 = 0, uintptr_t v75 = 0, uintptr_t v76 = 0, uintptr_t v77 = 0, uintptr_t v78 = 0, uintptr_t v79 = 0, uintptr_t v80 = 0, uintptr_t v81 = 0, uintptr_t v82 = 0, uintptr_t v83 = 0, uintptr_t v84 = 0, uintptr_t v85 = 0, uintptr_t v86 = 0, uintptr_t v87 = 0, uintptr_t v88 = 0, uintptr_t v89 = 0, uintptr_t v90 = 0, uintptr_t v91 = 0, uintptr_t v92 = 0, uintptr_t v93 = 0, uintptr_t v94 = 0, uintptr_t v95 = 0, uintptr_t v96 = 0, uintptr_t v97 = 0, uintptr_t v98 = 0, uintptr_t v99 = 0, uintptr_t v100 = 0, uintptr_t v101 = 0, uintptr_t v102 = 0, uintptr_t v103 = 0, uintptr_t v104 = 0, uintptr_t v105 = 0, uintptr_t v106 = 0, uintptr_t v107 = 0, uintptr_t v108 = 0, uintptr_t v109 = 0, uintptr_t v110 = 0, uintptr_t v111 = 0, uintptr_t v112 = 0, uintptr_t v113 = 0, uintptr_t v114 = 0, uintptr_t v115 = 0, uintptr_t v116 = 0);
  int saveToFile(int64_t v1);
  int saveGlobalAndPlayers();
  void save();
  void saveForMiniCode();
  void tickSave();
  void saveToFlatBufferFromNet(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0, uintptr_t v38 = 0, uintptr_t v39 = 0, uintptr_t v40 = 0, uintptr_t v41 = 0, uintptr_t v42 = 0, uintptr_t v43 = 0, uintptr_t v44 = 0, uintptr_t v45 = 0, uintptr_t v46 = 0, uintptr_t v47 = 0, uintptr_t v48 = 0, uintptr_t v49 = 0, uintptr_t v50 = 0, uintptr_t v51 = 0, uintptr_t v52 = 0, uintptr_t v53 = 0, uintptr_t v54 = 0, uintptr_t v55 = 0, uintptr_t v56 = 0, uintptr_t v57 = 0, uintptr_t v58 = 0, uintptr_t v59 = 0, uintptr_t v60 = 0, uintptr_t v61 = 0, uintptr_t v62 = 0, uintptr_t v63 = 0, uintptr_t v64 = 0, uintptr_t v65 = 0, uintptr_t v66 = 0, uintptr_t v67 = 0, uintptr_t v68 = 0, uintptr_t v69 = 0, uintptr_t v70 = 0, uintptr_t v71 = 0, uintptr_t v72 = 0, uintptr_t v73 = 0, uintptr_t v74 = 0, uintptr_t v75 = 0, uintptr_t v76 = 0, uintptr_t v77 = 0, uintptr_t v78 = 0, uintptr_t v79 = 0, uintptr_t v80 = 0, uintptr_t v81 = 0, uintptr_t v82 = 0, uintptr_t v83 = 0, uintptr_t v84 = 0, uintptr_t v85 = 0, uintptr_t v86 = 0, uintptr_t v87 = 0, uintptr_t v88 = 0, uintptr_t v89 = 0, uintptr_t v90 = 0, uintptr_t v91 = 0, uintptr_t v92 = 0, uintptr_t v93 = 0, uintptr_t v94 = 0, uintptr_t v95 = 0, uintptr_t v96 = 0, uintptr_t v97 = 0, uintptr_t v98 = 0, uintptr_t v99 = 0, uintptr_t v100 = 0, uintptr_t v101 = 0, uintptr_t v102 = 0, uintptr_t v103 = 0, uintptr_t v104 = 0, uintptr_t v105 = 0, uintptr_t v106 = 0);
  uint32_t saveGlobal(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0);
  uint32_t buyNpcShopSku(int n1, int n2, int n3, uintptr_t p4);
  void setNpcShopInfo(int n1);
  uint32_t getNpcShopInfo(int n1, uintptr_t p2);
  int * createWorld(int n1);
  int * getOrCreateWorld(int n1);
  void doActualTeleport(uintptr_t p1, int n2, bool b3);
  void doActualTransfer(uintptr_t p1, int n2, uintptr_t p3);
  void removeVillageBedRelationship(int64_t v1, int n2, uintptr_t v3 = 0, uintptr_t v4 = 0);
  void sendScriptVars2Client();
  void sendWGlobalUpdate();
  void syncAllPlayerInfo(int n1, bool b2);
  void addTotemPoint(uintptr_t p1, int n2);
  void addTotemPoint(int n1,  int n2,  int n3,  int n4);
  void removeTotemPoint(uintptr_t p1, int n2);
  void UpdateRentStateMsg(int n1);
  void setTimeHour(int n1);
  uintptr_t loadFileByToggleGameMakerMode(int64_t v1, int n2, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0, uintptr_t v38 = 0, uintptr_t v39 = 0, uintptr_t v40 = 0, uintptr_t v41 = 0, uintptr_t v42 = 0, uintptr_t v43 = 0, uintptr_t v44 = 0, uintptr_t v45 = 0, uintptr_t v46 = 0);
  void resetDataByToggleGameMakerMode();
  uint32_t toggleGameMode(bool b1);
  void init(int64_t v1, int64_t v2, int n3, int n4, int n5, uintptr_t p6, int n7, int n8, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0);
  WorldManager(uintptr_t p1);
  void toggleDayNight();
  void tick();
  uintptr_t loadFromFlatBuffer(uintptr_t p1, uint32_t v2, uintptr_t v3 = 0, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0, uintptr_t v38 = 0, uintptr_t v39 = 0, uintptr_t v40 = 0, uintptr_t v41 = 0, uintptr_t v42 = 0, uintptr_t v43 = 0, uintptr_t v44 = 0, uintptr_t v45 = 0, uintptr_t v46 = 0, uintptr_t v47 = 0, uintptr_t v48 = 0, uintptr_t v49 = 0, uintptr_t v50 = 0, uintptr_t v51 = 0, uintptr_t v52 = 0);
  void loadGlobal(uintptr_t p1, bool b2);
  uint32_t loadFromFile(int64_t v1, int n2, uintptr_t v3 = 0, uintptr_t v4 = 0);
  uint32_t syncSSTaskToAll(int n1, uintptr_t p2);
  uint32_t syncSSTaskToPlayer(int n1, int n2, uintptr_t p3);
  uint32_t syncSSTaskToHost(int n1, uintptr_t p2);
  void NoticeRentStatusTime(int n1, int n2);
  void notifySFActivity2Tracking(int n1, int n2, int n3);
  // 占位对象体: 字段访问全部走偏移访问器, 不依赖真实布局
  uint8_t _opaque[0x2d0];
  // 按偏移生成的访问器
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x0); }
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x4); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x8); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x10); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x14); }
  inline int32_t &fld_0x18_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x18); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x18); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x24); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x28); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x30); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x34); }
  inline uint32_t &fld_0x35_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x35); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x3c); }
  inline int32_t &fld_0x40_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x40); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x4c); }
  inline int32_t &fld_0x50_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x50); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x50); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x54); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x5c); }
  inline int32_t &fld_0x60_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x60); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x60); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x64); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x64); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x68); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x6c); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x74); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x78); }
  inline uint32_t &fld_0xad_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0xad); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0xb4); }
  inline int32_t &fld_0xf8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0xf8); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0xf8); }
  inline int32_t &fld_0xfc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0xfc); }
  inline uint32_t &fld_0xfc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0xfc); }
  inline int32_t &fld_0x100_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x100); }
  inline uint32_t &fld_0x100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x100); }
  inline int32_t &fld_0x104_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x104); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x104); }
  inline int32_t &fld_0x108_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x108); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x108); }
  inline int32_t &fld_0x10c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x10c); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x10c); }
  inline int32_t &fld_0x110_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x110); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x110); }
  inline int32_t &fld_0x114_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x114); }
  inline uint32_t &fld_0x114_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x114); }
  inline int32_t &fld_0x118_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x118); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x118); }
  inline uint32_t &fld_0x120_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x120); }
  inline int32_t &fld_0x124_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x124); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x124); }
  inline int32_t &fld_0x128_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x128); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x128); }
  inline int32_t &fld_0x12c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x12c); }
  inline uint32_t &fld_0x12c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x12c); }
  inline int32_t &fld_0x130_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x130); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x130); }
  inline int32_t &fld_0x134_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x134); }
  inline uint32_t &fld_0x134_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x134); }
  inline int32_t &fld_0x138_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x138); }
  inline uint32_t &fld_0x138_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x138); }
  inline int32_t &fld_0x13c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x13c); }
  inline uint32_t &fld_0x13c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x13c); }
  inline int32_t &fld_0x140_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x140); }
  inline uint32_t &fld_0x140_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x140); }
  inline uint32_t &fld_0x144_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x144); }
  inline int32_t &fld_0x148_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x148); }
  inline uint32_t &fld_0x148_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x148); }
  inline int32_t &fld_0x14c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x14c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x14c); }
  inline int32_t &fld_0x150_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x150); }
  inline uint32_t &fld_0x150_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x150); }
  inline int32_t &fld_0x154_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x154); }
  inline uint32_t &fld_0x154_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x154); }
  inline int32_t &fld_0x158_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x158); }
  inline uint32_t &fld_0x158_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x158); }
  inline int32_t &fld_0x15c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x15c); }
  inline uint32_t &fld_0x15c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x15c); }
  inline int32_t &fld_0x160_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x160); }
  inline uint32_t &fld_0x160_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x160); }
  inline int32_t &fld_0x164_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x164); }
  inline uint32_t &fld_0x164_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x164); }
  inline int32_t &fld_0x168_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x168); }
  inline uint32_t &fld_0x168_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x168); }
  inline int32_t &fld_0x16c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x16c); }
  inline uint32_t &fld_0x16c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x16c); }
  inline int32_t &fld_0x170_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x170); }
  inline uint32_t &fld_0x170_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x170); }
  inline uint32_t &fld_0x174_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x174); }
  inline uint32_t &fld_0x178_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x178); }
  inline uint32_t &fld_0x17c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x17c); }
  inline int32_t &fld_0x180_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x180); }
  inline uint32_t &fld_0x180_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x180); }
  inline int32_t &fld_0x184_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x184); }
  inline uint32_t &fld_0x184_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x184); }
  inline uint32_t &fld_0x188_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x188); }
  inline uint32_t &fld_0x18c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x18c); }
  inline int32_t &fld_0x190_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x190); }
  inline uint32_t &fld_0x190_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x190); }
  inline int32_t &fld_0x194_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x194); }
  inline uint32_t &fld_0x194_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x194); }
  inline uint32_t &fld_0x198_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x198); }
  inline uint32_t &fld_0x19c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x19c); }
  inline uint32_t &fld_0x1a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1a4); }
  inline int32_t &fld_0x1a8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x1a8); }
  inline uint32_t &fld_0x1a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1a8); }
  inline int32_t &fld_0x1ac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1b0); }
  inline int32_t &fld_0x1b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x1b4); }
  inline uint32_t &fld_0x1b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1b4); }
  inline int32_t &fld_0x1b8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1b8); }
  inline int32_t &fld_0x1bc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x1bc); }
  inline uint32_t &fld_0x1bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1bc); }
  inline uint32_t &fld_0x1c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1c0); }
  inline uint32_t &fld_0x1c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1c8); }
  inline uint32_t &fld_0x1cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1cc); }
  inline uint32_t &fld_0x1d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1d0); }
  inline uint32_t &fld_0x1d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1d4); }
  inline uint32_t &fld_0x1d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1dc); }
  inline uint32_t &fld_0x1e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1e0); }
  inline uint32_t &fld_0x1e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1ec); }
  inline uint32_t &fld_0x1f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1f0); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1f8); }
  inline uint32_t &fld_0x1fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x1fc); }
  inline uint32_t &fld_0x200_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x200); }
  inline uint32_t &fld_0x204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x204); }
  inline uint32_t &fld_0x208_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x208); }
  inline uint32_t &fld_0x20c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x20c); }
  inline uint32_t &fld_0x210_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x210); }
  inline uint32_t &fld_0x214_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x214); }
  inline uint32_t &fld_0x218_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x218); }
  inline uint32_t &fld_0x21c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x21c); }
  inline uint32_t &fld_0x220_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x220); }
  inline uint32_t &fld_0x224_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x224); }
  inline uint32_t &fld_0x228_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x228); }
  inline uint32_t &fld_0x22c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x22c); }
  inline int32_t &fld_0x230_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x230); }
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x230); }
  inline int32_t &fld_0x234_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x234); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x234); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x23c); }
  inline uint32_t &fld_0x244_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x244); }
  inline int32_t &fld_0x248_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x248); }
  inline uint32_t &fld_0x248_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x248); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x24c); }
  inline uint32_t &fld_0x250_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x250); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x254); }
  inline int32_t &fld_0x258_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x258); }
  inline uint32_t &fld_0x25c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x25c); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x260); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x264); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x268); }
  inline int32_t &fld_0x26c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x26c); }
  inline uint32_t &fld_0x26c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x26c); }
  inline int32_t &fld_0x270_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x270); }
  inline uint32_t &fld_0x270_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x270); }
  inline int32_t &fld_0x274_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x274); }
  inline uint32_t &fld_0x274_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x274); }
  inline uint32_t &fld_0x27c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x27c); }
  inline int32_t &fld_0x280_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x280); }
  inline uint32_t &fld_0x280_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x280); }
  inline int32_t &fld_0x284_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x284); }
  inline uint32_t &fld_0x284_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x284); }
  inline int32_t &fld_0x288_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x288); }
  inline uint32_t &fld_0x288_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x288); }
  inline uint32_t &fld_0x28c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x28c); }
  inline uint32_t &fld_0x294_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x294); }
  inline uint32_t &fld_0x298_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x298); }
  inline uint32_t &fld_0x29c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x29c); }
  inline uint32_t &fld_0x2a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2a0); }
  inline uint32_t &fld_0x2a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2a8); }
  inline uint32_t &fld_0x2ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2ac); }
  inline int32_t &fld_0x2b0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x2b0); }
  inline uint32_t &fld_0x2b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2b0); }
  inline uint32_t &fld_0x2b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2b8); }
  inline uint32_t &fld_0x2c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2c0); }
  inline uint32_t &fld_0x2c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2c4); }
  inline int32_t &fld_0x2c8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<WorldManager *>(this) + 0x2c8); }
  inline uint32_t &fld_0x2c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2c8); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<WorldManager *>(this) + 0x2cc); }
  inline uint8_t &fld_0x17c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<WorldManager *>(this) + 0x17c); }
  inline uint8_t &fld_0x144_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<WorldManager *>(this) + 0x144); }
  inline uint8_t &fld_0x35_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<WorldManager *>(this) + 0x35); }
  inline uint8_t &fld_0xad_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<WorldManager *>(this) + 0xad); }
  inline uint8_t &fld_0xb4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<WorldManager *>(this) + 0xb4); }
};
#endif
