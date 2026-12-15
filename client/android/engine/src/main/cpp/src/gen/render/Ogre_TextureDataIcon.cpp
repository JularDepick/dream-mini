// class: Ogre::TextureDataIcon
// 逐函数对照 temp/trials/decompile-all/out/Ogre__TextureDataIcon.c:
//   getRTTI 0x00eee840, ~ 0x00eefb2c, ~_2 0x00eefb5c, ctor 0x00ef1188,
//   newObject 0x00ef11ac, setTextureRelated 0x00ef11c8, getTextureRelated 0x00ef11f0,
//   ctor_2 0x00ef2884.
#include "gen/render/Ogre_TextureDataIcon.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/render/Ogre_Texture.h"

namespace Ogre {

Ogre::RuntimeClass Ogre::TextureDataIcon::m_RTTI("TextureDataIcon", &Ogre::Texture::m_RTTI, 100, &Ogre::TextureDataIcon::newObject);

// ---- getRTTI @ 00eee840
Ogre::RuntimeClass const* Ogre::TextureDataIcon::getRTTI() const
{
  return &Ogre::TextureDataIcon::m_RTTI;
}

// ---- TextureDataIcon @ 00ef1188
TextureDataIcon::TextureDataIcon()
  : Ogre::TextureData()
{
  mpTextureRelated = 0;
}

// ---- TextureDataIcon_2 @ 00ef2884
TextureDataIcon::TextureDataIcon(Ogre::TextureDesc const& desc, bool flag)
  : Ogre::TextureData(desc, flag)
{
  mpTextureRelated = 0;
}

// ---- ~TextureDataIcon @ 00eefb2c
TextureDataIcon::~TextureDataIcon()
{
  // 原库: 关联纹理非空时对其虚表槽 1(release) 下发一次释放, 随后走 TextureData 析构.
  if (mpTextureRelated != 0) {
    mpTextureRelated->release();
  }
}

// ---- ~TextureDataIcon_2 @ 00eefb5c
// 原库为删除型析构(deleteThis 路径), 重建侧由 delete 表达式承担, 不单独导出.

// ---- newObject @ 00ef11ac
Ogre::BaseObject* Ogre::TextureDataIcon::newObject()
{
  return new Ogre::TextureDataIcon();
}

// ---- setTextureRelated @ 00ef11c8
void TextureDataIcon::setTextureRelated(Ogre::Texture* texture)
{
  mpTextureRelated = texture;
  // 原库对虚表槽 2(addRef) 判等后内联引用计数自增; 具名虚调用语义一致.
  texture->addRef();
}

// ---- getTextureRelated @ 00ef11f0
undefined4 TextureDataIcon::getTextureRelated()
{
  return (undefined4)(uintptr_t)mpTextureRelated;
}

static_assert(sizeof(Ogre::Ogre_TextureDataIcon_layout32) == 96, "sizeof mismatch for Ogre::TextureDataIcon");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::TextureDataIcon) == 136 : sizeof(Ogre::TextureDataIcon) == 96,
              "TextureDataIcon 原库 new 尺寸 96 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_TextureDataIcon_layout32, mpTextureRelated) == 0x5c, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_TextureDataIcon_layout32, f0014_u32) == 20, "offset mismatch");
