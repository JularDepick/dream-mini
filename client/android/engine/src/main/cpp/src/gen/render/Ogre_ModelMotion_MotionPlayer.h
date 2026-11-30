// class: Ogre::ModelMotion::MotionPlayer
// 依据: 虚表 _ZTVN4Ogre11ModelMotion12MotionPlayerE (3 槽) 与 symbols.tsv 签名.
// MotionPlayer 是 ModelMotion 的嵌套类, 完整定义用类外嵌套定义形式.
#ifndef CODEGEN_OGRE_MODELMOTION_MOTIONPLAYER_H
#define CODEGEN_OGRE_MODELMOTION_MOTIONPLAYER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ModelMotion_Player.h"

class Ogre::ModelMotion::MotionPlayer : public Ogre::ModelMotion::Player
{
public:
  MotionPlayer();
  // ---- virtual functions, in vtable slot order ----
  virtual ~MotionPlayer();  // vt[0..1]
  virtual void onPlay(_cg_ns_Ogre_ModelMotion*, _cg_ns_Ogre_Entity*);  // vt[2]
  // ---- no field evidence: placeholder storage ----
  unsigned char _opaque[0x100];
};
#endif
