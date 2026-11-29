// 依据: 确认. __FILE__ = miniGame/iworld/platform/android/ClientManager_Android.cpp
// 来源: 工程文档 (8 个函数)
// 平台实现类: 继承 ClientManagerMobile, 覆盖平台标识与渲染重置.
// 虚表共 81 槽(含 2 个析构), 其中本类覆写 4 个: resetRender / isAndroid / getPlatform /
// getPlatformStr / getPlatformId (共 5 个, 见 工程文档 的槽位表).
#ifndef ENGINE_PLATFORM_ANDROIDCLIENTMANAGER_H
#define ENGINE_PLATFORM_ANDROIDCLIENTMANAGER_H

#include "platform/engine_clientmanager.h"

class AndroidClientManager : public ClientManagerMobile {
public:
    // orig: 0x00B23330
    AndroidClientManager();
    // orig: 0x00B2326C / 0x00B23288
    virtual ~AndroidClientManager();

    // vptr + 0x88 (虚表符号槽位 36)
    // orig: 0x00B232A0
    virtual void resetRender(int width, int height);

    // vptr + 0xC4 (槽位 51)
    // orig: 0x00B23268
    virtual bool isAndroid();
    // vptr + 0xD4 (槽位 55)
    // orig: 0x00B23254
    virtual int getPlatform();
    // vptr + 0xD8 (槽位 56)
    // orig: 0x00B23258
    virtual const char* getPlatformStr();
    // vptr + 0x128 (槽位 76)
    // orig: 0x00B23264
    virtual int getPlatformId();

private:
    int m_apiId;  // +0xE8: 构造时写入 Ogre::GameApiId()
};

#endif
