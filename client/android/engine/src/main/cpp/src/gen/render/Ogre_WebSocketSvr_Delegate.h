// class: Ogre::WebSocketSvr::Delegate (服务端事件回调接口)
// 依据: temp/trials/decompile-all/out/Ogre__WebSocketSvr__Delegate.c
//       (setSocket @ 0x010320d0, send @ 0x010331f8)
//       + 虚表 _ZTVN4Ogre12WebSocketSvr8DelegateE: vt[0] newClient vt[1] message vt[2] clientGone.
// Delegate 是 WebSocketSvr 的嵌套类, 完整定义用类外嵌套定义形式;
// 虚函数签名保持生成版的 _cg_tmpl std::string 占位, 与 WebSocketService 的
// 覆盖声明(不在本批范围)保持 ABI 一致.
#ifndef CODEGEN_OGRE_WEBSOCKETSVR_DELEGATE_H
#define CODEGEN_OGRE_WEBSOCKETSVR_DELEGATE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_WebSocketSvr.h"

class Ogre::WebSocketSvr::Delegate
{
public:
  Delegate();
  // ---- virtual functions, in vtable slot order ----
  virtual void newClient(unsigned int fd) = 0;  // vt[0] descendant own=__cxa_pure_virtual
  virtual void message(unsigned int fd, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char msg) = 0;  // vt[1] descendant own=__cxa_pure_virtual
  virtual void clientGone(unsigned int fd) = 0;  // vt[2] descendant own=__cxa_pure_virtual
  // ---- non-virtual member functions ----
  void send(unsigned int fd, const std::string& msg);  // 0x010331f8
  void setSocket(Ogre::WebSocketSvr* socket);          // 0x010320d0

  // ---- fields (具名成员) ----
  Ogre::WebSocketSvr* mSocket;  // +0x04
};

// 32 位目标布局: sizeof 与字段偏移在 .cpp 内断言.
#pragma pack(push, 1)
struct Ogre_WebSocketSvr_Delegate_layout32
{
  unsigned char _pad_0000[4];
  unsigned int mSocket;
};
#pragma pack(pop)

#endif
