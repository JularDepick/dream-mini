#include "ogre/audio/OgreSoundSystem.h"

#include "ogre/audio/OgreFakeSoundSystem.h"
#include "ogre/audio/OgreFmodSoundSystem.h"

namespace Ogre {

/* orig: 0x00e9b8c8
 * 原库: type == 0 -> new FmodSoundSystem + Init; Init 成功直接返回, 否则析构后落到
 *       FakeSoundSystem. 两个分支都会写 SoundSystem 单例槽(FmodSoundSystem 构造/析构里
 *       各写一次, Fake 构造里再写一次). */
SoundSystem* CreateSoundSystem(SOUND_SYSTEM_TYPE type, const SoundSystemInitInfo& info)
{
    if (type == SOUND_SYSTEM_FMOD) {
        FmodSoundSystem* fmod = new FmodSoundSystem();
        if (fmod->Init(info)) {
            return fmod;
        }
        delete fmod;
    }
    return new FakeSoundSystem();
}

}  /* namespace Ogre */
