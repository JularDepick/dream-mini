// class: Ogre::WebSocketSvr (libwebsockets 服务端线程, 继承 Ogre::OSThread)
// 依据: temp/trials/decompile-all/out/Ogre__WebSocketSvr.c
//       (0x010320d4..0x010331f8) 与 temp/trials/ghidra/symbols.tsv 的签名.
// 原库布局(32 位, sizeof 0xe0, struct-extract 判 exact):
//   0x00 OSThread 基类(vt)  0x1c LockSection  0x20..0x34 map1(fd->消息缓冲)
//   0x38..0x4c map2(fd->lws 连接)  0x50 Delegate*  0x54 端口
//   0x58..0xd7 lws_context_creation_info  0xd8 lws 上下文  0xdc 运行标志
// 重建口径: 布局换成原生成员(std::map 承接两棵 4 字节槽红黑树), 行为等价;
//   Delegate 为嵌套类(原库即嵌套, 定义在 Ogre_WebSocketSvr_Delegate.h).
// 外部依赖: libwebsockets 未随本仓提供, lws_* 调用在 .cpp 内以弱符号兜底,
//   链接真实 libwebsockets 时由库覆盖(见 .cpp 文件头).
#ifndef CODEGEN_OGRE_WEBSOCKETSVR_H
#define CODEGEN_OGRE_WEBSOCKETSVR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_OSThread.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/render/Ogre_WsMessage.h"

#include <map>
#include <string>
#include <vector>

namespace Ogre {

class WebSocketSvr : public OSThread
{
public:
  class Delegate;  // 定义见 gen/render/Ogre_WebSocketSvr_Delegate.h

  WebSocketSvr(Delegate& delegate, unsigned short port);  // 0x01032294
  virtual ~WebSocketSvr();                                 // 0x010323a0 (vt[0..1])

  // ---- 原库生命周期与回调 ----
  undefined4 init();                                       // 0x010320d4
  void message(int fd, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& msg);  // 0x010320e4
  void service();                                          // 0x010320f0 (原库空函数)
  void clientGone(int fd);                                 // 0x01032430
  void newClient(int fd, lws* conn);                       // 0x01032874
  virtual undefined4 _run();                               // 0x01032924 (OSThread vt[3] 覆盖)
  WsMessage fetchMessageQueue(unsigned int fd);            // 0x01032ca4
  void send(unsigned int fd, const std::string& msg);      // 0x010330bc

  // ---- fields (具名成员, 原库偏移见文件头) ----
  // 原库 fd -> 消息缓冲(map1, 0x20..0x34)与 fd -> lws 连接(map2, 0x38..0x4c)
  // 是两棵 4 字节槽红黑树, 值含 COW std::string/向量; 重建用原生容器承接.
  LockSection mSection;                                   // +0x1c
  std::map<unsigned int, std::vector<std::string> > mOutboxes;  // +0x20
  std::map<unsigned int, lws*> mConns;                    // +0x38
  Delegate* mDelegate;                                    // +0x50
  unsigned short mPort;                                   // +0x54

  // lws_context_creation_info 已用槽位(原库 0x58..0xd7), 偏移以镜像实测为准.
  struct LwsCreateInfo
  {
    unsigned int mPort;          // +0x00
    unsigned char _pad004[4];
    void* mProtocols;            // +0x08 (原库指向静态协议表, 本仓未提供 lws, 置 0)
    unsigned char _pad010[0x20];
    int mUnk30;                  // +0x30 构造置 -1
    int mUnk34;                  // +0x34 构造置 -1
    unsigned char _pad038[4];
    void* mUser;                 // +0x3c 构造置本对象
    unsigned char _pad040[0x12];
    unsigned short mUnk52;       // +0x52 构造置 1
    unsigned char _pad054[8];
    int mTimeoutSecs;            // +0x5c 构造置 10
    unsigned char _pad060[0x1c];
    unsigned char _tail[4];
  };
  LwsCreateInfo mLwsInfo;        // +0x58
  lws* mLwsContext;              // +0xd8
  unsigned char mInitOk;         // +0xdc (OSThread 运行标志, shutdown 置 0)
};

}

#endif
