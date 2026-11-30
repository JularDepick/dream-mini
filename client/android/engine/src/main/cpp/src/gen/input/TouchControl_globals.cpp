// TouchControl 用到的原库具名全局.
// 名字 g_ram_<8位十六进制> 沿用旧公式 T = 0x1000000 + imm 的取值, 仅作稳定标识, 不代表真实地址.
// 真实地址按真公式 T = u32(镜像@槽地址) + imm 计算, 逐行注在行尾; 槽地址即原站点里 iRam<8位> 的那 8 位十六进制.
// 这些 T 全部落在 RW 段 [0x1B53848, 0x1BFD3A8), 属可写数据区, 故按 0 初始化, 值由运行期写入.
#include <stdint.h>

extern "C" intptr_t g_ram_01a4a5aa = 0;  // T=0x01bb66e0 = u32(镜像@0x00a4a62c) + 0x00a4a5aa
extern "C" uintptr_t g_ram_01a4a5b6 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4a630) + 0x00a4a5b6
extern "C" uintptr_t * g_ram_01a4aa3a = 0;  // T=0x01bb66e4 = u32(镜像@0x00a4aa80) + 0x00a4aa3a
extern "C" uintptr_t * g_ram_01a4aaa4 = 0;  // T=0x01bb66e4 = u32(镜像@0x00a4aadc) + 0x00a4aaa4
extern "C" uintptr_t * g_ram_01a4aafe = 0;  // T=0x01bb66e4 = u32(镜像@0x00a4ab24) + 0x00a4aafe
extern "C" uintptr_t * g_ram_01a4ab46 = 0;  // T=0x01bb66e4 = u32(镜像@0x00a4ab78) + 0x00a4ab46
extern "C" intptr_t * g_ram_01a4b5cc = 0;  // T=0x01bb6744 = u32(镜像@0x00a4b804) + 0x00a4b5cc
extern "C" uintptr_t g_ram_01a4b6be = 0;  // T=0x01bb68b8 = u32(镜像@0x00a4b828) + 0x00a4b6be
extern "C" uintptr_t g_ram_01a4b6c0 = 0;  // T=0x01bb68b0 = u32(镜像@0x00a4b82c) + 0x00a4b6c0
extern "C" uint32_t g_ram_01a4b96e = 0;  // T=0x01bbd294 = u32(镜像@0x00a4bcb8) + 0x00a4b96e
extern "C" uint32_t g_ram_01a4ba0c = 0;  // T=0x01bbd294 = u32(镜像@0x00a4bccc) + 0x00a4ba0c
extern "C" uint32_t g_ram_01a4bab8 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4bce0) + 0x00a4bab8
extern "C" uint32_t g_ram_01a4bb56 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4bcec) + 0x00a4bb56
extern "C" uint32_t g_ram_01a4bd28 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c068) + 0x00a4bd28
extern "C" uint32_t g_ram_01a4bdba = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c07c) + 0x00a4bdba
extern "C" uint32_t g_ram_01a4be90 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c09c) + 0x00a4be90
extern "C" uint32_t g_ram_01a4beda = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c0a4) + 0x00a4beda
extern "C" uint32_t g_ram_01a4bf6c = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c0b0) + 0x00a4bf6c
extern "C" uint32_t g_ram_01a4bffe = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c0c0) + 0x00a4bffe
extern "C" uint32_t g_ram_01a4c03a = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c0cc) + 0x00a4c03a
extern "C" uint32_t g_ram_01a4c1fe = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c314) + 0x00a4c1fe
extern "C" uint32_t g_ram_01a4c238 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c324) + 0x00a4c238
extern "C" uint32_t g_ram_01a4c26c = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c330) + 0x00a4c26c
extern "C" uint32_t g_ram_01a4c2a2 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c33c) + 0x00a4c2a2
extern "C" uint32_t g_ram_01a4c2cc = 0;  // T=0x01bbd294 = u32(镜像@0x00a4c340) + 0x00a4c2cc
extern "C" intptr_t g_ram_01a4c4a2 = 0;  // T=0x01bb8d9c = u32(镜像@0x00a4c5c0) + 0x00a4c4a2
extern "C" uintptr_t g_ram_01a4c5ba = 0;  // T=0x01bb8a80 = u32(镜像@0x00a4c5c4) + 0x00a4c5ba
extern "C" uint32_t g_ram_01a4da78 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4db88) + 0x00a4da78
extern "C" uint32_t g_ram_01a4dc32 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4df4c) + 0x00a4dc32
extern "C" uint32_t g_ram_01a4dd78 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4df74) + 0x00a4dd78
extern "C" uint32_t g_ram_01a4de1e = 0;  // T=0x01bbd294 = u32(镜像@0x00a4df8c) + 0x00a4de1e
extern "C" uint32_t g_ram_01a4dea6 = 0;  // T=0x01bbd294 = u32(镜像@0x00a4df9c) + 0x00a4dea6
extern "C" uint32_t g_ram_01a4dfca = 0;  // T=0x01bbd294 = u32(镜像@0x00a4e0ec) + 0x00a4dfca
extern "C" int * g_ram_01a4fdc8 = 0;  // T=0x01bb8a80 = u32(镜像@0x00a50194) + 0x00a4fdc8
extern "C" int * g_ram_01a50176 = 0;  // T=0x01bb66e0 = u32(镜像@0x00a501cc) + 0x00a50176
extern "C" uint32_t g_ram_01a50a8a = 0;  // T=0x01bbd294 = u32(镜像@0x00a50d18) + 0x00a50a8a
