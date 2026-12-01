// class: Table
// 原库: flatbuffers::Table
// 逐函数对照 temp/trials/decompile-all/out/flatbuffers__Table.c 转写.
#include "gen/data/flatbuffers_Table.h"

namespace flatbuffers {

// ---- Table @ (原库无独立符号, 构造函数被内联)
Table::Table()
{
}

// ---- VerifyTableStart @ 00784f78
// 依次是: soffset 范围 -> depth_/num_tables_ 自增 -> 深度上限 -> vtable 落在区内
// -> 表数上限 -> vtable 长度字段自洽 -> vtable 整体落在区内.
bool Table::VerifyTableStart(Verifier &verifier) const
{
  const unsigned char *table = Data();
  const unsigned char *buf = verifier.buf();
  const unsigned char *end = verifier.end();
  const size_t size = (size_t)(end - buf);

  if ((uintptr_t)table < (uintptr_t)buf) return false;
  if (size < sizeof(soffset_t)) return false;
  if ((uintptr_t)table > (uintptr_t)(end - sizeof(soffset_t))) return false;

  const soffset_t vtoff = ReadScalar<soffset_t>(table);
  const uoffset_t num_tables = verifier.num_tables();
  const uoffset_t depth = verifier.depth();
  verifier.set_num_tables(num_tables + 1);
  verifier.set_depth(depth + 1);
  if (depth + 1 > verifier.max_depth()) return false;

  const unsigned char *vtable = table - vtoff;
  if ((uintptr_t)vtable < (uintptr_t)buf) return false;
  if (num_tables + 1 > verifier.max_tables()) return false;
  if ((uintptr_t)vtable > (uintptr_t)(end - sizeof(voffset_t))) return false;

  const voffset_t vtsize = ReadScalar<voffset_t>(vtable);
  if ((vtsize & 1) != 0) return false;
  if ((size_t)vtsize > size) return false;
  return (uintptr_t)vtable <= (uintptr_t)(end - vtsize);
}

}
