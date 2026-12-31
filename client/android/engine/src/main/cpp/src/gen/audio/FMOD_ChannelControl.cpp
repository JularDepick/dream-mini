// FMOD SDK 的 C++ 包装声明: 原库镜像里没有对应函数体 (`dec=0`), 因为它属于
// 外部 libfmod 的头部内联代码, 只在本仓作为调用面出现. 因此这里保持空体, 语义实现
// 在外部 libfmod 里; 本仓的音频实现走手写层 src/ogre/audio/OgreFmodSoundSystem.cpp.
// class: FMOD::ChannelControl
#include "gen/audio/FMOD_ChannelControl.h"

// ---- ChannelControl @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
FMOD::ChannelControl::ChannelControl()
{
}

// ---- addDSP @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::addDSP(int, FMOD::DSP*)
{
}

// ---- getPitch @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::getPitch(float*)
{
}

// ---- getVolume @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::getVolume(float*)
{
}

// ---- isPlaying @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::isPlaying(bool*)
{
}

// ---- set3DAttributes @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::set3DAttributes(FMOD_VECTOR const*, FMOD_VECTOR const*)
{
}

// ---- set3DMinMaxDistance @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::set3DMinMaxDistance(float, float)
{
}

// ---- setMute @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::setMute(bool)
{
}

// ---- setPaused @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::setPaused(bool)
{
}

// ---- setPitch @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::setPitch(float)
{
}

// ---- setVolume @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::setVolume(float)
{
}

// ---- stop @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::ChannelControl::stop()
{
}