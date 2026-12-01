#ifndef ENGINE_GAME_OBSERVEREVENTLISTEN_H
#define ENGINE_GAME_OBSERVEREVENTLISTEN_H

// 原库 RTTI 链: ObserverEventListen; 主虚表 2 槽 (析构一对), 无基类。
// 没有字段, 也没有构造函数符号: 监听者由派生类 (ObserverEventListenIns 等) 构造,
// 析构体是空实现 (原库 0x00d8fee0 只有 bx lr)。
#include "prelude.h"

class ObserverEventListen {
public:
  virtual ~ObserverEventListen();
};

#endif
