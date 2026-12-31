// FMOD SDK 的 C++ 包装声明: 原库镜像里没有对应函数体 (`dec=0`), 因为它属于
// 外部 libfmod 的头部内联代码, 只在本仓作为调用面出现. 因此这里保持空体, 语义实现
// 在外部 libfmod 里; 本仓的音频实现走手写层 src/ogre/audio/OgreFmodSoundSystem.cpp.
// class: FMOD::System
#include "gen/audio/FMOD_System.h"

// ---- System @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
FMOD::System::System()
{
}

// ---- createChannelGroup @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::createChannelGroup(char const*, FMOD::ChannelGroup**)
{
}

// ---- createDSPByType @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::createDSPByType(FMOD_DSP_TYPE, FMOD::DSP**)
{
}

// ---- createSound @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::createSound(char const*, unsigned int, FMOD_CREATESOUNDEXINFO*, FMOD::Sound**)
{
}

// ---- getVersion @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::getVersion(unsigned int*)
{
}

// ---- init @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::init(int, unsigned int, void*)
{
}

// ---- lockDSP @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::lockDSP()
{
}

// ---- playSound @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::playSound(FMOD::Sound*, FMOD::ChannelGroup*, bool, FMOD::Channel**)
{
}

// ---- release @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::release()
{
}

// ---- set3DListenerAttributes @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::set3DListenerAttributes(int, FMOD_VECTOR const*, FMOD_VECTOR const*, FMOD_VECTOR const*, FMOD_VECTOR const*)
{
}

// ---- setOutput @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::setOutput(FMOD_OUTPUTTYPE)
{
}

// ---- unlockDSP @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::unlockDSP()
{
}

// ---- update @ ---- (原镜像无函数体(外部 libfmod C++ API, dec=0); 本仓音频实现见 src/ogre/audio/OgreFmodSoundSystem.cpp)
void FMOD::System::update()
{
}