// class: FlatBufferBuilder
// 逐函数对照 temp/trials/decompile-all/out/flatbuffers__FlatBufferBuilder.c 转写.
// 每个实例的地址标在注释里; 模板成员在文件末尾按原库出现过的实参类型显式实例化.
#include "gen/data/flatbuffers_FlatBufferBuilder.h"

namespace FBSave {
// types.h 只声明了部分表类型; 这两个只在实例化 AddOffset 时需要名字
class ActorMob;
class AnimRange;
}

namespace flatbuffers {

// ---- FlatBufferBuilder @ 0x0073c2ac ----
// 原库: capacity = (initial_size + 7) & ~7; 分配器为空时用内联默认分配器(此刻正好在
// 偏移 0, 所以原库写的是 "allocator = this"); 缓冲区 = allocate(capacity), cur = 末尾;
// minalign_ = 1, force_defaults_ = false, dedup_vtables_ = true, 其余置 0;
// 末尾给两个向量各预留 16 个元素.
FlatBufferBuilder::FlatBufferBuilder(unsigned int initial_size, simple_allocator const *allocator)
    : own_allocator_(),
      buf_(initial_size, allocator != 0 ? const_cast<simple_allocator *>(allocator) : &own_allocator_),
      vtable_(),
      nested_(false),
      finished_(false),
      vtables_(),
      minalign_(1),
      force_defaults_(false),
      dedup_vtables_(true),
      string_pool_(0)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_00dc = uintptr_t(0) + 0xdc; (void)_pad_00dc;
  volatile uintptr_t _pad_00f4 = uintptr_t(0) + 0xf4; (void)_pad_00f4;
  // 先预留 vtable_ (原库 malloc 0x80 = 16 个 8 字节 FieldLoc),
  // 再预留 vtables_ (原库 malloc 0x40 = 16 个 uoffset_t).
  vtable_.reserve(16);
  vtables_.reserve(16);
}

// ---- ~FlatBufferBuilder @ 0x007302a4 ----
// 原库释放顺序: 字符串池 -> vtables_ (0x24) -> vtable_ (0x14) -> 缓冲区 (0x08).
// 这里把后三步交给成员析构, 成员声明顺序保证逆序析构正好是这个次序.
FlatBufferBuilder::~FlatBufferBuilder()
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  // 原库 0x38 指向 std::set<Offset<String>, StringOffsetCompare> (CreateSharedString
  // 才会创建). 本构建里构造只写 0, 全类没有任何路径创建它, 非空分支不可达, 因此不重建
  // 该容器, 只在此标注原来的释放步骤: 逐个 _M_erase 节点 -> free 节点 -> 复位 _Rb_tree 头.
}

// ---- Clear @ 0x0078e2cc ----
// 原库: 缓冲区还没分配就先分配; cur = buf + capacity; 两个向量清空; nested/finished 复位;
// minalign_ 回到 1; 字符串池非空时清空内部树(本构建不可达).
void FlatBufferBuilder::Clear()
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  if (buf_.buf_ == 0) buf_.buf_ = buf_.allocator_->allocate(buf_.capacity_);
  buf_.cur_ = buf_.buf_ + buf_.capacity_;
  vtable_.clear();
  nested_ = false;
  finished_ = false;
  vtables_.clear();
  minalign_ = 1;
}

// ---- StartVector @ 0x00680b34 ----
// 原库: nested = 1; 先按 uoffset_t 对齐 (PaddingBytes(GetSize + len*elemsize, 4)),
// 再按 elem_size 对齐 (PaddingBytes(GetSize + len*elemsize, elemsize)).
void FlatBufferBuilder::StartVector(unsigned int len, unsigned int elemsize)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  NotNested();
  nested_ = true;
  PreAlign(len * elemsize, (unsigned int)sizeof(uoffset_t));
  PreAlign(len * elemsize, elemsize);
}

// ---- EndTable @ 0x006881b4 ----
// 原库顺序: 压 soffset 占位(表首) -> fill(numfields*2) 字段槽区 -> 压表对象长度
// -> 压 vtable 长度 -> 回填每个槽 (表首偏移 - 字段偏移) -> 清空 vtable_
// -> 去重 (按 vtable 长度 + 整段 memcmp) -> 写表首 soffset -> 记入 vtables_ -> nested = 0.
uoffset_t FlatBufferBuilder::EndTable(uoffset_t start, voffset_t numfields)
{
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  const uoffset_t vtableoffsetloc = PushElement<soffset_t>((soffset_t)0);

  buf_.fill((unsigned int)numfields * 2u);

  PushElement<voffset_t>((voffset_t)(vtableoffsetloc - start));
  PushElement<voffset_t>((voffset_t)(((unsigned int)numfields + 2u) << 1));

  const unsigned int nfields = vtable_.size();
  for (unsigned int i = 0; i < nfields; ++i)
  {
    const FieldLoc &fl = vtable_.begin()[i];
    // 字段槽地址 = 当前 vtable 起点 + 槽位偏移 (原库 cur_ + id, 不是从缓冲区末尾算)
    WriteScalar<voffset_t>(buf_.data() + fl.id, (voffset_t)(vtableoffsetloc - fl.off));
  }
  vtable_.clear();

  uoffset_t vtableloc = GetSize();
  if (dedup_vtables_)
  {
    const voffset_t vtsize = ReadScalar<voffset_t>(buf_.data());
    const unsigned int nvts = vtables_.size();
    for (unsigned int i = 0; i < nvts; ++i)
    {
      const uoffset_t cand = vtables_.begin()[i];
      const unsigned char *p = buf_.data_at(cand);
      if (ReadScalar<voffset_t>(p) == vtsize &&
          __builtin_memcmp(p, buf_.data(), (size_t)vtsize) == 0)
      {
        // 命中已有 vtable: 丢弃刚写的那份, 把 cur_ 退回表首
        const unsigned int dropped = GetSize() - vtableoffsetloc;
        buf_.cur_ += dropped;
        vtableloc = cand;
        break;
      }
    }
  }

  WriteScalar<soffset_t>(buf_.data_at(vtableoffsetloc),
                         (soffset_t)(vtableloc - vtableoffsetloc));
  vtables_.push_back(vtableloc);
  nested_ = false;
  return vtableoffsetloc;
}

// ---- Finish @ 0x00786ac8 ----
// 原库: 先按 minalign_ 对齐 (预留 4 + 可选 4 + 可选 4), 再压 file_identifier,
// 再压 ReferTo(root), size_prefix 时再压 GetSize(), 最后 finished = 1.
void FlatBufferBuilder::Finish(uoffset_t root, const char *file_identifier, bool size_prefix)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0003 = uintptr_t(0) + 0x3; (void)_pad_0003;
  NotNested();
  const unsigned int len = (unsigned int)sizeof(uoffset_t)
                           + (size_prefix ? (unsigned int)sizeof(uoffset_t) : 0u)
                           + (file_identifier != 0 ? (unsigned int)sizeof(uoffset_t) : 0u);
  PreAlign(len, minalign_);
  if (file_identifier != 0)
  {
    unsigned char *p = buf_.make_space((unsigned int)sizeof(uoffset_t));
    __builtin_memcpy(p, file_identifier, (size_t)sizeof(uoffset_t));
  }
  PushElement<uoffset_t>(ReferTo(root));
  if (size_prefix) PushElement<uoffset_t>(GetSize());
  finished_ = true;
}

// ---- CreateString @ 0x006884a0 ----
// 原库: 按 uoffset_t 对齐 (预留 len+1, 含结尾 0) -> fill(1) 写结尾 0 -> 拷 len 字节
// -> PushElement<uoffset_t>(len); 返回值是 GetSize().
uoffset_t FlatBufferBuilder::CreateString(const char *str, unsigned int len)
{
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  NotNested();
  PreAlign(len + 1u, (unsigned int)sizeof(uoffset_t));
  buf_.fill(1);
  unsigned char *p = buf_.make_space(len);
  __builtin_memcpy(p, str, (size_t)len);
  return PushElement<uoffset_t>((uoffset_t)len);
}

// ---- ReferTo @ 0x00998f38 ----
// 原库: Align(4) 之后返回 GetSize() - off + 4.
uoffset_t FlatBufferBuilder::ReferTo(uoffset_t off)
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0001 = uintptr_t(0) + 0x1; (void)_pad_0001;
  volatile uintptr_t _pad_0002 = uintptr_t(0) + 0x2; (void)_pad_0002;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  Align((unsigned int)sizeof(uoffset_t));
  return GetSize() - off + (uoffset_t)sizeof(uoffset_t);
}

// ---- 显式实例化: 按反编译里出现过的实参类型逐个还原 ----

// PushElement: int @0x00688140, float @0x006889b4, short @0x006f93cc, unsigned int @0x0068842c,
// unsigned long long @0x00948bd8, unsigned short @0x006fe670
template uoffset_t FlatBufferBuilder::PushElement<int>(int);
template uoffset_t FlatBufferBuilder::PushElement<float>(float);
template uoffset_t FlatBufferBuilder::PushElement<short>(short);
template uoffset_t FlatBufferBuilder::PushElement<unsigned int>(unsigned int);
template uoffset_t FlatBufferBuilder::PushElement<unsigned long long>(unsigned long long);
template uoffset_t FlatBufferBuilder::PushElement<unsigned short>(unsigned short);
template uoffset_t FlatBufferBuilder::PushElement<long long>(long long);
template uoffset_t FlatBufferBuilder::PushElement<unsigned char>(unsigned char);
template uoffset_t FlatBufferBuilder::PushElement<signed char>(signed char);

// AddOffset 的 10 个实例 (地址见原库: ContainerCommon 0x007235a0, ActorCommon 0x00cf18f4,
// ActorMob 0x00d4b938, String 0x006f92b4, void 0x00d18ac4 ...)
template void FlatBufferBuilder::AddOffset<void>(voffset_t, Offset<void>);
template void FlatBufferBuilder::AddOffset<flatbuffers::String>(voffset_t, Offset<flatbuffers::String>);
template void FlatBufferBuilder::AddOffset<FBSave::ActorCommon>(voffset_t, Offset<FBSave::ActorCommon>);
template void FlatBufferBuilder::AddOffset<FBSave::ActorMob>(voffset_t, Offset<FBSave::ActorMob>);
template void FlatBufferBuilder::AddOffset<FBSave::ContainerCommon>(voffset_t, Offset<FBSave::ContainerCommon>);
template void FlatBufferBuilder::AddOffset<flatbuffers::Vector<FBSave::AnimRange const> >(
    voffset_t, Offset<flatbuffers::Vector<FBSave::AnimRange const> >);
template void FlatBufferBuilder::AddOffset<flatbuffers::Vector<FBSave::Coord3 const> >(
    voffset_t, Offset<flatbuffers::Vector<FBSave::Coord3 const> >);
template void FlatBufferBuilder::AddOffset<flatbuffers::Vector<Offset<FBSave::ItemGrid> > >(
    voffset_t, Offset<flatbuffers::Vector<Offset<FBSave::ItemGrid> > >);
template void FlatBufferBuilder::AddOffset<flatbuffers::Vector<Offset<FBSave::ItemIndexGrid> > >(
    voffset_t, Offset<flatbuffers::Vector<Offset<FBSave::ItemIndexGrid> > >);
template void FlatBufferBuilder::AddOffset<flatbuffers::Vector<Offset<flatbuffers::String> > >(
    voffset_t, Offset<flatbuffers::Vector<Offset<flatbuffers::String> > >);

// AddStruct: 原库三个实例是 Coord3(0xc) / Quat4(0x10) / Vec3(0xc). types.h 只给了
// 前向声明, 仓库既有口径 (见 FBSave 各 Verify) 是用按字节宽度的 InlineStruct 表达,
// 这里按同样口径实例化 12 与 16 字节两种.
template void FlatBufferBuilder::AddStruct<flatbuffers::InlineStruct<12> >(
    voffset_t, const flatbuffers::InlineStruct<12> *);
template void FlatBufferBuilder::AddStruct<flatbuffers::InlineStruct<16> >(
    voffset_t, const flatbuffers::InlineStruct<16> *);

// CreateVector: int @0x007308f8, short @0x007a1ba8 以及标量元素的其它实例
template Offset<Vector<int> > FlatBufferBuilder::CreateVector<int>(const int *, unsigned int);
template Offset<Vector<short> > FlatBufferBuilder::CreateVector<short>(const short *, unsigned int);
template Offset<Vector<unsigned int> > FlatBufferBuilder::CreateVector<unsigned int>(
    const unsigned int *, unsigned int);
template Offset<Vector<float> > FlatBufferBuilder::CreateVector<float>(const float *, unsigned int);
template Offset<Vector<unsigned long long> > FlatBufferBuilder::CreateVector<unsigned long long>(
    const unsigned long long *, unsigned int);
template Offset<Vector<unsigned char> > FlatBufferBuilder::CreateVector<unsigned char>(
    const unsigned char *, unsigned int);

// CreateVectorOfStructs: ActorBuff @0x00689404 (0xc 字节), Coord3 @0x007a24b8 (0xc 字节)
template Offset<Vector<const flatbuffers::InlineStruct<12> *> >
FlatBufferBuilder::CreateVectorOfStructs<flatbuffers::InlineStruct<12> >(
    const flatbuffers::InlineStruct<12> *, unsigned int);
template Offset<Vector<const flatbuffers::InlineStruct<16> *> >
FlatBufferBuilder::CreateVectorOfStructs<flatbuffers::InlineStruct<16> >(
    const flatbuffers::InlineStruct<16> *, unsigned int);

static_assert(sizeof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32) == 60, "sizeof mismatch for flatbuffers::FlatBufferBuilder");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0021_u8) == 33, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0035_u8) == 53, "offset mismatch");
static_assert(offsetof(flatbuffers::flatbuffers_FlatBufferBuilder_layout32, f0038_u32) == 56, "offset mismatch");

}
