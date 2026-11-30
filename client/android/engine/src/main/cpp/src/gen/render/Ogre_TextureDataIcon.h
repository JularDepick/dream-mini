// class: Ogre::TextureDataIcon
// RTTI chain: Ogre::TextureDataIcon -> Ogre::TextureData -> Ogre::Texture -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__TextureDataIcon.c (0x00eee840..0x00ef2884).
// 原库 32 位布局 sizeof=0x60: 基类 TextureData 占 0x00..0x5b, 本类只在 +0x5c 增一个
// "关联纹理"指针槽(4 字节指针, 32 位镜像), 解引用即走该纹理的虚表.
// 多态类不声明 _pad_0000[4]: vptr 由编译器按宿主 ABI 生成, 字段按具名成员排布.
#ifndef CODEGEN_OGRE_TEXTUREDATAICON_H
#define CODEGEN_OGRE_TEXTUREDATAICON_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_TextureData.h"

namespace Ogre {

class Texture;

class TextureDataIcon : public Ogre::TextureData
{
public:
  TextureDataIcon();
  TextureDataIcon(Ogre::TextureDesc const&, bool);
  // 原库只覆盖 vt[0] getRTTI 与 vt[5..6] 析构, 其余槽位继承 TextureData.
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] orig 0x00eee840
  virtual ~TextureDataIcon();  // vt[5..6] orig 0x00eefb2c / 0x00eefb5c
  // ---- non-virtual member functions ----
  undefined4 getTextureRelated();  // 0x00ef11f0
  static Ogre::BaseObject* newObject();  // 0x00ef11ac
  void setTextureRelated(Ogre::Texture*);  // 0x00ef11c8
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields ----
  // 原库 +0x5c: 关联纹理指针; 析构时对其虚表槽 1(release) 下发一次引用计数递减,
  // 设置时对槽 2(addRef) 递增. 以具名指针保存, 不做槽位算术.
  Ogre::Texture* mpTextureRelated;
};

// 32-bit target layout: sizeof 与字段偏移在 .cpp 里断言.
// pack(1) 仅用于镜像断言, 不代表类的真实排布(真实排布由编译器按宿主 ABI 决定).
#pragma pack(push, 1)
struct Ogre_TextureDataIcon_layout32
{
  unsigned char _pad_0000[20];
  unsigned int f0014_u32;   // 继承自 Texture 的 DebugObject 二级基类锚点
  unsigned char _pad_0018[68];
  unsigned int mpTextureRelated;  // 0x5c
};
#pragma pack(pop)
}

#endif
