// class: D2GCallData
// ScriptSupportMgr::D2GCallData: 数据体只有隐式构造/析构 (反编译里唯一的成员函数是
// ~D2GCallData @ 0x00f8a0cc, 内容是三次 COW string 释放).
#include "gen/lua/ScriptSupportMgr_D2GCallData.h"

ScriptSupportMgr::D2GCallData::D2GCallData() : f000c_i32(0), f0010_u32(0u) {}

ScriptSupportMgr::D2GCallData::~D2GCallData() {}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f0000_str) == 0, "offset mismatch");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f0004_str) == 4, "offset mismatch");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f0008_str) == 8, "offset mismatch");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f000c_i32) == 12, "offset mismatch");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f0010_u32) == 16, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32) == 20, "sizeof mismatch");
