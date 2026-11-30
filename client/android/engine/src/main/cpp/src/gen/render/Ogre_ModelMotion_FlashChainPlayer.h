// class: Ogre::ModelMotion::FlashChainPlayer
// 依据: 虚表 _ZTVN4Ogre11ModelMotion16FlashChainPlayerE (3 槽) 与 symbols.tsv 签名.
// FlashChainPlayer 是 ModelMotion 的嵌套类, 完整定义用类外嵌套定义形式.
#ifndef CODEGEN_OGRE_MODELMOTION_FLASHCHAINPLAYER_H
#define CODEGEN_OGRE_MODELMOTION_FLASHCHAINPLAYER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ModelMotion_Player.h"

class Ogre::ModelMotion::FlashChainPlayer : public Ogre::ModelMotion::Player
{
public:
  FlashChainPlayer();
  FlashChainPlayer(int, Ogre::Vector3 const&);
  // ---- virtual functions, in vtable slot order ----
  virtual ~FlashChainPlayer();  // vt[0..1]
  virtual void onPlay(_cg_ns_Ogre_ModelMotion*, _cg_ns_Ogre_Entity*);  // vt[2]
  // ---- fields (offset / type / confidence), from struct-extract ----
  // ---- vptr 锚点: 编译器已生成 vptr, 这里只声明 32 位镜像偏移下的后续字段 ----
  static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");

  unsigned int f0004_u32;  // certain
  unsigned int f0008_u32;  // certain
  unsigned int f000c_u32;  // certain
  unsigned int f0010_u32;  // certain
  unsigned int f0014_u32;  // certain
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_ModelMotion_FlashChainPlayer_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
};
#pragma pack(pop)
#endif
