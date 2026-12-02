// 原库: flatbuffers::FlatBufferBuilder (armv7 sizeof 60)
// 语义逐条对照 temp/trials/decompile-all/out/flatbuffers__FlatBufferBuilder.c,
// 字段基线取自 temp/trials/struct-extract (fields.csv) 与反编译里每处 *(this + 0xNN) 的用法:
//   0x00 own_allocator_   内联默认分配器 (原库只写它的 vptr; 构造里 allocator==null 时
//                         allocator 指针就取 this, 因为该子对象正好在偏移 0)
//   0x04 buf_             vector_downward (0x04..0x13)
//   0x14/0x18/0x1c vtable_  当前表的字段槽 std::vector<FieldLoc>
//   0x20 nested_          0x21 finished_
//   0x24/0x28/0x2c vtables_ 已生成的 vtable 偏移 std::vector<uoffset_t>
//   0x30 minalign_        0x34 force_defaults_   0x35 dedup_vtables_
//   0x38 string_pool_     字符串池 (原库 std::set<Offset<String>, StringOffsetCompare>*,
//                         本构建里构造只写 0, 只有 Clear/析构走非空分支, 详见 .cpp)
// 原库容器是三指针 std::vector; 这里就地展开成同样布局的最小实现, 扩容策略与反编译一致
// (size 为 0 时取 1 个元素, 否则翻倍; malloc 新块 + 逐元素搬 + free 旧块).
#ifndef CODEGEN_FLATBUFFERS_FLATBUFFERBUILDER_H
#define CODEGEN_FLATBUFFERS_FLATBUFFERBUILDER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Verifier.h"
#include "gen/data/flatbuffers_vector_downward.h"

#include <stdlib.h>

namespace flatbuffers {

// 原库 flatbuffers::Offset<T>: 4 字节缓冲区内偏移
template <typename T> struct Offset
{
  uoffset_t o;
  Offset() : o(0) {}
  explicit Offset(uoffset_t off) : o(off) {}
  bool IsNull() const { return o == 0; }
};

// 原库 flatbuffers::Vector<T>: 只作为 Offset<Vector<T>> 的类型参数
template <typename T> struct Vector;

// 原库 std::vector<T> 的三指针布局 (0x14/0x18/0x1c 与 0x24/0x28/0x2c 两组)
template <typename T> class SimpleVector
{
public:
  SimpleVector() : begin_(0), end_(0), cap_(0) {}
  ~SimpleVector() { if (begin_ != 0) free(begin_); }

  T *begin() const { return begin_; }
  T *end() const { return end_; }
  unsigned int size() const { return (unsigned int)(end_ - begin_); }

  void clear() { end_ = begin_; }

  void reserve(unsigned int n)
  {
    if ((unsigned int)(cap_ - end_) >= n) return;
    T *p = (T *)malloc(sizeof(T) * (size_t)n);
    unsigned int live = size();
    if (p != 0 && live != 0) __builtin_memcpy(p, begin_, sizeof(T) * (size_t)live);
    if (begin_ != 0) free(begin_);
    begin_ = p;
    end_ = p + live;
    cap_ = p + n;
  }

  void push_back(const T &v)
  {
    if (end_ == cap_)
    {
      unsigned int live = size();
      unsigned int want = live != 0 ? live * 2u : 1u;
      T *p = (T *)malloc(sizeof(T) * (size_t)want);
      if (p != 0 && live != 0) __builtin_memcpy(p, begin_, sizeof(T) * (size_t)live);
      if (begin_ != 0) free(begin_);
      begin_ = p;
      end_ = p + live;
      cap_ = p + want;
    }
    if (end_ != 0) *end_ = v;
    end_ += 1;
  }

private:
  T *begin_;  // +0x00
  T *end_;    // +0x04
  T *cap_;    // +0x08
};

class FlatBufferBuilder
{
public:
  // 原库签名是 simple_allocator const* (mangled 里的 PKNS_), 内部 allocator_ 槽按可写指针存
  FlatBufferBuilder(unsigned int initial_size = 1024, simple_allocator const *allocator = 0);
  ~FlatBufferBuilder();

  // ---- FlatBufferBuilder @ 0x0073c2ac / ~FlatBufferBuilder @ 0x007302a4 / Clear @ 0x0078e2cc ----
  void Clear();

  // ---- 位置 ----
  // 原库 GetSize 内联: (buf_ - cur_) + capacity_
  unsigned int GetSize() const { return buf_.size(); }
  // 原库 GetBufferPointer 内联: cur_
  unsigned char *GetBufferPointer() const { return buf_.data(); }

  // ---- StartVector @ 0x00680b34 ----
  void StartVector(unsigned int len, unsigned int elemsize);

  // ---- EndVector @ (内联): nested = false; PushElement<uoffset_t>(len) ----
  uoffset_t EndVector(unsigned int len)
  {
    nested_ = false;
    return PushElement<uoffset_t>((uoffset_t)len);
  }

  // ---- EndTable @ 0x006881b4 ----
  uoffset_t EndTable(uoffset_t start, voffset_t numfields);

  // ---- Finish @ 0x00786ac8 ----
  void Finish(uoffset_t root, const char *file_identifier, bool size_prefix);

  // ---- CreateString @ 0x006884a0 ----
  uoffset_t CreateString(const char *str, unsigned int len);

  // ---- ReferTo @ 0x00998f38 ----
  uoffset_t ReferTo(uoffset_t off);

  // ---- PushElement<T> (int 0x00688140, float 0x006889b4, short 0x006f93cc ...) ----
  template <typename T> uoffset_t PushElement(T element)
  {
    Align(sizeof(T));
    T *p = reinterpret_cast<T *>(buf_.make_space((unsigned int)sizeof(T)));
    *p = element;
    return GetSize();
  }

  // ---- AddElement<T> @ (内联在 AddOffset/AddStruct 各实例里) ----
  template <typename T> void AddElement(voffset_t field, T e, T def)
  {
    if (Equal(e, def) && !force_defaults_) return;
    TrackField(field, PushElement<T>(e));
  }

  // ---- AddOffset<T> (10 个实例, 例: ContainerCommon @ 0x007235a0) ----
  template <typename T> void AddOffset(voffset_t field, Offset<T> off)
  {
    if (off.IsNull()) return;
    AddElement<uoffset_t>(field, ReferTo(off.o), (uoffset_t)0);
  }

  // ---- AddStruct<T> (Coord3 @ 0x006fbe3c, Quat4 @ 0x00d27e68, Vec3 @ 0x00750c2c) ----
  template <typename T> void AddStruct(voffset_t field, const T *structptr)
  {
    if (structptr == 0) return;
    NotNested();
    // 原库 AlignOf<T>(): 三个实例的成员都是 4 字节标量, 对齐即 4
    Align(sizeof(unsigned int));
    T *p = reinterpret_cast<T *>(buf_.make_space((unsigned int)sizeof(T)));
    __builtin_memcpy(p, structptr, sizeof(T));
    TrackField(field, GetSize());
  }

  // ---- CreateVector<T> (int @ 0x007308f8, short @ 0x007a1ba8 ...) ----
  template <typename T> Offset<Vector<T> > CreateVector(const T *v, unsigned int len)
  {
    StartVector(len, (unsigned int)sizeof(T));
    for (unsigned int i = len; i > 0;)
    {
      --i;
      PushElement<T>(v[i]);
    }
    return Offset<Vector<T> >(EndVector(len));
  }

  // ---- CreateVectorOfStructs<T> (ActorBuff @ 0x00689404, Coord3 @ 0x007a24b8) ----
  template <typename T> Offset<Vector<const T *> > CreateVectorOfStructs(const T *v, unsigned int len)
  {
    StartVector(len * (unsigned int)sizeof(T) / (unsigned int)sizeof(uoffset_t),
                (unsigned int)sizeof(uoffset_t));
    const unsigned int bytes = len * (unsigned int)sizeof(T);
    unsigned char *p = buf_.make_space(bytes);
    __builtin_memcpy(p, v, (size_t)bytes);
    nested_ = false;
    return Offset<Vector<const T *> >(PushElement<uoffset_t>((uoffset_t)len));
  }

private:
  // 原库 flatbuffers::FlatBufferBuilder::FieldLoc: 4 + 2 (+2 补齐) = 8 字节
  struct FieldLoc
  {
    uoffset_t off;
    voffset_t id;
  };

  // 原库 PaddingBytes(buf_size, scalar_size) = ((~buf_size) + 1) & (scalar_size - 1)
  static unsigned int PaddingBytes(unsigned int buf_size, unsigned int scalar_size)
  {
    return (unsigned int)(((~(unsigned int)buf_size) + 1u) & (scalar_size - 1u));
  }

  // 原库 TrackMinAlign: 只抬升最小值
  void TrackMinAlign(unsigned int elem_size)
  {
    if (elem_size > minalign_) minalign_ = elem_size;
  }

  // 原库 Align(elem_size)
  void Align(unsigned int elem_size)
  {
    TrackMinAlign(elem_size);
    buf_.fill(PaddingBytes(GetSize(), elem_size));
  }

  // 原库 PreAlign(len, alignment)
  void PreAlign(unsigned int len, unsigned int alignment)
  {
    buf_.fill(PaddingBytes(GetSize() + len, alignment));
  }

  // 原库 NotNested(): 只断言, 无副作用
  void NotNested() {}

  // 原库 TrackField(field, off): vtable_.push_back({off, field})
  void TrackField(voffset_t field, uoffset_t off)
  {
    FieldLoc fl;
    fl.off = off;
    fl.id = field;
    vtable_.push_back(fl);
  }

  template <typename T> static bool Equal(T a, T b) { return a == b; }

  // ---- 原库字段, 按 32 位布局顺序声明 (64 位目标上指针槽变宽, 见 layout32) ----
  simple_allocator own_allocator_;  // +0x00 内联默认分配器 (只有 vptr)
  vector_downward buf_;             // +0x04 缓冲区
  SimpleVector<FieldLoc> vtable_;   // +0x14 当前表的字段槽
  bool nested_;                     // +0x20
  bool finished_;                   // +0x21
  SimpleVector<uoffset_t> vtables_; // +0x24 已生成的 vtable 偏移
  unsigned int minalign_;           // +0x30
  bool force_defaults_;             // +0x34
  bool dedup_vtables_;              // +0x35
  void *string_pool_;               // +0x38 字符串池 (本构建恒为空)
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct flatbuffers_FlatBufferBuilder_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_ptr;
  unsigned int f000c_ptr;
  unsigned int f0010_ptr;
  unsigned int f0014_ptr;
  unsigned int f0018_ptr;
  unsigned int f001c_ptr;
  unsigned char f0020_u8;
  unsigned char f0021_u8;
  unsigned char _pad_0022[2];
  unsigned int f0024_ptr;
  unsigned int f0028_ptr;
  unsigned int f002c_ptr;
  unsigned int f0030_u32;
  unsigned char f0034_u8;
  unsigned char f0035_u8;
  unsigned char _pad_0036[2];
  unsigned int f0038_u32;
};
#pragma pack(pop)

}

#endif
