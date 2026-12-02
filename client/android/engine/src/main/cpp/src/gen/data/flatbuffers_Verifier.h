// 原库: flatbuffers::Verifier (armv7 sizeof 24)
// 字段偏移来自 struct-extract 基线; 成员改用具名成员 + 内联访问器, 不写裸偏移.
// 原库里的成员函数是按实参类型逐个实例化的模板, 这里还原成模板, 语义逐条对照
// temp/trials/decompile-all/out/flatbuffers__Verifier.c.
#ifndef CODEGEN_FLATBUFFERS_VERIFIER_H
#define CODEGEN_FLATBUFFERS_VERIFIER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace flatbuffers {

typedef unsigned short voffset_t;
typedef unsigned int uoffset_t;
typedef int soffset_t;

// flatbuffers 缓冲区一律小端, 与目标机字节序一致
template <typename T> inline T ReadScalar(const void *p)
{
  T v;
  __builtin_memcpy(&v, p, sizeof(T));
  return v;
}

template <typename T> inline void WriteScalar(void *p, T v)
{
  __builtin_memcpy(p, &v, sizeof(T));
}

// 内联结构字段的宽度标记. 原库按实参类型实例化 VerifyField<T>, 校验只依赖
// sizeof(T) 与类型是否为表/向量, 因此这里只用宽度表达.
template <unsigned N> struct InlineStruct
{
  unsigned char bytes[N];
};

// 向量元素数上限: 原库为 (0x7FFFFFFF / sizeof(T)) - 1, 逐个实例化验证过
// (4 字节 0x1FFFFFFE / 8 字节 0xFFFFFFE / 12 字节 0xAAAAAA9 / 1 字节 0x7FFFFFFE).
template <typename T> struct VectorElemLimit
{
  enum { value = (0x7FFFFFFFu / (uoffset_t)sizeof(T)) - 1 };
};

class Verifier
{
public:
  Verifier();
  Verifier(const unsigned char *buf, size_t len, uoffset_t max_depth = 64,
           uoffset_t max_tables = 1000000u);

  const unsigned char *buf() const { return buf_; }
  const unsigned char *end() const { return buf_end_; }
  size_t size() const { return (size_t)(buf_end_ - buf_); }

  // 缓冲区是否为空 (原库用 end_ == buf_ 判定 size 为 0)
  bool empty() const { return buf_end_ == buf_; }

  uoffset_t depth() const { return depth_; }
  void set_depth(uoffset_t d) { depth_ = d; }
  uoffset_t max_depth() const { return max_depth_; }
  uoffset_t num_tables() const { return num_tables_; }
  void set_num_tables(uoffset_t n) { num_tables_ = n; }
  uoffset_t max_tables() const { return max_tables_; }

  // 表校验结束: 原库里是内联的 depth_ -= 1
  void EndTable() { depth_ = depth_ - 1; }

  // 连续 len 字节的取值范围判定 (对应原库 VerifyField<T> 内联的那套比较)
  bool Verify(const void *p, size_t len) const;

  // 字符串: 长度字段 + 内容 + 结尾 0
  bool VerifyString(const void *p) const;

  // 定长元素向量 (结构体/标量数组)
  template <typename T> bool VerifyVector(const void *vec) const
  {
    if (vec == 0) return true;
    const unsigned char *p = (const unsigned char *)vec;
    if ((uintptr_t)p < (uintptr_t)buf_) return false;
    if (size() < sizeof(uoffset_t)) return false;
    if ((uintptr_t)p > (uintptr_t)(buf_end_ - sizeof(uoffset_t))) return false;
    const uoffset_t n = ReadScalar<uoffset_t>(p);
    if (n > (uoffset_t)VectorElemLimit<T>::value) return false;
    const size_t total = (size_t)n * sizeof(T) + sizeof(uoffset_t);
    if (size() < total) return false;
    return (uintptr_t)p <= (uintptr_t)(buf_end_ - total);
  }

  // 字符串向量: 逐元素校验字符串, 不校验向量头 (与原库一致)
  bool VerifyVectorOfStrings(const void *vec) const;

  // 表向量: 逐元素校验子表, 每次迭代把 depth_ 复位
  template <typename T> bool VerifyVectorOfTables(const void *vec)
  {
    if (vec == 0) return true;
    const unsigned char *p = (const unsigned char *)vec;
    const uoffset_t n = ReadScalar<uoffset_t>(p);
    if (n == 0) return true;
    for (uoffset_t i = 0; i < n; ++i)
    {
      const unsigned char *elem = p + sizeof(uoffset_t) + (size_t)i * sizeof(uoffset_t);
      const unsigned char *table = elem + ReadScalar<uoffset_t>(elem);
      if (!Verify(table, sizeof(soffset_t))) return false;
      if (!reinterpret_cast<const T *>(table)->Verify(*this)) return false;
    }
    return true;
  }

  // ---- VerifyBufferFromStart<T> 的两个实例 ----
  // TransferData @ 0x00a743b8, TriggerPosition @ 0x00b19724 (符号见 symbols.tsv:
  // ...21VerifyBufferFromStartIN6FBSave12TransferDataEEEbPKcPKh).
  // 原库: identifier 非空时要求 start 之后 >= 8 字节且 start+4 起的 4 字节等于它;
  //       再按 start 处的 uoffset 定位根表, 直接交给 T::Verify; T 自己最后那步 EndTable
  //       (内联体里 param_1[2] = uVar - 1) 已经把 depth 复位, 外层不再重复减.
  template <typename T>
  bool VerifyBufferFromStart(const char *identifier, const unsigned char *start);

private:
  // 原库 VerifyOffset(start) 的内联体: 偏移槽与目标都要落在区内, 返回目标地址 (失败给 0)
  const unsigned char *OffsetTarget(const unsigned char *p) const
  {
    if (!Verify(p, sizeof(uoffset_t))) return 0;
    const unsigned char *t = p + ReadScalar<uoffset_t>(p);
    if (!Verify(t, sizeof(soffset_t))) return 0;
    return t;
  }

  const unsigned char *buf_;      // +0x00 缓冲区起点
  const unsigned char *buf_end_;  // +0x04 缓冲区终点 (起点 + 长度)
  uoffset_t depth_;               // +0x08 当前表嵌套深度
  uoffset_t max_depth_;           // +0x0c 深度上限
  uoffset_t num_tables_;          // +0x10 已校验表数
  uoffset_t max_tables_;          // +0x14 表数上限
};

// ---- VerifyBufferFromStart<T> ----
template <typename T>
bool Verifier::VerifyBufferFromStart(const char *identifier, const unsigned char *start)
{
  if (start == 0) return false;
  if (identifier != 0 &&
      ((long)(buf_end_ - start) < 8 ||
       __builtin_memcmp(start + sizeof(uoffset_t), identifier, 4) != 0))
    return false;
  const unsigned char *table = OffsetTarget(start);
  if (table == 0) return false;
  return reinterpret_cast<const T *>(table)->Verify(*this);
}

// 原库 armv7 上该对象是 24 字节; 64 位目标上指针变宽, 只保证不小于下界
static_assert(sizeof(flatbuffers::Verifier) >= 24, "Verifier 小于原库下界 24 字节");

}

#endif
