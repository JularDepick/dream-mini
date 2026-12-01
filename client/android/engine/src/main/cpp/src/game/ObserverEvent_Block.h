#ifndef ENGINE_GAME_OBSERVEREVENT_BLOCK_H
#define ENGINE_GAME_OBSERVEREVENT_BLOCK_H

// 原库 RTTI 链: ObserverEvent_Block -> ObserverEvent; 只用于区分事件分类,
// 没有新增字段, 原库也没有构造函数符号, 只有析构一对 (主表 2 槽)。
#include "ObserverEvent.h"

class ObserverEvent_Block : public ObserverEvent {
public:
  ~ObserverEvent_Block() override;
};

#endif
