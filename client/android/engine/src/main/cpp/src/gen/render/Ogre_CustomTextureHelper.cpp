/* class: Ogre::CustomTextureHelper */
#include "gen/render/Ogre_CustomTextureHelper.h"
#include "gen/net/netrt_string_cow.h"

// 原库 GOT 槽 0x01bb6730 -> Ogre::Singleton<Ogre::CustomTextureHelper>::ms_Singleton.
static Ogre::CustomTextureHelper* g_msSingleton_CustomTextureHelper = 0;

// ---- CustomTextureHelper @ 0xe71dc4
Ogre::CustomTextureHelper::CustomTextureHelper()
{
  netrt::cow::init_empty_slot(&this->f0000_u32);
  g_msSingleton_CustomTextureHelper = this;
  // 原库 replace(0, size(), "", 0): 空串字面量 @0x019a148f, 长度 0.
  netrt::cow::assign_range(&this->f0000_u32, "", 0);
}

Ogre::CustomTextureHelper::~CustomTextureHelper()
{
}

void Ogre::CustomTextureHelper::CalculateMd5ForTexture(unsigned char const*, int, unsigned char*)
{
}

int Ogre::CustomTextureHelper::CodingTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

int Ogre::CustomTextureHelper::DecodingTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

// ---- GetModAuthorUin @ 0x00e7221c
void Ogre::CustomTextureHelper::GetModAuthorUin()
{
  return;
}

// ---- GetTextureDataBuffer @ 0x00e7220c
// 原库不读 this: 直接把首参 +0x21 (像素数据前的头长度) 写进引用出参.
void Ogre::CustomTextureHelper::GetTextureDataBuffer(unsigned char* a1, unsigned char*& a2)
{
  a2 = a1 + 0x21;
}

bool Ogre::CustomTextureHelper::IsCostomTextFormat(unsigned char const*, int)
{
  return (bool)0;
}

// ---- SetModAuthorUin @ 0xe72214
void Ogre::CustomTextureHelper::SetModAuthorUin(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const authorUin)
{
  netrt::cow::assign_range(&this->f0000_u32, authorUin.c_str(), static_cast<uint32_t>(authorUin.size()));
}

static_assert(sizeof(Ogre::Ogre_CustomTextureHelper_layout32) == 8, "sizeof mismatch for Ogre::CustomTextureHelper");
static_assert(offsetof(Ogre::Ogre_CustomTextureHelper_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_CustomTextureHelper_layout32, f0000_u32) == 0, "offset mismatch");
