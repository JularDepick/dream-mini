/* class: GameSettings */
#include "gen/game/GameSettings.h"
#include "gen/input/KeyBinding.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include <cstring>

GameSettings::GameSettings()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
}

GameSettings::~GameSettings()
{
}

// ---- disableAllKeyBind @ 0x00a354c0 ----
void GameSettings::disableAllKeyBind()
{
  // 原库遍历 +0x90..+0x94 的 KeyBinding* 数组, 逐个关闭. 非多态类用裸偏移.
  KeyBinding **it = reinterpret_cast<KeyBinding **>(f0090_ptr);
  KeyBinding **end = reinterpret_cast<KeyBinding **>(f0094_ptr);
  while (it != end) {
    (*it)->setEable(false);
    ++it;
  }
  return;
}

// ---- enableAllKeyBind @ 0x00a354e4 ----
void GameSettings::enableAllKeyBind()
{
  KeyBinding **it = reinterpret_cast<KeyBinding **>(f0090_ptr);
  KeyBinding **end = reinterpret_cast<KeyBinding **>(f0094_ptr);
  while (it != end) {
    (*it)->setEable(true);
    ++it;
  }
  return;
}

// ---- getKeyBindKeyName @ 0x00a35544 ----
int GameSettings::getKeyBindKeyName(int p1)
{
  // 原库按当前键码查找, 找不到返回 0xa3557c 槽指向的键名串.
  KeyBinding **it = reinterpret_cast<KeyBinding **>(f0090_ptr);
  KeyBinding **end = reinterpret_cast<KeyBinding **>(f0094_ptr);
  while (it != end) {
    if (static_cast<int>((*it)->getCurrentKeyCode()) == p1) {
      return (int)(uintptr_t)(*it)->getKeyName();
    }
    ++it;
  }
  // 原库返回常量池 0xa3557c 槽 + pc 指向的键名串 "JNI_OnImagePicked".
  return (int)(uintptr_t)"JNI_OnImagePicked";
}

// ---- loadSettings @ 00a354b8
void GameSettings::loadSettings()
{
  return;
  return;
}

// ---- saveSettings @ 00a354bc
void GameSettings::saveSettings()
{
  return;
  return;
}

void GameSettings::setOneKeyBindCode(char const* name, int code)
{
  /* 遍历绑定数组, 键名与入参相同的项写新键码, 并经 ClientManager 同步热键. */
  KeyBinding **it = reinterpret_cast<KeyBinding **>(f0090_ptr);
  KeyBinding **end = reinterpret_cast<KeyBinding **>(f0094_ptr);
  while (it != end) {
    if (std::strcmp((*it)->getKeyName(), name) == 0) {
      (*it)->setKeyCode(code);
      netrt::clientManager()->setGameHotkey(reinterpret_cast<uintptr_t>(name), code);
    }
    ++it;
  }
  return;
}

// ---- setOneKeyBindState @ 0x00a35508 ----
void GameSettings::setOneKeyBindState(bool p1, int p2)
{
  // 原库按默认键码找到绑定后设置启用态.
  KeyBinding **it = reinterpret_cast<KeyBinding **>(f0090_ptr);
  KeyBinding **end = reinterpret_cast<KeyBinding **>(f0094_ptr);
  while (it != end) {
    if (static_cast<int>((*it)->getDefaultKeyCode()) == p2) {
      (*it)->setEable(p1);
      return;
    }
    ++it;
  }
  return;
}


static_assert(sizeof(GameSettings_layout32) == 156, "sizeof mismatch for GameSettings");
static_assert(offsetof(GameSettings_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(GameSettings_layout32, f0098_u32) == 152, "offset mismatch");
