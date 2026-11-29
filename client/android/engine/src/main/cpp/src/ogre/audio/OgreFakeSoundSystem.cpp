#include "ogre/audio/OgreFakeSoundSystem.h"

namespace Ogre {

FakeSoundSystem::FakeSoundSystem() : mSilent(false) {}

FakeSoundSystem::~FakeSoundSystem() {}

void FakeSoundSystem::LoadSoundRes(const char* name) { (void)name; }
void FakeSoundSystem::ReleaseRes() {}
void FakeSoundSystem::ReleaseTriggerRes(const char* name) { (void)name; }
int FakeSoundSystem::GetSoundResSize() { return 0; }

void FakeSoundSystem::playMusic(unsigned int channel, const char* name, bool loop,
                                unsigned int fadeTime, float volume)
{
    (void)channel;
    (void)name;
    (void)loop;
    (void)fadeTime;
    (void)volume;
}

void FakeSoundSystem::setMusicVolume(unsigned int channel, float volume)
{
    (void)channel;
    (void)volume;
}

void FakeSoundSystem::setMusicPause(unsigned int channel, bool paused)
{
    (void)channel;
    (void)paused;
}

void FakeSoundSystem::playSound2D(const FixedString& name, float volume)
{
    (void)name;
    (void)volume;
}

void FakeSoundSystem::playSound3D(const FixedString& name, const SoundCreateInfo3D& info)
{
    (void)name;
    (void)info;
}

ISound* FakeSoundSystem::playSound2DControl(const FixedString& name, float volume, bool loop,
                                            int group)
{
    (void)name;
    (void)volume;
    (void)loop;
    (void)group;
    return 0;
}

ISound* FakeSoundSystem::playSound2DControlWithPitch(const FixedString& name, float volume,
                                                     bool loop, float pitch)
{
    (void)name;
    (void)volume;
    (void)loop;
    (void)pitch;
    return 0;
}

ISound* FakeSoundSystem::playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info)
{
    (void)name;
    (void)info;
    return 0;
}

ISound* FakeSoundSystem::playSound3DControl(const FixedString& name, const SoundCreateInfo3D& info,
                                            float pitch)
{
    (void)name;
    (void)info;
    (void)pitch;
    return 0;
}

void FakeSoundSystem::setListener(const Vector3* position, const Vector3* at, const Vector3* up,
                                  const Vector3* velocity)
{
    (void)position;
    (void)at;
    (void)up;
    (void)velocity;
}

Vector3 FakeSoundSystem::getListenerPos()
{
    return Vector3();
}

void FakeSoundSystem::setGlobalMusicVolume(float volume) { (void)volume; }
void FakeSoundSystem::setGlobalSoundVolume(float volume) { (void)volume; }
void FakeSoundSystem::update() {}
void FakeSoundSystem::tick() {}
void FakeSoundSystem::setPause(bool paused) { (void)paused; }
void FakeSoundSystem::setMute(bool mute) { (void)mute; }
void FakeSoundSystem::LoadMusicRes(const char* name) { (void)name; }

}  /* namespace Ogre */
