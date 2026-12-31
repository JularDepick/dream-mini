/* class: LilyPadMaterial */
#include "gen/game/LilyPadMaterial.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "stubs.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/ModelBlockMaterial.h"
#include "ogre/core/OgreSingleton.h"

static intptr_t uRam00dc75a0 = 0;
static intptr_t uRam00dc75a4 = 0;

static int32_t iTiBlockMaterial = 0;
static int32_t iTiModelBlockMaterial = 0;

LilyPadMaterial::LilyPadMaterial()
{
}

// ---- ~LilyPadMaterial @ 00dc7310 ----
LilyPadMaterial::~LilyPadMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x00dc7298
int LilyPadMaterial::getClassName() const
{
  return (int)(uintptr_t)"LilyPadMaterial";
}

void LilyPadMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void LilyPadMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库先经虚槽 vt[16] (+0x40) 取一次方块数据, 返回值未参与后续计算. */
  a2->getBlockData((uintptr_t)&a3);
  /* 以 1/100 格为单位构造碰撞盒: 底面取格点, y 向厚度 0.05 格, 其余各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 5;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

undefined4 LilyPadMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void LilyPadMaterial::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint LilyPadMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool LilyPadMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)1;
}

// ---- canAttachedToMecha @ 00dc72bc ----
undefined4 LilyPadMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  // 原库恒定返回 0: 睡莲材质不允许装到机甲上.
  return 0;
}

void LilyPadMaterial::dropBlockAsItem(World* world, WCoord const& pos, int arg3,
                                      BLOCK_MINE_TYPE type, float f)
{
  if (blockdata2Item(arg3) == 0xfa) {
    BlockMaterialMgr* const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
    BlockMaterial* const mtl = reinterpret_cast<BlockMaterial*>(
        static_cast<uintptr_t>(mgr->getMaterial(0xfa)));
    if (mtl != 0) {
      ModelBlockMaterial* const cast = reinterpret_cast<ModelBlockMaterial*>(__dynamic_cast(
          reinterpret_cast<void*>(mtl),
          *(uint32_t*)(uintptr_t)&iTiBlockMaterial,
          *(uint32_t*)(uintptr_t)&iTiModelBlockMaterial, 0));
      if (cast != 0) {
        cast->dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), f);
        return;
      }
    }
  }
  BlockMaterial::dropBlockAsItem(world, pos, arg3, type, f);
}

// ---- getRenderColor @ 0x00dc72a8
unsigned int LilyPadMaterial::getRenderColor()
{
  // 原库 sret 4 字节: R=0x20 G=0x80 B=0x30 A=0xff, 小端打包.
  return 0xff308020u;
}

// ---- isDoubleSide @ 00dc72a4
undefined4 LilyPadMaterial::isDoubleSide()
{
  return 1;
}

// ---- blockdata2Item @ 00dc7464
undefined4 LilyPadMaterial::blockdata2Item(int arg1)
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if ((((int32_t)(7) < (int32_t)(arg1)) && (((int32_t)(arg1) >> (int32_t)(3)) == 1)))
  {
    uVar1 = 0xfa;
  }
  return uVar1;
}

// ---- getBlockGeomID @ 0x00dc753c ----
int LilyPadMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  uintptr_t const sec = (uintptr_t)arg3;
  int32_t const *c = reinterpret_cast<int32_t const *>(&arg4);
  uint16_t const *puVar1;

  /* 快路径: 分段 vt[5] 仍是原库 BaseSection::getBlock 时 (GOT 0x01bb7364 里存 0x006cd9c1),
   * 直接按 0x18 的区块块数据基址 + 格内偏移取 16 位格值; 否则回到虚调用. */
  if (*(uint32_t *)(*(uint32_t *)sec + 0x14) == 0x006cd9c1u) {
    uint32_t const chunk = *(uint32_t *)(sec + 0x18);
    puVar1 = chunk == 0
                 ? reinterpret_cast<uint16_t const *>(sec + 0x94)
                 : reinterpret_cast<uint16_t const *>(
                       (uintptr_t)(chunk + (uint32_t)(c[0] | (c[2] << 4) | (c[1] << 8)) * 2));
  } else {
    puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  }
  *arg1 = 4;
  /* 位型常数 45.0f / 6.0f 取自镜像槽 uRam00dc75a0 / uRam00dc75a4. */
  uint32_t uVar3 = (uint32_t)__aeabi_i2f((int32_t)((((uint32_t)*puVar1) & 0x7fff) >> 0xc));
  uVar3 = (uint32_t)__aeabi_fmul((int32_t)uVar3, 0x42340000);
  uVar3 = (uint32_t)__aeabi_fadd((int32_t)uVar3, 0x40c00000);
  *arg2 = (int32_t)__aeabi_f2iz((int32_t)uVar3);
  return 1;
}

// ---- getProtoBlockGeomID ----
// ---- getProtoBlockGeomID @ 00dc77b0 ----
int LilyPadMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- item2Blockdata @ 00dc7478
uint LilyPadMaterial::item2Blockdata(int arg1, int arg2)
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if ((arg1 == 0xfa))
  {
    uVar1 = ((arg2 & 7) | 8);
  }
  return uVar1;
}

// ---- newObject @ 006c4668 ----
int * LilyPadMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 FlatPieceMaterial::FlatPieceMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new LilyPadMaterial();
}

static_assert(sizeof(LilyPadMaterial_layout32) == 4, "sizeof mismatch for LilyPadMaterial");
static_assert(offsetof(LilyPadMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
