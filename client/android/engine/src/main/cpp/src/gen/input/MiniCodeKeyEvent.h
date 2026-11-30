/* 小游戏按键事件监听: 原库 0x0100e74c..0x0100f2d0 共 6 个函数.
 * 依据 temp/trials/decompile-all/out/MiniCodeKeyEvent.c 逐函数对照重写.
 * 多态类(vtable 2 槽 = 析构 D1/D0), 以隐式 vptr 为锚.
 * 布局(32 位): 基类 ObserverEventListenIns 8 字节(vptr@0, mRegister@0x04,
 *             4 字节指针槽, 64 位重建截断风险见 .cpp),
 *             mPressCount@0x08, mLastKey(std::string)@0x0c..0x17,
 *             合计 0x18 = 24 字节. (骨架旧版 sizeof 0x10 是因为没识别出
 *             +0x0c 是字符串, 以析构的释放点 param_1[3] 为准.)
 * 事件名与格式串从镜像核验: Player.InputKeyDown / Player.InputKeyUp /
 * Player.InputKeyOnPress, keyup / keydown / longpress,
 * 日志 MiniCodeKeyEvent.cpp 行 92/84/117, 回调码 -15. */
#ifndef CODEGEN_MINICODEKEYEVENT_H
#define CODEGEN_MINICODEKEYEVENT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/game/ObserverEventListenIns.h"

#include <string>

class MiniCodeKeyEvent : public ObserverEventListenIns
{
public:
  MiniCodeKeyEvent();
  virtual ~MiniCodeKeyEvent();  // vt[0..1]
  // ---- non-virtual member functions ----
  void onKeyDown(char const* name, char const* payload);  // 0x0100f008
  void onKeyPress(char const* name, char const* payload);  // 0x0100f110
  void onKeyUp(char const* name, char const* payload);  // 0x0100ef48
  void registerEventByKey();  // 0x0100e74c

  // ---- fields (offset / type / confidence), from struct-extract ----
  /* +0x04 是基类槽, 存 ObserverEventRegisterIns*(4 字节指针槽). */
  int mPressCount;       // +0x08 连按计数, keydown 置 10, keyup 清 0, press 递减
  std::string mLastKey;  // +0x0c 上一次 getTouchEventKey 结果
};

#pragma pack(push, 1)
struct MiniCodeKeyEvent_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned char _pad_000c[12];
};
#pragma pack(pop)
#endif
