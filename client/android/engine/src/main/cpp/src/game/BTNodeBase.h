#ifndef ENGINE_GAME_BTNODEBASE_H
#define ENGINE_GAME_BTNODEBASE_H

// 原库 RTTI 链: BTNodeBase -> BTObj; 主虚表 22 槽 (96 字节), 槽位逐槽对齐.
// BTObj 的 3 槽 (dtor x2 + ReleaseSelf) 在本类声明里原位展开, 不引入 gen 依赖.
// vptr 由编译器生成; 字段访问走以 vptr(this) 为锚的偏移访问器.
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"

class BTLuaData;
class BTNodeRunData;

class BTNodeBase {
public:
  BTNodeBase();
  virtual ~BTNodeBase();

  // ---- BTObj 继承槽 ----
  virtual void ReleaseSelf();                             // vt[2]
  // ---- BTNodeBase 本类槽 ----
  virtual int GetType() = 0;                              // vt[3]
  virtual undefined4 Init();                              // vt[4]
  virtual void Release();                                 // vt[5]
  virtual void ReleaseByParent();                         // vt[6]
  virtual undefined4 SetParam(uintptr_t p1, uintptr_t p2); // vt[7]
  virtual uint Run(uintptr_t p1);                         // vt[8]
  virtual void Reset();                                   // vt[9]
  virtual undefined4 SetParent(BTNodeBase *p1);           // vt[10]
  virtual undefined4 GetParent();                         // vt[11]
  virtual undefined4 GetChildByIndex(int n1);             // vt[12]
  virtual undefined4 GetShowData(uintptr_t p1, uintptr_t p2); // vt[13]
  virtual void OnStart(BTNodeRunData const& p1);          // vt[14] 真签名 _ZN10BTNodeBase7OnStartERK13BTNodeRunData
  virtual void OnEnd();                                   // vt[15]
  virtual bool ActivateCondition(uintptr_t p1);           // vt[16]
  virtual bool RunBefore(uintptr_t p1);                   // vt[17]
  virtual undefined4 RunActive(uintptr_t p1) = 0;         // vt[18]
  virtual void RunBack(uintptr_t p1);                     // vt[19]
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
