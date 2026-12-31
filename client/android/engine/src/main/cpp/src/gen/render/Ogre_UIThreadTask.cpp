/* class: Ogre::UIThreadTask */
#include "gen/render/Ogre_UIThreadTask.h"

Ogre::UIThreadTask::UIThreadTask()
{
}

void Ogre::UIThreadTask::addTask(Ogre::Task*)
{
}

void Ogre::UIThreadTask::checkQueue()
{
}

unsigned int Ogre::UIThreadTask::_queueLock = 0;

unsigned long long Ogre::UIThreadTask::_taskQueue = 0;
