// class: MiniCodeKeyEvent
/* MiniCodeKeyEvent: 原库 0x0100e74c..0x0100f2d0, 6 个函数.
 * 依据 temp/trials/decompile-all/out/MiniCodeKeyEvent.c 逐函数对照重写.
 * keyEventFormat(std::string*, ...) / getTouchEventKey(std::string*, char const*)
 * 是 Global 域自由函数(原库 0x0100ec68/0x0100e9d8, 依赖 jsonxx::Object),
 * 属后续批次; 这里按原库调用形态声明并调用.
 * registerEventByKey 的两个守卫来自 miniModule 配置域单例
 * (原库 GOT 0x1bbc860/0x1bb66d8 链: 虚表 +0xd4 输入模式, +0x60 平台字段),
 * 单例本身未归属重建, 以 extern 桩提供, 桩值为 0 时两侧行为一致地不注册. */
#include "gen/input/MiniCodeKeyEvent.h"

#include "gen/fullrt.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/ObserverEventRegisterIns.h"
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreLog.h"

#include <cstdint>
#include <cstring>

/* orig: 0x0100ec68 std::string keyEventFormat(char const* fmt, char const* payload)
 * orig: 0x0100e9d8 std::string getTouchEventKey(char const* json)
 * Global 域自由函数(依赖 jsonxx::Object), 定义由后续批次提供, 这里按
 * 原库符号同名声明(sret 由 ABI 处理); payload 缺省为空. */
std::string keyEventFormat(char const* fmt, char const* payload = 0);
std::string getTouchEventKey(char const* json);
/* 未归属单例桩: 原库虚表 +0xd4 的输入模式查询 / +0x60 的平台字段. */
extern "C" int minicode_evt_queryInputMode();
extern "C" int minicode_evt_queryPlatformTag();
/* MiniCodeManager 单例取得: 原库 0x00fc8c0c, game 域批次提供定义. */
extern "C" MiniCodeManager* minicode_evt_getManager();

namespace {

/* 原库 RegisterEvent 第二参是成员函数指针(const&); 重建侧骨架收 void*,
 * 这里按同一比特布局传递, 注册表如何分发由 ObserverEvent 域决定. */
union MemFnBox {
  void (ObserverEventListen::*fn)(char const*, void const*);
  void* raw;
};

}  // namespace

// ---- MiniCodeKeyEvent::registerEventByKey @ 0100e74c
// 原库: mode = 单例 A 虚调用(+0xd4); 平台字段 == 4 走注册分支, 否则注销;
// mode 必须为 2 或 3. 三个事件名按镜像串注册/注销.
// orig: 0x0100e74c
void MiniCodeKeyEvent::registerEventByKey()
{
  const int mode = minicode_evt_queryInputMode();
  // +0x04 槽原库存的是 ObserverEventRegisterIns*, 基类按 ObserverEventListen* 持有;
  // 两者无继承关系, 故按原库的同址复用语义用 reinterpret_cast 还原真实类型.
  ObserverEventRegisterIns* reg = reinterpret_cast<ObserverEventRegisterIns*>(m_pListen);
  if (minicode_evt_queryPlatformTag() == 4) {
    if ((unsigned int)(mode - 2) < 2u) {
      MemFnBox down; down.fn = reinterpret_cast<void (ObserverEventListen::*)(char const*, void const*)>(&MiniCodeKeyEvent::onKeyDown);
      MemFnBox up; up.fn = reinterpret_cast<void (ObserverEventListen::*)(char const*, void const*)>(&MiniCodeKeyEvent::onKeyUp);
      MemFnBox press; press.fn = reinterpret_cast<void (ObserverEventListen::*)(char const*, void const*)>(&MiniCodeKeyEvent::onKeyPress);
      reg->RegisterEvent(std::string("Player.InputKeyDown"), down.raw);
      reg->RegisterEvent(std::string("Player.InputKeyUp"), up.raw);
      reg->RegisterEvent(std::string("Player.InputKeyOnPress"), press.raw);
    }
  } else if ((unsigned int)(mode - 2) < 2u) {
    reg->UnregisterEvent(std::string("Player.InputKeyDown"));
    reg->UnregisterEvent(std::string("Player.InputKeyUp"));
    reg->UnregisterEvent(std::string("Player.InputKeyOnPress"));
  }
}

// ---- MiniCodeKeyEvent::onKeyUp @ 0100ef48
// 原库: mPressCount = 0; keyEventFormat("keyup"); 串非空则记日志并回调 -15.
// orig: 0x0100ef48
void MiniCodeKeyEvent::onKeyUp(char const*, char const*)
{
  mPressCount = 0;
  std::string msg;
  msg = keyEventFormat("keyup");
  if (msg.empty()) {
    return;
  }
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/MiniCode/MiniCodeKeyEvent.cpp", 92, 2);
  Ogre::LogMessage("onKeyUp :%s, %d", msg.c_str(), mPressCount);
  minicode_evt_getManager()->miniCodeCallBack(-15, msg.c_str(), 0);
}

// ---- MiniCodeKeyEvent::onKeyDown @ 0100f008
// 原库: mLastKey = getTouchEventKey(payload); keyEventFormat("keydown", payload);
// 串非空时 mPressCount = 10, 记日志并回调 -15.
// orig: 0x0100f008
void MiniCodeKeyEvent::onKeyDown(char const* name, char const* payload)
{
  std::string key;
  key = getTouchEventKey(payload);
  mLastKey = key;
  std::string msg;
  msg = keyEventFormat("keydown", payload);
  if (msg.empty()) {
    return;
  }
  mPressCount = 10;
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/MiniCode/MiniCodeKeyEvent.cpp", 84, 2);
  Ogre::LogMessage("onKeyDown :%s, %d", msg.c_str(), mPressCount);
  minicode_evt_getManager()->miniCodeCallBack(-15, msg.c_str(), 0);
}

// ---- MiniCodeKeyEvent::onKeyPress @ 0100f110
// 原库: keyEventFormat("longpress"); 串空直接返回; 否则取 getTouchEventKey 与
// mLastKey 比较, 相等且 mPressCount > 0 时递减并记日志回调 -15.
// orig: 0x0100f110
void MiniCodeKeyEvent::onKeyPress(char const* name, char const* payload)
{
  std::string msg;
  msg = keyEventFormat("longpress");
  if (msg.empty()) {
    return;
  }
  std::string key;
  key = getTouchEventKey(payload);
  if (key != mLastKey) {
    return;
  }
  if (mPressCount > 0) {
    mPressCount -= 1;
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/MiniCode/MiniCodeKeyEvent.cpp", 117, 2);
    Ogre::LogMessage("onKeyPress :%s, %d", msg.c_str(), mPressCount);
    minicode_evt_getManager()->miniCodeCallBack(-15, msg.c_str(), 0);
  }
}

// ---- ~MiniCodeKeyEvent @ 00fc4298
// 原库: 释放 +0x0c 字符串后, 对 +0x04 的 ObserverEventRegisterIns* 调其虚槽 1 (删除析构).
// 该 +0x04 槽由基类 ObserverEventListenIns 拥有(原库 0x00d8fee4 同一套动作),
// 因此本层只保留 mLastKey 的成员析构, 不再重复释放.
// orig: 0x00fc4298
MiniCodeKeyEvent::~MiniCodeKeyEvent()
{
  // +0x04 的监听对象由基类 ~ObserverEventListenIns 释放(原库 0x00d8fee4 走虚表槽 1),
  // 本层不再重复释放, 否则同一指针被 delete 两次.
}

// ---- MiniCodeKeyEvent @ 00fc42ec(隐含构造, 由析构链反推)
// 原库构造未在符号表(内联于调用点): vptr、mPressCount=0、mLastKey 空.
MiniCodeKeyEvent::MiniCodeKeyEvent()
    : ObserverEventListenIns()
    , mPressCount(0)
    , mLastKey()
{
}

// =====================================================================
// 未定义符号收敛批次: 本文件引用、但此前没有定义的五个外部入口.
// =====================================================================

// ---- keyEventFormat @ 0100ec68  (Global 域自由函数, 反编译在 Global.c:44992) ----
// 真实实现是 jsonxx::Object 解析 + 12 字节字符串格式化(原库内联在调用点),
// 该链条(jsonxx::Object::parse/kv_map、std::string 拼装)尚未重建,
// 因此按受控桩返回空串: 调用方一律以 "串非空" 决定是否记日志并回调,
// 空串等价于 "本次没有可投递的按键事件", 不伪造事件文本.
std::string keyEventFormat(char const* fmt, char const* payload)
{
  (void)fmt;
  (void)payload;
  return std::string();
}

// ---- getTouchEventKey @ 0100e9d8  (Global 域自由函数, 反编译在 Global.c:44870) ----
// 原库从 jsonxx::Object 的 kv_map 里取按键名并做全角转半角; jsonxx 未重建,
// 同上返回空串(受控), 不做按键名伪造.
std::string getTouchEventKey(char const* json)
{
  (void)json;
  return std::string();
}

// ---- minicode_evt_queryInputMode / minicode_evt_queryPlatformTag ----
// 原库分别取 miniModule 配置域单例虚表 +0xD4 的输入模式与 +0x60 的平台字段
// (GOT 链 0x1BBC860 / 0x1BB66D8). 该单例未归属重建, 受控 0:
// registerEventByKey 在平台字段 != 4 且 mode 不在 2/3 时两侧都走 "不注册" 分支,
// 与桩值 0 的行为一致.
extern "C" int minicode_evt_queryInputMode() { return 0; }
extern "C" int minicode_evt_queryPlatformTag() { return 0; }

// ---- minicode_evt_getManager @ 原库 0x00FC8C0C MiniCodeManager::getInstance ----
// 单例本体仍是骨架(MiniCodeManager::getInstance 返回 0), 这里只做同名转发,
// 不额外造对象; 返回 0 表示 "事件管理器未就绪".
extern "C" MiniCodeManager* minicode_evt_getManager() { return 0; }


/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(MiniCodeKeyEvent_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeKeyEvent_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeKeyEvent_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(MiniCodeKeyEvent_layout32) == 24, "sizeof mismatch");
