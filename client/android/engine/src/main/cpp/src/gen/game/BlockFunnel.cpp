/* class: BlockFunnel */
#include "gen/game/BlockFunnel.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/Chunk.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/WorldContainer.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldFunnelContainer.h"
#include "gen/game/World.h"
#include "gen/fullrt.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include <new>

BlockFunnel::BlockFunnel()
{
}

// ---- ~BlockFunnel @ 00dafa68
BlockFunnel::~BlockFunnel()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00daf9c4
int BlockFunnel::getClassName() const
{
  return (int)(uintptr_t)"BlockFunnel";
}

// ---- getGeomName @ 0x00daf9d8
int BlockFunnel::getGeomName()
{
  return (int)(uintptr_t)"funnel";
}

void BlockFunnel::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  /* 原库把 BlockGeomMeshInfo 当 0xa0 字节栈对象, 只把 +0x7f 置 1, 其余清零. */
  unsigned char info[0xa0];
  for (int k = 0; k < 0xa0; ++k)
  {
    info[k] = 0;
  }
  info[0x7f] = 1;

  float light[8];
  for (int k = 0; k < 8; ++k)
  {
    light[k] = 0.0f;
  }
  arg1->getBlockVertexLight(arg2, light);

  int faceA = 0;
  int faceB = 0;
  int const count = this->getBlockGeomID(&faceA, &faceB, arg1, arg2);

  RenderBlockMaterial *mat = (RenderBlockMaterial *)(uintptr_t)(*(uint32_t *)thAt<0xa4>(this));
  SectionSubMesh *subMesh = (SectionSubMesh *)(uintptr_t)arg3->getSubMesh(mat, false);

  int const *c = reinterpret_cast<int const *>(&arg2);
  uint16_t const *block = arg1->getBlock(c[0], c[1], c[2]);
  uint32_t const flag = ((uint32_t)this->upsideDown((int)((uint32_t)*block >> 12)) != 0u) ? 2u : 0u;

  for (int i = 0; i < count; ++i)
  {
    BlockGeomTemplate *geom = (BlockGeomTemplate *)(uintptr_t)(*(uint32_t *)thAt<0x14>(this));
    geom->getFaceVerts(*(BlockGeomMeshInfo *)(uintptr_t)info, (unsigned int)(&faceA)[i], 1.0f,
                       (&faceB)[i], (int)flag, 0, 0, 0, false);
    mat = (RenderBlockMaterial *)(uintptr_t)(*(uint32_t *)thAt<0xa4>(this));
    if ((*(uint32_t *)thAt<0x24>(mat)) == 0)
    {
      mat->gainResource(2);
    }
    subMesh->addGeomBlockLight(*(BlockGeomMeshInfo *)(uintptr_t)info, &arg2, light, nullptr,
                               (float const *)(uintptr_t)(*(uint32_t *)thAt<0x24>(mat)));
  }
}


bool BlockFunnel::hasSolidTopSurface(int)
{
  return (bool)1;
}

// ---- hasContainer @ 00daf9d0
undefined4 BlockFunnel::hasContainer()
{
  return 1;
}

undefined4 BlockFunnel::createContainer(World* arg1, WCoord const& arg2)
{
  /* 坐标方块数据决定容器朝向: 先取数据, 再按 upsideDown 归一. */
  int const data = arg1->getBlockData((uintptr_t)&arg2);
  bool const up = this->upsideDown(data);
  void *mem = ::operator new(0x68);
  WorldFunnelContainer *obj = new (mem) WorldFunnelContainer(arg2, up);
  return (undefined4)(uintptr_t)obj;
}

// ---- onBlockAdded @ 00daff88
void BlockFunnel::onBlockAdded(World* arg1, WCoord const& arg2)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
  updateBlockData(arg1, arg2);
}

undefined4 BlockFunnel::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  /* 原库只有 adds r0,r3,#0 / bx lr: 返回第 3 实参. */
  return (undefined4)arg3;
}

undefined4 BlockFunnel::onTrigger(World* arg1, WCoord const& arg2, DirectionType, ClientPlayer* arg4, Ogre::Vector3 const&)
{
  /* 原库每处 getContainerMgr 都是独立虚调用, 调用次数参与差分口径, 不得合并. */
  if (arg1->isRemoteMode())
  {
    return 1;
  }
  if (arg1->getContainerMgr() == 0)
  {
    return 1;
  }
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
  WorldContainer *c = (WorldContainer *)(uintptr_t)mgr->getContainer(arg2);
  if (c == nullptr)
  {
    return 1;
  }
  /* 原库走 __dynamic_cast(容器, WorldContainer, WorldFunnelContainer, 0). */
  WorldFunnelContainer *funnel = reinterpret_cast<WorldFunnelContainer *>(__dynamic_cast(c));
  if (funnel == nullptr)
  {
    return 1;
  }
  if (arg4->getCurToolID() != 0x2b3e)
  {
    arg4->openContainer(reinterpret_cast<int *>(funnel));
    return 1;
  }
  mgr = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
  if (mgr != nullptr)
  {
    mgr->removeContainerByChunk(funnel);
  }
  uint32_t const chunk = arg1->getChunk((uintptr_t)&arg2);
  uint32_t const veh = arg1->isVehicleWorld();
  if ((chunk != 0) && (veh == 0))
  {
    ((Chunk *)(uintptr_t)chunk)->removeContainer(funnel, false);
  }
  /* 取块期间关闭 setBlock 的建容器副作用, 写完恢复. */
  Chunk::ms_SetBlockCreateContainer = 0;
  int const data = arg1->getBlockData((uintptr_t)&arg2);
  bool const up = this->upsideDown(data);
  uint32_t const d = (uint32_t)data & 7u;
  uint32_t const bit8 = (uint32_t)data & 8u;
  uint32_t value;
  uint32_t blockID;
  if (up)
  {
    blockID = 0x347u;
    value = (d <= 3u) ? (d | bit8) : (4u | bit8);
  }
  else if (d <= 3u)
  {
    blockID = 0x3feu;
    value = d | bit8;
  }
  else
  {
    blockID = 0x347u;
    value = 5u | bit8;
  }
  arg1->setBlockAll((uintptr_t)&arg2, (int)blockID, (int)value, 3, false);
  Chunk::ms_SetBlockCreateContainer = 1;
  *(uint8_t *)thAt<0x50>(funnel) = (uint8_t)(up ? 0 : 1);
  uint32_t const veh2 = arg1->isVehicleWorld();
  if ((mgr != nullptr) && (veh2 == 0))
  {
    WorldContainerMgr *mgr2 = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
    mgr2->spawnContainer(funnel, true);
  }
  return 1;
}

// ---- onNotify @ 00daff80
void BlockFunnel::onNotify(World* arg1, WCoord const& arg2, int)
{
  updateBlockData(arg1, arg2);
}

// ---- canOutputQuantityEnergy @ 00daf9e8
undefined4 BlockFunnel::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 BlockFunnel::outputQuantityEnergy(World* arg1, WCoord const& arg2, DirectionType)
{
  /* 第一次 getContainerMgr 只做空判, 原库随后又重新取一次并以第二次结果为准. */
  if (arg1->getContainerMgr() == 0)
  {
    return 0;
  }
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
  WorldContainer *c = (WorldContainer *)(uintptr_t)mgr->getContainer(arg2);
  if (c == nullptr)
  {
    return 0;
  }
  return c->calComparatorInputOverride();
}

undefined4 BlockFunnel::convertDataByRotate(int arg1, int arg2)
{
  /* 数据低 3 位为朝向; 1..7 是 7 种二面体变换, 其余取值原样返回. */
  uint32_t const d = (uint32_t)arg1 & 7u;
  if (d > 3u)
  {
    return (undefined4)arg1;
  }
  static uint32_t const kRotate[8][4] = {
      {0u, 1u, 2u, 3u},
      {2u, 3u, 1u, 0u},
      {1u, 0u, 3u, 2u},
      {3u, 2u, 0u, 1u},
      {1u, 0u, 2u, 3u},
      {0u, 1u, 3u, 2u},
      {3u, 2u, 1u, 0u},
      {2u, 3u, 0u, 1u},
  };
  uint32_t const f = ((uint32_t)arg2 < 8u) ? kRotate[(uint32_t)arg2][d] : d;
  return (undefined4)(((uint32_t)arg1 & 8u) + f);
}

// ---- convertDirToData @ 00dafa60
undefined4 BlockFunnel::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x00dafa20
int BlockFunnel::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = (int32_t)(uint32_t)*puVar1 >> 0xc & 7;
  uint32_t uVar4 = (uint32_t)((int32_t)(uint32_t)*puVar1 >> 0xc) >> 3;
  if (uVar2 - 4 < 2) {
    *arg1 = (int)(uVar4 << 1);
    *arg2 = 2;
  }
  else {
    int32_t iVar3 = 3;
    if (uVar4 == 0) {
      iVar3 = 1;
    }
    *arg1 = iVar3;
    *arg2 = (int)uVar2;
  }
  return 1;
}

// ---- newObject @ 006c32f4
int * BlockFunnel::newObject()
{
  /* 原库 operator new(0xa8) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFunnel));
  BlockFunnel *obj = new (mem) BlockFunnel();
  return reinterpret_cast<int *>(obj);
}

void BlockFunnel::updateBlockData(World* arg1, WCoord const& arg2)
{
  /* 原库把 bit3 与间接供电状态比对, 不一致才回写 data(保持低 3 位). */
  int const data = arg1->getBlockData((uintptr_t)&arg2);
  uint32_t const powered = arg1->isBlockIndirectlyGettingPowered((uintptr_t)&arg2);
  if (powered != (((uint32_t)data >> 3) & 1u))
  {
    uint32_t const value = ((uint32_t)(powered != 0) << 3) | ((uint32_t)data & 7u);
    arg1->setBlockData((uintptr_t)&arg2, (int)value, 2);
  }
}

// ---- upsideDown @ 00dafbb4
bool BlockFunnel::upsideDown(int arg1)
{
  return (((*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0x94)) == 1) || ((arg1 & 7) == 5));
}

static_assert(sizeof(BlockFunnel_layout32) == 320, "sizeof mismatch for BlockFunnel");
static_assert(offsetof(BlockFunnel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockFunnel_layout32, _pad_00a8) == 168, "offset mismatch");
