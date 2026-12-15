// 原库 google/protobuf/io/coded_stream.cc 的 google::protobuf::io::CodedOutputStream 函数体.
// class: google::protobuf::io::CodedOutputStream  (非多态, 无虚表, 无静态数据成员)
//
// 全部 28 个函数逐条按反编译写体, 每条上方给出原库地址与字节数.
// 9 个 static 成员函数的判据 (体里不用 this 且调用点不传 this):
//   WriteRawToArray / WriteVarint32ToArray / WriteVarint64ToArray /
//   WriteVarint32SignExtendedToArray / WriteLittleEndian32ToArray /
//   WriteLittleEndian64ToArray / WriteStringToArray / WriteStringWithSizeToArray /
//   VarintSize32 / VarintSize64 / VarintSize32SignExtended / VarintSize32Fallback.
#include "gen/data/google_protobuf_io_CodedOutputStream.h"
#include <string.h>

namespace google {
namespace protobuf {
namespace io {

static const int kMaxVarintBytes = 10;
static const int kMaxVarint32Bytes = 5;

// ---- CodedOutputStream(ZeroCopyOutputStream*) @0x0163f844 (28 字节)
// 先 Refresh 拿到首块缓冲, 再把 had_error_ 清回 false (客户不写数据就不算错).
CodedOutputStream::CodedOutputStream(google::protobuf::io::ZeroCopyOutputStream *output)
  : output_(output),
    buffer_(NULL),
    buffer_size_(0),
    total_bytes_(0),
    had_error_(false),
    aliasing_enabled_(false) {
  Refresh();
  had_error_ = false;
}

// ---- ~CodedOutputStream @0x0163f6be (22 字节)
CodedOutputStream::~CodedOutputStream() {
  if (buffer_size_ > 0) {
    output_->BackUp(buffer_size_);
  }
}

// ---- EnableAliasing @0x0163ee30 (22 字节): 虚调用 vt[6] = AllowsAliasing
void CodedOutputStream::EnableAliasing(bool enabled) {
  aliasing_enabled_ = enabled && output_->AllowsAliasing();
}

// ---- Skip @0x0163f860 (44 字节)
bool CodedOutputStream::Skip(int count) {
  if (count < 0) return false;
  while (count > buffer_size_) {
    count -= buffer_size_;
    if (!Refresh()) return false;
  }
  // Advance 在反汇编里被内联成本体最后两条写: buffer_ += count, buffer_size_ -= count.
  buffer_ += count;
  buffer_size_ -= count;
  return true;
}

// ---- GetDirectBufferPointer @0x0163f88c (34 字节)
bool CodedOutputStream::GetDirectBufferPointer(void **data, int *size) {
  if (buffer_size_ == 0 && !Refresh()) return false;
  *data = buffer_;
  *size = buffer_size_;
  return true;
}

// ---- GetDirectBufferForNBytesAndAdvance (原库内联, 无独立符号)
unsigned char *CodedOutputStream::GetDirectBufferForNBytesAndAdvance(int size) {
  if (buffer_size_ < size) {
    return NULL;
  }
  unsigned char *result = buffer_;
  Advance(size);
  return result;
}

// ---- WriteRaw @0x0163f8ae (60 字节)
void CodedOutputStream::WriteRaw(void const *buffer, int size) {
  while (buffer_size_ < size) {
    memcpy(buffer_, buffer, buffer_size_);
    size -= buffer_size_;
    buffer = reinterpret_cast<unsigned char const *>(buffer) + buffer_size_;
    if (!Refresh()) return;
  }
  memcpy(buffer_, buffer, size);
  Advance(size);
}

// ---- WriteRawToArray @0x0163f6d4 (22 字节; 静态, 无 this)
unsigned char *CodedOutputStream::WriteRawToArray(void const *buffer, int size,
                                                 unsigned char *target) {
  memcpy(target, buffer, size);
  return target + size;
}

// ---- WriteAliasedRaw @0x0163f8ea (78 字节): 虚调用 vt[3] BackUp / vt[5] WriteAliasedRaw
void CodedOutputStream::WriteAliasedRaw(void const *buffer, int size) {
  if (size < buffer_size_) {
    WriteRaw(buffer, size);
  } else {
    if (buffer_size_ > 0) {
      output_->BackUp(buffer_size_);
      total_bytes_ -= buffer_size_;
      buffer_ = NULL;
      buffer_size_ = 0;
    }
    total_bytes_ += size;
    had_error_ |= !output_->WriteAliasedRaw(buffer, size);
  }
}

// ---- WriteRawMaybeAliased @0x0166b370 (20 字节): 直读 +0x11
void CodedOutputStream::WriteRawMaybeAliased(void const *data, int size) {
  if (aliasing_enabled_) {
    WriteAliasedRaw(data, size);
  } else {
    WriteRaw(data, size);
  }
}

// ---- WriteString @0x0166b360 (16 字节): WriteRaw(str.data(), str.size())
void CodedOutputStream::WriteString(std::string const &str) {
  WriteRaw(str.data(), static_cast<int>(str.size()));
}

// ---- WriteStringToArray (原库内联静态, 无独立符号)
unsigned char *CodedOutputStream::WriteStringToArray(std::string const &str,
                                                     unsigned char *target) {
  return WriteRawToArray(str.data(), static_cast<int>(str.size()), target);
}

// ---- WriteStringWithSizeToArray @0x0163fc4c (40 字节; 静态)
// 先写 str.size() 的 varint, 再写正文; 长度 < 0x80 时省掉 Fallback 调用.
unsigned char *CodedOutputStream::WriteStringWithSizeToArray(
    std::string const &str, unsigned char *target) {
  target = WriteVarint32ToArray(static_cast<unsigned int>(str.size()), target);
  return WriteStringToArray(str, target);
}

// ---- WriteLittleEndian32 @0x0163f938 (62 字节)
// use_fast = buffer_size_ >= 4; 快路写进 buffer_ 再 Advance, 慢路先落栈再 WriteRaw.
void CodedOutputStream::WriteLittleEndian32(unsigned int value) {
  unsigned char bytes[4];
  bool use_fast = buffer_size_ >= 4;
  unsigned char *ptr = use_fast ? buffer_ : bytes;
  WriteLittleEndian32ToArray(value, ptr);
  if (use_fast) {
    Advance(4);
  } else {
    WriteRaw(bytes, 4);
  }
}

// ---- WriteLittleEndian64 @0x0163f978 (104 字节; 有栈保护)
void CodedOutputStream::WriteLittleEndian64(unsigned long long value) {
  unsigned char bytes[8];
  bool use_fast = buffer_size_ >= 8;
  unsigned char *ptr = use_fast ? buffer_ : bytes;
  WriteLittleEndian64ToArray(value, ptr);
  if (use_fast) {
    Advance(8);
  } else {
    WriteRaw(bytes, 8);
  }
}

// ---- WriteLittleEndian32ToArray @0x0165d7be (18 字节; 静态)
unsigned char *CodedOutputStream::WriteLittleEndian32ToArray(
    unsigned int value, unsigned char *target) {
  target[0] = static_cast<unsigned char>(value);
  target[1] = static_cast<unsigned char>(value >> 8);
  target[2] = static_cast<unsigned char>(value >> 16);
  target[3] = static_cast<unsigned char>(value >> 24);
  return target + 4;
}

// ---- WriteLittleEndian64ToArray @0x0165d7d0 (34 字节; 静态)
unsigned char *CodedOutputStream::WriteLittleEndian64ToArray(
    unsigned long long value, unsigned char *target) {
  unsigned int part0 = static_cast<unsigned int>(value);
  unsigned int part1 = static_cast<unsigned int>(value >> 32);
  target[0] = static_cast<unsigned char>(part0);
  target[1] = static_cast<unsigned char>(part0 >> 8);
  target[2] = static_cast<unsigned char>(part0 >> 16);
  target[3] = static_cast<unsigned char>(part0 >> 24);
  target[4] = static_cast<unsigned char>(part1);
  target[5] = static_cast<unsigned char>(part1 >> 8);
  target[6] = static_cast<unsigned char>(part1 >> 16);
  target[7] = static_cast<unsigned char>(part1 >> 24);
  return target + 8;
}

// ---- WriteVarint32FallbackToArrayInline (原库 ALWAYS_INLINE 私有静态)
unsigned char *CodedOutputStream::WriteVarint32FallbackToArrayInline(
    unsigned int value, unsigned char *target) {
  target[0] = static_cast<unsigned char>(value | 0x80);
  if (value >= (1u << 7)) {
    target[1] = static_cast<unsigned char>((value >> 7) | 0x80);
    if (value >= (1u << 14)) {
      target[2] = static_cast<unsigned char>((value >> 14) | 0x80);
      if (value >= (1u << 21)) {
        target[3] = static_cast<unsigned char>((value >> 21) | 0x80);
        if (value >= (1u << 28)) {
          target[4] = static_cast<unsigned char>(value >> 28);
          return target + 5;
        }
        target[3] &= 0x7F;
        return target + 4;
      }
      target[2] &= 0x7F;
      return target + 3;
    }
    target[1] &= 0x7F;
    return target + 2;
  }
  target[0] &= 0x7F;
  return target + 1;
}

// ---- WriteVarint32FallbackToArray @0x0163f6ec (132 字节; 静态, 私有)
unsigned char *CodedOutputStream::WriteVarint32FallbackToArray(
    unsigned int value, unsigned char *target) {
  return WriteVarint32FallbackToArrayInline(value, target);
}

// ---- WriteVarint32ToArray @0x0164d3b4 (18 字节; 静态)
unsigned char *CodedOutputStream::WriteVarint32ToArray(unsigned int value,
                                                       unsigned char *target) {
  if (value < 0x80) {
    *target = static_cast<unsigned char>(value);
    return target + 1;
  }
  return WriteVarint32FallbackToArray(value, target);
}

// ---- WriteVarint32 @0x0163f9e0 (192 字节): buffer_size_ > 4 走快路
void CodedOutputStream::WriteVarint32(unsigned int value) {
  if (buffer_size_ >= kMaxVarint32Bytes) {
    unsigned char *target = buffer_;
    unsigned char *end = WriteVarint32FallbackToArrayInline(value, target);
    Advance(static_cast<int>(end - target));
  } else {
    unsigned char bytes[kMaxVarint32Bytes];
    int size = 0;
    while (value >= 0x80) {
      bytes[size++] = static_cast<unsigned char>(value | 0x80);
      value >>= 7;
    }
    bytes[size++] = static_cast<unsigned char>(value);
    WriteRaw(bytes, size);
  }
}

// ---- WriteVarint64ToArrayInline (原库 ALWAYS_INLINE 私有静态)
// part0 = value 低 32 位, part1 = value >> 28, part2 = value >> 56 —— 与原库一致,
// 因为拼接时按 7 位一档对齐. 原库此处的 GOOGLE_LOG(FATAL) 在镜像里已被完全消除
// (0x0163f770 的 164 字节里没有任何 LogMessage 调用), 所以这里也不生成.
unsigned char *CodedOutputStream::WriteVarint64ToArrayInline(
    unsigned long long value, unsigned char *target) {
  unsigned int part0 = static_cast<unsigned int>(value);
  unsigned int part1 = static_cast<unsigned int>(value >> 28);
  unsigned int part2 = static_cast<unsigned int>(value >> 56);
  int size = 0;

  if (part2 == 0) {
    if (part1 == 0) {
      if (part0 < (1u << 14)) {
        if (part0 < (1u << 7)) { size = 1; } else { size = 2; }
      } else {
        if (part0 < (1u << 21)) { size = 3; } else { size = 4; }
      }
    } else {
      if (part1 < (1u << 14)) {
        if (part1 < (1u << 7)) { size = 5; } else { size = 6; }
      } else {
        if (part1 < (1u << 21)) { size = 7; } else { size = 8; }
      }
    }
  } else {
    if (part2 < (1u << 7)) { size = 9; } else { size = 10; }
  }

  switch (size) {
    case 10: target[9] = static_cast<unsigned char>((part2 >> 7) | 0x80);
    case 9:  target[8] = static_cast<unsigned char>((part2) | 0x80);
    case 8:  target[7] = static_cast<unsigned char>((part1 >> 21) | 0x80);
    case 7:  target[6] = static_cast<unsigned char>((part1 >> 14) | 0x80);
    case 6:  target[5] = static_cast<unsigned char>((part1 >> 7) | 0x80);
    case 5:  target[4] = static_cast<unsigned char>((part1) | 0x80);
    case 4:  target[3] = static_cast<unsigned char>((part0 >> 21) | 0x80);
    case 3:  target[2] = static_cast<unsigned char>((part0 >> 14) | 0x80);
    case 2:  target[1] = static_cast<unsigned char>((part0 >> 7) | 0x80);
    case 1:  target[0] = static_cast<unsigned char>((part0) | 0x80); break;
    default: break;
  }
  target[size - 1] &= 0x7F;
  return target + size;
}

// ---- WriteVarint64 @0x0163faa0 (264 字节): buffer_size_ > 9 走快路; 慢路落栈
void CodedOutputStream::WriteVarint64(unsigned long long value) {
  if (buffer_size_ >= kMaxVarintBytes) {
    unsigned char *target = buffer_;
    unsigned char *end = WriteVarint64ToArrayInline(value, target);
    Advance(static_cast<int>(end - target));
  } else {
    unsigned char bytes[kMaxVarintBytes];
    int size = 0;
    while (value > 0x7F) {
      bytes[size++] = static_cast<unsigned char>((value & 0x7F) | 0x80);
      value >>= 7;
    }
    bytes[size++] = static_cast<unsigned char>(value) & 0x7F;
    WriteRaw(bytes, size);
  }
}

// ---- WriteVarint64ToArray @0x0163f770 (164 字节; 静态)
unsigned char *CodedOutputStream::WriteVarint64ToArray(unsigned long long value,
                                                       unsigned char *target) {
  return WriteVarint64ToArrayInline(value, target);
}

// ---- WriteVarint32SignExtended @0x0164d4ea (22 字节): 负数按 64 位写 10 字节
void CodedOutputStream::WriteVarint32SignExtended(int value) {
  if (value < 0) {
    WriteVarint64(static_cast<unsigned long long>(static_cast<long long>(value)));
  } else {
    WriteVarint32(static_cast<unsigned int>(value));
  }
}

// ---- WriteVarint32SignExtendedToArray @0x0164d598 (22 字节; 静态)
unsigned char *CodedOutputStream::WriteVarint32SignExtendedToArray(
    int value, unsigned char *target) {
  if (value < 0) {
    return WriteVarint64ToArray(
        static_cast<unsigned long long>(static_cast<long long>(value)), target);
  }
  return WriteVarint32ToArray(static_cast<unsigned int>(value), target);
}

// ---- WriteTag (原库内联, 无独立符号): 直接转 WriteVarint32
void CodedOutputStream::WriteTag(unsigned int value) {
  WriteVarint32(value);
}

// ---- WriteTagToArray (原库内联静态, 无独立符号): 1/2 字节 tag 有专门分支
unsigned char *CodedOutputStream::WriteTagToArray(unsigned int value,
                                                 unsigned char *target) {
  if (value < (1u << 7)) {
    target[0] = static_cast<unsigned char>(value);
    return target + 1;
  } else if (value < (1u << 14)) {
    target[0] = static_cast<unsigned char>(value | 0x80);
    target[1] = static_cast<unsigned char>(value >> 7);
    return target + 2;
  }
  return WriteVarint32FallbackToArray(value, target);
}

// ---- VarintSize32 @0x0164d6e2 (18 字节): < 0x80 直接 1, 否则 Fallback
int CodedOutputStream::VarintSize32(unsigned int value) {
  if (value < (1u << 7)) return 1;
  return VarintSize32Fallback(value);
}

// ---- VarintSize32Fallback @0x0163fba8 (52 字节)
int CodedOutputStream::VarintSize32Fallback(unsigned int value) {
  if (value < (1u << 7)) return 1;
  if (value < (1u << 14)) return 2;
  if (value < (1u << 21)) return 3;
  if (value < (1u << 28)) return 4;
  return 5;
}

// ---- VarintSize32SignExtended @0x0164d6f4 (18 字节): 负数固定 10
int CodedOutputStream::VarintSize32SignExtended(int value) {
  if (value < 0) return 10;
  return VarintSize32(static_cast<unsigned int>(value));
}

// ---- VarintSize64 @0x0163fbdc (112 字节): 先按高位 32 位切 35 位档
int CodedOutputStream::VarintSize64(unsigned long long value) {
  if (value < (1ULL << 35)) {
    if (value < (1ULL << 7)) return 1;
    if (value < (1ULL << 14)) return 2;
    if (value < (1ULL << 21)) return 3;
    if (value < (1ULL << 28)) return 4;
    return 5;
  }
  if (value < (1ULL << 42)) return 6;
  if (value < (1ULL << 49)) return 7;
  if (value < (1ULL << 56)) return 8;
  if (value < (1ULL << 63)) return 9;
  return 10;
}

// ---- Refresh @0x0163f814 (48 字节): Next(&data, &buffer_size_) 后再 += buffer_size_
bool CodedOutputStream::Refresh() {
  void *void_buffer;
  if (output_->Next(&void_buffer, &buffer_size_)) {
    buffer_ = reinterpret_cast<unsigned char *>(void_buffer);
    total_bytes_ += buffer_size_;
    return true;
  }
  buffer_ = NULL;
  buffer_size_ = 0;
  had_error_ = true;
  return false;
}

// ---- Advance (原库内联, 无独立符号)
void CodedOutputStream::Advance(int amount) {
  buffer_ += amount;
  buffer_size_ -= amount;
}

// ---- ByteCount (原库内联, 无独立符号)
int CodedOutputStream::ByteCount() const {
  return total_bytes_ - buffer_size_;
}

// ---- HadError (原库内联, 无独立符号)
bool CodedOutputStream::HadError() const {
  return had_error_;
}

// 原库 sizeof == 0x14; 32 位侧表逐字段断言.
static_assert(sizeof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32) == 0x14,
              "CodedOutputStream 32 位布局应为 0x14");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32,
                       f0008_buffer_size) == 0x08, "buffer_size_ 偏移应为 0x08");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32,
                       f000c_total_bytes) == 0x0c, "total_bytes_ 偏移应为 0x0c");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32,
                       f0010_had_error) == 0x10, "had_error_ 偏移应为 0x10");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32,
                       f0011_aliasing_enabled) == 0x11, "aliasing_enabled_ 偏移应为 0x11");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::io::CodedOutputStream) == 0x14,
              "32 位目标 sizeof 应为 0x14");
static_assert(offsetof(google::protobuf::io::CodedOutputStream, buffer_) == 0x04,
              "buffer_ 偏移应为 0x04");
static_assert(offsetof(google::protobuf::io::CodedOutputStream, buffer_size_) == 0x08,
              "buffer_size_ 偏移应为 0x08");
static_assert(offsetof(google::protobuf::io::CodedOutputStream, total_bytes_) == 0x0c,
              "total_bytes_ 偏移应为 0x0c");
static_assert(offsetof(google::protobuf::io::CodedOutputStream, had_error_) == 0x10,
              "had_error_ 偏移应为 0x10");
static_assert(offsetof(google::protobuf::io::CodedOutputStream, aliasing_enabled_) == 0x11,
              "aliasing_enabled_ 偏移应为 0x11");
#endif

}
}
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0000_output) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0004_buffer) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0008_buffer_size) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f000c_total_bytes) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0010_had_error) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0011_aliasing_enabled) == 17, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedOutputStream_layout32, f0012_pad) == 18, "offset mismatch");
