/* class: Ogre::Downloader */
#include "gen/render/Ogre_Downloader.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"
#include "ogre/utils/OgreLockSection.h"

extern "C" {

// 原库下载句柄在 +0x28 (curl easy handle), 暂停/继续只改 curl 的暂停位.
int curl_easy_pause(void* easy_handle, int bitmask) __attribute__((weak));
int curl_easy_setopt(void*, int, ...) __attribute__((weak));
int curl_easy_setopt(void*, int, ...) { return 0; }

int curl_easy_pause(void* easy_handle, int bitmask)
{
  (void)easy_handle;
  (void)bitmask;
  return 0;
}

}  // extern "C"

Ogre::Downloader::Downloader()
{
}

Ogre::Downloader::~Downloader()
{
}

// ---- OnWriteCallBack @ 0x0084da24
// ---- OnWriteCallBack @ 0x0084da24 ----
undefined4 Ogre::Downloader::OnWriteCallBack(unsigned int a1)
{
  return 0;
}

// ---- OnProgressCallBack @ 0x00ec001c
// ---- OnProgressCallBack @ 0x00ec001c ----
undefined4 Ogre::Downloader::OnProgressCallBack(double a1, double a2)
{
  return 0;
}

// ---- AbortDownload @ 0x00ec0f38
void Ogre::Downloader::AbortDownload()
{
  this->f0160_u8 = 1;
}

// ---- BlockDownload @ 0x00ec0b94 ----
// 反编译: BlockDownload(void) 转调 BlockDownload_4(url,file,0); 重建侧 2 参重载对应 BlockDownload_4.
// ---- BlockDownload_2 @ 0x00ec0b94
void Ogre::Downloader::BlockDownload(char const* url, char const* file)
{
  this->BlockDownload(url, file, 0);
}

void Ogre::Downloader::BlockDownload(char const*, char const*, int)
{
}

void Ogre::Downloader::BlockDownload(char const*, char const*, int, int)
{
}

uint Ogre::Downloader::BlockDownload(char const*, int, int)
{
  return (uint)0;
}

void Ogre::Downloader::Close()
{
  // 原库 0xec0e70: +0x134 与 +0x13c 两个句柄非空则经 PLT 释放, 随后清零.
  // 句柄槽相对 this 的偏移由 lsls #1 计算: 0x9a<<1 = 0x134, 0x9e<<1 = 0x13c.
  void *h1 = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + 0x134u);
  if (h1 != 0) {
    ::operator delete(h1);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x138u) = 0;
    *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + 0x134u) = 0;
  }
  void *h2 = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + 0x13cu);
  if (h2 != 0) {
    ::operator delete(h2);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x140u) = 0;
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x150u) = 0;
    *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + 0x13cu) = 0;
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x14cu) = 0;
}

// ---- ContinueDownload @ 0x00ec0594 ----
// 原库: 锁段 (+0x130) -> curl_easy_pause(handle, 0) -> 解锁. 暂停位 0 = 继续.
void Ogre::Downloader::ContinueDownload()
{
  Ogre::LockSection* section = thAt<0x130, Ogre::LockSection>(this);
  Ogre::lockIf(section);
  curl_easy_pause(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f0028_u32)), 0);
  Ogre::unlockIf(section);
}

// ---- GetCurrentSize @ 0x00ec0eb4
undefined4 Ogre::Downloader::GetCurrentSize()
{
  return this->f014c_u32;
}

int Ogre::Downloader::GetDownloadMemory()
{
  return (int)0;
}

// ---- GetDownloadSize @ 0x00ec0e68
undefined4 Ogre::Downloader::GetDownloadSize()
{
  return this->f014c_u32;
}

undefined8 Ogre::Downloader::GetDownloadSpeed()
{
  return (undefined8)0;
}

// ---- GetTotalSize @ 0x00ec0ebc
undefined4 Ogre::Downloader::GetTotalSize()
{
  return this->f0148_u32;
}

void Ogre::Downloader::InitCurl()
{
}

int Ogre::Downloader::OnProgress(double, double, double, double)
{
  return (int)0;
}

int Ogre::Downloader::OnWrite(void*, unsigned int)
{
  return (int)0;
}

// ---- ProgressFunction @ 0x00ec0e44
// 原库把栈上 4 个 double 原样转给 OnProgress(double,double,double,double); 首参 void* 不参与.
// ---- ProgressFunction_2 @ 0x00ec0e44
void Ogre::Downloader::ProgressFunction(void*, double d1, double d2, double d3, double d4)
{
  this->OnProgress(d1, d2, d3, d4);
}

// ---- SetDownloadMaxSpeed @ 0x00ec0f44 ----
// 原库: 64 位限速值按两个字写进 +0x158/+0x15c.
// ---- SetDownloadMaxSpeed_2 @ 0x00ec0f44
void Ogre::Downloader::SetDownloadMaxSpeed(long long bytesPerSec)
{
  f0158_u32 = (unsigned int)((unsigned long long)bytesPerSec & 0xffffffffull);
  f015c_u32 = (unsigned int)(((unsigned long long)bytesPerSec >> 32) & 0xffffffffull);
}

// ---- SetFileName @ 0x00ec07d4 ----
void Ogre::Downloader::SetFileName(char const* param_2)
{
  unsigned int uVar1 = 0;
  if (param_2 != (char const*)0) {
    while (param_2[uVar1] != '\0') {
      ++uVar1;
    }
  }
  this->f0144_u32 = uVar1;
  this->f0140_u32 = 1;
}

// ---- StopDownload @ 0x00ec055c ----
// 原库: 锁段 (+0x130) -> curl_easy_pause(handle, 1) -> 解锁. 暂停位 1 = 停.
void Ogre::Downloader::StopDownload()
{
  Ogre::LockSection* section = thAt<0x130, Ogre::LockSection>(this);
  Ogre::lockIf(section);
  curl_easy_pause(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f0028_u32)), 1);
  Ogre::unlockIf(section);
}

// ---- WriteFunction @ 0x00ec0d48 ----
void Ogre::Downloader::WriteFunction(void* param_1, unsigned int param_2, unsigned int param_3, void* param_4)
{
  this->OnWrite(param_1, param_2 * param_3);
  (void)param_4;
}

bool Ogre::Downloader::_BlockDownload(char const*, int, int)
{
  return (bool)0;
}

// ---- clearCurl @ 0x00ec0418 ----
void Ogre::Downloader::clearCurl()
{
  if (this->f0028_u32 != 0u) {
    this->f0028_u32 = 0u;
  }
}

void Ogre::Downloader::curlGetHttpsRequest(char const*, char const*, char const*)
{
}

int Ogre::Downloader::curlPostHttpsRequest(char const*, char const*, char const*, char const*)
{
  return (int)0;
}

// ---- setGzipFlag @ 0x00ec0310
// 原库 10 字节体: 池字 0x00cf990a + add pc -> GOT 槽 -> 0x020fd0b0, 把首参原样存进该 4 字节全局.
// ---- setGzipFlag_2 @ 0x00ec0310
void Ogre::Downloader::setGzipFlag(int flag)
{
  Ogre::Downloader::m_need_gzip = (unsigned int)flag;
}

void Ogre::Downloader::setIsHttps(bool p1)
{
  // 0x00ec0ec4: p1 非零时写 +0x1c 并依次调用 curl_easy_setopt (weak, 6 次).
  if (p1) {
    __nf<uint8_t>(this, 0x1c) = 1;
    // 原库每次 setopt 前都 ldr [r4,#0x28] 取句柄 (共 6 次); 用 volatile 槽读保留每次加载.
    volatile uint32_t *hp = reinterpret_cast<volatile uint32_t *>(reinterpret_cast<char *>(this) + 0x28);
    *hp = 0;
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x2712u, reinterpret_cast<void *>(0x2712u));
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x4e2cu, this);
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x2751u, this);
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x2727u, this);
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x40u, 0);
    (void)curl_easy_setopt(reinterpret_cast<void *>(*hp), 0x51u, 0);
  }
  return;
}

unsigned int Ogre::Downloader::m_need_gzip = 0;

unsigned int Ogre::Downloader::msNumInsts = 0;

static_assert(sizeof(Ogre::Ogre_Downloader_layout32) == 356, "sizeof mismatch for Ogre::Downloader");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0160_u8) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Downloader_layout32, f0161_u8) == 353, "offset mismatch");
