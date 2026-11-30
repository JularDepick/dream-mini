// RakNet 内存钩子的默认实现, 只有 src/gen/net 的还原代码使用.
// 原库把 rakMalloc_Ex / rakRealloc_Ex / rakFree_Ex 做成三个可替换的全局函数指针
// (RakMemoryOverride), 默认指向 DefaultMalloc/DefaultRealloc/DefaultFree; 镜像里
// 0x01bba714 / 0x01bba718 / 0x01bba71c 三个 GOT 槽保存的就是这三个变量的地址.
// 这里保持同样的形态, 让后续代码可以换分配器, 语义上等价于 libc.
#include "gen/net/netrt.h"
#include <stdlib.h>

namespace {

void *netrt_default_malloc(size_t size, char const *, unsigned int)
{
  return ::malloc(size);
}

void *netrt_default_realloc(void *p, size_t size, char const *, unsigned int)
{
  return ::realloc(p, size);
}

void netrt_default_free(void *p, char const *, unsigned int)
{
  ::free(p);
}

}

void *(*rakMalloc_Ex)(size_t, char const *, unsigned int) = &netrt_default_malloc;
void *(*rakRealloc_Ex)(void *, size_t, char const *, unsigned int) = &netrt_default_realloc;
void (*rakFree_Ex)(void *, char const *, unsigned int) = &netrt_default_free;
