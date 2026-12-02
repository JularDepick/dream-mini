// NET 下一批: BitStream 压缩链路桥接 (NEW 文件, 不修改任何既有成果).
// 背景: 骨架 RakNet_BitStream.cpp 里 WriteCompressed / ReadBits / ReadCompressed /
// AddBitsAndReallocate / IsNetworkOrderInternal / ReverseBytes 的函数体曾是 __unres 占位,
// 本桥按 temp/trials/decompile-all/out/RakNet__BitStream.c 的完整可读函数体补齐.
// 其中 AddBitsAndReallocate / WriteBits / ReadBits / ReadCompressed 已回填到
// RakNet::BitStream 的成员函数体, 本桥同名函数只做转发.
//
// 存储 ABI 口径 (32 位槽 vs 64 位原生指针):
//   BitStream 对象由本仓库头文件按宿主 ABI 编译, data 槽 (f000c_ptr) 在 32 位下是
//   4 字节原生指针槽, 64 位下是 8 字节原生指针; 两侧一律经由具名成员访问, 绝不做
//   槽位算术, 也不把指针槽当整数搬运. 需要按 4 字节槽布局直接解释原库镜像内存的
//   场景走侧表 (参考 netrt_string_containers.h, 以对象地址为键的键值表), 并注意
//   64 位覆盖风险: 侧表键只在当前进程地址空间内有效, 跨 ABI 持久化镜像内存时
//   4 字节槽无法承载 64 位指针, 必须重新映射. 本桥不读原库镜像内存, 不需要侧表.
// 原库参数布局: param_1=this, param_2=目标缓冲, param_3=位长/字节长, param_4=doWrite/doRead 标志.
#ifndef CODEGEN_NET_NETRT_COMPRESS_BRIDGE_H
#define CODEGEN_NET_NETRT_COMPRESS_BRIDGE_H

#include "gen/net/RakNet_BitStream.h"
#include "gen/net/netrt.h"

namespace netrt {
namespace compress {

// 反编译体 @010114e0 (AddBitsAndReallocate). 原库分配器走全局分配器表,
// 语义即 malloc / realloc / memcpy, 此处按同名 C 库函数落实.
void AddBitsAndReallocate(RakNet::BitStream *bs, unsigned int n);

// 反编译体 @010116f8 (Write0).
void Write0(RakNet::BitStream *bs);

// 反编译体 @01011718 (Write1).
void Write1(RakNet::BitStream *bs);

// 反编译体 @01011cf4 (IsNetworkOrderInternal). 原库运行时只构造一次静态末态, 返回 false.
bool IsNetworkOrderInternal(RakNet::BitStream *bs);

// 反编译体 @01011d50 (ReverseBytes, src 末字节往前写到 dst).
void ReverseBytes(const void *src, unsigned char *dst, unsigned int n);

// 反编译体 @01011750 (WriteBits).
void WriteBits(RakNet::BitStream *bs, const unsigned char *src, unsigned int n, bool doWrite);

// 反编译体 @01011814 (WriteCompressed).
void WriteCompressed(RakNet::BitStream *bs, const unsigned char *src, unsigned int n, bool doWrite);

// 反编译体 @0101130c (ReadBits).
int ReadBits(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead);

// 反编译体 @01011408 (ReadCompressed).
int ReadCompressed(RakNet::BitStream *bs, unsigned char *dst, unsigned int n, bool doRead);

} // namespace compress
} // namespace netrt
#endif
