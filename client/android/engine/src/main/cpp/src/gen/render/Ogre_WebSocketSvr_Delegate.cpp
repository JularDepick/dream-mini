// class: Ogre::WebSocketSvr::Delegate 行为还原.
// 依据: temp/trials/decompile-all/out/Ogre__WebSocketSvr__Delegate.c
#include "gen/render/Ogre_WebSocketSvr_Delegate.h"

Ogre::WebSocketSvr::Delegate::Delegate()
{
  mSocket = 0;
}

// ---- setSocket @ 010320d0
void Ogre::WebSocketSvr::Delegate::setSocket(Ogre::WebSocketSvr* socket)
{
  mSocket = socket;
}

// ---- send @ 010331f8
void Ogre::WebSocketSvr::Delegate::send(unsigned int fd, const std::string& msg)
{
  if (mSocket != 0) {
    mSocket->send(fd, msg);
  }
}

static_assert(sizeof(Ogre_WebSocketSvr_Delegate_layout32) == 8, "sizeof mismatch for Ogre::WebSocketSvr::Delegate");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre_WebSocketSvr_Delegate_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre_WebSocketSvr_Delegate_layout32, mSocket) == 4, "offset mismatch");
static_assert(sizeof(Ogre_WebSocketSvr_Delegate_layout32) == 8, "sizeof mismatch");
