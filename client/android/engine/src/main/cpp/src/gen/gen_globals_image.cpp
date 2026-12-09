// 原库全局数据槽(镜像初值版). 槽名即原库虚拟地址, 与各生成文件里的 extern 声明对应.
// 本文件只补 gen_globals_auto.cpp 未覆盖的槽: 这些槽在原库镜像里不是 .bss 零, 而是
// 常量(代码内联字面量池/浮点表), 生成代码按 "槽值 + imm" 还原, 因此初值必须等于
// u32(镜像@槽地址); 注释给出镜像地址与该 u32 值.
// 镜像: temp/trials/ghidra/native_image_full.bin  (文件偏移 == 虚拟地址)
// iRam* 声明为 int32_t, uRam* 声明为 uint32_t; 两者均按位保留镜像 u32.
#include <stdint.h>

extern "C" int32_t iRam00a4b52c = -24968;  // 镜像@0x00a4b52c = 0xffff9e78
extern "C" int32_t iRam00a4b53c = -24984;  // 镜像@0x00a4b53c = 0xffff9e68
extern "C" int32_t iRam00a4c64c = -24968;  // 镜像@0x00a4c64c = 0xffff9e78
extern "C" int32_t iRam00a4c9cc = -24652;  // 镜像@0x00a4c9cc = 0xffff9fb4
extern "C" int32_t iRam00a4c9fc = -24648;  // 镜像@0x00a4c9fc = 0xffff9fb8
extern "C" int32_t iRam00a4d39c = -24940;  // 镜像@0x00a4d39c = 0xffff9e94
extern "C" int32_t iRam00a4d794 = -24960;  // 镜像@0x00a4d794 = 0xffff9e80
extern "C" int32_t iRam00a4d798 = -24860;  // 镜像@0x00a4d798 = 0xffff9ee4
extern "C" int32_t iRam00a4d7a4 = 12247;  // 镜像@0x00a4d7a4 = 0x00002fd7
extern "C" int32_t iRam00a4d7a8 = 12248;  // 镜像@0x00a4d7a8 = 0x00002fd8
extern "C" int32_t iRam00a4d7ac = 12240;  // 镜像@0x00a4d7ac = 0x00002fd0
extern "C" int32_t iRam00a4d7c4 = -24652;  // 镜像@0x00a4d7c4 = 0xffff9fb4
extern "C" int32_t iRam00a4df48 = -24960;  // 镜像@0x00a4df48 = 0xffff9e80
extern "C" int32_t iRam00a4df58 = -24652;  // 镜像@0x00a4df58 = 0xffff9fb4
extern "C" int32_t iRam00a501a0 = 1077936128;  // 镜像@0x00a501a0 = 0x40400000
extern "C" int32_t iRam00a501a4 = -1082130432;  // 镜像@0x00a501a4 = 0xbf800000
extern "C" int32_t iRam00a51d04 = -24960;  // 镜像@0x00a51d04 = 0xffff9e80
extern "C" int32_t iRam00a51d08 = -24968;  // 镜像@0x00a51d08 = 0xffff9e78
extern "C" int32_t iRam00a53464 = -24968;  // 镜像@0x00a53464 = 0xffff9e78
extern "C" int32_t iRam00a53468 = -24860;  // 镜像@0x00a53468 = 0xffff9ee4
extern "C" int32_t iRam00a5346c = 32920;  // 镜像@0x00a5346c = 0x00008098
extern "C" int32_t iRam00a53478 = 32716;  // 镜像@0x00a53478 = 0x00007fcc
extern "C" int32_t iRam00a5347c = 32720;  // 镜像@0x00a5347c = 0x00007fd0
extern "C" int32_t iRam00a538b0 = -24652;  // 镜像@0x00a538b0 = 0xffff9fb4
extern "C" int32_t iRam00a538e0 = -24648;  // 镜像@0x00a538e0 = 0xffff9fb8
extern "C" uint32_t uRam00a4ac88 = 0x41c80000u;  // 镜像@0x00a4ac88 = 0x41c80000
extern "C" uint32_t uRam00a4b544 = 0x41a00000u;  // 镜像@0x00a4b544 = 0x41a00000
extern "C" uint32_t uRam00a4c9d8 = 0x42a60000u;  // 镜像@0x00a4c9d8 = 0x42a60000
extern "C" uint32_t uRam00a4c9e4 = 0x42c00000u;  // 镜像@0x00a4c9e4 = 0x42c00000
extern "C" uint32_t uRam00a4ca00 = 0x42a20000u;  // 镜像@0x00a4ca00 = 0x42a20000
extern "C" uint32_t uRam00a4ca0c = 0x41f00000u;  // 镜像@0x00a4ca0c = 0x41f00000
extern "C" uint32_t uRam00a4ca10 = 0x42960000u;  // 镜像@0x00a4ca10 = 0x42960000
extern "C" uint32_t uRam00a4ca14 = 0x41700000u;  // 镜像@0x00a4ca14 = 0x41700000
extern "C" uint32_t uRam00a4ca18 = 0x41c00000u;  // 镜像@0x00a4ca18 = 0x41c00000
extern "C" uint32_t uRam00a4ca1c = 0x42340000u;  // 镜像@0x00a4ca1c = 0x42340000
extern "C" uint32_t uRam00a4ca20 = 0x42be0000u;  // 镜像@0x00a4ca20 = 0x42be0000
extern "C" uint32_t uRam00a4ca28 = 0x428e0000u;  // 镜像@0x00a4ca28 = 0x428e0000
extern "C" uint32_t uRam00a4ca2c = 0x429a0000u;  // 镜像@0x00a4ca2c = 0x429a0000
extern "C" uint32_t uRam00a4ce58 = 0x429a0000u;  // 镜像@0x00a4ce58 = 0x429a0000
extern "C" uint32_t uRam00a4ce5c = 0x428e0000u;  // 镜像@0x00a4ce5c = 0x428e0000
extern "C" uint32_t uRam00a4d160 = 0x42960000u;  // 镜像@0x00a4d160 = 0x42960000
extern "C" uint32_t uRam00a4d164 = 0x41f00000u;  // 镜像@0x00a4d164 = 0x41f00000
extern "C" uint32_t uRam00a4d168 = 0x41c80000u;  // 镜像@0x00a4d168 = 0x41c80000
extern "C" uint32_t uRam00a4d16c = 0x41c00000u;  // 镜像@0x00a4d16c = 0x41c00000
extern "C" uint32_t uRam00a4d170 = 0x42700000u;  // 镜像@0x00a4d170 = 0x42700000
extern "C" uint32_t uRam00a4d174 = 0x42fa0000u;  // 镜像@0x00a4d174 = 0x42fa0000
extern "C" uint32_t uRam00a4d17c = 0x428e0000u;  // 镜像@0x00a4d17c = 0x428e0000
extern "C" uint32_t uRam00a4d180 = 0x429a0000u;  // 镜像@0x00a4d180 = 0x429a0000
extern "C" uint32_t uRam00a4d344 = 0x41f00000u;  // 镜像@0x00a4d344 = 0x41f00000
extern "C" uint32_t uRam00a4d79c = 0x88dae290u;  // 镜像@0x00a4d79c = 0x88dae290
extern "C" uint32_t uRam00a4d7a0 = 0x41700000u;  // 镜像@0x00a4d7a0 = 0x41700000
extern "C" uint32_t uRam00a4db58 = 0x42400000u;  // 镜像@0x00a4db58 = 0x42400000
extern "C" uint32_t uRam00a4db8c = 0x439b0000u;  // 镜像@0x00a4db8c = 0x439b0000
extern "C" uint32_t uRam00a4db90 = 0xc2be0000u;  // 镜像@0x00a4db90 = 0xc2be0000
extern "C" uint32_t uRam00a4db94 = 0x430c0000u;  // 镜像@0x00a4db94 = 0x430c0000
extern "C" uint32_t uRam00a4df50 = 0xb2ffffffu;  // 镜像@0x00a4df50 = 0xb2ffffff
extern "C" uint32_t uRam00a4df64 = 0x42e00000u;  // 镜像@0x00a4df64 = 0x42e00000
extern "C" uint32_t uRam00a4df68 = 0x438c0000u;  // 镜像@0x00a4df68 = 0x438c0000
extern "C" uint32_t uRam00a4df6c = 0x42f00000u;  // 镜像@0x00a4df6c = 0x42f00000
extern "C" uint32_t uRam00a4df70 = 0x42da0000u;  // 镜像@0x00a4df70 = 0x42da0000
extern "C" uint32_t uRam00a4df80 = 0x43a60000u;  // 镜像@0x00a4df80 = 0x43a60000
extern "C" uint32_t uRam00a4df84 = 0x42cc0000u;  // 镜像@0x00a4df84 = 0x42cc0000
extern "C" uint32_t uRam00a4df88 = 0x42d60000u;  // 镜像@0x00a4df88 = 0x42d60000
extern "C" uint32_t uRam00a4df90 = 0x43620000u;  // 镜像@0x00a4df90 = 0x43620000
extern "C" uint32_t uRam00a4dfa0 = 0x42a00000u;  // 镜像@0x00a4dfa0 = 0x42a00000
extern "C" uint32_t uRam00a4dfa4 = 0x43960000u;  // 镜像@0x00a4dfa4 = 0x43960000
extern "C" uint32_t uRam00a4dfb0 = 0x42280000u;  // 镜像@0x00a4dfb0 = 0x42280000
extern "C" uint32_t uRam00a4dfb4 = 0x41d00000u;  // 镜像@0x00a4dfb4 = 0x41d00000
extern "C" uint32_t uRam00a4e0f0 = 0x432c0000u;  // 镜像@0x00a4e0f0 = 0x432c0000
extern "C" uint32_t uRam00a4e0f4 = 0x42280000u;  // 镜像@0x00a4e0f4 = 0x42280000
extern "C" uint32_t uRam00a4e0f8 = 0x41d00000u;  // 镜像@0x00a4e0f8 = 0x41d00000
extern "C" uint32_t uRam00a50514 = 0x42cc0000u;  // 镜像@0x00a50514 = 0x42cc0000
extern "C" uint32_t uRam00a50d24 = 0xbf800000u;  // 镜像@0x00a50d24 = 0xbf800000
extern "C" uint32_t uRam00a50d2c = 0x447a0000u;  // 镜像@0x00a50d2c = 0x447a0000
extern "C" uint32_t uRam00a50d30 = 0x437f0000u;  // 镜像@0x00a50d30 = 0x437f0000
extern "C" uint32_t uRam00a5149c = 0x41c80000u;  // 镜像@0x00a5149c = 0x41c80000
extern "C" uint32_t uRam00a514a0 = 0x42652ee1u;  // 镜像@0x00a514a0 = 0x42652ee1
extern "C" uint32_t uRam00a514a4 = 0x41f00000u;  // 镜像@0x00a514a4 = 0x41f00000
extern "C" uint32_t uRam00a514b0 = 0x43b40000u;  // 镜像@0x00a514b0 = 0x43b40000
extern "C" uint32_t uRam00a528c8 = 0x43640000u;  // 镜像@0x00a528c8 = 0x43640000
extern "C" uint32_t uRam00a538a8 = 0x42ee0000u;  // 镜像@0x00a538a8 = 0x42ee0000
extern "C" uint32_t uRam00a538bc = 0x41100000u;  // 镜像@0x00a538bc = 0x41100000
extern "C" uint32_t uRam00a538c0 = 0x40a00000u;  // 镜像@0x00a538c0 = 0x40a00000
extern "C" uint32_t uRam00a538c4 = 0x42d00000u;  // 镜像@0x00a538c4 = 0x42d00000
extern "C" uint32_t uRam00a538dc = 0x41500000u;  // 镜像@0x00a538dc = 0x41500000
extern "C" uint32_t uRam00a53ad0 = 0x43090000u;  // 镜像@0x00a53ad0 = 0x43090000

// ---- Mini 命名空间内的 .bss 全局槽 (初值不可从镜像读, 按语义置 0 并注明) ----
// 依据: 真公式 T = u32(镜像@槽) + imm 反解确认目标地址; 三者均落在 PT_LOAD filesz(0x117E43C) 之外,
// 即 .bss 段, 镜像读到的是加载期清零值. 真实初值由原库静态初始化写入, 待静态初始化批次还原.
namespace Mini {
// 0x01bba160: MmkvMgr 的 vtable 槽 (u32(0x00f9a784)+0xf9a774 反解得出)
uint32_t iRam01bba160 = 0;
// 0x01bba164: MmkvMgr 单例指针槽 (u32(0x00f9a788)+0xf9a77e 反解得出)
uint32_t iRam01bba164 = 0;
// 0x01bba12c: HttpReportMgr 单例指针槽 (u32(0x00f91234)+0xf9122e 反解得出)
uint32_t iRam01bba12c = 0;
// 0x01bba174: ReportTask 全局默认进度回调槽 (OnProgress 比较用, .bss 初值 0)
uint32_t iRam01bba174 = 0;
}

// 0x020e2900: 全局单例指针槽. Frame::~Frame 按 vtable 槽 27 释放 this+0x124 / this+0x120 两个
// HUIRes 槽, UIObject::AssignHUIRes 按槽 26 取同一单例; 槽在 .bss, 镜像读到的是加载期清零值.
uint32_t iRam020e2900 = 0;