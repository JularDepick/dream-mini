/* class: Ogre::TexQuadAllocator */
#include "gen/render/Ogre_TexQuadAllocator.h"

#include "gen/render/render_ptr_slot.h"

Ogre::TexQuadAllocator::TexQuadAllocator()
{
}

// ---- allocQuad @ 0x010353f4 ----
// 原库: 把请求尺寸向上取到 2 的幂再除以 +0x04 的格边, 得到要申请的层级,
// 然后从根节点(空闲位 = +0x00/+0x04)开始递归分配. 层级算成 0 时按 1 处理.
// ---- allocQuad_2 @ 0x010353f4
void Ogre::TexQuadAllocator::allocQuad(int size)
{
  unsigned int v = static_cast<unsigned int>(size - 1);
  unsigned int fill = (v >> 16) | v;
  fill = fill | (fill >> 8);
  fill = fill | (fill >> 4);
  fill = fill | (fill >> 2);
  int level = static_cast<int>((fill | (fill >> 1)) + 1u) /
              static_cast<int>(f0004_u32);
  if (level == 0) {
    level = 1;
  }
  const int rootFreeBits = static_cast<int>(f0000_u32) / static_cast<int>(f0004_u32);
  allocQuadOnLevel(level, 0, rootFreeBits);
}

// ---- allocQuadOnLevel @ 0x01035370 ----
// 原库: 位图每节点 4 字节 {空闲位, 层级, 象限 x, 象限 y}. 本节点空闲位 >= 请求层级时,
// 若正好等层级且父空闲位也等层级就整块占用, 否则按父空闲位一半继续下探四个子节点.
// ---- allocQuadOnLevel_2 @ 0x01035370
int Ogre::TexQuadAllocator::allocQuadOnLevel(int level, int index, int parentFreeBits)
{
  unsigned char* bits = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x08, f0008_u32);
  const int base = index * 4;
  unsigned char* node = bits + base;
  const unsigned int freeBits = static_cast<unsigned int>(node[0]);
  if (level <= static_cast<int>(freeBits)) {
    if (parentFreeBits == level && freeBits == static_cast<unsigned int>(level)) {
      node[0] = 0;
      recalParentFreeBits(index, parentFreeBits);
      return index;
    }
    const int childFreeBits = parentFreeBits / 2;
    int found = allocQuadOnLevel(level, base + 1, childFreeBits);
    if (found >= 0) {
      return found;
    }
    found = allocQuadOnLevel(level, base + 2, childFreeBits);
    if (found >= 0) {
      return found;
    }
    found = allocQuadOnLevel(level, base + 3, childFreeBits);
    if (found >= 0) {
      return found;
    }
    found = allocQuadOnLevel(level, base + 4, childFreeBits);
    if (found >= 0) {
      return found;
    }
  }
  return -1;
}

// ---- freeQuad @ 0x01035434 ----
// 反编译: base = *(undefined1**)(this+0x08); q = base + quad*4;
//   v = (*(int*)(this+0x00) / *(int*)(this+0x04)) >> q[1]; q[0] = (char)v; recalParentFreeBits(quad, v).
// ---- freeQuad_2 @ 0x01035434
void Ogre::TexQuadAllocator::freeQuad(int quad)
{
  unsigned char* bits = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x08, f0008_u32);
  unsigned char* slot = bits + quad * 4;
  const int level = (static_cast<int>(f0000_u32) / static_cast<int>(f0004_u32)) >> slot[1];
  slot[0] = static_cast<unsigned char>(level);
  recalParentFreeBits(quad, level);
}

void Ogre::TexQuadAllocator::getQuadUV(int, _cg_tmpl_Ogre_TRect_int)
{
}

// ---- initQuadOnLevel @ 0x01035124 ----
// 原库: 从 (offset, level, x, y) 起逐层写出四象限, 每层空闲位减半, 直到减到 0.
// ---- initQuadOnLevel_2 @ 0x01035124
void Ogre::TexQuadAllocator::initQuadOnLevel(int offset, int level, int x, int y)
{
  unsigned char* bits = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x08, f0008_u32);
  const int total = static_cast<int>(f0000_u32);
  const int cell = static_cast<int>(f0004_u32);
  int byteOffset = offset * 4;
  int freeBits = (total / cell) >> (level & 0xff);
  bits[byteOffset + 0] = static_cast<unsigned char>(freeBits);
  bits[byteOffset + 1] = static_cast<unsigned char>(level);
  bits[byteOffset + 2] = static_cast<unsigned char>(x);
  bits[byteOffset + 3] = static_cast<unsigned char>(y);
  while ((freeBits = freeBits / 2) != 0) {
    level = level + 1;
    initQuadOnLevel(byteOffset + 1, level, x, y);
    const int offsetX = freeBits + x;
    initQuadOnLevel(byteOffset + 2, level, offsetX, y);
    y = y + freeBits;
    initQuadOnLevel(byteOffset + 3, level, x, y);
    freeBits = (total / cell) >> (level & 0xff);
    byteOffset = (byteOffset + 4) * 4;
    bits[byteOffset + 0] = static_cast<unsigned char>(freeBits);
    bits[byteOffset + 1] = static_cast<unsigned char>(level);
    bits[byteOffset + 2] = static_cast<unsigned char>(offsetX);
    bits[byteOffset + 3] = static_cast<unsigned char>(y);
    x = offsetX;
  }
}

// ---- recalParentFreeBits @ 0x010352ec ----
// 原库: 逐层向上重算父节点的空闲位. 四子节点空闲位全等于本层时父节点进位一层,
// 否则父节点取四个子节点的最大值, 并把本层空闲位左移一位继续上卷.
// ---- recalParentFreeBits_2 @ 0x010352ec
void Ogre::TexQuadAllocator::recalParentFreeBits(int index, int freeBits)
{
  if (index > 0) {
    unsigned char* bits = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x08, f0008_u32);
    int node = index;
    unsigned int level = static_cast<unsigned int>(freeBits);
    do {
      for (;;) {
        node = (node - 1) >> 2;
        unsigned char* slot = bits + node * 16;
        const unsigned int c0 = static_cast<unsigned int>(slot[4]);
        const unsigned int c1 = static_cast<unsigned int>(slot[8]);
        const unsigned int c2 = static_cast<unsigned int>(slot[12]);
        const unsigned int c3 = static_cast<unsigned int>(slot[16]);
        if (!(c2 == level && c3 == level &&
              static_cast<unsigned int>((level == c0) + (c1 == level)) == 2u)) {
          unsigned int maxBits = c0;
          if (c1 > maxBits) {
            maxBits = c1;
          }
          if (c2 > maxBits) {
            maxBits = c2;
          }
          if (c3 > maxBits) {
            maxBits = c3;
          }
          slot[12] = static_cast<unsigned char>(maxBits);
          level = level << 1;
          break;
        }
        level = level << 1;
        slot[12] = static_cast<unsigned char>(level);
        if (node == 0) {
          return;
        }
      }
    } while (node != 0);
  }
}

static_assert(sizeof(Ogre::Ogre_TexQuadAllocator_layout32) == 20, "sizeof mismatch for Ogre::TexQuadAllocator");
static_assert(offsetof(Ogre::Ogre_TexQuadAllocator_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TexQuadAllocator_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_TexQuadAllocator_layout32, f0000_u32) == 0, "offset mismatch");
