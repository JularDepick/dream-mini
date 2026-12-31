/* class: Ogre::FontCacheTexture */
#include "gen/render/Ogre_FontCacheTexture.h"
#include "gen/render/Ogre_TextureData.h"
#include "gen/th_abi.h"

Ogre::FontCacheTexture::FontCacheTexture()
{
}

Ogre::FontCacheTexture::~FontCacheTexture()
{
}

void Ogre::FontCacheTexture::collectOldCache(_cg_tmpl_std_vector_Ogre_CacheRecord_std_allocator_Ogre_CacheRecord, unsigned int)
{
}

undefined4 Ogre::FontCacheTexture::createTexture(Ogre::UIRenderer*, int)
{
  return (undefined4)0;
}

float Ogre::FontCacheTexture::findFontCache(long long, _cg_tmpl_Ogre_TRect_int, Ogre::FontGlyphSlot&)
{
  return 0.0f;
}

void Ogre::FontCacheTexture::insertFontCache(long long, Ogre::FontGlyphSlot const&, unsigned char*)
{
}

void Ogre::FontCacheTexture::prepareCollectOldCache(_cg_tmpl_std_vector_Ogre_CacheRecord_std_allocator_Ogre_CacheRecord)
{
}

// ---- unlock @ 0x01035558 ----
// 原库: 若 +0x14 (锁定像素指针) 非空, 先按 +0x0c 的 TextureData 虚表槽 11
// (unlock(unsigned,unsigned)) 解锁这张缓存纹理(实参 0,0), 再把锁指针清 0;
// 末了对 +0x1c 的自增计数是版本号. +0x14 非空意味着 createTexture 已建好 +0x0c,
// 原库此处不判空.
// ---- unlock_2 @ 0x01035558
void Ogre::FontCacheTexture::unlock()
{
  if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x14) != 0u) {
    Ogre::TextureData* texture = reinterpret_cast<Ogre::TextureData*>(
        static_cast<uintptr_t>(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xc)));
    texture->unlock(0, 0);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x14) = 0u;
  }
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x1c) = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x1c) + 1u;
}

void Ogre::FontCacheTexture::updateTexture(int, unsigned char*, int, int)
{
}

static_assert(sizeof(Ogre::Ogre_FontCacheTexture_layout32) == 48, "sizeof mismatch for Ogre::FontCacheTexture");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f002c_u32) == 44, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_FontCacheTexture_layout32, f0000_u32) == 0, "offset mismatch");
