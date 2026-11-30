// class: Ogre::ModelMotion::Player (动作播放器基类)
// 依据: 虚表 _ZTVN4Ogre11ModelMotion6PlayerE (3 槽) 与 symbols.tsv 签名.
// Player 是 ModelMotion 的嵌套类, 完整定义用类外嵌套定义形式;
// onPlay 签名保持生成版的 _cg_ns 占位别名, 与各子类覆盖声明保持一致.
#ifndef CODEGEN_OGRE_MODELMOTION_PLAYER_H
#define CODEGEN_OGRE_MODELMOTION_PLAYER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ModelMotion.h"

class Ogre::ModelMotion::Player
{
public:
  Player();
  // ---- virtual functions, in vtable slot order ----
  virtual ~Player();  // vt[0..1]
  // 原库 vt[2] 为 pure virtual, 但 PlayMotion 会直接构造 8 字节占位 Player 且从不
  // 调用其 onPlay; 重建给空实现使占位播放器可实例化, 子类照常覆盖.
  virtual void onPlay(_cg_ns_Ogre_ModelMotion*, _cg_ns_Ogre_Entity*);  // vt[2]
  // ---- non-virtual member functions ----
  void play(_cg_ns_Ogre_ModelMotion*);  // 0x00ec83c0
  void setModel(_cg_ns_Ogre_Entity*);   // 0x00ec82e0
  // ---- fields (offset / type / confidence), from struct-extract ----
  // ---- vptr 锚点: 编译器已生成 vptr, 这里只声明 32 位镜像偏移下的后续字段 ----
  static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");

  unsigned int f0004_u32;  // guess
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_ModelMotion_Player_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
};
#pragma pack(pop)

#endif
