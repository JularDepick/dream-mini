/* class: BlockAlienTotem */
#include "gen/game/BlockAlienTotem.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/Chunk.h"
#include "game/World.h"
#include "gen/game/WCoord.h"
#include "gen/lua/LuaInterface.h"
#include "ogre/core/OgreSingleton.h"

BlockAlienTotem::BlockAlienTotem()
{
}

// ---- ~BlockAlienTotem @ 00d912d4 ----
BlockAlienTotem::~BlockAlienTotem()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d91188
int BlockAlienTotem::getClassName() const
{
  return (int)(uintptr_t)"BlockAlienTotem";
}

// ---- hasContainer @ 00d91194
undefined4 BlockAlienTotem::hasContainer()
{
  return 1;
}

undefined4 BlockAlienTotem::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onPlayRandEffect @ 00d9126c
void BlockAlienTotem::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockAlienTotem::onBlockAdded(World* a1, WCoord const& a2)
{
}

void BlockAlienTotem::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockAlienTotem::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockAlienTotem::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- createSafeArea @ 00d91414 ----
undefined4 BlockAlienTotem::createSafeArea(World*, WCoord const&, int)
{
  // 原库主体为 World 虚槽 vt[43] getCurMapID() 判定后调未定名函数 func_0x00d91198(...),
  // 该符号在类/全局符号表里都没有名字, 按口径整处跳过.
  return (undefined4)1;
}

// ---- destroySafeArea @ 00d91444 ----
void BlockAlienTotem::destroySafeArea(int, World*, WCoord const&, int)
{
  // 同 createSafeArea: 依赖未定名 func_0x00d91198(...), 整处跳过.
}

void BlockAlienTotem::enableSafeArea(World* arg1, WCoord const& arg2)
{
  if (arg1 == 0) return;
  if (arg1->isRemoteMode()) return;
  uint32_t const data =
      static_cast<uint32_t>(arg1->getBlockData(reinterpret_cast<uintptr_t>(&arg2)));
  arg1->setBlockData(reinterpret_cast<uintptr_t>(&arg2), static_cast<int>(data | 4u), 3);
  LuaInterface *const lua = Ogre::Singleton<LuaInterface>::ms_Singleton;
  if (lua == 0) return;
  uintptr_t const lc = static_cast<uintptr_t>(static_cast<uint32_t>(lua->get_lua_const()));
  if (lc == 0) return;
  createSafeArea(arg1, arg2, *reinterpret_cast<int32_t const *>(lc + 0x80));
  return;
}

// ---- newObject @ 006c38e4 ----
int * BlockAlienTotem::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockAlienTotem();
}

void BlockAlienTotem::stepUpdateSafeArea(int a1, World* a2, WCoord const& a3, int a4)
{
  /* 原库在世界的当前地图号 > 1 时: 用 a1 % (2*a4 + 1) 得 y 偏移, 在半径 a4 的球内枚举 (x, z),
     对球内点取世界该位置方块 ID; 为 0 时先自增 x, 再以 setBlockAll(位置, 0x14, 0, 2, false) 落块,
     x 越界即跳出内层, 其余情况照常自增. */
  if (a2->getCurMapID() <= 1) {
    return;
  }
  const int d = a4;
  const int dy = a1 % (2 * d + 1) - d;
  for (int z = -d; z <= d; z++) {
    int x = -d;
    while (x <= d) {
      if (dy * dy + x * x + z * z <= d * d) {
        WCoord c;
        c.x = a3.x + x;
        c.y = a3.y + dy;
        c.z = a3.z + z;
        if (a2->getBlockID(reinterpret_cast<uintptr_t>(&c)) == 0) {
          x++;
          a2->setBlockAll(reinterpret_cast<uintptr_t>(&c), 0x14, 0, 2, false);
          if (d < x) {
            break;
          }
          continue;
        }
      }
      x++;
    }
  }
  return;
}

static_assert(sizeof(BlockAlienTotem_layout32) == 12, "sizeof mismatch for BlockAlienTotem");
static_assert(offsetof(BlockAlienTotem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockAlienTotem_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockAlienTotem_layout32, _pad_0004) == 4, "offset mismatch");
