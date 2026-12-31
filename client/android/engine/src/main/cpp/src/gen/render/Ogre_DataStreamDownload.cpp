/* class: Ogre::DataStreamDownload */
#include "gen/render/Ogre_DataStreamDownload.h"
#include "gen/net/netrt_string_cow.h"

Ogre::DataStreamDownload::DataStreamDownload()
{
}

// ---- DataStreamDownload @ 0xea2a50
Ogre::DataStreamDownload::DataStreamDownload(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const name)
{
  // 原库 +0x00 写 vptr (编译器生成), +0x04 置空 std::string 槽后拷贝赋值.
  netrt::cow::init_empty_slot(&this->f0004_u32);
  netrt::cow::assign_range(&this->f0004_u32, name.c_str(), static_cast<uint32_t>(name.size()));
}

Ogre::DataStreamDownload::~DataStreamDownload()
{
}

undefined4 Ogre::DataStreamDownload::getValue(Ogre::DataStream*&)
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_DataStreamDownload_layout32) == 8, "sizeof mismatch for Ogre::DataStreamDownload");
static_assert(offsetof(Ogre::Ogre_DataStreamDownload_layout32, f0004_u32) == 4, "offset mismatch");
