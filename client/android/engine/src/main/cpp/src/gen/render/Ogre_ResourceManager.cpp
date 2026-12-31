/* class: Ogre::ResourceManager */
#include "gen/render/Ogre_ResourceManager.h"

static intptr_t uRam00ee4d94 = 0;

Ogre::ResourceManager::ResourceManager()
{
}

Ogre::ResourceManager::~ResourceManager()
{
}

// ---- atomicInsertRecord @ 0x00ee36d0
int * Ogre::ResourceManager::atomicInsertRecord(Ogre::FixedString const&, int)
{
  return 0;
}

undefined4 Ogre::ResourceManager::atomicLoadRecord(_cg_tmpl_Ogre_HashTable_Ogre_FixedString_Ogre_ResLoadRecord_Ogre_FixedStringHashCoder_Element)
{
  return (undefined4)0;
}

undefined4 Ogre::ResourceManager::atomicLoadRecordWeb(_cg_tmpl_Ogre_HashTable_Ogre_FixedString_Ogre_ResLoadRecord_Ogre_FixedStringHashCoder_Element)
{
  return (undefined4)0;
}

int Ogre::ResourceManager::backgroundLoad(Ogre::FixedString const&, int)
{
  return (int)0;
}

// ---- blockLoad @ 0x00ee42d0
int * Ogre::ResourceManager::blockLoad(Ogre::FixedString const&, int)
{
  return 0;
}

// ---- blockLoadEx @ 0x00ee48a0 ----
// 反编译: blockLoad() 返回非空后调 *(vptr+4) 虚方法; 该虚槽未具名, 整个函数跳过.
// ---- blockLoadEx_2 @ 0x00ee48a0
int * Ogre::ResourceManager::blockLoadEx(Ogre::FixedString const&, int)
{
  return 0;
}

bool Ogre::ResourceManager::checkLoadingRecord()
{
  return (bool)0;
}

float Ogre::ResourceManager::checkResource(void*, Ogre::Resource*&)
{
  return 0.0f;
}

// ---- chkBatchGCResouces @ 0x00ee4d68 ----
// 反编译: ldr [r0,#0x54] 后 cmp #0 / blt 跳过, 即有符号值 >=0 才进函数体;
// 成立时把该槽值原样作为 doGCWork(+0xee4b90) 的实参, 再把同一槽减 500 (subs #0xf5 再 subs #0xff).
// ---- chkBatchGCResouces_2 @ 0x00ee4d68
void Ogre::ResourceManager::chkBatchGCResouces()
{
  if (static_cast<int>(f0054_u32) >= 0) {
    doGCWork(f0054_u32);
    f0054_u32 -= 500;
  }
}

void Ogre::ResourceManager::doGCWork(unsigned int)
{
}

void Ogre::ResourceManager::forceReload(Ogre::FixedString const&)
{
}

// ---- gcResouces @ 0x00ee4d80 ----
// 反编译: 第二参为 0 时把 uRam00ee4d94 作为第二/第四参传给 doGCWork;
// 该全局未具名, 整个函数跳过.
void Ogre::ResourceManager::gcResouces(bool)
{
}

// ---- getFixedSkinPath @ 0x00ee540c
int * Ogre::ResourceManager::getFixedSkinPath(char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

void Ogre::ResourceManager::getRealTexPath(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- getSkinFixedResfileName @ 0x00ee54bc
int * Ogre::ResourceManager::getSkinFixedResfileName(char const*)
{
  return 0;
}

void Ogre::ResourceManager::getTexSize(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int&, int&)
{
}

bool Ogre::ResourceManager::hasTexSize(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (bool)0;
}

// ---- loadModResource @ 0x00ee3814
int * Ogre::ResourceManager::loadModResource(Ogre::FixedString const&, int)
{
  return 0;
}

// ---- loadTexFromCommonSkinPkg @ 0x00ee55e0
int * Ogre::ResourceManager::loadTexFromCommonSkinPkg(char const*, int)
{
  return 0;
}

int Ogre::ResourceManager::loadTexFromCurSkinPkg(char const*, int)
{
  return (int)0;
}

void Ogre::ResourceManager::onResetDevice()
{
}

undefined4 Ogre::ResourceManager::openFileStream(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, bool)
{
  return (undefined4)0;
}

void Ogre::ResourceManager::openFileStreamHandle(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, bool)
{
}

int * Ogre::ResourceManager::readResourceFile(Ogre::FixedString const&, Ogre::DataStream*, int, Ogre::Resource*)
{
  return 0;
}

// ---- readResourceFile @ 0x00ee32ec
int * Ogre::ResourceManager::readResourceFile(Ogre::FixedString const&, int, Ogre::Resource*)
{
  return 0;
}

void Ogre::ResourceManager::resourceExists(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void Ogre::ResourceManager::resourceNeedCollected(void*)
{
}

// ---- saveMemory @ 0x00ee39cc
undefined1 Ogre::ResourceManager::saveMemory()
{
  return f0030_u8;
}

void Ogre::ResourceManager::setCurSkinPath(char const*, char const*)
{
}

// ---- setSaveMemory @ 0x00ee39d4
void Ogre::ResourceManager::setSaveMemory(bool enabled)
{
  f0030_u8 = (unsigned char)enabled;
}

undefined4 Ogre::ResourceManager::tryToLoadRecord(Ogre::DataStreamHandle*, _cg_tmpl_Ogre_HashTable_Ogre_FixedString_Ogre_ResLoadRecord_Ogre_FixedStringHashCoder_Element)
{
  return (undefined4)0;
}

void Ogre::ResourceManager::writeResourceFile(Ogre::FixedString const&, Ogre::Resource*)
{
}

int Ogre::ResourceManager::zipFileResLoad(char const*, char const*, int)
{
  return (int)0;
}

unsigned char Ogre::ResourceManager::m_bQuitLoading = 0;

unsigned char Ogre::ResourceManager::m_bReseting = 0;

static_assert(sizeof(Ogre::Ogre_ResourceManager_layout32) == 108, "sizeof mismatch for Ogre::ResourceManager");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0068_u32) == 104, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_ResourceManager_layout32, f0000_ptr) == 0, "offset mismatch");
