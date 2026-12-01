// class: RoleArchData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__RoleArchData.c 转写.
#include "gen/data/FBSave_RoleArchData.h"
#include "gen/data/FBSave_RoleBaseAttr.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00a5f20c
bool RoleArchData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 4)) return false;  // voffset 4: 表向量 ItemIndexGrid (元素校验体与 ItemIndexGrid 实例化体一致)
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 6)) return false;  // voffset 6: 表向量 ItemIndexGrid
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 8)) return false;  // voffset 8: 表向量 ItemIndexGrid
  if (!VerifySubTable<FBSave::RoleBaseAttr>(verifier, 10)) return false;  // voffset 10: 子表 RoleBaseAttr
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 12)) return false;  // voffset 12: 12 字节元素向量 (ActorBuff)
  if (!VerifySubString(verifier, 14)) return false;  // voffset 14: 字符串
  verifier.EndTable();
  return true;
}

}
