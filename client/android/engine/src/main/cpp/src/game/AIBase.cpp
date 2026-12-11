#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "gp8_rt.h"
#include "AIBase.h"

// 原库对象体 8 字节; arm64 下编译器生成 8 字节 vptr, 字段访问走偏移访问器.
AIBase::AIBase() { fld_0x4_u32() = 0; }
AIBase::~AIBase() {}

// ---- isInterruptible @ 006a23ec
undefined4 AIBase::isInterruptible() { return 1; }

// ---- canInterruptInteract @ 006a23f0
undefined4 AIBase::canInterruptInteract() { return 0; }

// ---- canInterruptedByInteract @ 006a23f4
undefined4 AIBase::canInterruptedByInteract() { return 1; }

// ---- getMotionType @ 006a23f8
undefined4 AIBase::getMotionType() { return 0; }

// ---- continueRun @ 006a482c
int AIBase::continueRun()
{
  // 原库: (**(code **)(*param_1 + 8))(); 槽 2 即纯虚 willRun.
  (void)this->willRun();
}

// ---- start @ 006a4838
void AIBase::start() {
  return;
}

// ---- reset @ 006a483c
void AIBase::reset() {
  return;
}

// ---- update @ 006a4840
void AIBase::update() {
  return;
}
