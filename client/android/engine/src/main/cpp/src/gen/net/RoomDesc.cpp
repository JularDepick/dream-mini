/* class: RoomDesc */
#include "gen/net/RoomDesc.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

// ---- RoomDesc @ 0084f964
RoomDesc::RoomDesc()
{
  // 0x0084f964 (Thumb 直读). 空串 rep 数据指针的口径与 netrt_string_cow.h 一致:
  // 原库先取全局槽 0x1BB66A8 (里面是 libstdc++ 空串 rep 基址 0x21BF4A4),
  // 再 +0xc 得到数据指针. 12 个 std::string 槽写的就是这个值.
  // 写序逐条对照镜像: +0x04 / (+0x1c,+0x20,+0x24) / +0x00 / +0x08..+0x18 /
  // +0x28(字节) / +0x2c,+0x30 / +0x34..+0x40 / +0x48,+0x4c / +0x50(字节) /
  // +0x54..+0x5c / +0x60,+0x61(字节) / +0x64,+0x6c,+0x74,+0x78,+0x7c /
  // +0x68,+0x70 / +0x80,+0x84 / +0x88..+0x98.
  f0004_u32 = 1;
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f001c_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0020_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0024_u32);
  f0000_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0018_u32 = 0;
  f0028_u8 = 0;
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f002c_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0030_u32);
  f0034_u32 = 0;
  f0038_u32 = 0;
  f003c_u32 = 0;
  f0040_u32 = 0;
  f0048_u32 = 0;
  f004c_u32 = 0;
  f0050_u8 = 0;
  f0054_u32 = 0;
  f0058_u32 = 0;
  f005c_u32 = 0;
  f0060_u8 = 0;
  f0061_u8 = 0;
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0064_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f006c_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0074_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0078_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f007c_u32);
  f0068_u32 = 0;
  f0070_u32 = 0;
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0080_u32);
  netrt::cow::init_empty_slot((netrt::cow::Slot *)&f0084_u32);
  f0088_u32 = 0;
  f008c_u32 = 0;
  f0090_u32 = 0;
  f0094_u32 = 0;
  f0098_u32 = 0;
  // 原库随后对 +0x1c / +0x78 / +0x7c / +0x80 各调一次 0x00A37B14(dst, lit, 0).
  // 四个 lit 字面量都解到 0x019A148F, 是字符串池里的空串字节 ("JNI_GetShareParams\0"
  // 之后的填充位), 即 std::string 从 "" 赋值; 净效果与上一步已写入的空 rep 相同,
  // 不发调用. 0x00A37B14 本身是 ARM 长跳 veneer (ldr ip,[pc]; add pc,pc,ip),
  // 目标不在 net 可达范围, 无法进一步认定符号.
}

RoomDesc::RoomDesc(RoomDesc const& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

RoomDesc::RoomDesc(RoomDesc&& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~RoomDesc @ 008505f8
RoomDesc::~RoomDesc()
{
  // 反编译的 dispose 顺序 (成员逆序): 0x84,0x80,0x7c,0x78,0x74,0x6c,0x64,0x30,
  // 0x2c,0x24,0x20,0x1c 共 12 个 std::string 数据指针槽; 每槽都是
  // "空串 rep 跳过, 否则引用计数减一, 旧值 <= 0 才归还 rep".
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0084_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0080_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f007c_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0078_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0074_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f006c_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0064_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0030_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f002c_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0024_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0020_u32);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f001c_u32);
}

static_assert(sizeof(RoomDesc_layout32) == 160, "sizeof mismatch for RoomDesc");
static_assert(offsetof(RoomDesc_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0061_u8) == 97, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RoomDesc_layout32, f0024_u32) == 36, "offset mismatch");
