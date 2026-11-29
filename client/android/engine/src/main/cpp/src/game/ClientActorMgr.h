#ifndef ENGINE_GAME_CLIENTACTORMGR_H
#define ENGINE_GAME_CLIENTACTORMGR_H
#include "prelude.h"
#include "cm_rt.h"
class ActorBoss;
class Chunk;
class ChunkRandGen;
class ClientActor;
class ClientPlayer;
class Ecosystem;
class MOB_TYPE;
class MonsterDef;
class World;

class ClientActorMgr {
public:
  // ---- 非虚函数 ----
  void reTrackActor();
  void clearTrackActor();
  void tickOneActor(uintptr_t p1, bool b2);
  void prepareTick();
  void update(float f1);
  void updateExtras(float f1);
  void clearMobs(uintptr_t v1,  uintptr_t v2,  uintptr_t v3);
  void clearMobs(int n1);
  int getTeamAllMobs(int n1);
  uint64_t getTeamMobByIndex(int n1);
  void clearPhysxObj();
  void clearMobs();
  void spawnBoss(uintptr_t p1);
  void spawnMobDelay(uintptr_t p1, int n2, int n3, bool b4, bool b5, uintptr_t v6, float f7);
  void addMobSpawnNum(int n1, int n2);
  ClientPlayer *findPlayerByUin(int n1);
  uint32_t areAllPlayersAsleep();
  void wakeAllPlayers();
  void broadcastGameInfo(int n1, int n2, int n3, uintptr_t p4);
  ClientActor *findMobByServerID(uintptr_t p1);
  bool isActorExist(ClientActor *p1);
  void setMobGen(bool b1, bool b2);
  uint8_t getMobGen(uintptr_t v1);
  uint isMobGen(uintptr_t v1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void updateLoveAmbassadorIcon(int n1, int n2, int n3, int n4, bool b5);
  bool checkMobStandPoint(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  int minDistToPlayer(uintptr_t p1, uintptr_t p2, bool b3);
  int selectNearPlayer(uintptr_t p1, int n2, uintptr_t v3, uintptr_t p4);
  void selectNearAllMobs(uintptr_t p1, uintptr_t p2, int n3, uintptr_t v4, uintptr_t p5);
  int getNumPlayer();
  ClientPlayer *getIthPlayer(int n1);
  ClientPlayer *getOccupiedPlayer(uintptr_t p1, int n2);
  void resetRound();
  void resetActorsByCustomModel(int n1);
  void resetActorsByFullyCustomModel(uint64_t o1);
  void resetActorsByImportModel();
  void saveArchDataOnLeave();
  void reset();
  void resetByToggleGameMakerMode();
  ClientActorMgr(uintptr_t p1);
  ~ClientActorMgr();
  ClientActor *findMobByWID(int64_t v1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  ClientActor *findActorByWID(int64_t v1, uintptr_t v2 = 0, uintptr_t v3 = 0);
  void spawnPlayerAddRef(uintptr_t p1);
  void selectNearAllPlayers(uintptr_t p1, uintptr_t p2, int n3, uintptr_t v4, uintptr_t p5);
  ClientPlayer *selectRandomPlayer();
  uint32_t * getNpcPositionById(uintptr_t n1, uintptr_t v2 = 0);
  void showDialogPlotNpc(int n1, bool b2);
  void spawnActor(uintptr_t p1);
  int spawnItem(uintptr_t p1, uintptr_t p2, int n3);
  uint32_t spawnItem(uintptr_t p1,  int n2,  int n3,  int n4);
  void throwItemMotion(int n1, int n2, int n3, int n4, int n5, int n6, int n7, int n8, int n9, int n10);
  uint32_t spawnSpecialLetterItem(uintptr_t p1, int n2, int n3, int n4, uint64_t o5);
  uint32_t addActorByChunk(uintptr_t p1);
  void despawnActor(uintptr_t p1);
  void clearActorsWithId(int n1, bool b2);
  void removeActorByChunk(uintptr_t p1);
  int spawnMob(uintptr_t p1, int n2, bool b3, bool b4, float f5, int n6);
  uint32_t performWorldGenSpawnOne(uintptr_t p1, int n2, int n3, int n4, int n5, uintptr_t p6, uintptr_t v7);
  void performWorldGenSpawning(uintptr_t p1, int n2, int n3, int n4, int n5, uintptr_t p6);
  void trySpawnLoveAmbassador();
  void trySpawnTrader(int n1, int n2, bool b3);
  uint32_t spawnMobPackInChunk(uintptr_t p1, uintptr_t v2, uintptr_t p3);
  void trySpawnMobs(uintptr_t p1, uintptr_t v2);
  int * spawnMonster(int n1, int n2, int n3, int n4, float f5, int n6);
  int * spawnMonsterEx(int n1, int n2, int n3, int n4);
  void getMobSpawnChunks(uintptr_t p1);
  void checkMobGen();
  uintptr_t tick();
  void spawnActor(uintptr_t p1,  uintptr_t p2,  float f3,  float f4);
  void spawnActor(uintptr_t p1,  int n2,  int n3,  int n4,  float f5,  float f6);
  // 占位对象体: 字段访问全部走偏移访问器, 不依赖真实布局
  uint8_t _opaque[0xdc];
  // 按偏移生成的访问器
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x0); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x8); }
  inline int32_t &fld_0xc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc); }
  inline int32_t &fld_0x10_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x10); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x10); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x14); }
  inline uint32_t &fld_0x16_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x16); }
  inline uint32_t &fld_0x17_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x17); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x18); }
  inline int32_t &fld_0x1c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x1c); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x24); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x28); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x28); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x2c); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x30); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x4c); }
  inline int32_t &fld_0x50_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x50); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x50); }
  inline int32_t &fld_0x54_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x54); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x54); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x64); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x88); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x8c); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x90); }
  inline uint32_t &fld_0x94_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x94); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x98); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0x9c); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xa0); }
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xa4); }
  inline uint32_t &fld_0xa8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xa8); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xb0); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xb4); }
  inline int32_t &fld_0xb8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xb8); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xb8); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xbc); }
  inline int32_t &fld_0xc0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc0); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc0); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc4); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xc8); }
  inline int32_t &fld_0xd0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd0); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd0); }
  inline int32_t &fld_0xd4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd4); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd4); }
  inline int32_t &fld_0xd8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd8); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientActorMgr *>(this) + 0xd8); }
};
#endif
