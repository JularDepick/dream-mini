// FMOD SDK 的 C++ 包装声明: 原库镜像里没有对应函数体 (`dec=0`), 因为它属于
// 外部 libfmod 的头部内联代码, 只在本仓作为调用面出现. 因此这里保持空体, 语义实现
// 在外部 libfmod 里; 本仓的音频实现走手写层 src/ogre/audio/OgreFmodSoundSystem.cpp.
// class: FMOD::DSP
#include "gen/audio/FMOD_DSP.h"

// ---- DSP @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
FMOD::DSP::DSP()
{
}

// ---- getParameterFloat @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::DSP::getParameterFloat(int, float*, char*, int)
{
}

// ---- release @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::DSP::release()
{
}

// ---- setParameterFloat @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::DSP::setParameterFloat(int, float)
{
}