// class: Ogre::TextureDataLoader
// RTTI chain: Ogre::TextureDataLoader -> Ogre::MultiLoader -> Ogre::LoadWrap
// 依据: temp/trials/decompile-all/out/Ogre__TextureDataLoader.c (0x00ed8558..0x00edb03c).
// 原库 32 位布局: MultiLoader 主体(0x00..0x1f) + 0x20 Model*
#ifndef CODEGEN_OGRE_TEXTUREDATALOADER_H
#define CODEGEN_OGRE_TEXTUREDATALOADER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_MultiLoader.h"

namespace Ogre {

class Model;

class TextureDataLoader : public Ogre::MultiLoader
{
public:
  TextureDataLoader();
  // ---- virtual functions, in vtable slot order ----
  virtual ~TextureDataLoader();  // vt[0..1]
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual void onComplete(unsigned int, Ogre::Resource**, void**);  // vt[3] orig 0x00edafe8
  // 派生类产出加载结果 (原库虚表槽 4, 返回 TextureData*), 生成侧占位名.
  virtual undefined4 _vt4() = 0;  // vt[4] __cxa_pure_virtual
  // ---- non-virtual member functions ----
  void setModel(Ogre::Model* model);  // 0x00ed8558
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::Model* mpModel;   // 原库 +0x20
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_TextureDataLoader_layout32
{
  unsigned char _pad_0000[32];  // MultiLoader 主体 0x00..0x1f
  unsigned int mpModel;         // +0x20
};
#pragma pack(pop)
}

#endif
