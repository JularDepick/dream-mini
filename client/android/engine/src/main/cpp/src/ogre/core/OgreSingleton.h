/* Ogre::Singleton<T> 的最小落地版本.
 * 依据: 原库符号表有 _ZN4Ogre9SingletonINS_11SoundSystemEE12ms_SingletonE, 说明模板成员
 *       在该编译单元被实例化; 各子系统构造函数首条指令写 ms_Singleton, 析构清 0.
 *       音源系统(FmodSoundSystem)与 Root 都用这套单例口径. */
#ifndef ENGINE_OGRE_CORE_OGRESINGLETON_H
#define ENGINE_OGRE_CORE_OGRESINGLETON_H

namespace Ogre {

template <typename T>
class Singleton {
public:
    Singleton() {
        ms_Singleton = static_cast<T*>(this);
    }
    virtual ~Singleton() {
        if (ms_Singleton == static_cast<T*>(this)) {
            ms_Singleton = 0;
        }
    }

    static T* getSingletonPtr() { return ms_Singleton; }
    static T& getSingleton() { return *ms_Singleton; }

    static T* ms_Singleton;
};

template <typename T>
T* Singleton<T>::ms_Singleton = 0;

}  /* namespace Ogre */

#endif
