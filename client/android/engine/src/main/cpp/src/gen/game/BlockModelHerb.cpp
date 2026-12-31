/* class: BlockModelHerb */
#include "gen/game/BlockModelHerb.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/RenderBlockMaterial.h"
#include <cstring>

BlockModelHerb::BlockModelHerb()
{
}

// ---- ~BlockModelHerb @ 006ceadc
BlockModelHerb::~BlockModelHerb()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006cea70
int BlockModelHerb::getClassName() const
{
  return (int)(uintptr_t)"BlockModelHerb";
}

void BlockModelHerb::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockModelHerb::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- isSolid @ 006cea88
undefined4 BlockModelHerb::isSolid()
{
  return 0;
}

void BlockModelHerb::onNotify(World*, WCoord const&, int)
{
}

uint BlockModelHerb::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockModelHerb::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}



// ---- canAttachedToMecha @ 0x006cea7c ----
undefined4 BlockModelHerb::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- dropBlockAsItem @ 006cef7c
void BlockModelHerb::dropBlockAsItem(World *world, WCoord const &pos, int count, BLOCK_MINE_TYPE mineType, float speed)
{
  // 原库判 in_r3 << 0x1c 的符号位, 即第 3 个实参的 bit3 为 0 时尾调基类同名函数,
  // 尾调不改寄存器, 实参原样透传.
  if ((count & 8) == 0) {
    BlockMaterial::dropBlockAsItem(world, pos, count, mineType, speed);
  }
  return;
}

// ---- getDrawType @ 006cea8c
undefined4 BlockModelHerb::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x006cec1c
int BlockModelHerb::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (uint32_t)((int32_t)(uint32_t)uVar1 >> 0xc) >> 3;
  *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc & 3;
  return 1;
}

// ---- canOnlyOnDirt @ 006cea84
undefined4 BlockModelHerb::canOnlyOnDirt()
{
  return 1;
}

undefined4 BlockModelHerb::generateFlowerPotMesh(BaseSection* a1, WCoord const& a2,
                                                      SectionMesh* a3, int a4, Ogre::Vector3 a5)
{
  /* 原库: 8 个 float 的光照数组清零后调 BaseSection::getBlockVertexLight(a2, light);
     0xa4 字节的 BlockGeomMeshInfo 清零 (仅 +0x7f 置 1);
     先取 SectionMesh::getSubMesh(RenderBlockMaterial*, false) 得子网格,
     再 getModelFaceVerts(几何模板, info, a4, 0, a5.x, a5.y, a5.z, 0) 填面;
     若材质 +0x24 为 0 先 gainResource(2) 再重取, 最后 addGeomBlockLight 交给子网格. */
  float light[8];
  std::memset(light, 0, sizeof(light));
  a1->getBlockVertexLight(a2, light);
  unsigned char info[0xa4];
  std::memset(info, 0, sizeof(info));
  info[0x7f] = 1;
  RenderBlockMaterial *const mat =
      reinterpret_cast<RenderBlockMaterial *>(static_cast<uintptr_t>(f00a4_u32));
  const uintptr_t sub = static_cast<uintptr_t>(a3->getSubMesh(mat, false));
  BlockGeomTemplate *const tmpl =
      reinterpret_cast<BlockGeomTemplate *>(static_cast<uintptr_t>(f0014_u32));
  tmpl->getModelFaceVerts(*reinterpret_cast<BlockGeomMeshInfo *>(info),
                          static_cast<unsigned int>(a4), 0, a5.x, a5.y, a5.z, 0);
  char *const matRaw = reinterpret_cast<char *>(mat);
  uintptr_t data = *reinterpret_cast<uintptr_t *>(matRaw + 0x24);
  if (data == 0) {
    mat->gainResource(2);
    data = *reinterpret_cast<uintptr_t *>(matRaw + 0x24);
  }
  reinterpret_cast<SectionSubMesh *>(sub)->addGeomBlockLight(
      *reinterpret_cast<BlockGeomMeshInfo *>(info), reinterpret_cast<WCoord const *>(&a2), light,
      0, reinterpret_cast<float const *>(data));
  return 0;
}

// ---- newObject @ 006c3638
int * BlockModelHerb::newObject()
{
  // 原库 operator new(0xb0) 后调 ModelBlockMaterial::ModelBlockMaterial(), 由本类构造链完成;
  // 紧随其后的两处 4 字节清零属成员初始化语义.
  return (int *)new BlockModelHerb();
}

static_assert(sizeof(BlockModelHerb_layout32) == 336, "sizeof mismatch for BlockModelHerb");
static_assert(offsetof(BlockModelHerb_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockModelHerb_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockModelHerb_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockModelHerb_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockModelHerb_layout32, _pad_0010) == 16, "offset mismatch");
