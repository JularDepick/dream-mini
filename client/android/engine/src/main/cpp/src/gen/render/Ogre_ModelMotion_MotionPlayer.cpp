/* class: Ogre::ModelMotion::MotionPlayer */
#include "gen/render/Ogre_ModelMotion_MotionPlayer.h"
#include "gen/render/Ogre_Entity.h"

Ogre::ModelMotion::MotionPlayer::MotionPlayer()
{
}

Ogre::ModelMotion::MotionPlayer::~MotionPlayer()
{
}

// ---- onPlay @ 0x00ec83b4 ----
void Ogre::ModelMotion::MotionPlayer::onPlay(_cg_ns_Ogre_ModelMotion* motion, _cg_ns_Ogre_Entity* entity)
{
  // 原库转调 ModelMotion::PlayMotion(entity, entity, entity) 形态.
  if (motion == 0) {
    return;
  }
  Ogre::Entity* e = reinterpret_cast<Ogre::Entity*>(entity);
  if (e != 0) {
    motion->PlayMotion(e);
  }
}
