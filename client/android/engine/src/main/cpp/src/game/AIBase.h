#ifndef ENGINE_GAME_AIBASE_H
#define ENGINE_GAME_AIBASE_H

// 原库 RTTI 链: AIBase; 主虚表 11 槽 (52 字节), 槽位逐槽对齐.
// 独立根类: vptr 由编译器生成, 不声明 _pad_0000[4].
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"

class AIBase {
public:
  AIBase();
  virtual ~AIBase();

  virtual undefined4 willRun() = 0;  // vt[2]
  virtual void continueRun();        // vt[3]
  virtual undefined4 isInterruptible();  // vt[4]
  virtual void start();              // vt[5]
  virtual void reset();              // vt[6]
  virtual void update();             // vt[7]
  virtual undefined4 canInterruptInteract();     // vt[8]
  virtual undefined4 canInterruptedByInteract(); // vt[9]
  virtual undefined4 getMotionType();            // vt[10]

  // 原库对象体 8 字节: vptr(4) + 4 字节字段槽 (struct-extract: AIBase size=8).
  // 该 4 字节是真实字段槽: 派生体下界 (AIDigBlock 192) 要求基类 >= 8, 故不再加冗余 pad.
  uint8_t _opaque[4];
  inline uint32_t &fld_0x4_u32() const { return gpFld<0x4, uint32_t>(const_cast<AIBase *>(this)); }
};
#endif
