// class: Ogre::TextureDataLoader
// 逐函数对照 temp/trials/decompile-all/out/Ogre__TextureDataLoader.c.
#include "gen/render/Ogre_TextureDataLoader.h"

#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_Texture.h"

namespace Ogre {

TextureDataLoader::TextureDataLoader()
{
  mpModel = 0;
}

TextureDataLoader::~TextureDataLoader()
{
}

// ---- setModel @ 00ed8558
void TextureDataLoader::setModel(Ogre::Model* model)
{
  mpModel = model;
}

// ---- onComplete @ 00edafe8
void TextureDataLoader::onComplete(unsigned int, Ogre::Resource**, void**)
{
  // 经虚表槽 4 由派生类产出结果 (TextureData*); 空结果只回写模型空槽,
  // 非空结果 addRef -> 回写模型 -> release (原库对精确类型内联 addRef).
  Ogre::Texture* obj = reinterpret_cast<Ogre::Texture*>((uintptr_t)this->_vt4());
  if (obj == 0) {
    if (mpModel != 0) {
      mpModel->setTextureData(0, this);
    }
    return;
  }
  obj->addRef();
  if (mpModel != 0) {
    mpModel->setTextureData(obj, this);
  }
  obj->release();
}

void TextureDataLoader::addRef()
{
  Ogre::MultiLoader::addRef();
}

static_assert(sizeof(Ogre::Ogre_TextureDataLoader_layout32) == 0x24, "sizeof mismatch for Ogre::TextureDataLoader");
static_assert(offsetof(Ogre::Ogre_TextureDataLoader_layout32, mpModel) == 0x20, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_TextureDataLoader_layout32, mpModel) == 32, "offset mismatch");
