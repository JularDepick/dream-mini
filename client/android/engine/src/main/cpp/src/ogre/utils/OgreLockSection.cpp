#include "ogre/utils/OgreLockSection.h"

namespace Ogre {

// orig: 0x00ea746c
LockSection::LockSection()
{
    pthread_mutex_init(&mMutex, 0);
}

// orig: 0x00ea747c
LockSection::~LockSection()
{
    pthread_mutex_destroy(&mMutex);
}

// orig: 0x00ea7488
void LockSection::Lock()
{
    pthread_mutex_lock(&mMutex);
}

// orig: 0x00ea7490
void LockSection::Unlock()
{
    pthread_mutex_unlock(&mMutex);
}

}  /* namespace Ogre */
