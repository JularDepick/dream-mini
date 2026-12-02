// class: CustomActorModelData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CustomActorModelData.c 转写.
#include "gen/data/FBSave_CustomActorModelData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0073c414
bool CustomActorModelData::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::BoneModelData>(verifier, 4)) return false;  // voffset 4: 表向量 BoneModelData
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10: 字符串
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  if (!VerifyField<unsigned long long>(verifier, 16)) return false;  // voffset 16: 8 字节
  if (!VerifyField<unsigned short>(verifier, 18)) return false;  // voffset 18: 2 字节
  verifier.EndTable();
  return true;
}

}
