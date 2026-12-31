/* class: Ogre::BGThreadTask */
#include "gen/render/Ogre_BGThreadTask.h"

Ogre::BGThreadTask::BGThreadTask()
{
}

void Ogre::BGThreadTask::addTask(Ogre::BGTask*)
{
}

// ---- init @ 0x00e9cae0 (16 字节)
void Ogre::BGThreadTask::init()
{
  Ogre::BGThreadTask::_bgThread = 0;
}

void Ogre::BGThreadTask::stop()
{
}

undefined4 Ogre::BGThreadTask::threadFunc(void*)
{
  return (undefined4)0;
}

unsigned int Ogre::BGThreadTask::_bgThread = 0;

unsigned long long Ogre::BGThreadTask::_completeQueue = 0;

unsigned int Ogre::BGThreadTask::_taskLock = 0;

unsigned long long Ogre::BGThreadTask::_taskQueue = 0;

unsigned int Ogre::BGThreadTask::_taskSema = 0;
