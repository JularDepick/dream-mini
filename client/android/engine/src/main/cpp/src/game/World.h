#ifndef ENGINE_GAME_WORLD_H
#define ENGINE_GAME_WORLD_H
#include "prelude.h"
#include "cm_rt.h"
#include "gen/types.h"
#include "gen/render/Ogre_WorldRay.h"
class ActorExcludes;
class ActorMechaUnit;
class BlockMaterial;
class Chunk;
class ChunkIndex;
class ChunkViewer;
class ClientActor;
class ClientPlayer;
class CollideAABB;
class IntersectResult;
class WCoord;

class World {
public:
  // ---- 虚函数: 与原库 vtable 逐槽对应 (58 槽) ----
  virtual ~World();  // vt[0] +0x00
  // // vt[1] +0x04 析构的第二个槽, 与上一个槽同一实现 (D1/D2)
  virtual bool isRemoteMode();  // vt[2] +0x08  原库返回 r0 (bool), 见 World.cpp
  virtual uint32_t isVehicleWorld();  // vt[3] +0x0c  原库 _ZN14WorldInterface14isVehicleWorldEv (继承未覆写)
  virtual uint32_t onServer();  // vt[4] +0x10
  virtual void resetPortalPoint(uintptr_t p1);  // vt[5] +0x14
  virtual uint32_t getChunkProvider();  // vt[6] +0x18
  virtual uint32_t getBlockTickMgr();  // vt[7] +0x1c
  virtual uint32_t getEffectMgr();  // vt[8] +0x20
  virtual uint32_t checkChunksExist(uintptr_t p1, uintptr_t p2);  // vt[9] +0x24
  virtual uint32_t getChunk(uintptr_t p1);  // vt[10] +0x28
  virtual uint32_t getSection(uintptr_t p1);  // vt[11] +0x2c
  virtual void getBlockMaterial(WCoord const& p1);  // vt[12] +0x30  原库 _ZN5World16getBlockMaterialERK6WCoord
  virtual int getBlock(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);  // vt[13] +0x34
  virtual uint8_t * getBlockLight(uintptr_t p1);  // vt[14] +0x38
  virtual uint32_t getBlockID(uintptr_t p1);  // vt[15] +0x3c
  virtual int getBlockData(uintptr_t p1);  // vt[16] +0x40
  virtual int setBlockAll(uintptr_t p1, int n2, int n3, int n4, bool b5);  // vt[17] +0x44
  virtual void setBlockAir(uintptr_t p1, int n2);  // vt[18] +0x48
  virtual uint32_t destroyBlock(uintptr_t p1, uintptr_t v2, int n3);  // vt[19] +0x4c
  virtual void setBlockData(uintptr_t p1, int n2, int n3);  // vt[20] +0x50
  virtual void notifyBlockSides(uintptr_t p1, int n2);  // vt[21] +0x54
  virtual void notifyBlockSidesExceptDir(uintptr_t p1, int n2, uintptr_t v3);  // vt[22] +0x58
  virtual void notifyBlock(uintptr_t p1, int n2, bool b3);  // vt[23] +0x5c
  virtual void notifyBlockLine(uintptr_t p1, int n2, bool b3);  // vt[24] +0x60
  virtual void createExplosion(uintptr_t p1, uintptr_t p2, int n3, bool b4, bool b5, int n6);  // vt[25] +0x64
  virtual void markBlockForUpdate(uintptr_t p1, bool b2);  // vt[26] +0x68
  virtual uint32_t isGodMode();  // vt[27] +0x6c
  virtual uint32_t isGameMakerMode();  // vt[28] +0x70
  virtual bool isBlockNormalCube(uintptr_t p1);  // vt[29] +0x74  原库返回 r0 (bool), 见 World.cpp
  virtual uint32_t doesBlockHaveSolidTopSurface(uintptr_t p1);  // vt[30] +0x78
  virtual int getActorsInBox(uintptr_t p1, uintptr_t p2, int n3, bool b4);  // vt[31] +0x7c
  virtual int getBlockPowerInput(uintptr_t p1);  // vt[32] +0x80
  virtual void isBlockProvidingPowerTo(uintptr_t p1, uintptr_t v2, uintptr_t v3 = 0);  // vt[33] +0x84
  virtual void isBlockProvidingPowerTo_2(uintptr_t p1, uintptr_t p2, uintptr_t v3 = 0);  // vt[34] +0x88
  virtual uint getIndirectPowerLevelTo(uintptr_t p1, uintptr_t v2);  // vt[35] +0x8c
  virtual uint32_t getLinePowerLevelTo(uintptr_t p1);  // vt[36] +0x90
  virtual uint getIndirectPowerOutput(uintptr_t p1, uintptr_t v2);  // vt[37] +0x94
  virtual uint32_t isBlockIndirectlyGettingPowered(uintptr_t p1);  // vt[38] +0x98
  virtual int getStrongestIndirectPower(uintptr_t p1);  // vt[39] +0x9c
  virtual uint32_t isGameMakerRunMode();  // vt[40] +0xa0
  virtual uint32_t getContainerMgr();  // vt[41] +0xa4
  virtual uint32_t getActorMgr();  // vt[42] +0xa8
  virtual uint32_t getCurMapID();  // vt[43] +0xac
  virtual uint32_t getWorldProxy();  // vt[44] +0xb0
  virtual void getBlockID(int n1,  int n2,  int n3);  // vt[45] +0xb4
  virtual void getBlockData(int n1,  int n2,  int n3);  // vt[46] +0xb8
  virtual void isBlockSolid(int n1,  int n2,  int n3);  // vt[47] +0xbc
  virtual int getSpecialBlockPower(uintptr_t p1);  // vt[48] +0xc0
  virtual uint32_t getDeveloperFlag();  // vt[49] +0xc4
  virtual int clear();  // vt[50] +0xc8
  virtual void clearChunk(bool b1);  // vt[51] +0xcc
  virtual void create(uintptr_t p1, uint16_t v2, int n3, int n4);  // vt[52] +0xd0
  virtual void tick();  // vt[53] +0xd4
  virtual void update(float f1);  // vt[54] +0xd8
  virtual uint64_t createProjectileWithShooter(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, uintptr_t p9);  // vt[55] +0xdc
  virtual int getBlockDataByDir(int n1, int n2);  // vt[56] +0xe0
  virtual uint32_t replaceBlock(int n1, int n2, int n3, int n4, int n5);  // vt[57] +0xe4
  // ---- 非虚函数 ----
  uint32_t getTimeInDay();
  uint32_t getCustonGameTime();
  uint32_t isCustomGame();
  uint32_t isCreativeMode();
  uint32_t isExtremityMode();
  uint32_t isFreeMode();
  uint32_t isSurviveMode();
  uint32_t isCreateRunMode();
  uint32_t isGameMakerToolMode();
  uint32_t getCameraEditState();
  void setCameraEditState(int n1);
  void isUnlockItem(int n1);
  uint32_t getCustomCameraOption(uint8_t v1);
  void setCustomCameraOption(uint8_t v1, uint8_t v2);
  uint32_t getCustomCameraFov();
  void setCustomCameraFov(float f1);
  uint32_t * getCustomCameraPosition();
  void setCustomCameraPosition(uintptr_t p1);
  uint32_t getCustomCameraLookDir();
  void setCustomCameraLookDir(uintptr_t p1);
  uint32_t getCustomCameraConfig();
  uint32_t trackActor(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void untrackActor(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void addMechUnit(uintptr_t p1);
  void addSpecialUnit(uintptr_t p1);
  int64_t getChunkSeed(int n1, int n2);
  uint32_t getScene();
  bool chunkExist(int n1, int n2);
  uint32_t blockExists(uintptr_t p1);
  uint32_t getChunk(uintptr_t v1,  uintptr_t v2);
  uint32_t getSectionBySCoord(int n1, int n2, int n3);
  void removeBlock(uintptr_t p1, uintptr_t p2, uintptr_t v3);
  uint32_t hasSky();
  void markBlockForPhyUpdate(uintptr_t p1, uintptr_t p2);
  void markBlockForUpdate(uintptr_t p1,  uintptr_t p2,  bool b3);
  void cancelCacheChunks();
  void clearCacheBlock();
  void cacheChunks(int n1, int n2, int n3, int n4);
  void genBlocksForLargeRange(uintptr_t p1, int n2);
  void comparatorInputChange(uintptr_t p1, int n2);
  uint32_t mobDestroyBlock(uintptr_t p1);
  uint32_t getGravity(int n1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void getRangeXZ(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void getChunkProperSpawnPos(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4);
  void setBlockSettingAtt(int n1, int n2, bool b3);
  void genRandomInt(int n1, int n2, uintptr_t v3 = 0);
  uint32_t getFullBlockLightValue(uintptr_t p1);
  uint32_t getBiomeGen(int n1, int n2);
  void getHumidity(int n1, int n2);
  void getHeat(int n1, int n2);
  void getBiome(int n1, int n2);
  uint32_t getBiomeType(int n1, int n2);
  void createGraphicsProgressByPos(int n1, int n2, int n3, int n4, int n5, uint32_t v6, int n7, int n8, int n9);
  void createGraphicsProgressByObjId(int64_t v1, int n2, int n3, uint32_t v4, int n5, float f6, float f7, float f8, int n9, int n10, int n11, uintptr_t v12 = 0, uintptr_t v13 = 0);
  void createGraphicsTextByPos(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, int n8, int n9);
  void createGraphicsTextByObjId(int64_t v1, uintptr_t p2, int n3, int n4, int n5, float f6, float f7, float f8, int n9, int n10, int n11, uintptr_t v12 = 0, uintptr_t v13 = 0);
  void createFloatingTextByPos(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, int n8);
  void createFloatingTextByObj(int64_t v1, uintptr_t p2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10, uintptr_t v11 = 0, uintptr_t v12 = 0);
  void removeGraphicsByPos(int n1, int n2, int n3, int n4, int n5);
  void removeGraphicsByObjID(int64_t v1, int n2, int n3, uintptr_t v4 = 0, uintptr_t v5 = 0);
  void updateGraphicsTextById(int n1, uintptr_t p2, int n3, int n4);
  void updateGraphicsProgressById(int n1, int n2, int n3, int n4);
  void SnycGraphicsData();
  uint32_t getTopHeight(int n1, int n2);
  uint32_t getPrecipitationHeight(int n1, int n2);
  int getBlockLightValue(uintptr_t p1, bool b2);
  uint32_t getBlockBright(uintptr_t p1);
  int getBlockLightValue(uintptr_t p1,  int n2,  bool b3);
  uint getBlockLightValue2(uintptr_t p1, bool b2);
  uint32_t getBlockLightValue2(uintptr_t p1,  uintptr_t p2,  uintptr_t p3,  bool b4);
  void getBlockLightValue2_Air(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4);
  uint32_t getLightOpacity(uintptr_t p1);
  bool isRaining();
  bool isThundering();
  uint getBlockRaining(uintptr_t p1);
  uint32_t getBlockSnowing(uintptr_t p1);
  uint32_t getBlockSunIllum(uintptr_t p1);
  uint getBlockLightByType(int n1, uintptr_t p2);
  void setBlockLightByType(int n1, uintptr_t p2, int n3);
  uint32_t getBlockSunIllum(int n1,  int n2,  int n3);
  int getBlockTorchIllum(int n1, int n2, int n3);
  uint32_t getBlockInRange(uintptr_t p1, int n2, uintptr_t p3, int n4, int n5, int n6, int n7);
  uint32_t hasBlockInRange(int n1, uintptr_t p2, int n3, int n4, int n5, int n6);
  uint32_t hasBlocksInCoordRange(uintptr_t p1, uintptr_t p2, int n3, int n4);
  uint32_t isAnyLiquid(uintptr_t p1, uintptr_t p2);
  uint32_t isAnyMoveCollideLiquid(uintptr_t p1, uintptr_t p2);
  bool isAnyBurning(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getFluidFlowMotion(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void hasBlockInRange(int n1,  int n2,  int n3,  int n4,  int n5,  int n6,  int n7);
  int getBlockNumInRange(int n1, int n2, int n3, int n4, int n5, int n6, int n7);
  uint32_t findBlockFast(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, bool b7);
  void isBlockSolid(uintptr_t p1);
  void isBlockLiquid(uintptr_t p1);
  void isBlockLiquid(int n1,  int n2,  int n3);
  void isBlockAir(int n1, int n2, int n3);
  void isBlockNormalCube(int n1,  int n2,  int n3);
  void isBlockOpaqueCube(int n1, int n2, int n3);
  void placeTree(int n1, int n2, int n3, int n4);
  uint32_t canPlaceBlockAt(int n1, int n2, int n3, int n4, uintptr_t p5);
  int fertilizeBlock(int n1, int n2, int n3, int n4, int64_t v5, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void tryCreatePortal(int n1, int n2, int n3, int n4);
  uint32_t checkNoActorCollision(uintptr_t p1, uintptr_t p2);
  uintptr_t checkPlayerCollisionPlayerBoundBox(uintptr_t v1, uintptr_t p2, uintptr_t p3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0);
  uintptr_t checkNoActorCollisionByMass(float f1, uintptr_t p2, uintptr_t p3);
  uint32_t checkNoGroundCollision(uintptr_t p1);
  uint32_t checkNoCollisionBoundBox(uintptr_t p1, uintptr_t p2);
  void canPlaceBlockOnSide(uintptr_t p1, int n2, int n3);
  uint32_t canPlaceActorOnSide(int n1, uintptr_t p2, bool b3, int n4, uintptr_t p5, uintptr_t p6, bool b7);
  int getWaterSurfaceBlock(int n1, int n2);
  int getTopSolidOrLiquidBlock(int n1, int n2);
  int getMiddleSolidOrLiquidBlock(int n1, int n2);
  uint32_t getBlockIcing(uintptr_t p1, bool b2);
  uint32_t pickGround(Ogre::WorldRay const& p1, IntersectResult* p2, PICK_METHOD p3);
  uint32_t pickMapBlocks(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4);
  uint32_t clip(uintptr_t p1, uintptr_t p2);
  void getHeight(uintptr_t p1);
  uint32_t isBoxCollide(uintptr_t p1);
  int isBoxInMaterial(uintptr_t p1, uintptr_t p2);
  uint32_t moveBox(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void moveBox_2(uintptr_t p1, uintptr_t p2, uintptr_t v3 = 0);
  uint32_t * moveBoxWalk(uintptr_t p1, uintptr_t p2, uintptr_t n3, uintptr_t v4 = 0);
  int * pickAttackedActor(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4);
  int * pickActor(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getRuleOptionVal(int n1);
  void getRuleOptionID(int n1, uintptr_t p2, uintptr_t p3);
  void resetGameRuleOptions(int n1);
  void clearGmaeMakerEventScripts();
  bool getReviveMode(uintptr_t p1);
  uint32_t getBGMusicMode(uintptr_t p1);
  uint64_t spawnItem(int n1, int n2, int n3, int n4, int n5);
  void despawnActor(int64_t v1);
  void despawnItem(int n1, int n2, int n3, int n4, int n5, int n6);
  uint32_t getIthActorInArray(int n1);
  bool isAllWater(uintptr_t p1, uintptr_t p2);
  void shootArrowAuto(int n1, int n2, int n3, float f4, float f5, float f6, int n7, int n8);
  void shootImpulseAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9);
  void throwItemAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9);
  void createActorFirework(int n1, int n2, int n3, float f4, float f5, float f6, int n7, int n8);
  int coordDivBlock(int n1);
  uint ignoreSave();
  void clearSpecialBlockPower();
  int convertDirToData(int n1, int n2, int n3);
  void setFuncBlockTrigger(int n1, int n2, int n3, bool b4);
  uint32_t getFuncBlockTrigger(int n1, int n2, int n3);
  uint32_t getTerrainType();
  uint32_t gotoToolMode(int n1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void quitToolMode();
  uint32_t getToolModeCurType();
  uint32_t getWorldHour();
  void setHours(int n1);
  uint setBlockEx(int n1, int n2, int n3, int n4, int n5);
  void playParticleEffect(int n1, int n2, int n3, uintptr_t p4, float f5, int n6);
  void playParticleEffectForCostomVisibleBlock(int n1, int n2, int n3, uintptr_t p4, int n5, float f6);
  void stopParticleEffectOnPos(int n1, int n2, int n3, uintptr_t p4);
  void setParticleEffectScale(int n1, int n2, int n3, uintptr_t p4, float f5);
  void syncEffect2Player(int n1);
  void playSoundEffect(int n1, int n2, int n3, uintptr_t p4, float f5, float f6, bool b7);
  void stopSoundEffect(int n1, int n2, int n3, uintptr_t p4);
  void canPlace(int n1, int n2, int n3);
  void stopAllSoundEffect();
  uint32_t CheckBlockRemoveCulling(int n1, int n2);
  uint32_t CheckBlockSettingEnable(uintptr_t p1, int n2);
  uint getBlockSettingAttStatus(int n1, int n2);
  bool CheckTriggerBlockAddRemoveEnable();
  void clearGraphics();
  uint32_t calcProjectileSpeed(int n1);
  void shootProjectileAuto(int n1, int n2, int n3, int n4, float f5, float f6, float f7, int n8, int n9);
  void IsBlockInPowered(int n1, int n2, int n3);
  int getBlockLightEx(int n1, int n2, int n3);
  int calBlockLightValue(int n1, uintptr_t p2);
  void blockLightingChange(int n1,  uintptr_t p2,  uintptr_t v3,  uintptr_t v4,  uintptr_t v5,  uintptr_t v6,  uintptr_t v7,  uintptr_t v8,  uintptr_t v9,  uintptr_t v10,  uintptr_t v11,  uintptr_t v12,  uintptr_t v13,  uintptr_t v14,  uintptr_t v15);
  void markBlocksDirtyVertical(int n1, int n2, int n3, int n4);
  void blockLightingChange(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void clearBlockLightEx();
  void removeMechUnit(uintptr_t p1);
  void removeSpecialUnit(uintptr_t p1);
  uint32_t findAllBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, int n5, int n6, bool b7);
  void getActorsInBoxExclude(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void getActorsOfTypeInBox(uintptr_t p1, uintptr_t p2, int n3, int n4);
  int getActorVehiclesInBox(uintptr_t p1, uintptr_t p2, int n3, int64_t v4, bool b5, uintptr_t v6 = 0);
  uintptr_t pickAttackedActors(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4);
  uint32_t pickAll(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t v4, int n5);
  uint32_t getRayLength(int n1, int n2, int n3, int n4, int n5, int n6, float f7);
  uint32_t getRayBlock(int n1, int n2, int n3, int n4, float f5);
  uint32_t * pickAllVehicleActors(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4);
  int requireArrayOfActors(int n1, int n2, int n3, int n4, int n5, int n6, int n7);
  void setSpecialBlockPower(uintptr_t p1, int n2);
  void setSpecialBlockPower(int n1,  int n2,  int n3,  bool b4);
  void setBlockLightEx(int n1, int n2, int n3, int n4, bool b5);
  bool isUninitSpecialRefershBlock(uintptr_t v1);
  void updataSpecialRefershBlockWithId(int n1, int n2, int n3);
  void setGameRule(int n1, int n2, float f3);
  World();
  uint32_t getActorVehiclesAndCollidePosInBox(uintptr_t p1, uintptr_t p2, int n3, int64_t v4, uintptr_t v5 = 0);
  void getActorsOfTypeInBox_2(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4);
  void removeSpecialRefershBlock(uintptr_t v1, uintptr_t v2, int n3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void updataSpecialRefershBlock(uintptr_t v1, int n2, int n3, int n4, uintptr_t v5 = 0, uintptr_t v6 = 0);
  void addSpecialRefershBlock(uintptr_t v1, uintptr_t v2, int n3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0);
  void enableUpdateGodTempleCreate(bool b1);
  uint32_t createChunkProvider(int n1, uintptr_t v2, uintptr_t v3, uintptr_t v4 = 0, uintptr_t v5 = 0);
  void setRemoteMode(bool b1);
  uint32_t * createSpawnPoint();
  void getPortalPoint(uintptr_t v1 = 0);
  void addIntegralSave(int n1, int n2, int n3, int n4);
  void saveChunk(uintptr_t p1, bool b2);
  int saveChunks(bool b1);
  uint32_t removeChunk(uintptr_t v1, uintptr_t v2 = 0);
  int getWatchers(uintptr_t v1, uintptr_t v2 = 0);
  void updateEnterSectionPhysics(int n1, int n2, int n3);
  void updateLeaveSectionPhysics(int n1, int n2, int n3);
  void saveChunkRange(uintptr_t p1, int n2);
  int doOnePopulate(int n1, int n2);
  void populateChunk(uintptr_t p1);
  uint getTopUncoverBlock(int n1, int n2);
  int * findNearestActor(uintptr_t v1, int n2, int n3, int n4, uintptr_t v5 = 0);
  void findNearActors(uintptr_t p1, uintptr_t v2, int n3, int n4, uintptr_t v5 = 0, uintptr_t v6 = 0);
  void resetGenMesh(uintptr_t p1);
  uint32_t addChunk(uintptr_t p1);
  uint32_t addChunkFromServer(uintptr_t p1, uintptr_t p2);
  uintptr_t updateSectionPhysics(int n1, int n2, int n3, uintptr_t v4 = 0, uintptr_t v5 = 0, uintptr_t v6 = 0, uintptr_t v7 = 0, uintptr_t v8 = 0, uintptr_t v9 = 0, uintptr_t v10 = 0, uintptr_t v11 = 0, uintptr_t v12 = 0, uintptr_t v13 = 0, uintptr_t v14 = 0, uintptr_t v15 = 0, uintptr_t v16 = 0, uintptr_t v17 = 0, uintptr_t v18 = 0, uintptr_t v19 = 0, uintptr_t v20 = 0, uintptr_t v21 = 0, uintptr_t v22 = 0, uintptr_t v23 = 0, uintptr_t v24 = 0, uintptr_t v25 = 0, uintptr_t v26 = 0, uintptr_t v27 = 0, uintptr_t v28 = 0, uintptr_t v29 = 0, uintptr_t v30 = 0, uintptr_t v31 = 0, uintptr_t v32 = 0, uintptr_t v33 = 0, uintptr_t v34 = 0, uintptr_t v35 = 0, uintptr_t v36 = 0, uintptr_t v37 = 0, uintptr_t v38 = 0, uintptr_t v39 = 0, uintptr_t v40 = 0, uintptr_t v41 = 0, uintptr_t v42 = 0, uintptr_t v43 = 0, uintptr_t v44 = 0, uintptr_t v45 = 0, uintptr_t v46 = 0, uintptr_t v47 = 0, uintptr_t v48 = 0, uintptr_t v49 = 0, uintptr_t v50 = 0, uintptr_t v51 = 0, uintptr_t v52 = 0, uintptr_t v53 = 0, uintptr_t v54 = 0, uintptr_t v55 = 0, uintptr_t v56 = 0, uintptr_t v57 = 0, uintptr_t v58 = 0);
  uint32_t tryLoadChunk(uintptr_t v1, uintptr_t p2, uintptr_t v3 = 0);
  uint32_t syncLoadChunk(int n1, int n2);
  void syncLoadChunk(uintptr_t p1, int n2);
  void createPortal(uintptr_t p1);
  void unloadChunk(uintptr_t v1, uintptr_t p2, uintptr_t v3 = 0);
  uint32_t intersect(uintptr_t p1, uintptr_t p2, float f3, uintptr_t p4, uintptr_t v5);
  void BindWorldPtr(uintptr_t p1, uint64_t o2);
  // 占位对象体: 字段访问全部走偏移访问器, 不依赖真实布局
  uint8_t _opaque[0x610];
  // 按偏移生成的访问器
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x0); }
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x4); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x4); }
  inline int32_t &fld_0x8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x8); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x8); }
  inline int32_t &fld_0xc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xc); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xc); }
  inline int32_t &fld_0x10_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x10); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x10); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x14); }
  inline uint32_t &fld_0x16_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x16); }
  inline int32_t &fld_0x18_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x18); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x18); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x1c); }
  inline uint32_t &fld_0x25_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x25); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x2c); }
  inline int32_t &fld_0x30_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x30); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x30); }
  inline int32_t &fld_0x34_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x34); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x34); }
  inline int32_t &fld_0x38_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x38); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x38); }
  inline int32_t &fld_0x3c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x3c); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x3c); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x44); }
  inline int32_t &fld_0x48_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x48); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x48); }
  inline int32_t &fld_0x4c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x4c); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x4c); }
  inline int32_t &fld_0x50_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x50); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x50); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x54); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x58); }
  inline int32_t &fld_0x5c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5c); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5c); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x64); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x64); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x6c); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x74); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x78); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x7c); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x80); }
  inline int32_t &fld_0x84_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x84); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x84); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x88); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x8c); }
  inline int32_t &fld_0x90_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x90); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x90); }
  inline uint32_t &fld_0x94_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x94); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x98); }
  inline int32_t &fld_0x9c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x9c); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x9c); }
  inline int32_t &fld_0xa4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xa4); }
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xa4); }
  inline int32_t &fld_0xa8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xa8); }
  inline uint32_t &fld_0xa8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xa8); }
  inline int32_t &fld_0xac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xac); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xac); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xb4); }
  inline int32_t &fld_0xb8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xb8); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xb8); }
  inline int32_t &fld_0xbc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xbc); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xbc); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xc0); }
  inline int32_t &fld_0xc4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xc4); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xc4); }
  inline uint32_t &fld_0xcc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xcc); }
  inline int32_t &fld_0xd0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xd0); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xd0); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xd4); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xd8); }
  inline int32_t &fld_0xdc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0xdc); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0xdc); }
  inline int32_t &fld_0x568_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x568); }
  inline uint32_t &fld_0x568_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x568); }
  inline int32_t &fld_0x570_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x570); }
  inline uint32_t &fld_0x570_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x570); }
  inline uint32_t &fld_0x578_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x578); }
  inline uint32_t &fld_0x580_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x580); }
  inline int32_t &fld_0x588_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x588); }
  inline uint32_t &fld_0x588_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x588); }
  inline uint32_t &fld_0x590_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x590); }
  inline int32_t &fld_0x598_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x598); }
  inline uint32_t &fld_0x598_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x598); }
  inline int32_t &fld_0x5a0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5a0); }
  inline uint32_t &fld_0x5a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5a0); }
  inline int32_t &fld_0x5a8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5a8); }
  inline uint32_t &fld_0x5a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5a8); }
  inline int32_t &fld_0x5b0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5b0); }
  inline uint32_t &fld_0x5b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5b0); }
  inline uint32_t &fld_0x5b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5b8); }
  inline int32_t &fld_0x5c0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5c0); }
  inline uint32_t &fld_0x5c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5c0); }
  inline int32_t &fld_0x5d8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5d8); }
  inline uint32_t &fld_0x5d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5d8); }
  inline uint32_t &fld_0x5dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5dc); }
  inline uint32_t &fld_0x5e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5e0); }
  inline int32_t &fld_0x5e8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5e8); }
  inline uint32_t &fld_0x5e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5e8); }
  inline int32_t &fld_0x5f0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x5f0); }
  inline uint32_t &fld_0x5f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5f0); }
  inline uint32_t &fld_0x5fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x5fc); }
  inline int32_t &fld_0x600_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<World *>(this) + 0x600); }
  inline uint32_t &fld_0x600_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x600); }
  inline uint32_t &fld_0x604_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x604); }
  inline uint32_t &fld_0x608_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x608); }
  inline uint32_t &fld_0x60c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<World *>(this) + 0x60c); }
  inline uint8_t &fld_0x16_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<World *>(this) + 0x16); }
};
#endif
