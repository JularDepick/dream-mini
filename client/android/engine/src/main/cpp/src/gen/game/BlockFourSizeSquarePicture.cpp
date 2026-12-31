/* class: BlockFourSizeSquarePicture */
#include "gen/game/BlockFourSizeSquarePicture.h"
#include "game/World.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"

BlockFourSizeSquarePicture::BlockFourSizeSquarePicture()
{
}

// ---- ~BlockFourSizeSquarePicture @ 006e2904
BlockFourSizeSquarePicture::~BlockFourSizeSquarePicture()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x006e26d4
int BlockFourSizeSquarePicture::getClassName() const
{
  return (int)(uintptr_t)"BlockFourSizeSquarePicture";
}

// ---- createBlockMesh @ 006e28d0
void BlockFourSizeSquarePicture::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  /* 原库 vt[5] 返回 2 字节方块项指针 (Section::getBlock 内是 [this+0x18] + 索引*2 的取址),
   * 头文件按 int 声明该槽; 这里按机器行为保留取址语义, 不截断指针. */
  typedef unsigned short *(*PicGetBlockEntryFn)(BaseSection *, int, int, int);
  void *const *vtab = *reinterpret_cast<void *const **>(arg1);
  PicGetBlockEntryFn getBlockEntry = reinterpret_cast<PicGetBlockEntryFn>(vtab[5]);
  unsigned short *pEntry = getBlockEntry(arg1, arg2.x, arg2.y, arg2.z);
  if ((((unsigned int)*pEntry >> 12) & 0xcu) == 0) {
    ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  }
}

void BlockFourSizeSquarePicture::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库经虚槽 vt[16] (+0x40) 取方块数据, 低两位决定薄片朝向; 盒子以 1/100 格为单位,
   * 薄边 10, 其余两轴各 100. */
  int nDir = a2->getBlockData((uintptr_t)&a3) & 3;
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  switch (nDir) {
    case 1:
      wMax.x = wMin.x + 10;
      break;
    case 2:
      wMin.z = wMin.z + 90;
      break;
    case 3:
      wMax.z = wMin.z + 10;
      break;
    default:
      wMin.x = wMin.x + 90;
      break;
  }
  a1->addObstacle(wMin, wMax);
  return;
}

void BlockFourSizeSquarePicture::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

// ---- newObject @ 006c3e78
int * BlockFourSizeSquarePicture::newObject()
{
  /* 原库 operator new(0xa8) 后以该内存为 this 跑构造; 宿主虚表指针更宽, 用 thSize 补槽宽差. */
  void *mem = ::operator new(sizeof(BlockFourSizeSquarePicture));
  BlockFourSizeSquarePicture *obj = new (mem) BlockFourSizeSquarePicture();
  return reinterpret_cast<int *>(obj);
}

static_assert(sizeof(BlockFourSizeSquarePicture_layout32) == 4, "sizeof mismatch for BlockFourSizeSquarePicture");
static_assert(offsetof(BlockFourSizeSquarePicture_layout32, f0000_vfptr) == 0, "offset mismatch");
