// class: MapInfoHttp
// 9 个字符串槽 0x18/0x1c/0x3c/0x5c/0x64/0x68/0x7c/0x80/0x88, 其余字段非字符串.
// 字符串成员语义见 netrt_string_cow.h: 4 字节槽 = COW std::string 数据指针.
#include "gen/net/MapInfoHttp.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

MapInfoHttp::MapInfoHttp()
{
  // 无独立反编译块 (原库内联进调用方): 9 个字符串槽置共享空 rep, 其余字段清零.
  for (unsigned i = 0; i < sizeof(this->_pad_0000); i++) {
    this->_pad_0000[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f0018_u32);
  netrt::cow::init_empty_slot(&this->f001c_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_0020); i++) {
    this->_pad_0020[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f003c_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_0040); i++) {
    this->_pad_0040[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f005c_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_0060); i++) {
    this->_pad_0060[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f0064_u32);
  netrt::cow::init_empty_slot(&this->f0068_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_006c); i++) {
    this->_pad_006c[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f007c_u32);
  netrt::cow::init_empty_slot(&this->f0080_u32);
  for (unsigned i = 0; i < sizeof(this->_pad_0084); i++) {
    this->_pad_0084[i] = 0;
  }
  netrt::cow::init_empty_slot(&this->f0088_u32);
}

// ---- ~MapInfoHttp @ 00c795a4
MapInfoHttp::~MapInfoHttp()
{
  // 反编译体 @00c795a4: 空串 rep 跳过, 原子减一旧值 <= 0 才释放,
  // 逆序 0x88/0x80/0x7c/0x68/0x64/0x5c/0x3c/0x1c/0x18.
  netrt::cow::dispose_slot(&this->f0088_u32);
  netrt::cow::dispose_slot(&this->f0080_u32);
  netrt::cow::dispose_slot(&this->f007c_u32);
  netrt::cow::dispose_slot(&this->f0068_u32);
  netrt::cow::dispose_slot(&this->f0064_u32);
  netrt::cow::dispose_slot(&this->f005c_u32);
  netrt::cow::dispose_slot(&this->f003c_u32);
  netrt::cow::dispose_slot(&this->f001c_u32);
  netrt::cow::dispose_slot(&this->f0018_u32);
}

static_assert(sizeof(MapInfoHttp_layout32) == 140, "sizeof mismatch for MapInfoHttp");
static_assert(offsetof(MapInfoHttp_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(MapInfoHttp_layout32, f0088_u32) == 136, "offset mismatch");
