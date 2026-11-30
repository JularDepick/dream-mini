// 原库: flatbuffers::Table
// flatbuffers 的表视图: 对象自身即缓冲区里的表数据, 首个 soffset 指向 vtable.
// 原库的 VerifyField<T> 是按字段类型实例化的 (u8/u16/u32/u64/float/内联结构),
// 这里用模板还原; 逐条对照 temp/trials/decompile-all/out/flatbuffers__Table.c.
#ifndef CODEGEN_FLATBUFFERS_TABLE_H
#define CODEGEN_FLATBUFFERS_TABLE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Verifier.h"

namespace flatbuffers {

class Table
{
public:
  Table();

  // 表数据起点: 原库把 this 本身当作数据起点
  const unsigned char *Data() const { return (const unsigned char *)this; }

  soffset_t GetVTableOffset() const { return ReadScalar<soffset_t>(Data()); }

  const unsigned char *GetVTable() const { return Data() - GetVTableOffset(); }

  voffset_t GetVTableSize() const { return ReadScalar<voffset_t>(GetVTable()); }

  // 字段在表内的偏移; 字段不在 vtable 范围内或槽位为 0 时返回 0
  voffset_t GetOptionalFieldOffset(voffset_t field) const
  {
    const voffset_t vtsize = GetVTableSize();
    return field < vtsize ? ReadScalar<voffset_t>(GetVTable() + field) : 0;
  }

  // 原库 GetPointer<T>: 字段缺失返回空, 否则返回表内 uoffset 指向的地址
  template <typename T> const T *GetPointer(voffset_t field) const
  {
    const voffset_t off = GetOptionalFieldOffset(field);
    if (off == 0) return 0;
    const unsigned char *p = Data() + off;
    return reinterpret_cast<const T *>(p + ReadScalar<uoffset_t>(p));
  }

  // 表起始校验: vtable 定位 + 深度/表数计数 + vtable 长度自洽
  bool VerifyTableStart(Verifier &verifier) const;

  // 标量与内联结构字段: 只做范围判定, 宽度由 sizeof(T) 决定
  template <typename T> bool VerifyField(const Verifier &verifier, voffset_t field) const
  {
    const voffset_t off = GetOptionalFieldOffset(field);
    if (off == 0) return true;
    return verifier.Verify(Data() + off, sizeof(T));
  }

  // 偏移量字段自身的范围判定
  bool VerifyOffsetField(const Verifier &verifier, voffset_t field) const
  {
    const voffset_t off = GetOptionalFieldOffset(field);
    if (off == 0) return true;
    return verifier.Verify(Data() + off, sizeof(uoffset_t));
  }

  // 子表字段: 偏移槽 + 子表
  template <typename T> bool VerifySubTable(Verifier &verifier, voffset_t field) const
  {
    if (!VerifyOffsetField(verifier, field)) return false;
    const T *t = GetPointer<T>(field);
    return t == 0 || t->Verify(verifier);
  }

  // 子表字段 (原库未校验偏移槽, 直接按 GetPointer 取值)
  template <typename T> bool VerifySubTablePtr(Verifier &verifier, voffset_t field) const
  {
    const T *t = GetPointer<T>(field);
    return t == 0 || t->Verify(verifier);
  }

  // 字符串字段: 偏移槽 + 字符串
  bool VerifySubString(Verifier &verifier, voffset_t field) const
  {
    if (!VerifyOffsetField(verifier, field)) return false;
    return verifier.VerifyString(GetPointer<void>(field));
  }

  // 定长元素向量字段
  template <typename T> bool VerifySubVector(Verifier &verifier, voffset_t field) const
  {
    if (!VerifyOffsetField(verifier, field)) return false;
    return verifier.VerifyVector<T>(GetPointer<void>(field));
  }

  // 表向量字段: 偏移槽 + 向量头 + 逐元素子表
  template <typename T> bool VerifySubVectorOfTables(Verifier &verifier, voffset_t field) const
  {
    if (!VerifyOffsetField(verifier, field)) return false;
    const void *vec = GetPointer<void>(field);
    if (!verifier.VerifyVector<uoffset_t>(vec)) return false;
    return verifier.VerifyVectorOfTables<T>(vec);
  }

  // 表向量字段 (原库未校验偏移槽)
  template <typename T> bool VerifySubVectorOfTablesPtr(Verifier &verifier, voffset_t field) const
  {
    const void *vec = GetPointer<void>(field);
    if (!verifier.VerifyVector<uoffset_t>(vec)) return false;
    return verifier.VerifyVectorOfTables<T>(vec);
  }

  // 字符串向量字段
  bool VerifySubVectorOfStrings(Verifier &verifier, voffset_t field) const
  {
    if (!VerifyOffsetField(verifier, field)) return false;
    const void *vec = GetPointer<void>(field);
    if (!verifier.VerifyVector<uoffset_t>(vec)) return false;
    return verifier.VerifyVectorOfStrings(vec);
  }
};

}

#endif
