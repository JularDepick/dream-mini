#ifndef ENGINE_GAME_WORLDINTERFACE_H
#define ENGINE_GAME_WORLDINTERFACE_H
#include <stdint.h>

#include "prelude.h"
#include "gen/types.h"

/* 原库 RTTI 链: WorldInterface (无基类); 主虚表 50 槽 (208 字节).
 * 槽 0..1 是虚析构对 (原库没有 D1/D2 定义), 槽 3 是本类唯一的实函数 isVehicleWorld,
 * 其余 47 槽全是纯虚 (原库虚表里逐槽指向 __cxa_pure_virtual 0x01843894).
 * 对象体 4 字节: 只有 vptr, 构造函数只写 vptr. */
class WorldInterface
{
public:
  WorldInterface();
  // ---- virtual functions, in vtable slot order ----
  virtual ~WorldInterface();  // vt[0..1]
  virtual void isRemoteMode() = 0;  // vt[2] descendant own=__cxa_pure_virtual
  virtual undefined4 isVehicleWorld();  // vt[3]
  virtual byte onServer() = 0;  // vt[4] descendant own=__cxa_pure_virtual
  virtual void resetPortalPoint(WCoord const&) = 0;  // vt[5] descendant own=__cxa_pure_virtual
  virtual undefined4 getChunkProvider() = 0;  // vt[6] descendant own=__cxa_pure_virtual
  virtual undefined4 getBlockTickMgr() = 0;  // vt[7] descendant own=__cxa_pure_virtual
  virtual undefined4 getEffectMgr() = 0;  // vt[8] descendant own=__cxa_pure_virtual
  virtual undefined4 checkChunksExist(WCoord const&, WCoord const&) = 0;  // vt[9] descendant own=__cxa_pure_virtual
  virtual undefined4 getChunk(WCoord const&) = 0;  // vt[10] descendant own=__cxa_pure_virtual
  virtual undefined4 getSection(WCoord const&) = 0;  // vt[11] descendant own=__cxa_pure_virtual
  virtual void getBlockMaterial(WCoord const&) = 0;  // vt[12] descendant own=__cxa_pure_virtual
  virtual int getBlock(WCoord const&) = 0;  // vt[13] descendant own=__cxa_pure_virtual
  virtual undefined1 * getBlockLight(WCoord const&) = 0;  // vt[14] descendant own=__cxa_pure_virtual
  virtual ushort getBlockID(WCoord const&) = 0;  // vt[15] descendant own=__cxa_pure_virtual
  virtual int getBlockData(WCoord const&) = 0;  // vt[16] descendant own=__cxa_pure_virtual
  virtual int setBlockAll(WCoord const&, int, int, int, bool) = 0;  // vt[17] descendant own=__cxa_pure_virtual
  virtual void setBlockAir(WCoord const&, int) = 0;  // vt[18] descendant own=__cxa_pure_virtual
  virtual undefined4 destroyBlock(WCoord const&, BLOCK_MINE_TYPE, int) = 0;  // vt[19] descendant own=__cxa_pure_virtual
  virtual void setBlockData(WCoord const&, int, int) = 0;  // vt[20] descendant own=__cxa_pure_virtual
  virtual void notifyBlockSides(WCoord const&, int) = 0;  // vt[21] descendant own=__cxa_pure_virtual
  virtual void notifyBlockSidesExceptDir(WCoord const&, int, DirectionType) = 0;  // vt[22] descendant own=__cxa_pure_virtual
  virtual void notifyBlock(WCoord const&, int, bool) = 0;  // vt[23] descendant own=__cxa_pure_virtual
  virtual void notifyBlockLine(WCoord const&, int, bool) = 0;  // vt[24] descendant own=__cxa_pure_virtual
  virtual void createExplosion(ClientActor*, WCoord const&, int, bool, bool, int) = 0;  // vt[25] descendant own=__cxa_pure_virtual
  virtual void markBlockForUpdate(WCoord const&, bool) = 0;  // vt[26] descendant own=__cxa_pure_virtual
  virtual undefined4 isGodMode() = 0;  // vt[27] descendant own=__cxa_pure_virtual
  virtual undefined4 isGameMakerMode() = 0;  // vt[28] descendant own=__cxa_pure_virtual
  virtual void isBlockNormalCube(WCoord const&) = 0;  // vt[29] descendant own=__cxa_pure_virtual
  virtual undefined4 doesBlockHaveSolidTopSurface(WCoord const&) = 0;  // vt[30] descendant own=__cxa_pure_virtual
  virtual int getActorsInBox(_cg_tmpl_std_vector_ClientActor_std_allocator_ClientActor, CollideAABB const&, int, bool) = 0;  // vt[31] descendant own=__cxa_pure_virtual
  virtual int getBlockPowerInput(WCoord const&) = 0;  // vt[32] descendant own=__cxa_pure_virtual
  virtual void isBlockProvidingPowerTo(WCoord const&, DirectionType) = 0;  // vt[33] descendant own=__cxa_pure_virtual
  virtual void isBlockProvidingPowerTo(WCoord const&, WCoord const&) = 0;  // vt[34] descendant own=__cxa_pure_virtual
  virtual uint getIndirectPowerLevelTo(WCoord const&, DirectionType) = 0;  // vt[35] descendant own=__cxa_pure_virtual
  virtual undefined4 getLinePowerLevelTo(WCoord const&) = 0;  // vt[36] descendant own=__cxa_pure_virtual
  virtual uint getIndirectPowerOutput(WCoord const&, DirectionType) = 0;  // vt[37] descendant own=__cxa_pure_virtual
  virtual undefined4 isBlockIndirectlyGettingPowered(WCoord const&) = 0;  // vt[38] descendant own=__cxa_pure_virtual
  virtual int getStrongestIndirectPower(WCoord const&) = 0;  // vt[39] descendant own=__cxa_pure_virtual
  virtual undefined4 isGameMakerRunMode() = 0;  // vt[40] descendant own=__cxa_pure_virtual
  virtual undefined4 getContainerMgr() = 0;  // vt[41] descendant own=__cxa_pure_virtual
  virtual undefined4 getActorMgr() = 0;  // vt[42] descendant own=__cxa_pure_virtual
  virtual undefined2 getCurMapID() = 0;  // vt[43] descendant own=__cxa_pure_virtual
  virtual undefined4 getWorldProxy() = 0;  // vt[44] descendant own=__cxa_pure_virtual
  virtual void getBlockID(int, int, int) = 0;  // vt[45] descendant own=__cxa_pure_virtual
  virtual void getBlockData(int, int, int) = 0;  // vt[46] descendant own=__cxa_pure_virtual
  virtual void isBlockSolid(int, int, int) = 0;  // vt[47] descendant own=__cxa_pure_virtual
  virtual int getSpecialBlockPower(WCoord const&) = 0;  // vt[48] descendant own=__cxa_pure_virtual
  virtual undefined4 getDeveloperFlag() = 0;  // vt[49] descendant own=__cxa_pure_virtual
};
static_assert(sizeof(WorldInterface) == sizeof(void *), "WorldInterface 原库对象体只有 vptr");

#pragma pack(push, 1)
struct WorldInterface_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
static_assert(sizeof(WorldInterface_layout32) == 4, "WorldInterface 原库对象体 4 字节");

#endif
