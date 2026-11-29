/* FS-01: Ogre::LockSection, 原库 0x00EA746C 起的 4 个函数.
 * 依据: Ogre__LockSection.c; 构造/析构/加锁/解锁分别转发 pthread_mutex_*. */
#ifndef ENGINE_OGRE_UTILS_OGRELOCKSECTION_H
#define ENGINE_OGRE_UTILS_OGRELOCKSECTION_H

#include <pthread.h>

namespace Ogre {

class LockSection {
public:
    // orig: 0x00ea746c
    LockSection();
    // orig: 0x00ea747c
    ~LockSection();

    // orig: 0x00ea7488
    void Lock();
    // orig: 0x00ea7490
    void Unlock();

private:
    LockSection(const LockSection&);
    LockSection& operator=(const LockSection&);

    pthread_mutex_t mMutex;
};

/* 原库 Lock 调用点普遍写成 "if (section != 0) Lock()", 即允许空指针守卫.
 * 这里给一个按指针判空的小助手, 让调用点保持与原库同形. */
inline void lockIf(LockSection* section)
{
    if (section != 0) {
        section->Lock();
    }
}

inline void unlockIf(LockSection* section)
{
    if (section != 0) {
        section->Unlock();
    }
}

}  /* namespace Ogre */

#endif
