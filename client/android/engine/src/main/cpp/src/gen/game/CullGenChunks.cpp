/* class: CullGenChunks */
#include "gen/game/CullGenChunks.h"
#include "gen/gnustl_abi.h"
#include <set>
#include "gen/render/Ogre_CullResult.h"

CullGenChunks::CullGenChunks()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
}

CullGenChunks::~CullGenChunks()
{
}

void CullGenChunks::addSetToCullResult(Ogre::CullResult* result, Ogre::GameScene* scene)
{
  if (result == 0) return;
  uint32_t node = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x1c);
  uint32_t const end = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x14);
  while (node != end) {
    Chunk* const chunk = *reinterpret_cast<Chunk**>(static_cast<uintptr_t>(node) + 0x10);
    if (chunk != 0) {
      void* const section = *reinterpret_cast<void**>(reinterpret_cast<char*>(chunk) + 0x570);
      void* const holder = *reinterpret_cast<void**>(reinterpret_cast<char*>(chunk) + 0x600);
      if (section != 0 && holder != 0 && *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(holder) + 0x5d4) != 0) {
        result->addRenderable(scene, reinterpret_cast<Ogre::RenderableObject*>(section), 2, 0);
      }
    }
    node = gnustl_abi::rb_next(node);
  }
}

int * CullGenChunks::checkChunkGen_Old(World*, WCoord const&)
{
  return 0;
}

void CullGenChunks::insertViewChunk(Chunk* chunk, Section* section)
{
  std::set<Chunk*>* const chunks = reinterpret_cast<std::set<Chunk*>*>(reinterpret_cast<char*>(this) + 0x10);
  if (chunks->find(chunk) != chunks->end()) {
    uint32_t const id = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(section) + 0x10);
    uint32_t const bit = 1u << (static_cast<int32_t>(id) / 16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(chunk) + 0x564) |= bit;
  } else {
    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(chunk) + 0x564) = 0;
    chunks->insert(chunk);
  }
  *reinterpret_cast<uint32_t*>(this) += 1;
}

void CullGenChunks::insertViewChunkSimple(Chunk* chunk)
{
  std::set<Chunk*>* const chunks = reinterpret_cast<std::set<Chunk*>*>(reinterpret_cast<char*>(this) + 0x10);
  if (chunks->insert(chunk).second) {
    *reinterpret_cast<uint32_t*>(this) += 1;
  }
}

void CullGenChunks::reset()
{
  /* 原库: 清零 +0x00..+0x0c, 平凡释放 +0x10 处红黑树全部节点, 再把树头重置为空树. */
  uint32_t const self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_ptr = 0;
  *(uint32_t *)(reinterpret_cast<char *>(this) + 0x0) = 0;
  gnustl_abi::rb_erase_trivial(self + 0x10, f0018_u32);
  f001c_ptr = self + 0x14;
  f0018_u32 = 0;
  f0020_u32 = self + 0x14;
  f0024_u32 = 0;
  return;
}

static_assert(sizeof(CullGenChunks_layout32) == 40, "sizeof mismatch for CullGenChunks");
static_assert(offsetof(CullGenChunks_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CullGenChunks_layout32, _pad_0014) == 20, "offset mismatch");
