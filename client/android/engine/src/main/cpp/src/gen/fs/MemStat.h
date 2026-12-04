/* MemStat: 渲染内存统计, 原库 0x00eaeeac..0x00eaf0c8 共 11 个函数.
 * 依据 temp/trials/decompile-all/out/MemStat.c 逐函数对照重写.
 * 非多态类, 无 vptr. 单例是静态对象 MemStat::singleton(原库 0x020dba88, 60 字节),
 * 不是指针.
 * 布局(32 位): mStack@0x00(12 字节 vector), mEntries@0x0c(树头 +0x10,
 * 比较器槽 +0x0c), mTracked@0x24(树头 parent@0x2c), 合计 0x3c.
 * 原库 release 构建的 trackObj/untrackObj/printAll/printTrackObjs/getEntry
 * 是立即返回/恒 0 的桩(镜像字节核验), 见 .cpp. */
#ifndef CODEGEN_MEMSTAT_H
#define CODEGEN_MEMSTAT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>
#include <vector>

class DebugObject;

class MemStat
{
public:
  /* 12 字节条目: +0x00 count +0x04 peak +0x08 total (addSize/end 按 e-> 成员访问). */
  struct MemProfileEntry
  {
    unsigned int count;   // +0x00
    unsigned int peak;    // +0x04
    unsigned int total;   // +0x08
  };

  MemStat();
  ~MemStat();
  // ---- non-virtual member functions ----
  void addSize(unsigned int n);  // 0x00eaef5c
  void begin();  // 0x00eaeeac
  undefined4 end();  // 0x00eaef50
  uint end(char const* name);  // 0x00eaef80
  undefined4 getEntry(char const* name);  // 0x00eaef7c
  void printAll();  // 0x00eaef6c
  void printTrackObjs();  // 0x00eaef78
  void resetAll();  // 0x00eaf018
  void trackObj(DebugObject* obj);  // 0x00eaef70
  void untrackObj(DebugObject* obj);  // 0x00eaef74

  /* 原库 0x020dba88 处的 60 字节静态单例, 不占对象内偏移. */
  static MemStat singleton;

  // ---- fields (offset / type / confidence), from struct-extract ----
  /* 32 位 sizeof = 0x3c = 60: 12 字节 vector + 24 字节 map + 24 字节 map,
     后两者的比较器槽在 +0x0c/+0x24, 树头分别从 +0x10/+0x28 起. */
  std::vector<unsigned int> mStack;               // +0x00 0x00..0x0b 计数栈
  std::map<std::string, MemProfileEntry> mEntries;  // +0x0c 0x0c..0x23 按名条目
  std::map<DebugObject*, bool> mTracked;           // +0x24 0x24..0x3b 调试对象表(原库未启用)
};

#pragma pack(push, 1)
struct MemStat_layout32
{
  unsigned char _pad_0000[3];  // +0x00..0x02
  unsigned char _pad_0003[1];  // +0x03
  unsigned int f0004_ptr;      // +0x04
  unsigned int f0008_u32;      // +0x08
  unsigned char _pad_000c[8];  // +0x0c..0x13
  unsigned int f0014_u32;      // +0x14
  unsigned int f0018_u32;      // +0x18
  unsigned int f001c_u32;      // +0x1c
  unsigned int f0020_u32;      // +0x20
  unsigned char _pad_0024[8];  // +0x24..0x2b
  unsigned int f002c_u32;      // +0x2c 最后一个槽, 合计 0x30
};
#pragma pack(pop)
#endif
