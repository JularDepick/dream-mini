#ifndef ENGINE_GAME_OBSERVEREVENT_H
#define ENGINE_GAME_OBSERVEREVENT_H

// 原库 RTTI 链: ObserverEvent; 主虚表 2 槽 (析构一对), 无基类。
// 对象 0xd4 字节: +0x00 vptr, +0x04 起 32 字节标志区 (构造时整体清零, 每个
// SetData_X 把对应标志置 1), +0x28 起是数据区。
// 四个字符串成员按原库 4 字节 COW 引用保存 (见 gi_string.h), 因此 0x8c/0x90/0x94、
// 0x98、0xa0、0xc0 这几个相邻偏移才与原库一致。
#include <string>

#include "prelude.h"
#include "gen/types.h"

class ObserverEvent {
public:
  ObserverEvent();
  virtual ~ObserverEvent();

  // ---- 取数据: 标志为 0 时不写输出参数, 返回标志原始字节 ----
  char GetData_EventObj(long long &p1) const;      // 0x00ab455c
  char GetData_ToObj(long long &p1) const;         // 0x00ab4570
  char GetData_HelperObjid(long long &p1) const;   // 0x00ab4584
  char GetData_Actor(int &p1) const;               // 0x00ab4598
  char GetData_Position(float &p1, float &p2, float &p3) const;  // 0x00ab45a8
  char GetData_Act(int &p1) const;                 // 0x00ab45c0
  char GetData_Item(int &p1, int &p2, int &p3) const;  // 0x00ab45d0
  char GetData_Time(int &p1, int &p2) const;       // 0x00ab45e8
  char GetData_Weather(OBWEATHER &p1) const;       // 0x00ab45fc
  char GetData_PlayerAttr(OBACTORATTR &p1, int &p2) const;  // 0x00ab460c
  char GetData_PlayerMotion(OBPLAYERMOTION &p1) const;      // 0x00ab4620
  char GetData_ActorAttr(OBACTORATTR &p1, int &p2) const;   // 0x00ab4630
  char GetData_ActorMotion(OBACTORMOTION &p1) const;        // 0x00ab4644
  char GetData_Area(int &p1) const;                // 0x00ab4654
  char GetData_Block(int &p1) const;               // 0x00ab4664
  char GetData_Timer(int &p1, std::string &p2, int &p3) const;  // 0x00ab4674
  char GetData_Content(std::string &p1) const;     // 0x00ab469c
  char GetData_Effect(int &p1) const;              // 0x00ab46b4
  char GetData_VirtualKey(std::string &p1) const;  // 0x00ab46c4
  char GetData_Buff(int &p1, int &p2) const;       // 0x00ab46dc
  char GetData_BuffID(int &p1) const;              // 0x00ab46f4
  char GetData_Hurt(int &p1) const;                // 0x00ab4720
  char GetData_Furance(int &p1) const;             // 0x00ab4730
  char GetData_Craft(int &p1) const;               // 0x00ab4740
  char GetData_Plot(int &p1) const;                // 0x00ab4750
  char GetData_TargetActorID(int &p1) const;       // 0x00ab4760
  char GetData_Advertising(std::string &p1, bool &p2) const;  // 0x00ab4770
  char GetData_EventObjType(int &p1) const;        // 0x00ab4794
  char GetData_ToolObjType(int &p1) const;         // 0x00ab47a4
  char GetData_ShortCutIdx(int &p1) const;         // 0x00ab47b8

  // ---- 存数据: 每个入口把对应标志置 1, 返回 1 (原库 movs r0,#1) ----
  char SetData_EventObj(long long p1);             // 0x00ab4dd0
  char SetData_ToObj(long long p1);                // 0x00ab4dec
  char SetData_HelperObjid(long long p1);          // 0x00ab4e08
  char SetData_Actor(int p1);                      // 0x00ab4e24
  char SetData_Position(float p1, float p2, float p3);  // 0x00ab4e30
  char SetData_Act(int p1);                        // 0x00ab4e40
  char SetData_Item(int p1, int p2, int p3);       // 0x00ab4e4c
  char SetData_Time(int p1, int p2);               // 0x00ab4e5c
  char SetData_Weather(OBWEATHER p1);              // 0x00ab4e68
  char SetData_PlayerAttr(OBACTORATTR p1, int p2); // 0x00ab4e74
  char SetData_PlayerMotion(OBPLAYERMOTION p1);    // 0x00ab4e80
  char SetData_ActorAttr(OBACTORATTR p1, int p2);  // 0x00ab4e8c
  char SetData_ActorMotion(OBACTORMOTION p1);      // 0x00ab4e98
  char SetData_Area(int p1);                       // 0x00ab4ea4
  char SetData_Block(int p1);                      // 0x00ab4eb0
  char SetData_Timer(int p1, std::string const &p2, int p3);  // 0x00ab4ebc
  char SetData_Content(std::string const &p1);     // 0x00ab5060
  char SetData_Effect(int p1);                     // 0x00ab5070
  char SetData_VirtualKey(std::string const &p1);  // 0x00ab507c
  char SetData_Buff(int p1, int p2);               // 0x00ab508c
  char SetData_Hurt(int p1);                       // 0x00ab509c
  char SetData_Furance(int p1);                    // 0x00ab50a8
  char SetData_Craft(int p1);                      // 0x00ab50b4
  char SetData_Plot(int p1);                       // 0x00ab50c0
  char SetData_TargetActorID(int p1);              // 0x00ab50cc
  char SetData_Advertising(std::string const &p1, bool p2);  // 0x00ab50d8
  char SetData_EventObjType(int p1);               // 0x00ab50f0
  char SetData_ToolObjType(int p1);                // 0x00ab50fc
  char SetData_ShortCutIdx(int p1);                // 0x00ab510c

  // 未落地: 原库函数体里 4 个 lua_pushcclosure/lua_setfield 的串常量在镜像里是
  // PC 相对字面池, 反编译没有解出; 留给后续批次, 这里只保留声明。
  void RegObserverEventParse(lua_State *p1);

  // ---- 字段 ----
  char m_cFlag04;              // 0x04 构造清零区首字节, 本类无读写者
  char m_cHasEventObj;         // 0x05
  char m_cHasToObj;            // 0x06
  char m_cHasHelperObjid;      // 0x07
  char m_cHasActor;            // 0x08
  char m_cHasPosition;         // 0x09
  char m_cHasAct;              // 0x0a
  char m_cHasItem;             // 0x0b
  char m_cHasTime;             // 0x0c
  char m_cHasWeather;          // 0x0d
  char m_cHasPlayerAttr;       // 0x0e
  char m_cHasPlayerMotion;     // 0x0f
  char m_cHasActorAttr;        // 0x10
  char m_cHasActorMotion;      // 0x11
  char m_cHasArea;             // 0x12
  char m_cHasBlock;            // 0x13
  char m_cHasTimer;            // 0x14
  char m_cHasContent;          // 0x15
  char m_cHasEffect;           // 0x16
  char m_cHasVirtualKey;       // 0x17
  char m_cHasBuff;             // 0x18
  char m_cHasHurt;             // 0x19
  char m_cHasCraft;            // 0x1a
  char m_cHasFurance;          // 0x1b
  char m_cHasPlot;             // 0x1c
  char m_cHasTargetActorID;    // 0x1d
  char m_cHasAdvertising;      // 0x1e
  char m_cHasEventObjType;     // 0x1f
  char m_cHasToolObjType;      // 0x20
  char m_cHasShortCutIdx;      // 0x21
  char m_cPad0022[2];          // 0x22 标志区尾部, 归入清零区
  long long m_nEventObj;       // 0x28
  long long m_nToObj;          // 0x30
  long long m_nHelperObjid;    // 0x38
  int m_nActor;                // 0x40
  float m_fPosX;               // 0x44
  float m_fPosY;               // 0x48
  float m_fPosZ;               // 0x4c
  int m_nAct;                  // 0x50
  int m_nItem0;                // 0x54
  int m_nItem1;                // 0x58
  int m_nItem2;                // 0x5c
  int m_nTime0;                // 0x60
  int m_nTime1;                // 0x64
  OBWEATHER m_eWeather;        // 0x68
  int m_nPlayerAttr0;          // 0x6c
  int m_nPlayerAttr1;          // 0x70
  OBPLAYERMOTION m_ePlayerMotion;  // 0x74
  int m_nActorAttr0;           // 0x78
  int m_nActorAttr1;           // 0x7c
  OBACTORMOTION m_eActorMotion;    // 0x80
  int m_nArea;                 // 0x84
  int m_nBlock;                // 0x88
  int m_nTimerValue;           // 0x8c
  uint32_t m_uStrTimer;        // 0x90 COW 串
  int m_nTimerArg;             // 0x94
  uint32_t m_uStrContent;      // 0x98 COW 串
  int m_nEffect;               // 0x9c
  uint32_t m_uStrVirtualKey;   // 0xa0 COW 串
  int m_nBuff0;                // 0xa4
  int m_nBuff1;                // 0xa8
  int m_nHurt;                 // 0xac
  int m_nCraft;                // 0xb0
  int m_nFurance;              // 0xb4
  int m_nPlot;                 // 0xb8
  int m_nTargetActorID;        // 0xbc
  uint32_t m_uStrAdvertising;  // 0xc0 COW 串
  char m_cAdvertising;         // 0xc4
  char m_cPad00c5[3];          // 0xc5
  int m_nEventObjType;         // 0xc8
  int m_nToolObjType;          // 0xcc
  int m_nShortCutIdx;          // 0xd0
};

#if defined(__SIZEOF_POINTER__) && (__SIZEOF_POINTER__ == 4)
// 字段上界 0xd4 (struct-extract 的 field_extent 也是 212); long long 在目标 ABI 下
// 8 字节对齐, 所以真实 sizeof 是 0xd8, 多出的 4 字节只是尾部填充。
static_assert(offsetof(ObserverEvent, m_cHasEventObj) == 0x05, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_cHasShortCutIdx) == 0x21, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nEventObj) == 0x28, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nActor) == 0x40, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_fPosX) == 0x44, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_eWeather) == 0x68, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nArea) == 0x84, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nTimerValue) == 0x8c, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_uStrTimer) == 0x90, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nTimerArg) == 0x94, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_uStrContent) == 0x98, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_uStrVirtualKey) == 0xa0, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nHurt) == 0xac, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_uStrAdvertising) == 0xc0, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_cAdvertising) == 0xc4, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nEventObjType) == 0xc8, "offset mismatch");
static_assert(offsetof(ObserverEvent, m_nShortCutIdx) == 0xd0, "offset mismatch");
static_assert(sizeof(ObserverEvent) == 0xd8, "字段上界 0xd4, 8 字节对齐补到 0xd8");
#endif

#endif
