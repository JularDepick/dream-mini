// class: internal
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__internal.c 转写.
// namespace: google::protobuf::internal
// 本批实现日志链: DefaultLogHandler / NullLogHandler / InitLogSilencerCount /
// InitLogSilencerCountOnce / DeleteLogSilencerCount 及它们共享的全局状态.
#include "gen/data/google_protobuf_internal.h"
#include "gen/data/google_protobuf_internal_Mutex.h"
#include "gen/data/google_protobuf_log_state.h"
#include <stdio.h>

namespace google {
namespace protobuf {
namespace internal {

// logging.cc 的全局回调: 未设置时指向 DefaultLogHandler.
LogHandler g_log_handler = &DefaultLogHandler;
// common.cc 的静音计数与互斥体, 由 InitLogSilencerCount 分配.
Mutex *log_silencer_count_mutex_ = 0;
int log_silencer_count_ = 0;
// 原库用 GoogleOnceInit(log_silencer_count_init_, InitLogSilencerCount) 保证只初始化一次;
// 这里用文件内静态标志等价实现 (引擎内 protobuf 日志只在单线程初始化路径上触达).
static bool log_silencer_count_inited = false;

}
}
}


void google::protobuf::internal::AllAreInitialized(_cg_tmpl_google_protobuf_RepeatedPtrField_game_hc_PB_VehicleSTrustersPowerLevel_const)
{
}

undefined4 google::protobuf::internal::AllAreInitialized(_cg_tmpl_google_protobuf_RepeatedPtrField_google_protobuf_DescriptorProto_const)
{
  return (undefined4)0;
}

undefined4 * google::protobuf::internal::AllAreInitialized(_cg_tmpl_google_protobuf_RepeatedPtrField_google_protobuf_EnumDescriptorProto_const)
{
  return (undefined4 *)0;
}

undefined4 google::protobuf::internal::AllAreInitialized(_cg_tmpl_google_protobuf_RepeatedPtrField_google_protobuf_FieldDescriptorProto_const)
{
  return (undefined4)0;
}

undefined4 google::protobuf::internal::AllAreInitialized(_cg_tmpl_google_protobuf_RepeatedPtrField_google_protobuf_UninterpretedOption_const)
{
  return (undefined4)0;
}

// ---- DefaultLogHandler @ 0x0163fca4 (100 字节)
// 原库体: fprintf(stderr, "[libprotobuf %s %s:%d] %s\\n", level_names[level], filename, line, msg);
//         fflush(stderr). level_names = {"INFO","WARNING","ERROR","FATAL"}
//         (字面量池 0x01b2d8c0 / ..c5 / ..cd / ..d3, 格式串 0x01b2d598).
void google::protobuf::internal::DefaultLogHandler(google::protobuf::LogLevel level, char const *filename, int line, std::string const &message)
{
  static const char *level_names[] = {"INFO", "WARNING", "ERROR", "FATAL"};
  fprintf(stderr, "[libprotobuf %s %s:%d] %s\n", level_names[level], filename, line, message.c_str());
  fflush(stderr);
}

// ---- DeleteLogSilencerCount @ 0x01640098 (46 字节)
// 原库体: if (log_silencer_count_mutex_ != 0) { ~Mutex(); operator delete(); }
//         log_silencer_count_mutex_ = 0;
// ---- DeleteLogSilencerCount @ 0x01640098
void google::protobuf::internal::DeleteLogSilencerCount()
{
  if (log_silencer_count_mutex_ != 0)
  {
    delete log_silencer_count_mutex_;
  }
  log_silencer_count_mutex_ = 0;
}

void google::protobuf::internal::GetEmptyString()
{
}

// ---- Infinity @ 0x01663c60 (反证实字: 0x7ff0000000000000)
undefined8 google::protobuf::internal::Infinity()
{
  return 0x7ff0000000000000ULL;
}

void google::protobuf::internal::InitEmptyString()
{
}

// ---- InitLogSilencerCount @ 0x01640524 (44 字节)
// 原库体: uVar1 = operator new(4); Mutex::Mutex(uVar1); log_silencer_count_mutex_ = uVar1;
//         OnShutdown(&DeleteLogSilencerCount);
// 注: OnShutdown 属关停链 (本批未实现), 调用保留以对齐原库调用顺序, 目前是空桩.
// ---- InitLogSilencerCount @ 0x01640524
void google::protobuf::internal::InitLogSilencerCount()
{
  log_silencer_count_mutex_ = new Mutex;
  OnShutdown(reinterpret_cast<void *>(&DeleteLogSilencerCount));
}

// ---- InitLogSilencerCountOnce @ 0x0163fdd8 (20 字节)
// 原库体: GoogleOnceInit(&log_silencer_count_init_, &InitLogSilencerCount);
// 等价改写为静态标志 (见文件头说明).
// ---- InitLogSilencerCountOnce @ 0x0163fdd8
void google::protobuf::internal::InitLogSilencerCountOnce()
{
  if (log_silencer_count_inited)
  {
    return;
  }
  log_silencer_count_inited = true;
  InitLogSilencerCount();
}

void google::protobuf::internal::InitShutdownFunctions()
{
}

void google::protobuf::internal::InitializeDefaultRepeatedFields()
{
}

undefined8 google::protobuf::internal::IsStructurallyValidUTF8(char const*, int)
{
  return (undefined8)0;
}

void google::protobuf::internal::MemoryBarrier()
{
}

// ---- NaN @ 0x01663c70 (反证实字: 0x7ff8000000000000)
undefined8 google::protobuf::internal::NaN()
{
  return 0x7ff8000000000000ULL;
}

undefined4 google::protobuf::internal::NameOfEnum(google::protobuf::EnumDescriptor const*, int)
{
  return (undefined4)0;
}

// ---- NullLogHandler @ 0x0163fc74 (2 字节: 仅 bx lr)
void google::protobuf::internal::NullLogHandler(google::protobuf::LogLevel, char const *, int, std::string const &)
{
}

undefined8 google::protobuf::internal::OnShutdown(void *)
{
  return (undefined8)0;
}

bool google::protobuf::internal::ParseNamedEnum(google::protobuf::EnumDescriptor const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int*)
{
  return (bool)0;
}

undefined4 google::protobuf::internal::StringSpaceUsedExcludingSelf(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

uint google::protobuf::internal::UTF8GenericScan(google::protobuf::internal::UTF8StateMachineObj const*, char const*, int, int*)
{
  return (uint)0;
}

int google::protobuf::internal::UTF8GenericScanFastAscii(google::protobuf::internal::UTF8StateMachineObj const*, char const*, int, int*)
{
  return (int)0;
}

void google::protobuf::internal::VerifyVersion(int, int, char const*)
{
}

void google::protobuf::internal::VersionString(int)
{
}
