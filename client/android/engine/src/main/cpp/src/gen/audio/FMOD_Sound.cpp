// FMOD SDK 的 C++ 包装声明: 原库镜像里没有对应函数体 (`dec=0`), 因为它属于
// 外部 libfmod 的头部内联代码, 只在本仓作为调用面出现. 因此这里保持空体, 语义实现
// 在外部 libfmod 里; 本仓的音频实现走手写层 src/ogre/audio/OgreFmodSoundSystem.cpp.
// class: FMOD::Sound
#include "gen/audio/FMOD_Sound.h"

// ---- Sound @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
FMOD::Sound::Sound()
{
}

// ---- getLength @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Sound::getLength(unsigned int*, unsigned int)
{
}

// ---- getMode @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Sound::getMode(unsigned int*)
{
}

// ---- release @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Sound::release()
{
}

// ---- setMode @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Sound::setMode(unsigned int)
{
}

// ---- setUserData @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Sound::setUserData(void*)
{
}