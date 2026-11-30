/* 按键绑定: 原库 KeyBinding 的 10 个函数.
 * 布局(反编译里的 param_1 偏移, 与 struct-extract 的 sizeof 0x1c 一致):
 *   +0x00 当前键码      +0x04 默认键码      +0x08 槽位号(类别内序号)
 *   +0x0c 是否启用(u8)   +0x10 启用时键码     +0x14 按键类别(KEY_CATEGORY, 枚举宽度)
 *   +0x18 按键名指针(非拥有, 指向定义表里的键名)
 * 注: KEY_CATEGORY 在原库是 4 字节枚举, 生成器的占位类型给的是 0x40 字节对象, 这里按真实宽度写 int.
 */
#ifndef CODEGEN_KEYBINDING_H
#define CODEGEN_KEYBINDING_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

class KeyBinding
{
public:
  KeyBinding();
  KeyBinding(int slot, int keyCategory, std::string const& keyName);
  // ---- non-virtual member functions ----
  undefined4 getCurrentKeyCode();  // 0x00a39918
  undefined4 getDefaultKeyCode();  // 0x00a3991c
  char const* getKeyName();  // 0x00a39920
  undefined4 isKeyDown();  // 0x00a3990c
  undefined4 isKeyUp();  // 0x00a39908
  undefined4 isPressed();  // 0x00a39910
  void reset();  // 0x00a39924
  void setEable(bool enable);  // 0x00a3992c
  void setKeyCode(int keyCode);  // 0x00a39914

  // ---- 布局 ----
  int mCurrentKeyCode;      // +0x00
  int mDefaultKeyCode;      // +0x04
  int mSlot;                // +0x08
  unsigned char mEnabled;   // +0x0c
  int mActiveKeyCode;       // +0x10
  int mKeyCategory;         // +0x14
  char const* mKeyName;     // +0x18
};

static_assert(offsetof(KeyBinding, mDefaultKeyCode) == 4, "mDefaultKeyCode must sit at +4");
static_assert(offsetof(KeyBinding, mEnabled) == 12, "mEnabled must sit at +0x0c");
static_assert(offsetof(KeyBinding, mKeyCategory) == 20, "mKeyCategory must sit at +0x14");
static_assert(sizeof(KeyBinding) >= 0x1c, "KeyBinding layout below decompiled lower bound");

#endif
