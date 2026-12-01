#ifndef ENGINE_GAME_OBSERVEREVENTLISTENINS_H
#define ENGINE_GAME_OBSERVEREVENTLISTENINS_H

// 原库 RTTI 链: ObserverEventListenIns -> ObserverEventListen; 主虚表 2 槽。
// 只有一个字段: +0x04 是拥有所有权的监听对象指针, 析构里按虚表槽 1 (删除析构) 释放。
// 原库没有构造函数符号。
#include "prelude.h"
#include "ObserverEventListen.h"

class ObserverEventListenIns : public ObserverEventListen {
public:
  ~ObserverEventListenIns() override;

  ObserverEventListen *m_pListen;  // 0x04
};

#endif
