#ifndef ENGINE_GAME_BASECONTAINER_H
#define ENGINE_GAME_BASECONTAINER_H

// 原库 RTTI 链: BaseContainer; 主虚表 12 槽 (56 字节), 槽位逐槽对齐.
// 独立根类: vptr 由编译器生成; 原库对象体 12 字节 (vptr 4 + 8 字段槽).
// 这 8 字节字段槽由各派生生成头逐个重声明, 本类只留 vptr: 否则派生字段整体后移
// sizeof(本类)-4 字节. 依据见 temp/r33-layout-audit/REPORT.md 与 temp/reports/risk-register.md.
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"

class BackPackGrid;

class BaseContainer {
public:
  BaseContainer();
  virtual ~BaseContainer();

  virtual undefined4 index2Grid(int n1) = 0;                    // vt[2]
  virtual void afterChangeGrid(int n1) = 0;                     // vt[3]
  virtual undefined4 canPutItem(int n1) = 0;                    // vt[4]
  virtual void onAttachUI() = 0;                                // vt[5]
  virtual void onDetachUI() = 0;                                // vt[6]
  virtual undefined4 onInsertItem(uintptr_t p1, int n2, int n3); // vt[7]
  virtual undefined4 onExtractItem(int n1);                     // vt[8]
  virtual void onSubtractItem(uintptr_t p1, int n2, int n3);     // vt[9]
  virtual undefined4 getGridCount();                            // vt[10]
  virtual undefined4 addItem(int n1, int n2, int n3, int n4, const int *p5, void *p6, const char *s7); // vt[11]

  inline uint32_t &fld_0x4_u32() const { return gpFld<0x4, uint32_t>(const_cast<BaseContainer *>(this)); }
  inline uint32_t &fld_0x8_u32() const { return gpFld<0x8, uint32_t>(const_cast<BaseContainer *>(this)); }
};
#endif
