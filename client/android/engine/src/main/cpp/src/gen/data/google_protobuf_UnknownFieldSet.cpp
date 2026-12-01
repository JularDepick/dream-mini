// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__UnknownFieldSet.c 转写.
// class: google::protobuf::UnknownFieldSet
// 外部调用: 0x01669370 = std::vector<UnknownField>::push_back,
//           0x0188742c = memmove, 0x016695f4 = std::vector::resize 的收缩路径,
//           0x0187117c = std::string::~basic_string, 0x01871e10 = std::string 拷贝构造.
#include "gen/data/google_protobuf_UnknownFieldSet.h"
#include "gen/data/google_protobuf_internal.h"
#include "gen/data/google_protobuf_internal_WireFormat.h"
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_io_ZeroCopyInputStream.h"
#include "gen/data/google_protobuf_io_ArrayInputStream.h"

namespace {

// 原库 32 位目标上 sizeof(std::string) == 4 (gnustl 的 COW 串只有一个指针).
// SpaceUsedExcludingSelf 里加的就是这个 4, 为与原库数值一致, 这里按原库口径写常量.
const int kOriginalStringObjectSize = 4;

}  // namespace

google::protobuf::UnknownFieldSet::UnknownFieldSet()
    : fields_(0)
{
}

// ---- ~UnknownFieldSet @ 0x016690fa (34 字节)
// 原库体: Clear(); 若 fields_ != 0: 释放其内部数组 (vector 析构), 再 delete fields_.
google::protobuf::UnknownFieldSet::~UnknownFieldSet()
{
  Clear();
  if (fields_ != 0)
  {
    delete fields_;
  }
}

// ---- Clear @ 0x0164c638 (14 字节)
// 原库体: if (*this != 0) ClearFallback();
void google::protobuf::UnknownFieldSet::Clear()
{
  if (fields_ != 0)
  {
    ClearFallback();
  }
}

// ---- ClearFallback @ 0x016690d6 (36 字节)
// 原库体: 逐个 UnknownField::Delete, 然后把 vector 的 end 拉回 begin.
void google::protobuf::UnknownFieldSet::ClearFallback()
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  std::vector<UnknownField> *fields = fields_;
  for (std::size_t i = 0; i < fields->size(); ++i)
  {
    (*fields)[i].Delete();
  }
  fields->clear();
}

// ---- empty @ 0x0164c82e (24 字节)
// 原库体: fields_ == 0 或 begin == end.
bool google::protobuf::UnknownFieldSet::empty() const
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (fields_ == 0)
  {
    return true;
  }
  return fields_->begin() == fields_->end();
}

// ---- field_count @ 0x016697cc (18 字节)
// 原库体: fields_ ? (end - begin) >> 4 : 0.
int google::protobuf::UnknownFieldSet::field_count() const
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (fields_ == 0)
  {
    return 0;
  }
  return static_cast<int>(fields_->size());
}

// ---- SpaceUsed @ 0x0166904e (10 字节)
// 原库体: SpaceUsedExcludingSelf() + 4;  (4 = sizeof(*this))
int google::protobuf::UnknownFieldSet::SpaceUsed() const
{
  return SpaceUsedExcludingSelf() + 4;
}

// ---- SpaceUsedExcludingSelf @ 0x01669058 (78 字节)
// 原库体: size = 0x0c (vector 自身) + 元素数 * 0x10;
//         逐元素: type==3 时 size += 4 + StringSpaceUsedExcludingSelf(*str);
//                 type==4 时 size += group->SpaceUsed().
int google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf() const
{
  if (fields_ == 0)
  {
    return 0;
  }
  int size = static_cast<int>(fields_->size() * sizeof(UnknownField)) + 12;
  for (std::size_t i = 0; i < fields_->size(); ++i)
  {
    const UnknownField &field = (*fields_)[i];
    if (field.type_ == UnknownField::TYPE_LENGTH_DELIMITED)
    {
      size += kOriginalStringObjectSize;
      size += google::protobuf::internal::StringSpaceUsedExcludingSelf(*field.value_.string_);
    }
    else if (field.type_ == UnknownField::TYPE_GROUP)
    {
      size += field.value_.group_->SpaceUsed();
    }
  }
  return size;
}

// ---- ClearAndFreeMemory @ 0x0166911c (42 字节)
// 原库体: if (*this != 0) { Clear(); 释放并 delete fields_; *this = 0; }
void google::protobuf::UnknownFieldSet::ClearAndFreeMemory()
{
  if (fields_ != 0)
  {
    Clear();
    delete fields_;
    fields_ = 0;
  }
}

// ---- DeleteSubrange @ 0x01669146 (96 字节)
// 原库体: 对 [start, start+num) 逐个 Delete(); 尾部元素逐 0x10 字节 memmove 前移;
//         再 pop_back num 次.
void google::protobuf::UnknownFieldSet::DeleteSubrange(int start, int num)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  for (int i = 0; i < num; ++i)
  {
    (*fields_)[start + i].Delete();
  }
  for (std::size_t i = start + num; i < fields_->size(); ++i)
  {
    (*fields_)[i - num] = (*fields_)[i];
  }
  for (int i = 0; i < num; ++i)
  {
    fields_->pop_back();
  }
}

// ---- DeleteByNumber @ 0x016696f4 (120 字节)
// 原库体: 双下标原地压缩, 命中号的元素 Delete(), 其余前移; 最后把元素数收缩到 new_size.
void google::protobuf::UnknownFieldSet::DeleteByNumber(int number)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (fields_ == 0)
  {
    return;
  }
  std::size_t new_size = 0;
  for (std::size_t i = 0; i < fields_->size(); ++i)
  {
    UnknownField &field = (*fields_)[i];
    if (field.number_ == static_cast<uint32_t>(number))
    {
      field.Delete();
    }
    else
    {
      if (i != new_size)
      {
        (*fields_)[new_size] = field;
      }
      ++new_size;
    }
  }
  fields_->resize(new_size);
}

// ---- MergeFrom @ 0x016694e8 (42 字节)
// 原库体: 对 other 的每个元素 AddField.
void google::protobuf::UnknownFieldSet::MergeFrom(google::protobuf::UnknownFieldSet const &other)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (other.fields_ == 0)
  {
    return;
  }
  for (std::size_t i = 0; i < other.fields_->size(); ++i)
  {
    AddField((*other.fields_)[i]);
  }
}

// ---- AddField @ 0x016694ba (46 字节)
// 原库体: 必要时建 vector; push_back(field); 再对末端元素 DeepCopy.
void google::protobuf::UnknownFieldSet::AddField(google::protobuf::UnknownField const &field)
{
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  fields_->push_back(field);
  fields_->back().DeepCopy();
}

// ---- AddVarint @ 0x0166939a (56 字节)
// 原库体: 必要时建 vector; field = {number, 0, value}; push_back.
void google::protobuf::UnknownFieldSet::AddVarint(int number, unsigned long long value)
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  UnknownField field;
  field.number_ = static_cast<uint32_t>(number);
  field.type_ = UnknownField::TYPE_VARINT;
  field.value_.varint_ = value;
  fields_->push_back(field);
}

// ---- AddFixed32 @ 0x016693d2 (50 字节)
// 原库体: 必要时建 vector; field = {number, 1, value}; push_back.
void google::protobuf::UnknownFieldSet::AddFixed32(int number, unsigned int value)
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  UnknownField field;
  field.number_ = static_cast<uint32_t>(number);
  field.type_ = UnknownField::TYPE_FIXED32;
  field.value_.fixed32_ = value;
  fields_->push_back(field);
}

// ---- AddFixed64 @ 0x01669404 (56 字节)
// 原库体: 必要时建 vector; field = {number, 2, value}; push_back.
void google::protobuf::UnknownFieldSet::AddFixed64(int number, unsigned long long value)
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  UnknownField field;
  field.number_ = static_cast<uint32_t>(number);
  field.type_ = UnknownField::TYPE_FIXED64;
  field.value_.fixed64_ = value;
  fields_->push_back(field);
}

// ---- AddLengthDelimited @ 0x0166943c (68 字节)
// 原库体: 必要时建 vector; p = new std::string(); field = {number, 3, p}; push_back; 返回 p.
// (原库把 new std::string() 的空串表示内联成 "地址表 + 0xc" 落盘, 等价于默认构造)
std::string *google::protobuf::UnknownFieldSet::AddLengthDelimited(int number)
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  std::string *value = new std::string();
  UnknownField field;
  field.number_ = static_cast<uint32_t>(number);
  field.type_ = UnknownField::TYPE_LENGTH_DELIMITED;
  field.value_.string_ = value;
  fields_->push_back(field);
  return value;
}

// ---- AddGroup @ 0x01669480 (58 字节)
// 原库体: 必要时建 vector; p = new UnknownFieldSet(); field = {number, 4, p};
//         push_back; 返回 p.
google::protobuf::UnknownFieldSet *google::protobuf::UnknownFieldSet::AddGroup(int number)
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (fields_ == 0)
  {
    fields_ = new std::vector<UnknownField>;
  }
  UnknownFieldSet *value = new UnknownFieldSet();
  UnknownField field;
  field.number_ = static_cast<uint32_t>(number);
  field.type_ = UnknownField::TYPE_GROUP;
  field.value_.group_ = value;
  fields_->push_back(field);
  return value;
}

// ---- MergeFromCodedStream @ 0x01669512 (50 字节)
// 原库体: 本地建一个空 UnknownFieldSet, WireFormat::SkipMessage(input, &other) &&
// input->ConsumedEntireMessage() 才 MergeFrom(other); 返回该布尔 (反汇编里读的是
// input+0x18 的 legitimate_message_end_ 字节).
bool google::protobuf::UnknownFieldSet::MergeFromCodedStream(google::protobuf::io::CodedInputStream *input)
{
  UnknownFieldSet other;
  if (google::protobuf::internal::WireFormat::SkipMessage(input, &other) && input->ConsumedEntireMessage())
  {
    MergeFrom(other);
    return true;
  }
  return false;
}

// ---- ParseFromCodedStream @ 0x01669544 (20 字节)
// 原库体: Clear(); 尾部直接把 MergeFromCodedStream 的结果留在 r0 (无独立返回值写入).
bool google::protobuf::UnknownFieldSet::ParseFromCodedStream(google::protobuf::io::CodedInputStream *input)
{
  Clear();
  return MergeFromCodedStream(input);
}

// ---- ParseFromZeroCopyStream @ 0x01669558 (104 字节)
// 原库体: 栈上就地构造 CodedInputStream(ZeroCopyInputStream*) (构造里含 Refresh),
// 再 ParseFromCodedStream + 检查 ConsumedEntireMessage, 最后析构解码器.
bool google::protobuf::UnknownFieldSet::ParseFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream *input)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0019 = uintptr_t(0) + 0x19; (void)_pad_0019;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0020 = uintptr_t(0) + 0x20; (void)_pad_0020;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_005c = uintptr_t(0) + 0x5c; (void)_pad_005c;
  google::protobuf::io::CodedInputStream decoder(input);
  if (!ParseFromCodedStream(&decoder))
  {
    return false;
  }
  return decoder.ConsumedEntireMessage();
}

// ---- ParseFromArray @ 0x0166976c (38 字节)
// 原库体: 栈上就地构造 ArrayInputStream(data, size, -1), 交给 ParseFromZeroCopyStream.
bool google::protobuf::UnknownFieldSet::ParseFromArray(void const *data, int size)
{
  google::protobuf::io::ArrayInputStream raw_input(data, size, -1);
  return ParseFromZeroCopyStream(&raw_input);
}

static_assert(sizeof(google::protobuf::google_protobuf_UnknownFieldSet_layout32) == 4, "sizeof mismatch for google::protobuf::UnknownFieldSet");
static_assert(offsetof(google::protobuf::google_protobuf_UnknownFieldSet_layout32, f0000_fields) == 0, "offset mismatch");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::UnknownFieldSet) == 4, "32 位目标 sizeof 应为 4");
#endif
static_assert(offsetof(google::protobuf::UnknownFieldSet, fields_) == 0, "fields_ 偏移应为 0");
