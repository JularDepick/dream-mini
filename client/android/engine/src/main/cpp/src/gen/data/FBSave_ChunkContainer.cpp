// class: ChunkContainer
// 逐函数对照原库 Thumb 反汇编 (0x0099de9c) 转写.
#include "gen/data/FBSave_ChunkContainer.h"
#include "gen/fs/FBSave.h"

namespace FBSave {

// ---- Verify @ 0x0099de9c
// 唯一字段是 voffset 4 的 union 类型码 (1 字节) 与 voffset 6 的成员偏移;
// 成员本身交给 VerifyContainerUnion 按类型码分派.
bool ChunkContainer::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned char>(verifier, 4)) return false;  // voffset 4: union 类型码 1 字节
  if (!VerifyOffsetField(verifier, 6)) return false;  // voffset 6: union 成员偏移
  const flatbuffers::voffset_t type_offset = GetOptionalFieldOffset(4);
  const unsigned char type =
      type_offset ? flatbuffers::ReadScalar<unsigned char>(Data() + type_offset) : 0;
  if (!FBSave::VerifyContainerUnion(verifier, GetPointer<void>(6), (FBSave::ContainerUnion)type))
    return false;
  verifier.EndTable();
  return true;
}

}
