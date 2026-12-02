// NET 子系统函数体共用的运行时垫片, 只给 src/gen/net 下的还原代码使用.
// 目标布局来自 32 位 ARM 镜像: 字段偏移是地面真值, 指针字段只占 4 字节槽位.
#ifndef CODEGEN_NET_NETRT_H
#define CODEGEN_NET_NETRT_H

#include "gen/prelude.h"

// 按字节基址取字段引用. 绝不能用 int* 算术, 否则 4 字节步进会算错偏移;
// 也不能把单字节字段当 u32 读写, 否则连带改写相邻 3 字节.
template <class T>
static inline T &__nf(const void *base, size_t off)
{
  return *reinterpret_cast<T *>(
      const_cast<char *>(reinterpret_cast<const char *>(base)) + off);
}

// 取字段地址: 只把 base+off 交给调用方, 不读不写. 原库大量把成员地址当实参传递,
// 这类 "取字段地址参与运算" 同样是对该偏移的真实引用.
static inline void *raw_at(const void *base, size_t off)
{
  return const_cast<char *>(reinterpret_cast<const char *>(base)) + off;
}

// 32 位指针槽: 原镜像里指针字段 4 字节, 读出/写入都按 4 字节槽处理, 不解引用.
static inline uint32_t __slot(void *base, size_t off)
{
  return *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(base) + off);
}

static inline void __setslot(void *base, size_t off, uint32_t v)
{
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(base) + off) = v;
}

static inline bool __flag(void *base, size_t off)
{
  return *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(base) + off) != 0;
}

static inline void __setflag(void *base, size_t off, bool v)
{
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(base) + off) = v ? 1 : 0;
}

// 目标库里 RakNet 的 24 位整数类型, 还原代码里有它的强转.
typedef uint32_t uint24_t;

// 原库 net 模块的变参日志包装 (0x00862bdc, _Z8LogLocalPKcz), 全 net 共用一个.
// 体: vsprintf 到 0x20000 字节栈缓冲 -> time()/localtime() ->
//     Ogre::LogSetCurParam(<本文件>, 0x37, 2) ->
//     Ogre::LogMessage("[%04d-%02d-%02d %02d:%02d:%02d]:%s", 年月日时分秒, 缓冲).
// 定义在 netrt_log.cpp; 调用点按原库格式串直接写 LogLocal(...).
void LogLocal(char const *format, ...);

// RakNet 的内存钩子 (原库 RakMemoryOverride: 三个全局函数指针, 实参都是 size/ptr + 文件 + 行号).
// 镜像里的读取点: 0x01bba714 (AssertCopyData) / 0x01bba718 (ReadAlignedBytesSafeAlloc 的释放) /
// 0x01bba71c (AddBitsAndReallocate). 默认实现走 libc, 与 RakNet 的 DefaultMalloc/DefaultRealloc 同义.
extern void *(*rakMalloc_Ex)(size_t size, char const *file, unsigned int line);
extern void *(*rakRealloc_Ex)(void *p, size_t size, char const *file, unsigned int line);
extern void (*rakFree_Ex)(void *p, char const *file, unsigned int line);

// 原型外调用的占位: 原镜像里这些调用落在别的模块/虚表槽, 重建侧没有对应符号,
// 统一返回 0 保留控制流骨架, 保证链接 0 undefined.
template <class... A>
static inline uintptr_t __unres(A const &...)
{
  return 0;
}

#endif
