#ifndef ENGINE_GAME_BTNODEBASE_H
#define ENGINE_GAME_BTNODEBASE_H

// 原库 RTTI 链: BTNodeBase -> BTObj; 主虚表 22 槽 (96 字节), 槽位逐槽对齐.
// BTObj 的 3 槽 (dtor x2 + ReleaseSelf) 在本类声明里原位展开, 不引入 gen 依赖.
// vptr 由编译器生成; 字段访问走以 vptr(this) 为锚的偏移访问器.
// 虚函数形参按原库符号表还原: 运行期数据一律收 BTNodeRunData const&, 参数键与参数值
// 收 std::string const& 与 BTLuaData. 仍用 uintptr_t 占位会让派生类的同名虚函数
// 不构成覆写, 被追加到虚表尾部, 槽数与原库不符.
#include <string>

#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"

class BTLuaData;
class BTNodeRunData;

/* 原库 BTNodeRunData 在 gen/types.h 里只有 0x40 字节空壳; 本类只读到 0x04 与 0x0c
 * 两个槽, 用同层视图命名, 函数体里不出现裸偏移. */
struct BTRunDataView
{
  uint32_t f0000;
  uint32_t f0004;   // 激活判定值 (ActivateCondition / Run 读它)
  uint32_t f0008;
  uint32_t f000c;   // Run 里写回 this+0x30 的取值来源
  uint8_t _rest[0x30];
};
static_assert(sizeof(BTRunDataView) == 0x40, "BTNodeRunData 原库对象体 0x40 字节");

static inline BTRunDataView const &btrd(BTNodeRunData const &rd)
{
  return *reinterpret_cast<BTRunDataView const *>(&rd);
}

class BTNodeBase {
public:
  BTNodeBase();
  virtual ~BTNodeBase();

  // ---- BTObj 继承槽 ----
  virtual void ReleaseSelf();                             // vt[2]
  // ---- BTNodeBase 本类槽 ----
  virtual int GetType() const = 0;                              // vt[3]
  virtual undefined4 Init();                              // vt[4]
  virtual void Release();                                 // vt[5]
  virtual void ReleaseByParent();                         // vt[6]
  virtual undefined4 SetParam(std::string const& p1, BTLuaData const& p2); // vt[7] _ZN10BTNodeBase8SetParamERKSsRK9BTLuaData
  virtual uint Run(BTNodeRunData const& p1);              // vt[8] _ZN10BTNodeBase3RunERK13BTNodeRunData
  virtual void Reset();                                   // vt[9]
  virtual undefined4 SetParent(BTNodeBase *p1);           // vt[10]
  virtual undefined4 GetParent();                         // vt[11]
  virtual undefined4 GetChildByIndex(int n1);             // vt[12]
  virtual undefined4 GetShowData(std::string const& p1, BTLuaData &p2); // vt[13] _ZN10BTNodeBase11GetShowDataERKSsR9BTLuaData
  virtual void OnStart(BTNodeRunData const& p1);          // vt[14] _ZN10BTNodeBase7OnStartERK13BTNodeRunData
  virtual void OnEnd();                                   // vt[15]
  virtual bool ActivateCondition(BTNodeRunData const& p1); // vt[16] _ZN10BTNodeBase17ActivateConditionERK13BTNodeRunData
  virtual bool RunBefore(BTNodeRunData const& p1);        // vt[17] _ZN10BTNodeBase9RunBeforeERK13BTNodeRunData
  virtual undefined4 RunActive(BTNodeRunData const& p1) = 0; // vt[18] 派生类同名覆写, 不再追加槽
  virtual void RunBack(BTNodeRunData const& p1);          // vt[19] _ZN10BTNodeBase7RunBackERK13BTNodeRunData
  virtual undefined4 AddChild(BTNodeBase *p1);            // vt[20]
  virtual undefined4 RemoveChild(BTNodeBase *p1);         // vt[21]

  // ---- 非虚函数 ----
  uintptr_t GetBehaviorTreeInstance();
  BTNodeBase *GetHeaderNode();
  uintptr_t GetRootNode();
  static undefined4 LockLuaData();
  static void UnlockLuaData();

  // ---- 静态数据成员 ----
  static uint32_t ms_luaData;
  static uint8_t ms_luaDataFlag;
  static uint32_t ms_paramkey_timeover;
  static uint32_t ms_paramkey_tip;

  // 原库对象体 0x4c 字节, 字段访问走偏移访问器.
  uint8_t _opaque[0x4c];
  inline uint32_t &fld_0x4_u32() const { return gpFld<0x4, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint8_t &fld_0x8_u8() const { return gpFld<0x8, uint8_t>(const_cast<BTNodeBase *>(this)); }
  inline uint8_t &fld_0xa_u8() const { return gpFld<0xa, uint8_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x10_u32() const { return gpFld<0x10, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x14_u32() const { return gpFld<0x14, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x18_u32() const { return gpFld<0x18, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x1c_u32() const { return gpFld<0x1c, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint8_t &fld_0x20_u8() const { return gpFld<0x20, uint8_t>(const_cast<BTNodeBase *>(this)); }
  inline uint8_t &fld_0x21_u8() const { return gpFld<0x21, uint8_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x24_u32() const { return gpFld<0x24, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint8_t &fld_0x28_u8() const { return gpFld<0x28, uint8_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x2c_u32() const { return gpFld<0x2c, uint32_t>(const_cast<BTNodeBase *>(this)); }
  inline uint32_t &fld_0x30_u32() const { return gpFld<0x30, uint32_t>(const_cast<BTNodeBase *>(this)); }
};
#endif
