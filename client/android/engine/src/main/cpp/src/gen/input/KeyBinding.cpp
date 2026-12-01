// class: KeyBinding
/* 按键绑定: 原库 KeyBinding 的 10 个函数.
 * 依据 temp/trials/decompile-all/out/KeyBinding.c 逐函数对照.
 *
 * 说明一: 构造时原库先查 ClientManager::getGameHotkey(用户自定义热键), 命中负值再退到
 *         DefManager::getHotkeyDefByKey(按键名) 的默认键码(定义体 +0x248). 这两条查询
 *         属于游戏逻辑层, 生成侧对应类目前还是空体, 因此默认键码留给调用方注入.
 * 说明二: +0x18 存的是键名指针(与 struct-extract 的 sizeof 0x1c 一致), 非拥有;
 *         键名字符串的生命周期由定义表保证.
 */
#include "gen/input/KeyBinding.h"

// ---- KeyBinding @ ---- (原库只有四参构造 0x00a39864, 无默认构造符号; 本默认构造供骨架占位成员)
KeyBinding::KeyBinding()
    : mCurrentKeyCode(0), mDefaultKeyCode(0), mSlot(0), mEnabled(0), mActiveKeyCode(0),
      mKeyCategory(0), mKeyName(0)
{
}

// ---- KeyBinding @ 00a39864
// 原库顺序: +0x18 置空 -> 查默认键码 -> +0x08 槽位, +0x04/+0x00/+0x10 键码, +0x14 类别,
//            +0x18 键名, +0x0c 置 1.
// orig: 0x00a39864
KeyBinding::KeyBinding(int slot, int keyCategory, std::string const& keyName)
    : mCurrentKeyCode(0), mDefaultKeyCode(0), mSlot(slot), mEnabled(0), mActiveKeyCode(0),
      mKeyCategory(keyCategory), mKeyName(keyName.c_str())
{
  mCurrentKeyCode = mDefaultKeyCode;
  mActiveKeyCode = mDefaultKeyCode;
  mEnabled = 1;
}

// ---- isKeyUp @ 00a39908
// 原库恒返回 0: 按键瞬时状态由输入层维护, 本类只存配置.
// orig: 0x00a39908
undefined4 KeyBinding::isKeyUp()
{
  return 0;
}

// ---- isKeyDown @ 00a3990c
// orig: 0x00a3990c
undefined4 KeyBinding::isKeyDown()
{
  return 0;
}

// ---- isPressed @ 00a39910
// orig: 0x00a39910
undefined4 KeyBinding::isPressed()
{
  return 0;
}

// ---- setKeyCode @ 00a39914
// 原库只改 +0x00, 不动 +0x10 的备份值.
// orig: 0x00a39914
void KeyBinding::setKeyCode(int keyCode)
{
  mCurrentKeyCode = keyCode;
}

// ---- getCurrentKeyCode @ 00a39918
// orig: 0x00a39918
undefined4 KeyBinding::getCurrentKeyCode()
{
  return static_cast<undefined4>(mCurrentKeyCode);
}

// ---- getDefaultKeyCode @ 00a3991c
// orig: 0x00a3991c
undefined4 KeyBinding::getDefaultKeyCode()
{
  return static_cast<undefined4>(mDefaultKeyCode);
}

// ---- getKeyName @ 00a39920
// 原库把 +0x18 这一字直接当返回值, 即键名指针本身.
// orig: 0x00a39920
char const* KeyBinding::getKeyName()
{
  return mKeyName;
}

// ---- reset @ 00a39924
// 原库: 当前键码 = 默认键码.
// orig: 0x00a39924
void KeyBinding::reset()
{
  mCurrentKeyCode = mDefaultKeyCode;
}

// ---- setEable @ 00a3992c
// 原库: +0x0c 写布尔字节; 关闭时 +0x00 写 -1, 开启时恢复 +0x10 的备份键码.
// orig: 0x00a3992c
void KeyBinding::setEable(bool enable)
{
  mEnabled = enable ? 1u : 0u;
  mCurrentKeyCode = enable ? mActiveKeyCode : -1;
}
