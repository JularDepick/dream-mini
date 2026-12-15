// 原库 google/protobuf/io/coded_stream.cc 的 google::protobuf::io::CodedInputStream 函数体.
// class: google::protobuf::io::CodedInputStream  (非多态, 无虚表, 无虚调用)
//
// 全部 30 个函数逐条按反编译写体, 每条上方给出原库地址与字节数. 原库为 protobuf 2.6.1,
// 逐项核对方式见 temp/codedstream/REPORT.md: 字段偏移取自 CodedInputStream(const uint8*,int)
// @0x01664934 的初始化序列; 日志的文件名/行号取自 PC 相对字面量池
// (78 / 180 / 537 / 554 四个行号与其字符串逐字节读回).
#include "gen/data/google_protobuf_io_CodedInputStream.h"
#include "gen/data/google_protobuf_internal_LogMessage.h"
#include "gen/data/google_protobuf_internal_LogFinisher.h"
#include <limits.h>
#include <string.h>

namespace google {
namespace protobuf {
namespace io {

// GOOGLE_LOG 的等价展开; 原库日志行号与文件名在镜像里是字面量, 这里按原值写回.
static void LogAt(int level, int line, char const *text) {
  ::google::protobuf::internal::LogMessage msg(
      static_cast<::google::protobuf::LogLevel>(level),
      "google/protobuf/io/coded_stream.cc", line);
  msg << text;
  ::google::protobuf::internal::LogFinisher() = msg;
}

// NextNonEmpty: 原库 coded_stream.cc 文件内 static 函数, 被 Refresh 内联.
static bool NextNonEmpty(google::protobuf::io::ZeroCopyInputStream *input,
                         void const **data, int *size) {
  bool success;
  do {
    success = input->Next(data, size);
  } while (success && *size == 0);
  return success;
}

// ---- default_recursion_limit_ @0x01bf4874 (4 字节, 值 100; 按字节模式从镜像反查)
// symbols.tsv 对本类这条数据符号给的地址不可用, 故按 .data 里的 100 反查得到.
int CodedInputStream::default_recursion_limit_ = 100;

// ---- ~CodedInputStream @0x0163ee80 (84 字节)
// input_ != NULL 才 BackUp; total_bytes_warning_threshold_ == -2 (本轮已警告过) 时
// 以 WARNING 报告真实字节数 (行号 78).
google::protobuf::io::CodedInputStream::~CodedInputStream() {
  if (input_ != NULL) {
    BackUpInputToCurrentPosition();
  }
  if (total_bytes_warning_threshold_ == -2) {
    ::google::protobuf::internal::LogMessage msg(
        static_cast<::google::protobuf::LogLevel>(1),
        "google/protobuf/io/coded_stream.cc", 78);
    msg << "The total number of bytes read was " << total_bytes_read_;
    ::google::protobuf::internal::LogFinisher() = msg;
  }
}

// ---- BackUpInputToCurrentPosition @0x0163ee46 (56 字节)
// backup_bytes = BufferSize() + buffer_size_after_limit_ + overflow_bytes_;
// 只有 backup_bytes > 0 才回退; total_bytes_read_ 的减量不含 overflow_bytes_.
void CodedInputStream::BackUpInputToCurrentPosition() {
  int backup_bytes = BufferSize() + buffer_size_after_limit_ + overflow_bytes_;
  if (backup_bytes > 0) {
    input_->BackUp(backup_bytes);
    total_bytes_read_ -= BufferSize() + buffer_size_after_limit_;
    buffer_end_ = buffer_;
    buffer_size_after_limit_ = 0;
    overflow_bytes_ = 0;
  }
}

// ---- RecomputeBufferLimits @0x0163eed4 (48 字节)
// closest_limit = min(current_limit_, total_bytes_limit_); 限位落在当前缓冲内时
// 把 buffer_end_ 收回到限位处并记 buffer_size_after_limit_.
void CodedInputStream::RecomputeBufferLimits() {
  buffer_end_ += buffer_size_after_limit_;
  int closest_limit = current_limit_ < total_bytes_limit_ ? current_limit_
                                                         : total_bytes_limit_;
  if (closest_limit < total_bytes_read_) {
    buffer_size_after_limit_ = total_bytes_read_ - closest_limit;
    buffer_end_ -= buffer_size_after_limit_;
  } else {
    buffer_size_after_limit_ = 0;
  }
}

// ---- PushLimit @0x0163ef04 (56 字节)
// 原库体: byte_limit 为负或会溢出时取 INT_MAX; 再与旧限位取小; 返回旧限位.
CodedInputStream::Limit CodedInputStream::PushLimit(int byte_limit) {
  int current_position = CurrentPosition();
  Limit old_limit = current_limit_;
  if (byte_limit >= 0 && byte_limit <= INT_MAX - current_position) {
    current_limit_ = current_position + byte_limit;
  } else {
    current_limit_ = INT_MAX;
  }
  if (current_limit_ > old_limit) current_limit_ = old_limit;
  RecomputeBufferLimits();
  return old_limit;
}

// ---- PopLimit @0x0163ef3c (16 字节): 末尾 strb 0 到 +0x18 = legitimate_message_end_
void CodedInputStream::PopLimit(Limit limit) {
  current_limit_ = limit;
  RecomputeBufferLimits();
  legitimate_message_end_ = false;
}

// ---- BytesUntilLimit @0x0163ef4c (28 字节)
int CodedInputStream::BytesUntilLimit() const {
  if (current_limit_ == INT_MAX) return -1;
  return current_limit_ - CurrentPosition();
}

// ---- CurrentPosition @0x0163ee20 (16 字节)
// 原库体把 BufferSize() 内联展开成 buffer_end_ - buffer_ 再减去 buffer_size_after_limit_;
// 反汇编正是 +0x0c / +0x08 / +0x04 / +0x20 四次 this 相对读.
int CodedInputStream::CurrentPosition() const {
  return total_bytes_read_ - ((buffer_end_ - buffer_) + buffer_size_after_limit_);
}

// ---- SetTotalBytesLimit @0x0163ef68 (42 字节)
// 第 1 实参与当前位置取大写 +0x24; 第 2 实参 >= 0 才写 +0x28, 否则写 -1.
void CodedInputStream::SetTotalBytesLimit(int total_bytes_limit,
                                          int warning_threshold) {
  int current_position = CurrentPosition();
  total_bytes_limit_ = current_position > total_bytes_limit ? current_position
                                                            : total_bytes_limit;
  if (warning_threshold >= 0) {
    total_bytes_warning_threshold_ = warning_threshold;
  } else {
    total_bytes_warning_threshold_ = -1;
  }
  RecomputeBufferLimits();
}

// ---- BytesUntilTotalBytesLimit @0x0163ef94 (28 字节)
int CodedInputStream::BytesUntilTotalBytesLimit() const {
  if (total_bytes_limit_ == INT_MAX) return -1;
  return total_bytes_limit_ - CurrentPosition();
}

// ---- PrintTotalBytesLimitError @0x0163efb0 (76 字节): ERROR, 行号 180
void CodedInputStream::PrintTotalBytesLimitError() {
  ::google::protobuf::internal::LogMessage msg(
      static_cast<::google::protobuf::LogLevel>(2),
      "google/protobuf/io/coded_stream.cc", 180);
  msg << "A protocol message was rejected because it was too big (more than "
      << total_bytes_limit_;
  msg << " bytes).  To increase the limit (or to disable these warnings), see "
         "CodedInputStream::SetTotalBytesLimit() in "
         "google/protobuf/io/coded_stream.h.";
  ::google::protobuf::internal::LogFinisher() = msg;
}

// ---- Skip @0x0163effc (102 字节)
// 三种路径: 本缓冲内够跳 / 撞到缓冲内限位 / 跨缓冲按 closest_limit 截断.
bool CodedInputStream::Skip(int count) {
  if (count < 0) return false;  // security: count is often user-supplied

  const int original_buffer_size = BufferSize();
  if (count <= original_buffer_size) {
    Advance(count);
    return true;
  }
  if (buffer_size_after_limit_ > 0) {
    Advance(original_buffer_size);
    return false;
  }
  count -= original_buffer_size;
  buffer_ = NULL;
  buffer_end_ = buffer_;

  int closest_limit = current_limit_ < total_bytes_limit_ ? current_limit_
                                                         : total_bytes_limit_;
  int bytes_until_limit = closest_limit - total_bytes_read_;
  if (bytes_until_limit < count) {
    if (bytes_until_limit > 0) {
      total_bytes_read_ = closest_limit;
      input_->Skip(bytes_until_limit);
    }
    return false;
  }
  total_bytes_read_ += count;
  return input_->Skip(count);
}

// ---- GetDirectBufferPointer @0x0163f188 (40 字节)
bool CodedInputStream::GetDirectBufferPointer(void const **data, int *size) {
  if (BufferSize() == 0 && !Refresh()) return false;
  *data = buffer_;
  *size = BufferSize();
  return true;
}

// ---- GetDirectBufferPointerInline (原库内联, 无独立符号)
void CodedInputStream::GetDirectBufferPointerInline(void const **data, int *size) {
  *data = buffer_;
  *size = buffer_end_ - buffer_;
}

// ---- ReadRaw @0x0163f1b0 (64 字节)
bool CodedInputStream::ReadRaw(void *buffer, int size) {
  int current_buffer_size;
  while ((current_buffer_size = BufferSize()) < size) {
    memcpy(buffer, buffer_, current_buffer_size);
    buffer = reinterpret_cast<unsigned char *>(buffer) + current_buffer_size;
    size -= current_buffer_size;
    Advance(current_buffer_size);
    if (!Refresh()) return false;
  }
  memcpy(buffer, buffer_, size);
  Advance(size);
  return true;
}

// ---- ReadString @0x0163f66c (82 字节): 负长度拒绝 + InternalReadStringInline 内联
// 原库把 InternalReadStringInline 整个内联在这里: 先读 +0x08/+0x04 算可用字节数,
// 够用时一次 assign 再 Advance(+0x04 回写), 不够时转 ReadStringFallback.
bool CodedInputStream::ReadString(std::string *buffer, int size) {
  if (size < 0) return false;  // security: size is often user-supplied
  if ((buffer_end_ - buffer_) >= size) {
    buffer->assign(reinterpret_cast<char const *>(buffer_), static_cast<unsigned int>(size));
    Advance(size);
    return true;
  }
  return ReadStringFallback(buffer, size);
}

// ---- InternalReadStringInline (原库内联, 无独立符号)
// 48 字节缓冲够用时一次 assign 后 Advance, 否则走 ReadStringFallback 逐块追加.
bool CodedInputStream::InternalReadStringInline(std::string *buffer, int size) {
  if (BufferSize() >= size) {
    buffer->assign(reinterpret_cast<char const *>(buffer_),
                   static_cast<unsigned int>(size));
    Advance(size);
    return true;
  }
  return ReadStringFallback(buffer, size);
}

// ---- ReadStringFallback @0x0163f5e0 (140 字节)
bool CodedInputStream::ReadStringFallback(std::string *buffer, int size) {
  if (!buffer->empty()) {
    buffer->clear();
  }
  int closest_limit = current_limit_ < total_bytes_limit_ ? current_limit_
                                                         : total_bytes_limit_;
  if (closest_limit != INT_MAX) {
    int bytes_to_limit = closest_limit - CurrentPosition();
    if (bytes_to_limit > 0 && size > 0 && size <= bytes_to_limit) {
      buffer->reserve(static_cast<unsigned int>(size));
    }
  }
  int current_buffer_size;
  while ((current_buffer_size = BufferSize()) < size) {
    if (current_buffer_size != 0) {
      buffer->append(reinterpret_cast<char const *>(buffer_),
                     static_cast<unsigned int>(current_buffer_size));
    }
    size -= current_buffer_size;
    Advance(current_buffer_size);
    if (!Refresh()) return false;
  }
  buffer->append(reinterpret_cast<char const *>(buffer_),
                 static_cast<unsigned int>(size));
  Advance(size);
  return true;
}

// ---- ReadLittleEndian32Fallback @0x0163f1f0 (64 字节)
bool CodedInputStream::ReadLittleEndian32Fallback(unsigned int *value) {
  unsigned char bytes[4];
  unsigned char const *ptr;
  if (BufferSize() >= 4) {
    ptr = buffer_;
    Advance(4);
  } else {
    if (!ReadRaw(bytes, 4)) return false;
    ptr = bytes;
  }
  *value = (static_cast<unsigned int>(ptr[0])) |
           (static_cast<unsigned int>(ptr[1]) << 8) |
           (static_cast<unsigned int>(ptr[2]) << 16) |
           (static_cast<unsigned int>(ptr[3]) << 24);
  return true;
}

// ---- ReadLittleEndian64Fallback @0x0163f230 (120 字节; 有栈保护, 因为局部 uint8[8])
bool CodedInputStream::ReadLittleEndian64Fallback(unsigned long long *value) {
  unsigned char bytes[8];
  unsigned char const *ptr;
  if (BufferSize() >= 8) {
    ptr = buffer_;
    Advance(8);
  } else {
    if (!ReadRaw(bytes, 8)) return false;
    ptr = bytes;
  }
  unsigned int part0 = (static_cast<unsigned int>(ptr[0])) |
                       (static_cast<unsigned int>(ptr[1]) << 8) |
                       (static_cast<unsigned int>(ptr[2]) << 16) |
                       (static_cast<unsigned int>(ptr[3]) << 24);
  unsigned int part1 = (static_cast<unsigned int>(ptr[4])) |
                       (static_cast<unsigned int>(ptr[5]) << 8) |
                       (static_cast<unsigned int>(ptr[6]) << 16) |
                       (static_cast<unsigned int>(ptr[7]) << 24);
  *value = static_cast<unsigned long long>(part0) |
           (static_cast<unsigned long long>(part1) << 32);
  return true;
}

// ---- ReadLittleEndian32FromArray (原库内联静态, 无独立符号)
unsigned char const *CodedInputStream::ReadLittleEndian32FromArray(
    unsigned char const *buffer, unsigned int *value) {
  *value = (static_cast<unsigned int>(buffer[0])) |
           (static_cast<unsigned int>(buffer[1]) << 8) |
           (static_cast<unsigned int>(buffer[2]) << 16) |
           (static_cast<unsigned int>(buffer[3]) << 24);
  return buffer + 4;
}

// ---- ReadLittleEndian64FromArray (原库内联静态, 无独立符号)
unsigned char const *CodedInputStream::ReadLittleEndian64FromArray(
    unsigned char const *buffer, unsigned long long *value) {
  unsigned int part0 = (static_cast<unsigned int>(buffer[0])) |
                       (static_cast<unsigned int>(buffer[1]) << 8) |
                       (static_cast<unsigned int>(buffer[2]) << 16) |
                       (static_cast<unsigned int>(buffer[3]) << 24);
  unsigned int part1 = (static_cast<unsigned int>(buffer[4])) |
                       (static_cast<unsigned int>(buffer[5]) << 8) |
                       (static_cast<unsigned int>(buffer[6]) << 16) |
                       (static_cast<unsigned int>(buffer[7]) << 24);
  *value = static_cast<unsigned long long>(part0) |
           (static_cast<unsigned long long>(part1) << 32);
  return buffer + 8;
}

// ---- ReadLittleEndian32 (原库内联, 无独立符号)
bool CodedInputStream::ReadLittleEndian32(unsigned int *value) {
  if (BufferSize() >= 4) {
    ReadLittleEndian32FromArray(buffer_, value);
    Advance(4);
    return true;
  }
  return ReadLittleEndian32Fallback(value);
}

// ---- ReadLittleEndian64 (原库内联, 无独立符号)
bool CodedInputStream::ReadLittleEndian64(unsigned long long *value) {
  if (BufferSize() >= 8) {
    ReadLittleEndian64FromArray(buffer_, value);
    Advance(8);
    return true;
  }
  return ReadLittleEndian64Fallback(value);
}

// ---- ReadVarint64Slow @0x0163f2a8 (100 字节): 逐字节 + 每字节前 Refresh
bool CodedInputStream::ReadVarint64Slow(unsigned long long *value) {
  unsigned long long result = 0;
  int count = 0;
  unsigned int b;
  do {
    if (count == 10) return false;
    while (buffer_ == buffer_end_) {
      if (!Refresh()) return false;
    }
    b = *buffer_;
    result |= static_cast<unsigned long long>(b & 0x7F) << (7 * count);
    Advance(1);
    ++count;
  } while (b & 0x80);
  *value = result;
  return true;
}

// ---- ReadVarint64Fallback @0x0163f30c (248 字节)
// 快路: BufferSize() >= 10, 或缓冲非空且末字节终止; 否则落到 ReadVarint64Slow.
// 拼法与原库一致 (part0/part1/part2 三段 32 位), 失败点在第 10 字节仍带续位.
bool CodedInputStream::ReadVarint64Fallback(unsigned long long *value) {
  if (BufferSize() >= 10 ||
      (buffer_end_ > buffer_ && !(buffer_end_[-1] & 0x80))) {
    unsigned char const *ptr = buffer_;
    unsigned int b;
    unsigned int part0 = 0;
    unsigned int part1 = 0;
    unsigned int part2 = 0;

    b = *(ptr++); part0 = b;       if (!(b & 0x80)) goto done;
    part0 -= 0x80;
    b = *(ptr++); part0 += b << 7;  if (!(b & 0x80)) goto done;
    part0 -= 0x80 << 7;
    b = *(ptr++); part0 += b << 14; if (!(b & 0x80)) goto done;
    part0 -= 0x80 << 14;
    b = *(ptr++); part0 += b << 21; if (!(b & 0x80)) goto done;
    part0 -= 0x80 << 21;
    b = *(ptr++); part1 = b;       if (!(b & 0x80)) goto done;
    part1 -= 0x80;
    b = *(ptr++); part1 += b << 7;  if (!(b & 0x80)) goto done;
    part1 -= 0x80 << 7;
    b = *(ptr++); part1 += b << 14; if (!(b & 0x80)) goto done;
    part1 -= 0x80 << 14;
    b = *(ptr++); part1 += b << 21; if (!(b & 0x80)) goto done;
    part1 -= 0x80 << 21;
    b = *(ptr++); part2 = b;       if (!(b & 0x80)) goto done;
    part2 -= 0x80;
    b = *(ptr++); part2 += b << 7;  if (!(b & 0x80)) goto done;
    return false;

  done:
    Advance(static_cast<int>(ptr - buffer_));
    *value = (static_cast<unsigned long long>(part0)) |
             (static_cast<unsigned long long>(part1) << 28) |
             (static_cast<unsigned long long>(part2) << 56);
    return true;
  }
  return ReadVarint64Slow(value);
}

// ---- ReadVarint32Slow @0x0163f404 (20 字节): 直接转 64 位再截断
bool CodedInputStream::ReadVarint32Slow(unsigned int *value) {
  unsigned long long result;
  if (!ReadVarint64Fallback(&result)) return false;
  *value = static_cast<unsigned int>(result);
  return true;
}

// ---- ReadVarint32Fallback @0x0163f418 (156 字节)
// 原库前 5 字节展开, 第 5 字节后仍带续位则继续吃到第 10 字节, 全部带续位判失败.
bool CodedInputStream::ReadVarint32Fallback(unsigned int *value) {
  if (BufferSize() >= 10 ||
      (buffer_end_ > buffer_ && !(buffer_end_[-1] & 0x80))) {
    unsigned char const *ptr = buffer_;
    unsigned int b;
    unsigned int result;

    b = *(ptr++); result = b;       if (!(b & 0x80)) goto done;
    result -= 0x80;
    b = *(ptr++); result += b << 7;  if (!(b & 0x80)) goto done;
    result -= 0x80 << 7;
    b = *(ptr++); result += b << 14; if (!(b & 0x80)) goto done;
    result -= 0x80 << 14;
    b = *(ptr++); result += b << 21; if (!(b & 0x80)) goto done;
    result -= 0x80 << 21;
    b = *(ptr++); result += b << 28; if (!(b & 0x80)) goto done;
    for (int i = 0; i < 5; i++) {
      b = *(ptr++); if (!(b & 0x80)) goto done;
    }
    return false;

  done:
    *value = result;
    buffer_ = ptr;
    return true;
  }
  return ReadVarint32Slow(value);
}


// ---- ReadTagSlow @0x0163f4b4 (98 字节)
// Refresh 失败时判定是否停在合法消息边界: 位置越过总限且限位不等总限则不算.
unsigned int CodedInputStream::ReadTagSlow() {
  if (buffer_ == buffer_end_) {
    if (!Refresh()) {
      int current_position = total_bytes_read_ - buffer_size_after_limit_;
      if (current_position >= total_bytes_limit_) {
        legitimate_message_end_ = (current_limit_ == total_bytes_limit_);
      } else {
        legitimate_message_end_ = true;
      }
      return 0;
    }
  }
  unsigned long long result = 0;
  if (!ReadVarint64(&result)) return 0;
  return static_cast<unsigned int>(result);
}

// ---- ReadTagFallback @0x0163f518 (200 字节)
// 缓冲空且已到限位时直接置 legitimate_message_end_ 返回 0 (不动 buffer_); 否则转 ReadTagSlow.
unsigned int CodedInputStream::ReadTagFallback() {
  const int buf_size = BufferSize();
  if (buf_size >= 10 ||
      (buf_size > 0 && !(buffer_end_[-1] & 0x80))) {
    unsigned int tag;
    unsigned char const *ptr = buffer_;
    unsigned int b;
    unsigned int result;

    b = *(ptr++); result = b;       if (!(b & 0x80)) goto done;
    result -= 0x80;
    b = *(ptr++); result += b << 7;  if (!(b & 0x80)) goto done;
    result -= 0x80 << 7;
    b = *(ptr++); result += b << 14; if (!(b & 0x80)) goto done;
    result -= 0x80 << 14;
    b = *(ptr++); result += b << 21; if (!(b & 0x80)) goto done;
    result -= 0x80 << 21;
    b = *(ptr++); result += b << 28; if (!(b & 0x80)) goto done;
    for (int i = 0; i < 5; i++) {
      b = *(ptr++); if (!(b & 0x80)) goto done;
    }
    return 0;

  done:
    tag = result;
    buffer_ = ptr;
    return tag;
  }
  if ((buf_size == 0) &&
      ((buffer_size_after_limit_ > 0) ||
       (total_bytes_read_ == current_limit_)) &&
      total_bytes_read_ - buffer_size_after_limit_ < total_bytes_limit_) {
    legitimate_message_end_ = true;
    return 0;
  }
  return ReadTagSlow();
}

// ---- Refresh @0x0163f064 (292 字节)
// 三个提前退出条件 (撞限位 / 总限报警 / 磁盘错误) 与原库一致;
// 报警行号 537, CHECK 行号 554 (两者都是从字面量池读回的真值).
bool CodedInputStream::Refresh() {
  if (buffer_size_after_limit_ > 0 || overflow_bytes_ > 0 ||
      total_bytes_read_ == current_limit_) {
    int current_position = total_bytes_read_ - buffer_size_after_limit_;
    if (current_position >= total_bytes_limit_ &&
        total_bytes_limit_ != current_limit_) {
      PrintTotalBytesLimitError();
    }
    return false;
  }

  if (total_bytes_warning_threshold_ >= 0 &&
      total_bytes_read_ >= total_bytes_warning_threshold_) {
    ::google::protobuf::internal::LogMessage msg(
        static_cast<::google::protobuf::LogLevel>(1),
        "google/protobuf/io/coded_stream.cc", 537);
    msg << "Reading dangerously large protocol message.  If the message turns "
           "out to be larger than "
        << total_bytes_limit_;
    msg << " bytes, parsing will be halted for security reasons.  To increase "
           "the limit (or to disable these warnings), see "
           "CodedInputStream::SetTotalBytesLimit() in "
           "google/protobuf/io/coded_stream.h.";
    ::google::protobuf::internal::LogFinisher() = msg;
    total_bytes_warning_threshold_ = -2;
  }

  void const *void_buffer;
  int buffer_size;
  if (NextNonEmpty(input_, &void_buffer, &buffer_size)) {
    buffer_ = reinterpret_cast<unsigned char const *>(void_buffer);
    buffer_end_ = buffer_ + buffer_size;
    if (buffer_size < 0) {
      ::google::protobuf::internal::LogMessage msg(
          static_cast<::google::protobuf::LogLevel>(3),
          "google/protobuf/io/coded_stream.cc", 554);
      msg << "CHECK failed: (buffer_size) >= (0): ";
      ::google::protobuf::internal::LogFinisher() = msg;
    }

    if (total_bytes_read_ <= INT_MAX - buffer_size) {
      total_bytes_read_ += buffer_size;
    } else {
      overflow_bytes_ = total_bytes_read_ - (INT_MAX - buffer_size);
      buffer_end_ -= overflow_bytes_;
      total_bytes_read_ = INT_MAX;
    }
    RecomputeBufferLimits();
    return true;
  }
  buffer_ = NULL;
  buffer_end_ = NULL;
  return false;
}

// ---- CodedInputStream(ZeroCopyInputStream*) @0x01664934 (72 字节)
// 逐字段写: +0x1c = INT_MAX (字面量池), +0x24 = 0x80<<19, +0x28 = 0x80<<18,
// +0x30 = *default_recursion_limit_, 其余 0, 末尾调 Refresh.
CodedInputStream::CodedInputStream(google::protobuf::io::ZeroCopyInputStream *input)
  : input_(input), buffer_(NULL), buffer_end_(NULL), total_bytes_read_(0),
    overflow_bytes_(0), last_tag_(0), legitimate_message_end_(false),
    aliasing_enabled_(false), current_limit_(INT_MAX), buffer_size_after_limit_(0),
    total_bytes_limit_(kDefaultTotalBytesLimit),
    total_bytes_warning_threshold_(kDefaultTotalBytesWarningThreshold),
    recursion_depth_(0), recursion_limit_(default_recursion_limit_),
    extension_pool_(NULL), extension_factory_(NULL) {
  Refresh();
}

// ---- CodedInputStream(uint8 const*, int) @0x0166497c (60 字节): 不调 Refresh
CodedInputStream::CodedInputStream(unsigned char const *buffer, int size)
  : input_(NULL), buffer_(buffer), buffer_end_(buffer + size), total_bytes_read_(size),
    overflow_bytes_(0), last_tag_(0), legitimate_message_end_(false),
    aliasing_enabled_(false), current_limit_(size), buffer_size_after_limit_(0),
    total_bytes_limit_(kDefaultTotalBytesLimit),
    total_bytes_warning_threshold_(kDefaultTotalBytesWarningThreshold),
    recursion_depth_(0), recursion_limit_(default_recursion_limit_),
    extension_pool_(NULL), extension_factory_(NULL) {
}

// ---- IsFlat (原库内联, 无独立符号)
bool CodedInputStream::IsFlat() const {
  return input_ == NULL;
}

// ---- Advance (原库内联, 无独立符号)
void CodedInputStream::Advance(int amount) {
  buffer_ += amount;
}

// ---- BufferSize (原库内联, 无独立符号)
int CodedInputStream::BufferSize() const {
  return static_cast<int>(buffer_end_ - buffer_);
}

// ---- ReadVarint32 @0x0164d2a6 (34 字节): 单字节快路 + Fallback
bool CodedInputStream::ReadVarint32(unsigned int *value) {
  if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
    *value = *buffer_;
    Advance(1);
    return true;
  }
  return ReadVarint32Fallback(value);
}

// ---- ReadVarint64 @0x0164d2c8 (38 字节)
bool CodedInputStream::ReadVarint64(unsigned long long *value) {
  if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
    *value = *buffer_;
    Advance(1);
    return true;
  }
  return ReadVarint64Fallback(value);
}

// ---- ReadTag (原库内联, 无独立符号; 末尾回写 last_tag_ = +0x14)
unsigned int CodedInputStream::ReadTag() {
  if (buffer_ < buffer_end_ && buffer_[0] < 0x80) {
    last_tag_ = buffer_[0];
    Advance(1);
    return last_tag_;
  }
  last_tag_ = ReadTagFallback();
  return last_tag_;
}

// ---- ReadTagWithCutoff (原库内联, 无独立符号)
std::pair<unsigned int, bool> CodedInputStream::ReadTagWithCutoff(
    unsigned int cutoff) {
  if (buffer_ < buffer_end_) {
    if (static_cast<signed char>(buffer_[0]) > 0) {
      const unsigned int kMax1ByteVarint = 0x7f;
      unsigned int tag = last_tag_ = buffer_[0];
      Advance(1);
      return std::make_pair(tag, cutoff >= kMax1ByteVarint || tag <= cutoff);
    }
    if (cutoff >= 0x80 &&
        buffer_ + 1 < buffer_end_ &&
        (buffer_[0] & ~buffer_[1]) >= 0x80) {
      const unsigned int kMax2ByteVarint = (0x7f << 7) + 0x7f;
      unsigned int tag = last_tag_ = (1u << 7) * buffer_[1] + (buffer_[0] - 0x80);
      Advance(2);
      bool at_or_below_cutoff = cutoff >= kMax2ByteVarint || tag <= cutoff;
      return std::make_pair(tag, at_or_below_cutoff);
    }
  }
  last_tag_ = ReadTagFallback();
  return std::make_pair(last_tag_,
                        static_cast<unsigned int>(last_tag_ - 1) < cutoff);
}

// ---- ExpectTag (原库内联, 无独立符号): 只优化 1/2 字节 tag
bool CodedInputStream::ExpectTag(unsigned int expected) {
  if (expected < (1 << 7)) {
    if (buffer_ < buffer_end_ && buffer_[0] == expected) {
      Advance(1);
      return true;
    }
    return false;
  } else if (expected < (1 << 14)) {
    if (BufferSize() >= 2 &&
        buffer_[0] == static_cast<unsigned char>(expected | 0x80) &&
        buffer_[1] == static_cast<unsigned char>(expected >> 7)) {
      Advance(2);
      return true;
    }
    return false;
  }
  return false;
}

// ---- ExpectTagFromArray (原库内联静态, 无独立符号)
unsigned char const *CodedInputStream::ExpectTagFromArray(
    unsigned char const *buffer, unsigned int expected) {
  if (expected < (1 << 7)) {
    if (buffer[0] == expected) return buffer + 1;
  } else if (expected < (1 << 14)) {
    if (buffer[0] == static_cast<unsigned char>(expected | 0x80) &&
        buffer[1] == static_cast<unsigned char>(expected >> 7)) {
      return buffer + 2;
    }
  }
  return NULL;
}

// ---- ExpectAtEnd @0x0164d2ee (38 字节): 命中时 last_tag_ = 0 (+0x14) 且
// legitimate_message_end_ = true (+0x18)
bool CodedInputStream::ExpectAtEnd() {
  if (buffer_ == buffer_end_ &&
      ((buffer_size_after_limit_ != 0) ||
       (total_bytes_read_ == current_limit_))) {
    last_tag_ = 0;
    legitimate_message_end_ = true;
    return true;
  }
  return false;
}

// ---- LastTagWas (原库内联, 无独立符号)
bool CodedInputStream::LastTagWas(unsigned int expected) {
  return last_tag_ == expected;
}

// ---- ConsumedEntireMessage (原库内联, 无独立符号): 直读 +0x18 字节
bool CodedInputStream::ConsumedEntireMessage() {
  return legitimate_message_end_;
}

// ---- SetRecursionLimit (原库内联, 无独立符号)
void CodedInputStream::SetRecursionLimit(int limit) {
  recursion_limit_ = limit;
}

// ---- IncrementRecursionDepth @0x0164d74c (22 字节)
// 原库先自增再比较: 返回值是 recursion_depth_ <= recursion_limit_.
bool CodedInputStream::IncrementRecursionDepth() {
  ++recursion_depth_;
  return recursion_depth_ <= recursion_limit_;
}

// ---- DecrementRecursionDepth (原库内联, 无独立符号)
void CodedInputStream::DecrementRecursionDepth() {
  if (recursion_depth_ > 0) --recursion_depth_;
}

// 原库 sizeof == 0x3c; 32 位侧表逐字段断言.
static_assert(sizeof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32) == 0x3c,
              "CodedInputStream 32 位布局应为 0x3c");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f0004_buffer) == 0x04, "buffer_ 偏移应为 0x04");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f0014_last_tag) == 0x14, "last_tag_ 偏移应为 0x14");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f0018_legitimate_message_end) == 0x18, "legitimate_message_end_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f001c_current_limit) == 0x1c, "current_limit_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f0030_recursion_limit) == 0x30, "recursion_limit_ 偏移应为 0x30");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32,
                       f0038_extension_factory) == 0x38, "extension_factory_ 偏移应为 0x38");

#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(google::protobuf::io::CodedInputStream) == 0x3c,
              "32 位目标 sizeof 应为 0x3c");
static_assert(offsetof(google::protobuf::io::CodedInputStream, buffer_) == 0x04,
              "buffer_ 偏移应为 0x04");
static_assert(offsetof(google::protobuf::io::CodedInputStream, last_tag_) == 0x14,
              "last_tag_ 偏移应为 0x14");
static_assert(offsetof(google::protobuf::io::CodedInputStream, legitimate_message_end_) == 0x18,
              "legitimate_message_end_ 偏移应为 0x18");
static_assert(offsetof(google::protobuf::io::CodedInputStream, current_limit_) == 0x1c,
              "current_limit_ 偏移应为 0x1c");
static_assert(offsetof(google::protobuf::io::CodedInputStream, recursion_limit_) == 0x30,
              "recursion_limit_ 偏移应为 0x30");
static_assert(offsetof(google::protobuf::io::CodedInputStream, extension_factory_) == 0x38,
              "extension_factory_ 偏移应为 0x38");
#endif

}
}
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0000_input) == 0, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0004_buffer) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0008_buffer_end) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f000c_total_bytes_read) == 12, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0010_overflow_bytes) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0014_last_tag) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0018_legitimate_message_end) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0019_aliasing_enabled) == 25, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f001a_pad) == 26, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f001c_current_limit) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0020_buffer_size_after_limit) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0024_total_bytes_limit) == 36, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0028_total_bytes_warning_threshold) == 40, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f002c_recursion_depth) == 44, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0030_recursion_limit) == 48, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0034_extension_pool) == 52, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CodedInputStream_layout32, f0038_extension_factory) == 56, "offset mismatch");
