// GAMEPLAY-01: ClientManager 的移动平台实现子类.
// 依据: 工程文档 (7 个函数, 0x00CBFD38..0x00CC04E4)
// 虚表: 与原库 vtable for ClientManagerMobile @0x01B80688 一致, 覆写 4 槽:
//   vt[35] +0x8c create / vt[36] +0x90 createEx / vt[47] +0xbc isMobile / vt[73] +0x124 onShowImagePicker
// AndroidClientManager (PLATFORM-01) 由本类派生, 再覆写 resetRender / isAndroid / getPlatform /
// getPlatformStr / getPlatformId, 合计 9 个覆写点, 与 81 槽表逐项对应.
#ifndef ENGINE_GAME_CLIENTMANAGERMOBILE_H
#define ENGINE_GAME_CLIENTMANAGERMOBILE_H

#include "ClientManager.h"

class ClientManagerMobile : public ClientManager {
public:
    ClientManagerMobile();
    virtual ~ClientManagerMobile();

    // vt[35] +0x8c  原: 0x00CC0148
    virtual int create(char const * p1, void * p2, char const * p3, char const * p4, char const * p5);
    // vt[36] +0x90  原: 0x00CBFDF4
    virtual int createEx(char const * p1, void * p2, char const * p3, char const * p4, char const * p5,
                         char const * p6);
    // vt[47] +0xbc  原: 0x00CBFD38
    virtual bool isMobile();
    // vt[73] +0x124 原: 0x00CBFD5C
    virtual void onShowImagePicker(uint64_t p1, int p2, bool p3, int p4, int p5);
};

#endif
