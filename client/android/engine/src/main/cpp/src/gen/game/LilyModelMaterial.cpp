/* class: LilyModelMaterial */
#include "gen/game/LilyModelMaterial.h"
#include "gen/th_abi.h"
#include "stubs.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"

static intptr_t uRam00dc7290 = 0;
static intptr_t uRam00dc7294 = 0;

LilyModelMaterial::LilyModelMaterial()
{
}

// ---- ~LilyModelMaterial @ 00dc70d0 ----
LilyModelMaterial::~LilyModelMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc70ac
int LilyModelMaterial::getClassName() const
{
  return (int)(uintptr_t)"LilyModelMaterial";
}

void LilyModelMaterial::onNotify(World*, WCoord const&, int)
{
}

uint LilyModelMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool LilyModelMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)1;
}

undefined4 LilyModelMaterial::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

// ---- getDrawType @ 00dc70bc
undefined4 LilyModelMaterial::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x00dc722c ----
int LilyModelMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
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
  *arg1 = 0;
  /* 位型常数 45.0f / 6.0f 取自镜像槽 uRam00dc7290 / uRam00dc7294. */
  uint32_t uVar3 = (uint32_t)__aeabi_i2f((int32_t)(((uint32_t)*puVar1) >> 0xc));
  uVar3 = (uint32_t)__aeabi_fmul((int32_t)uVar3, 0x42340000);
  uVar3 = (uint32_t)__aeabi_fadd((int32_t)uVar3, 0x40c00000);
  *arg2 = (int32_t)__aeabi_f2iz((int32_t)uVar3);
  return 1;
}

// ---- getProtoBlockGeomID ----
// ---- getProtoBlockGeomID @ 00dc70c4 ----
int LilyModelMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 006c37dc ----
int * LilyModelMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new LilyModelMaterial();
}

static_assert(sizeof(LilyModelMaterial_layout32) == 4, "sizeof mismatch for LilyModelMaterial");
static_assert(offsetof(LilyModelMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
