/* 虚拟输入接口: 原库 VirtualInput.
 * vtable 10 槽(GetButton/GetButtonDown/GetButtonUp/GetKey/GetKeyDown/GetKeyUp/
 * ResetKey/ResetAllInput/GetDpadValueRaw/GetDpadValue), 子类全部重写, 本类不提供实现.
 *
 * 状态: 反编译里析构逐个拆 7 张哈希表的桶链(节点里带键值, 步长 0x18, 首表在 +0x04),
 * 表内容未落到具名语义, 这里按容器还原, 便于将来子类直接复用.
 */
#ifndef CODEGEN_VIRTUALINPUT_H
#define CODEGEN_VIRTUALINPUT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <unordered_map>

class VirtualInput
{
public:
  VirtualInput();
  // ---- virtual functions, in vtable slot order ----
  ~VirtualInput();  // 原库析构(见 .cpp 注释)
  virtual undefined4 GetButton(UIButtonKey) = 0;  // vt[0]
  virtual undefined4 GetButtonDown(UIButtonKey) = 0;  // vt[1]
  virtual undefined4 GetButtonUp(UIButtonKey) = 0;  // vt[2]
  virtual undefined1 GetKey(int) = 0;  // vt[3]
  virtual undefined1 GetKeyDown(int) = 0;  // vt[4]
  virtual undefined1 GetKeyUp(int) = 0;  // vt[5]
  virtual void ResetKey(int) = 0;  // vt[6]
  virtual void ResetAllInput() = 0;  // vt[7]
  virtual void GetDpadValueRaw(float&, float&) = 0;  // vt[8]
  virtual void GetDpadValue(float&, float&) = 0;  // vt[9]

  // ---- 7 张状态表(原库析构按 +0x04 起 0x18 步长逐个拆桶) ----
  std::unordered_map<int, int> mKeyRaw;        // +0x04 键当前值
  std::unordered_map<int, int> mKeyDown;       // +0x1c 键按下
  std::unordered_map<int, int> mKeyUp;         // +0x34 键抬起
  std::unordered_map<int, int> mButtonRaw;     // +0x4c 按钮当前值
  std::unordered_map<int, int> mButtonDown;    // +0x64 按钮按下
  std::unordered_map<int, int> mButtonUp;      // +0x7c 按钮抬起
  std::unordered_map<int, int> mTrigger;       // +0x94 触发型输入
};

static_assert(sizeof(VirtualInput) >= 4, "VirtualInput must at least hold the vptr");

#endif
