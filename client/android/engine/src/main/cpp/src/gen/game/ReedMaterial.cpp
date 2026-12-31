/* class: ReedMaterial */
#include "gen/game/ReedMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include <cstring>

namespace {

/* 原库 world 虚表槽 45 的 getBlockID(int,int,int) 头文件按 void 登记, 实际返回方块 ID. */
int32_t reedWorldBlockIdAt(World *world, int32_t x, int32_t y, int32_t z)
{
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(world);
  typedef int32_t (*GetBlockId3Fn)(World *, int32_t, int32_t, int32_t);
  GetBlockId3Fn const fn =
      reinterpret_cast<GetBlockId3Fn>(*reinterpret_cast<uintptr_t *>(vt + thVSlot<0xb4>()));
  return fn(world, x, y, z);
}

}  // namespace

ReedMaterial::ReedMaterial()
{
}

// ---- ~ReedMaterial @ 006d82d8 ----
ReedMaterial::~ReedMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ColorHerbMaterial::~ColorHerbMaterial();
  return;
}

// ---- getClassName @ 0x006d8208 ----
int ReedMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a6b94 处的常量字符串.
  return (int)(intptr_t)"ReedMaterial";
}

// ---- createBlockMesh @ 0x006d8314 ----
void ReedMaterial::createBlockMesh(BaseSection* a1, WCoord const& a2, SectionMesh* a3)
{
  /* 取方向 5 的邻位方块: 与本方块 ID 不同且存在上层材质时用上层材质, 否则用下层.
     光照数组清零取顶点光后, 造 0xa4 字节几何信息 (仅 +0x7f 置 1) 调几何模板填面,
     最后按材质取子网格并把 +0x38 置 1, 交给 addGeomBlockLight. */
  uint16_t const *const nbr = reinterpret_cast<uint16_t const *>(
      static_cast<uintptr_t>(a1->getNeighborBlock(a2, static_cast<DirectionType>(5))));
  bool const useTop = (static_cast<int32_t>(static_cast<uint32_t>(*nbr) & 0xfff) !=
                       static_cast<int32_t>(m_blockID())) &&
                      (m_topMtl() != 0);
  a1->getBiomeGen(a2);
  float light[8];
  for (int i = 0; i < 8; ++i) {
    light[i] = 0.0f;
  }
  a1->getBlockVertexLight(a2, light);
  unsigned char info[0xa4];
  std::memset(info, 0, sizeof(info));
  info[0x7f] = 1;
  BlockGeomTemplate *const tmpl = reinterpret_cast<BlockGeomTemplate *>(
      static_cast<uintptr_t>(*thAt<0x14, uint32_t>(this)));
  tmpl->getModelFaceVerts(*reinterpret_cast<BlockGeomMeshInfo *>(info), 0, 2, 0.0f,
                          __asf(m_texSlotA8()), 0.0f, 0);
  RenderBlockMaterial *const mat = useTop ? m_topMtl() : m_bottomMtl();
  SectionSubMesh *const sub = reinterpret_cast<SectionSubMesh *>(
      static_cast<uintptr_t>(a3->getSubMesh(mat, false)));
  reinterpret_cast<uint8_t *>(sub)[0x38] = 1;
  uintptr_t data = mat->f0024_u32;
  if (data == 0) {
    mat->gainResource(2);
    data = mat->f0024_u32;
  }
  sub->addGeomBlockLight(*reinterpret_cast<BlockGeomMeshInfo *>(info),
                         reinterpret_cast<WCoord const *>(&a2), light, nullptr,
                         reinterpret_cast<float const *>(data));
}

// ---- getTickRandomly @ 006d8214
undefined4 ReedMaterial::getTickRandomly()
{
  return 1;
}

// ---- blockTick @ 0x006d8480 ----
void ReedMaterial::blockTick(World* a1, WCoord const& a2)
{
  /* 上方非空直接返回; 逐格向下数同 ID 方块, 第 1 或第 2 格即断则生长:
     当前数据非 0xf 时数据 +1 写回 (标志 4), 到 0xf 时在上方长出一格并把本位清 0. */
  WCoord above;
  above.x = a2.x;
  above.y = a2.y + 1;
  above.z = a2.z;
  if (a1->getBlockID(reinterpret_cast<uintptr_t>(&above)) != 0) {
    return;
  }
  int32_t dy = 1;
  for (;; ++dy) {
    int32_t const id = reedWorldBlockIdAt(a1, a2.x, a2.y - dy, a2.z);
    if (id != static_cast<int32_t>(m_blockID())) {
      break;
    }
  }
  if (dy > 2) {
    return;
  }
  int32_t const data = static_cast<int32_t>(a1->getBlockData(reinterpret_cast<uintptr_t>(&a2)));
  if (data != 0xf) {
    a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), data + 1, 4);
    return;
  }
  a1->setBlockAll(reinterpret_cast<uintptr_t>(&above),
                  static_cast<int>(static_cast<int32_t>(m_blockID())), 0, 3, false);
  a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), 0, 4);
}

// ---- onNotify @ 0x006d8564
void ReedMaterial::onNotify(World* w1, WCoord const& p2, int)
{
  /* 与 BlockThicket::onNotify 字节级同形: 取世界代理做放置判定(虚槽 0xc4), 判定为零时
     按 vt[0xf0] 掉落本体(数量 0, 挖掘类型 1, 速度 1.0f), 再把该格置为 3 号空气. */
  WorldProxy* proxy = reinterpret_cast<WorldProxy*>(static_cast<uintptr_t>(w1->getWorldProxy()));
  if (this->canPutOntoPos(proxy, p2) == 0) {
    this->dropBlockAsItem(w1, p2, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
    w1->setBlockAir(reinterpret_cast<uintptr_t>(&p2), 3);
  }
}

// ---- onFertilized @ 006d82c8
undefined4 ReedMaterial::onFertilized(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}

uint ReedMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- hasDestroyScore @ 006d82cc
undefined4 ReedMaterial::hasDestroyScore(int arg1)
{
  return (arg1 == 0xf);
}

int * ReedMaterial::newObject()
{
  return 0;
}

static_assert(sizeof(ReedMaterial_layout32) == 180, "sizeof mismatch for ReedMaterial");
static_assert(offsetof(ReedMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ReedMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ReedMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ReedMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ReedMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
