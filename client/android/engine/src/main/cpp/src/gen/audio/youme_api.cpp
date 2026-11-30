#include "gen/audio/youme_api.h"
#include "gen/render/Ogre_ScriptVM.h"

IYouMeVoiceEngine *youme_engine()
{
  return IYouMeVoiceEngine::getInstance();
}

Ogre::ScriptVM *script_vm_game()
{
  return (Ogre::ScriptVM *)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
}
