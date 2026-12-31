/* class: Ogre::DownloadManager */
#include "gen/render/Ogre_DownloadManager.h"

#include "gen/render/Ogre_Downloader.h"

Ogre::DownloadManager::DownloadManager()
{
}

Ogre::DownloadManager::~DownloadManager()
{
}

byte Ogre::DownloadManager::run(int)
{
  return (byte)0;
}

// ---- release @ 0x00ebe3f0
void Ogre::DownloadManager::release()
{
  return;
}

void Ogre::DownloadManager::BreakAllLoad()
{
}

void Ogre::DownloadManager::BreakLoad(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

undefined4 Ogre::DownloadManager::FileLoadedSize(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

undefined4 Ogre::DownloadManager::Initalize()
{
  return (undefined4)0;
}

undefined4 Ogre::DownloadManager::IsFileLoaded(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}

bool Ogre::DownloadManager::IsIdle()
{
  return (bool)0;
}

void Ogre::DownloadManager::RequestAsyLoad(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int)
{
}

void Ogre::DownloadManager::RequestAsyLoadByRealPath(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int)
{
}

// ---- SetQuitLoading @ 0x00ebeb98 ----
// 原库写 +0x33c 字节; 非 0 时对 +0x58 与 +0x1c0 两个 Downloader 子对象调 AbortDownload.
// ---- SetQuitLoading_2 @ 0x00ebeb98
void Ogre::DownloadManager::SetQuitLoading(bool quit)
{
  this->f033c_u8 = static_cast<unsigned char>(quit ? 1 : 0);
  if (quit)
  {
    Ogre::Downloader* first = reinterpret_cast<Ogre::Downloader*>(
        reinterpret_cast<unsigned char*>(this) + 0x58);
    Ogre::Downloader* second = reinterpret_cast<Ogre::Downloader*>(
        reinterpret_cast<unsigned char*>(this) + 0x1c0);
    first->AbortDownload();
    second->AbortDownload();
  }
}

void Ogre::DownloadManager::UiBreakAllLoad()
{
}

undefined4 Ogre::DownloadManager::getRealMd5Path(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void Ogre::DownloadManager::getRealMd5UrlPath(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void Ogre::DownloadManager::load(_cg_ns_Ogre_DownloadManager_LoadRequest&, int)
{
}

undefined4 Ogre::DownloadManager::popLoadRequest(_cg_ns_Ogre_DownloadManager_LoadRequest&)
{
  return (undefined4)0;
}

void Ogre::DownloadManager::pushLoad(_cg_ns_Ogre_DownloadManager_LoadRequest&)
{
}

void Ogre::DownloadManager::pushLoadLast(_cg_ns_Ogre_DownloadManager_LoadRequest&)
{
}

// ---- setDownloadOrder @ 0x00ebf7d4
// 原库 8 字节体: 池字 0x0000033d + strb r1,[r0,#0x33d].
// ---- setDownloadOrder_2 @ 0x00ebf7d4
void Ogre::DownloadManager::setDownloadOrder(bool order)
{
  mDownloadOrder = order ? 1 : 0;
}

// ---- setDownloadStop @ 0x00ebf7e0
// 原库 8 字节体: 池字 0x0000033e + strb r1,[r0,#0x33e].
// ---- setDownloadStop_2 @ 0x00ebf7e0
void Ogre::DownloadManager::setDownloadStop(bool stop)
{
  mDownloadStop = stop ? 1 : 0;
}

void Ogre::DownloadManager::setRequestFront(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

int Ogre::DownloadManager::startAntLoad(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, unsigned short, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, int, unsigned char, int)
{
  return 0;
}

void Ogre::DownloadManager::statisticsLoadedState(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
}

static_assert(sizeof(Ogre::Ogre_DownloadManager_layout32) == 836, "sizeof mismatch for Ogre::DownloadManager");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f00cf_u8) == 207, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f0328_ptr) == 808, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f033c_u8) == 828, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f033d_u8) == 829, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f033e_u8) == 830, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DownloadManager_layout32, f0340_u32) == 832, "offset mismatch");
