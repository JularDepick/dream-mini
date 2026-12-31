// FMOD SDK 的 C++ 包装声明: 原库镜像里没有对应函数体 (`dec=0`), 因为它属于
// 外部 libfmod 的头部内联代码, 只在本仓作为调用面出现. 因此这里保持空体, 语义实现
// 在外部 libfmod 里; 本仓的音频实现走手写层 src/ogre/audio/OgreFmodSoundSystem.cpp.
// class: FMOD::Channel
#include "gen/audio/FMOD_Channel.h"

// ---- Channel @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
FMOD::Channel::Channel()
{
}

// ---- getFrequency @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::getFrequency(float*)
{
}

// ---- getLoopCount @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::getLoopCount(int*)
{
}

// ---- getPosition @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::getPosition(unsigned int*, unsigned int)
{
}

// ---- setFrequency @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::setFrequency(float)
{
}

// ---- setLoopCount @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::setLoopCount(int)
{
}

// ---- setPosition @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::Channel::setPosition(unsigned int, unsigned int)
{
}