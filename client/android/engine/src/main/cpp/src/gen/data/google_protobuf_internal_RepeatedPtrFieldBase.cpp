// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal_RepeatedPtrFieldBase.c 转写.
// class: google::protobuf::internal::RepeatedPtrFieldBase
// 原库这份实现是 repeated_field.h 里的成员模板, 反编译器只出了 66 个实例; 按原库符号表
// (temp/trials/ghidra/symbols.tsv) 补上漏掉的 RepeatedPtrField<std::string> 两个实例
// (Add @0x01651e60 / MergeFrom @0x008cae78), 合计 68 个, 与原库符号表逐条对齐.
// 模板体只写一份, 每个 // ---- 标注对应一个实例化; 标注里的字节数与 new 尺寸取自反编译/反汇编.
// 外部调用: 0x0188742c = memmove; 0x016657d0 = StringTypeHandlerBase::New;
//           0x016657e8 = StringTypeHandlerBase::Delete; 0x01871e84 = gnustl std::string 赋值.
#include "gen/data/google_protobuf_internal_RepeatedPtrFieldBase.h"

#include <string.h>

#include <algorithm>

#include "gen/data/google_protobuf_DescriptorProto.h"
#include "gen/data/google_protobuf_DescriptorProto_ExtensionRange.h"
#include "gen/data/google_protobuf_EnumDescriptorProto.h"
#include "gen/data/google_protobuf_EnumValueDescriptorProto.h"
#include "gen/data/google_protobuf_FieldDescriptorProto.h"
#include "gen/data/google_protobuf_FileDescriptorProto.h"
#include "gen/data/google_protobuf_MethodDescriptorProto.h"
#include "gen/data/google_protobuf_MessageLite.h"
#include "gen/data/google_protobuf_OneofDescriptorProto.h"
#include "gen/data/google_protobuf_ServiceDescriptorProto.h"
#include "gen/data/google_protobuf_SourceCodeInfo_Location.h"
#include "gen/data/google_protobuf_UninterpretedOption.h"
#include "gen/data/google_protobuf_UninterpretedOption_NamePart.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "pb/generated/game_common_pb.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_room_pb.h"

namespace {

// 元素槽里存的是 void*, 取回具体元素类型只做一次静态转换.
template <typename T>
T *rpfb_cast(void *slot)
{
  return static_cast<T *>(slot);
}

// Reserve @0x01665760 的容量下限: 反编译里是 min = 4.
const int kMinRepeatedFieldAllocationSize = 4;

}  // namespace

// ---- RepeatedPtrFieldBase @ (原库无独立符号, 四个字段的置零全部内联在调用方)
google::protobuf::internal::RepeatedPtrFieldBase::RepeatedPtrFieldBase()
    : elements_(0), current_size_(0), allocated_size_(0), total_size_(0)
{
}

// ---- RepeatedPtrField<std::string>::TypeHandler::Merge @ (原库无独立符号)
// 原库 MergeFrom<std::string> @0x008cae78 的内联体里调 0x01871e84, 即 gnustl 的 std::string 赋值.
void google::protobuf::RepeatedPtrField<std::string>::TypeHandler::Merge(
    std::string const &from, std::string *to)
{
  to->assign(from);
}

// ---- RepeatedPtrField<std::string>::TypeHandler::Clear @ (原库无独立符号)
void google::protobuf::RepeatedPtrField<std::string>::TypeHandler::Clear(std::string *value)
{
  value->clear();
}

// ---- Add<TypeHandler> @ (模板体, 68 个实例见下面逐地址标注)
// 原库体: cur < alloc 时直接复用 elements_[cur] (只把 cur+1 写回) 并返回该槽;
//         否则 alloc == tot 先 Reserve(tot+1), 再 TypeHandler::New 新建, ++alloc, 落槽后 ++cur.
template <typename TypeHandler>
typename TypeHandler::Type * google::protobuf::internal::RepeatedPtrFieldBase::Add()
{
  if (current_size_ < allocated_size_)
  {
    return rpfb_cast<typename TypeHandler::Type>(elements_[current_size_++]);
  }
  if (allocated_size_ == total_size_)
  {
    Reserve(total_size_ + 1);
  }
  ++allocated_size_;
  typename TypeHandler::Type *result = TypeHandler::New();
  elements_[current_size_++] = result;
  return result;
}

// ---- AddAllocated<TypeHandler> @ (模板体, 68 个实例见下面逐地址标注)
// 原库体: cur == tot 先 Reserve 再 ++alloc; alloc == tot (且 cur != tot) 时先删掉
//         elements_[cur] 再落槽, alloc 不加; alloc > cur 时把 elements_[cur] 挪到 alloc 位后 ++alloc;
//         其余 (alloc == cur) 只 ++alloc. 最后统一 elements_[cur++] = value.
template <typename TypeHandler>
// ---- AddAllocated @ 0x0165c11e
void google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated(typename TypeHandler::Type *value)
{
  if (current_size_ == total_size_)
  {
    Reserve(total_size_ + 1);
    ++allocated_size_;
  }
  else if (allocated_size_ == total_size_)
  {
    TypeHandler::Delete(rpfb_cast<typename TypeHandler::Type>(elements_[current_size_]));
  }
  else if (allocated_size_ > current_size_)
  {
    elements_[allocated_size_] = elements_[current_size_];
    ++allocated_size_;
  }
  else
  {
    ++allocated_size_;
  }
  elements_[current_size_++] = value;
}

// ---- Clear<TypeHandler> @ (模板体, 68 个实例见下面逐地址标注)
// 原库体: 循环 cur 次, 对每个元素调 vt[4] (即 Clear 虚函数), 结束后只把 cur 置 0.
template <typename TypeHandler>
void google::protobuf::internal::RepeatedPtrFieldBase::Clear()
{
  for (int i = 0; i < current_size_; ++i)
  {
    TypeHandler::Clear(rpfb_cast<typename TypeHandler::Type>(elements_[i]));
  }
  current_size_ = 0;
}

// ---- Destroy<TypeHandler> @ (模板体, 68 个实例见下面逐地址标注)
// 原库体: 循环 alloc 次, 非空元素调 vt[1] (deleting 析构), 最后 delete[] elements_;
//         三个计数与 elements_ 都不重置 (原库确实没有这一步).
template <typename TypeHandler>
void google::protobuf::internal::RepeatedPtrFieldBase::Destroy()
{
  for (int i = 0; i < allocated_size_; ++i)
  {
    if (elements_[i] != 0)
    {
      TypeHandler::Delete(rpfb_cast<typename TypeHandler::Type>(elements_[i]));
    }
  }
  if (elements_ != 0)
  {
    delete[] elements_;
  }
}

// ---- MergeFrom<TypeHandler> @ (模板体, 68 个实例见下面逐地址标注)
// 原库体: this == &other 时 LOG(FATAL) 打 CHECK failed: (&other) != (this): ,
//         随后 Reserve(cur + other.cur), 再逐个 TypeHandler::Merge(源元素, Add<TypeHandler>()).
template <typename TypeHandler>
void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom(RepeatedPtrFieldBase const &other)
{
  if (&other == this)
  {
    LogMessage msg(static_cast<google::protobuf::LogLevel>(3),
                   "./src/google/protobuf/repeated_field.h", 927);
    msg << "CHECK failed: (&other) != (this): ";
    LogFinisher() = msg;
  }
  Reserve(current_size_ + other.current_size_);
  for (int i = 0; i < other.current_size_; ++i)
  {
    TypeHandler::Merge(*rpfb_cast<typename TypeHandler::Type>(other.elements_[i]),
                       Add<TypeHandler>());
  }
}

// ---- Reserve @ 0x01665760 (70 字节)
// 原库体: tot >= new_size 直接返回; 否则 tot = max(4, tot*2, new_size), 申请 tot*4 字节,
//         旧数组非空则按 alloc*4 字节 memmove (0x0188742c) 过去后 delete[].
void google::protobuf::internal::RepeatedPtrFieldBase::Reserve(int new_size)
{
  if (total_size_ >= new_size)
  {
    return;
  }
  void **old_elements = elements_;
  total_size_ = std::max(std::max(new_size, kMinRepeatedFieldAllocationSize), total_size_ * 2);
  elements_ = new void *[total_size_];
  if (old_elements != 0)
  {
    memmove(elements_, old_elements, allocated_size_ * sizeof(elements_[0]));
    delete[] old_elements;
  }
}

// ---- Swap @ 0x016657a6 (40 字节)
// 原库体: this != other 时四个字段整体对调 (先把四个都读进寄存器再写回).
void google::protobuf::internal::RepeatedPtrFieldBase::Swap(
    google::protobuf::internal::RepeatedPtrFieldBase *other)
{
  if (this == other)
  {
    return;
  }
  std::swap(elements_, other->elements_);
  std::swap(current_size_, other->current_size_);
  std::swap(allocated_size_, other->allocated_size_);
  std::swap(total_size_, other->total_size_);
}

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorOneBoneModelData>::TypeHandler> @ 0x00896b7c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x24) + game::common::PB_ActorOneBoneModelData 构造)
//         后调 game::common::PB_ActorOneBoneModelData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorOneBoneModelData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorBuff>::TypeHandler> @ 0x00896e3c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x20) + game::common::PB_ActorBuff 构造)
//         后调 game::common::PB_ActorBuff::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorBuff>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ItemData>::TypeHandler> @ 0x00896f20 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x34) + game::common::PB_ItemData 构造)
//         后调 game::common::PB_ItemData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ItemData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ItemGrid>::TypeHandler> @ 0x008c8fb0 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x24) + game::common::PB_ItemGrid 构造)
//         后调 game::common::PB_ItemGrid::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ItemGrid>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_BuffAttr>::TypeHandler> @ 0x008c971c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x18) + game::common::PB_BuffAttr 构造)
//         后调 game::common::PB_BuffAttr::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_BuffAttr>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_BodyEffectBrief>::TypeHandler> @ 0x008c9d58 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::common::PB_BodyEffectBrief 构造)
//         后调 game::common::PB_BodyEffectBrief::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_BodyEffectBrief>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_EffectTriggerSound>::TypeHandler> @ 0x008c9e3c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x38) + game::common::PB_EffectTriggerSound 构造)
//         后调 game::common::PB_EffectTriggerSound::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_EffectTriggerSound>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_RedStoneIdx>::TypeHandler> @ 0x008ca540 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x18) + game::common::PB_RedStoneIdx 构造)
//         后调 game::common::PB_RedStoneIdx::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_RedStoneIdx>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_TaskContentData>::TypeHandler> @ 0x008cabfc (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x20) + game::common::PB_TaskContentData 构造)
//         后调 game::common::PB_TaskContentData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_TaskContentData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<std::basic_string<char, std::char_traits<char>, std::allocator<char> > >::TypeHandler> @ 0x008cae78 (196 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (新建走 StringTypeHandlerBase::New
//         0x016657d0) 后调 0x01871e84 (std::string 赋值).
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<std::string>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_NpcShopItemData>::TypeHandler> @ 0x008cb0f0 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x38) + game::common::PB_NpcShopItemData 构造)
//         后调 game::common::PB_NpcShopItemData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_NpcShopItemData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorOneAvatarModelData>::TypeHandler> @ 0x008cb3fc (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x2c) + game::common::PB_ActorOneAvatarModelData 构造)
//         后调 game::common::PB_ActorOneAvatarModelData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ActorOneAvatarModelData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::AssembleBlockInfo>::TypeHandler> @ 0x0091f758 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::hc::AssembleBlockInfo 构造)
//         后调 game::hc::AssembleBlockInfo::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::AssembleBlockInfo>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_PlayerBriefInfo>::TypeHandler> @ 0x00920394 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x54) + game::common::PB_PlayerBriefInfo 构造)
//         后调 game::common::PB_PlayerBriefInfo::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_PlayerBriefInfo>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_IntertactData>::TypeHandler> @ 0x009206dc (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::common::PB_IntertactData 构造)
//         后调 game::common::PB_IntertactData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_IntertactData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_TaskInfoData>::TypeHandler> @ 0x0092094c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x2c) + game::common::PB_TaskInfoData 构造)
//         后调 game::common::PB_TaskInfoData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_TaskInfoData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_Vector3>::TypeHandler> @ 0x00920b8c (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::common::PB_Vector3 构造)
//         后调 game::common::PB_Vector3::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_Vector3>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_PreBlockData>::TypeHandler> @ 0x00920e44 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x18) + game::common::PB_PreBlockData 构造)
//         后调 game::common::PB_PreBlockData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_PreBlockData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CustomModelClassData>::TypeHandler> @ 0x00921910 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x28) + game::common::PB_CustomModelClassData 构造)
//         后调 game::common::PB_CustomModelClassData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CustomModelClassData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_TransferOneRecordHC>::TypeHandler> @ 0x00921b50 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x28) + game::hc::PB_TransferOneRecordHC 构造)
//         后调 game::hc::PB_TransferOneRecordHC::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_TransferOneRecordHC>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_VehiclePosDesc>::TypeHandler> @ 0x00921f14 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x18) + game::hc::PB_VehiclePosDesc 构造)
//         后调 game::hc::PB_VehiclePosDesc::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_VehiclePosDesc>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_VehicleSTrustersPowerLevel>::TypeHandler> @ 0x00921ff8 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x28) + game::hc::PB_VehicleSTrustersPowerLevel 构造)
//         后调 game::hc::PB_VehicleSTrustersPowerLevel::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_VehicleSTrustersPowerLevel>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OneCustomActorModelDataHC>::TypeHandler> @ 0x009228f8 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x34) + game::hc::PB_OneCustomActorModelDataHC 构造)
//         后调 game::hc::PB_OneCustomActorModelDataHC::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OneCustomActorModelDataHC>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CSPermitData>::TypeHandler> @ 0x00922b38 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::common::PB_CSPermitData 构造)
//         后调 game::common::PB_CSPermitData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CSPermitData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CSAuthorityData>::TypeHandler> @ 0x00922e38 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x1c) + game::common::PB_CSAuthorityData 构造)
//         后调 game::common::PB_CSAuthorityData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_CSAuthorityData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OnePackingCMDataHC>::TypeHandler> @ 0x00923090 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x24) + game::hc::PB_OnePackingCMDataHC 构造)
//         后调 game::hc::PB_OnePackingCMDataHC::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OnePackingCMDataHC>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OnePackingFCMDataHC>::TypeHandler> @ 0x00923448 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x3c) + game::hc::PB_OnePackingFCMDataHC 构造)
//         后调 game::hc::PB_OnePackingFCMDataHC::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OnePackingFCMDataHC>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_Edu_RoleInfo>::TypeHandler> @ 0x00923688 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x18) + game::common::PB_Edu_RoleInfo 构造)
//         后调 game::common::PB_Edu_RoleInfo::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_Edu_RoleInfo>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ImportModelData>::TypeHandler> @ 0x009238c8 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x2c) + game::common::PB_ImportModelData 构造)
//         后调 game::common::PB_ImportModelData::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_ImportModelData>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_GraphicsAttr>::TypeHandler> @ 0x00923b08 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x48) + game::common::PB_GraphicsAttr 构造)
//         后调 game::common::PB_GraphicsAttr::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::common::PB_GraphicsAttr>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OneHomelandRanchAnimal>::TypeHandler> @ 0x00923d60 (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x2c) + game::hc::PB_OneHomelandRanchAnimal 构造)
//         后调 game::hc::PB_OneHomelandRanchAnimal::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::hc::PB_OneHomelandRanchAnimal>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<game::room::PB_RoomInfo>::TypeHandler> @ 0x009388ac (228 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体内联 Add (new(0x88) + game::room::PB_RoomInfo 构造)
//         后调 game::room::PB_RoomInfo::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<game::room::PB_RoomInfo>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler> @ 0x01642b8e (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x78) + google::protobuf::DescriptorProto 构造.
template google::protobuf::DescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler> @ 0x01642bd4 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x28) + google::protobuf::EnumDescriptorProto 构造.
template google::protobuf::EnumDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler> @ 0x01642c1a (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x34) + google::protobuf::FieldDescriptorProto 构造.
template google::protobuf::FieldDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::FileDescriptorProto>::TypeHandler> @ 0x01651e1a (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x88) + google::protobuf::FileDescriptorProto 构造.
template google::protobuf::FileDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::FileDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<std::basic_string<char, std::char_traits<char>, std::allocator<char> > >::TypeHandler> @ 0x01651e60 (60 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 StringTypeHandlerBase::New
//         0x016657d0 取一个新串.
template std::string *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<std::string>::TypeHandler>();

// ---- Clear<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler> @ 0x016522c2 (34 字节)
// 原库体: 循环 cur 次对每个元素调 vt[4] (即 google::protobuf::DescriptorProto::Clear), 末尾 cur = 0.
template void google::protobuf::internal::RepeatedPtrFieldBase::Clear<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler>();

// ---- Clear<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler> @ 0x016522e4 (34 字节)
// 原库体: 循环 cur 次对每个元素调 vt[4] (即 google::protobuf::EnumDescriptorProto::Clear), 末尾 cur = 0.
template void google::protobuf::internal::RepeatedPtrFieldBase::Clear<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::ServiceDescriptorProto>::TypeHandler> @ 0x01652306 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x28) + google::protobuf::ServiceDescriptorProto 构造.
template google::protobuf::ServiceDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::ServiceDescriptorProto>::TypeHandler>();

// ---- Clear<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler> @ 0x0165234c (34 字节)
// 原库体: 循环 cur 次对每个元素调 vt[4] (即 google::protobuf::FieldDescriptorProto::Clear), 末尾 cur = 0.
template void google::protobuf::internal::RepeatedPtrFieldBase::Clear<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto_ExtensionRange>::TypeHandler> @ 0x0165236e (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x18) + google::protobuf::DescriptorProto_ExtensionRange 构造.
template google::protobuf::DescriptorProto_ExtensionRange *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto_ExtensionRange>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::OneofDescriptorProto>::TypeHandler> @ 0x016523b4 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x14) + google::protobuf::OneofDescriptorProto 构造.
template google::protobuf::OneofDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::OneofDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::EnumValueDescriptorProto>::TypeHandler> @ 0x016523fa (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x1c) + google::protobuf::EnumValueDescriptorProto 构造.
template google::protobuf::EnumValueDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::EnumValueDescriptorProto>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::MethodDescriptorProto>::TypeHandler> @ 0x01652440 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x20) + google::protobuf::MethodDescriptorProto 构造.
template google::protobuf::MethodDescriptorProto *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::MethodDescriptorProto>::TypeHandler>();

// ---- Clear<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler> @ 0x01652486 (34 字节)
// 原库体: 循环 cur 次对每个元素调 vt[4] (即 google::protobuf::UninterpretedOption::Clear), 末尾 cur = 0.
template void google::protobuf::internal::RepeatedPtrFieldBase::Clear<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler> @ 0x01652a38 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x48) + google::protobuf::UninterpretedOption 构造.
template google::protobuf::UninterpretedOption *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption_NamePart>::TypeHandler> @ 0x01652a7e (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x18) + google::protobuf::UninterpretedOption_NamePart 构造.
template google::protobuf::UninterpretedOption_NamePart *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption_NamePart>::TypeHandler>();

// ---- Add<google::protobuf::RepeatedPtrField<google::protobuf::SourceCodeInfo_Location>::TypeHandler> @ 0x016547b0 (70 字节)
// 原库体: cur < alloc 复用槽; 否则 alloc == tot 先 Reserve, 再 new(0x38) + google::protobuf::SourceCodeInfo_Location 构造.
template google::protobuf::SourceCodeInfo_Location *google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<google::protobuf::SourceCodeInfo_Location>::TypeHandler>();

// ---- Destroy<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler> @ 0x01654d6a (42 字节)
// 原库体: 循环 alloc 次逐个 delete, 最后 delete[] elements_ (不重置计数).
template void google::protobuf::internal::RepeatedPtrFieldBase::Destroy<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler>();

// ---- Destroy<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler> @ 0x01654d94 (42 字节)
// 原库体: 循环 alloc 次逐个 delete, 最后 delete[] elements_ (不重置计数).
template void google::protobuf::internal::RepeatedPtrFieldBase::Destroy<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler>();

// ---- Destroy<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler> @ 0x01654dbe (42 字节)
// 原库体: 循环 alloc 次逐个 delete, 最后 delete[] elements_ (不重置计数).
template void google::protobuf::internal::RepeatedPtrFieldBase::Destroy<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler>();

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto_ExtensionRange>::TypeHandler> @ 0x01654f30 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::DescriptorProto_ExtensionRange::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto_ExtensionRange>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::OneofDescriptorProto>::TypeHandler> @ 0x01654fa0 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::OneofDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::OneofDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- Destroy<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler> @ 0x01655010 (42 字节)
// 原库体: 循环 alloc 次逐个 delete, 最后 delete[] elements_ (不重置计数).
template void google::protobuf::internal::RepeatedPtrFieldBase::Destroy<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler>();

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption_NamePart>::TypeHandler> @ 0x01655250 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::UninterpretedOption_NamePart::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption_NamePart>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler> @ 0x01655414 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::UninterpretedOption::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::UninterpretedOption>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler> @ 0x01655ba4 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::FieldDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::EnumValueDescriptorProto>::TypeHandler> @ 0x01656060 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::EnumValueDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::EnumValueDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler> @ 0x01656194 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::EnumDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::EnumDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler> @ 0x01656304 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::DescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::MethodDescriptorProto>::TypeHandler> @ 0x016569b8 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::MethodDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::MethodDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::ServiceDescriptorProto>::TypeHandler> @ 0x01656aec (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::ServiceDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::ServiceDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::SourceCodeInfo_Location>::TypeHandler> @ 0x01656e7c (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::SourceCodeInfo_Location::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::SourceCodeInfo_Location>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::FileDescriptorProto>::TypeHandler> @ 0x016570b4 (112 字节)
// 原库体: CHECK 分支 + Reserve + 循环; 循环体调 Add<TypeHandler> 后调 google::protobuf::FileDescriptorProto::MergeFrom.
template void google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<google::protobuf::FileDescriptorProto>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase const &other);

// ---- AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler> @ 0x0165c11e (80 字节)
// 原库体: 三条补齐路径后落槽; alloc == tot 且 cur != tot 时先
//         GenericTypeHandler<MessageLite>::Delete(elements_[cur]).
template void google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>(google::protobuf::MessageLite *value);

static_assert(sizeof(google::protobuf::internal::google_protobuf_internal_RepeatedPtrFieldBase_layout32) == 16, "sizeof mismatch for google::protobuf::internal::RepeatedPtrFieldBase");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_RepeatedPtrFieldBase_layout32, f0004_current_size) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_RepeatedPtrFieldBase_layout32, f0008_allocated_size) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_RepeatedPtrFieldBase_layout32, f000c_total_size) == 12, "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::internal::RepeatedPtrFieldBase) == 16, "32 位目标下 sizeof 应为 16");
static_assert(offsetof(google::protobuf::internal::RepeatedPtrFieldBase, current_size_) == 4, "current_size_ 偏移应为 4");
static_assert(offsetof(google::protobuf::internal::RepeatedPtrFieldBase, allocated_size_) == 8, "allocated_size_ 偏移应为 8");
static_assert(offsetof(google::protobuf::internal::RepeatedPtrFieldBase, total_size_) == 12, "total_size_ 偏移应为 12");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::internal::google_protobuf_internal_RepeatedPtrFieldBase_layout32, f0000_elements) == 0, "offset mismatch");
