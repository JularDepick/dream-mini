/* class: VineMaterial */
#include "gen/game/VineMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/RenderBlockMaterial.h"
#include "game/World.h"
VineMaterial::VineMaterial()
{
}

// ---- ~VineMaterial @ 006f29b4 ----
VineMaterial::~VineMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x006f2964 ----
int VineMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a73cc 处的常量字符串.
  return (int)(intptr_t)"VineMaterial";
}

// ---- getDestroyTexture @ 0x006f2990 ----
undefined4 VineMaterial::getDestroyTexture(Block *arg1, BlockTexDesc &arg2)
{
  uint32_t *param_3 = reinterpret_cast<uint32_t *>(&arg2);
  *param_3 = 1;
  *(reinterpret_cast<uint8_t *>(param_3) + 4) = 0;
  // +0xa4 是 4 字节指针槽, 指向本材质的渲染体; +0x24 是它缓存的破坏贴图句柄.
  RenderBlockMaterial *rm = rbPtrCast<RenderBlockMaterial>(*thAt<0xa4, uint32_t>(this));
  int32_t iVar1 = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(rm) + 0x24);
  if (iVar1 == 0) {
    rm->gainResource(2);
    iVar1 = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(rm) + 0x24);
  }
  return iVar1;
}

// ---- getTickRandomly @ 006f2970
undefined4 VineMaterial::getTickRandomly()
{
  return 1;
}

// ---- blockTick @ 006f298c
void VineMaterial::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

undefined4 VineMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void VineMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (world->onServer() == 0) {
    return;
  }
  if (canVineStay(world, pos) != 0) {
    return;
  }
  dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

bool VineMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// ---- convertDataByRotate @ 006f29f0 ----
undefined4 VineMaterial::convertDataByRotate(int arg1, int arg2)
{
  /* 与 Repeater 同族的旋转档状态机, 但 param_2 参与改写且返回值形式不同;
   * 标号与原库控制流一一对应, 判据全为整数比较. */
  uint32_t param_2 = static_cast<uint32_t>(arg1);
  uint32_t const param_3 = static_cast<uint32_t>(arg2);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  bool bVar4;
  bool bVar5;

  bVar4 = param_3 == 6;
  uVar3 = static_cast<uint32_t>((param_3 == 1) || bVar4);
  if (uVar3 == 0) {
    if ((param_3 == 5) || (param_3 == 2)) {
      if ((param_2 & 1) == 0) {
        param_2 = param_2 + 1;
        uVar3 = (~param_2) >> 0x1f;
        bVar5 = (param_3 == 4) && (param_2 < 2);
      } else {
        param_2 = param_2 - 1;
        uVar3 = (~param_2) >> 0x1f;
        bVar5 = (param_2 < 2) && (param_3 == 4);
      }
    } else if ((param_3 & 0xfffffffb) == 3) {
      bVar5 = false;
      if (param_2 == 0) {
        param_2 = 3;
        uVar3 = 1;
      } else if (param_2 == 1) {
        param_2 = 2;
        uVar3 = 1;
      } else if (param_2 == 2) {
        bVar5 = param_3 == 4;
        param_2 = 0;
        uVar3 = 1;
      } else if (param_2 == 3) {
        bVar5 = param_3 == 4;
        param_2 = 1;
        uVar3 = 1;
      } else if ((param_2 & 1) == 0) {
        param_2 = param_2 + 1;
        uVar3 = (~param_2) >> 0x1f;
        bVar5 = (param_3 == 4) && (param_2 < 2);
      } else {
        param_2 = param_2 - 1;
        uVar3 = (~param_2) >> 0x1f;
        bVar5 = (param_2 < 2) && (param_3 == 4);
      }
    } else {
LAB_006f2a5e:
      uVar3 = (~param_2) >> 0x1f;
      bVar5 = (param_3 == 4) && (param_2 < 2);
    }
    if (bVar5) {
      goto LAB_006f2a4e;
    }
    bVar5 = (param_2 - 2) < 2;
    bVar4 = bVar4 && bVar5;
    uVar1 = static_cast<uint32_t>(bVar5);
    uVar2 = param_2;
joined_r0x006f2a12:
    if (bVar4 || ((uVar1 != 0) && (param_3 == 7))) {
      if (static_cast<int32_t>(uVar2 << 0x1f) < 0) {
        return static_cast<undefined4>(param_2 - 1);
      }
      return static_cast<undefined4>(param_2 + 1);
    }
  } else {
    uVar1 = uVar3;
    if (param_2 == 0) {
      uVar2 = 0;
      param_2 = 2;
      goto joined_r0x006f2a12;
    }
    if (param_2 == 1) {
      uVar2 = 3;
      param_2 = 3;
      goto joined_r0x006f2a12;
    }
    if (param_2 == 2) {
      if (param_3 == 4) {
        return 0;
      }
      param_2 = 1;
    } else {
      if (param_2 != 3) {
        goto LAB_006f2a5e;
      }
      if (param_3 == 4) {
        return 1;
      }
      param_2 = 0;
    }
  }
  if (!((param_3 == 5) && (uVar3 != 0))) {
    return static_cast<undefined4>(param_2);
  }
  if (static_cast<uint32_t>(param_2 < 2) == (static_cast<int32_t>(param_2) >> 0x1f)) {
    return static_cast<undefined4>(param_2);
  }
LAB_006f2a4e:
  return static_cast<undefined4>(param_2 == 0);
}

// ---- getRenderColor @ 0x006f2978
unsigned int VineMaterial::getRenderColor()
{
  // 原库 sret 4 字节: R=0xff G=0xff B=0xff A=0xff, 小端打包.
  return 0xffffffffu;
}

// ---- isDoubleSide @ 006f2974
undefined4 VineMaterial::isDoubleSide()
{
  return 1;
}

// ---- isFarHide @ 006f2984
undefined4 VineMaterial::isFarHide()
{
  return 1;
}

undefined4 VineMaterial::canPlacedOn(int)
{
  return (undefined4)0;
}

int VineMaterial::canVineStay(World*, WCoord const&)
{
  return (int)0;
}

// ---- newObject @ 006c463c ----
int * VineMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 FlatPieceMaterial::FlatPieceMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new VineMaterial();
}

static_assert(sizeof(VineMaterial_layout32) == 168, "sizeof mismatch for VineMaterial");
static_assert(offsetof(VineMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VineMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(VineMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
