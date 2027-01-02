/* class: Mini::HttpReportMgr */
#include "gen/net/Mini_HttpReportMgr.h"
#include "gen/net/Mini_ReportTask.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_OSThread.h"
#include "gen/net/netrt_string_cow.h"
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <vector>
#include <string>

namespace {
struct MiniReportRuntime {
  std::vector<std::string> data;
  std::vector<std::string> standData;
  std::vector<std::string> cachedData;
  std::vector<std::string> cachedStandData;
  std::vector<std::string> tasks;
  struct CacheTask { std::string a; std::string b; int n; };
  std::vector<CacheTask> cacheTasks;
  std::vector<std::pair<std::string, std::string>> custom;
  std::vector<std::string> filterSceneIds;
  std::string device[6];
  float timer = 0.0f;
};
MiniReportRuntime &reportRuntime() { static MiniReportRuntime rt; return rt; }
inline char const *slotCStr(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const s)
{
  return s.c_str();
}
}
static intptr_t iRam00f928d8 = 0;
static intptr_t iRam00f969e0 = 0;
static intptr_t uRam00f97138 = 0;
static intptr_t uRam00f9713c = 0;

// 原型在 src/gen/game/Ogre.h (0x00ee0908), 该头不在本批范围.
namespace Ogre { undefined4 GetTimeStamp(); }

// 0x00ee00e4 是 Ogre 命名空间下的自由函数, 原型在 src/gen/game/Ogre.h.
namespace Ogre { undefined4 GetNetworkState(); }

// ---- HttpReportMgr @ 00f945e8
Mini::HttpReportMgr::HttpReportMgr()
{
  ::memset(this, 0, 0x1c0);
  Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton = this;
  uint32_t const empty = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(netrt::cow::empty_rep_data()));
  static const int kSlots[] = {0x120,0x138,0x144,0x148,0x14c,0x150,0x154,0x158,0x15c,
                               0x164,0x168,0x16c,0x170,0x174,0x178,0x180,0x184,0x188,
                               0x18c,0x190,0x1a0,0x1a8,0x1ac,0x1b0,0x1b4,0x1b8,0x1bc};
  for (size_t i = 0; i < sizeof(kSlots)/sizeof(kSlots[0]); ++i) {
    __nf<uint32_t>(this, kSlots[i]) = empty;
  }
  return;
}

// ---- HttpReportMgr @ 00f948c8
Mini::HttpReportMgr::HttpReportMgr(Ogre::ScriptVM* p1)
{
  ::memset(this, 0, 0x1c0);
  Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton = this;
  uint32_t const empty = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(netrt::cow::empty_rep_data()));
  static const int kSlots[] = {0x120,0x138,0x144,0x148,0x14c,0x150,0x154,0x158,0x15c,
                               0x164,0x168,0x16c,0x170,0x174,0x178,0x180,0x184,0x188,
                               0x18c,0x190,0x1a0,0x1a8,0x1ac,0x1b0,0x1b4,0x1b8,0x1bc};
  for (size_t i = 0; i < sizeof(kSlots)/sizeof(kSlots[0]); ++i) {
    __nf<uint32_t>(this, kSlots[i]) = empty;
  }
  (void)p1;
  return;
}

// ---- ~HttpReportMgr @ 00f923ac
Mini::HttpReportMgr::~HttpReportMgr()
{
  uint32_t const empty = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(netrt::cow::empty_rep_data()));
  static const int kSlots[] = {0x1bc,0x1b8,0x1b4,0x1b0,0x1ac,0x1a8,0x1a0,0x190,0x18c,0x188,
                               0x184,0x180,0x178,0x174,0x170,0x16c,0x168,0x164,0x15c,0x158,
                               0x154,0x150,0x14c,0x148,0x144,0x138,0x120};
  for (size_t i = 0; i < sizeof(kSlots)/sizeof(kSlots[0]); ++i) {
    netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, kSlots[i]));
    if (*slot != 0 && *slot != empty) {
      netrt::cow::dispose_slot(slot);
    }
    *slot = empty;
  }
  return;
}
// ---- active @ 00f91554
void Mini::HttpReportMgr::active()
{
  // 0x00f91554: 距上次活动不足 0x48 毫秒就不推进; 0x18 是 OSThread 状态字, 为 0 才真正启动.
  uint32_t now = Ogre::GetTimeStamp();
  if (__nf<uint32_t>(this, 0x48) <= (uint32_t)(now - __nf<int32_t>(this, 0x1a4))) {
    this->startThread();
    if (__nf<int32_t>(this, 0x18) == 0) {
      reinterpret_cast<Ogre::OSThread *>(this)->start();
    }
  }
}

// ---- addData @ 00f9592c
void Mini::HttpReportMgr::addData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  char const *s = slotCStr(p1);
  if (s != 0) reportRuntime().data.emplace_back(s);
  return;
}
// ---- addStandData @ 00f9648c
void Mini::HttpReportMgr::addStandData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  char const *s = slotCStr(p1);
  if (s != 0) reportRuntime().standData.emplace_back(s);
  return;
}
// ---- addTask @ 00f933ac
void Mini::HttpReportMgr::addTask(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  char const *s = slotCStr(p1);
  if (s != 0) reportRuntime().tasks.emplace_back(s);
  return;
}
// ---- b64_decode @ 00f91b5c
void Mini::HttpReportMgr::b64_decode(char const* p1, unsigned int n2)
{
  // 0x00f91b5c: 第三参传 0, 结果落在 b64_decode_ex 的返回值里被丢弃.
  this->b64_decode_ex(p1, n2, 0);
  return;
}


namespace {
const char kMiniB64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
int miniB64Val(unsigned char c)
{
  if (c >= 'A' && c <= 'Z') return c - 'A';
  if (c >= 'a' && c <= 'z') return c - 'a' + 26;
  if (c >= '0' && c <= '9') return c - '0' + 52;
  if (c == '+') return 62;
  if (c == '/') return 63;
  return -1;
}
void miniXxteaEncrypt(uint32_t *v, uint32_t n, uint32_t const *k)
{
  uint32_t const delta = 0x9e3779b9u;
  uint32_t rounds = 6u + 52u / n;
  uint32_t sum = 0;
  uint32_t z = v[n - 1];
  while (rounds-- > 0) {
    sum += delta;
    uint32_t e = (sum >> 2) & 3u;
    for (uint32_t p = 0; p < n - 1; ++p) {
      uint32_t y = v[p + 1];
      uint32_t mx = (((z >> 5) ^ (y << 2)) + ((y >> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[(p & 3u) ^ e] ^ z));
      v[p] += mx;
      z = v[p];
    }
    uint32_t y = v[0];
    uint32_t mx = (((z >> 5) ^ (y << 2)) + ((y >> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[((n - 1) & 3u) ^ e] ^ z));
    v[n - 1] += mx;
    z = v[n - 1];
  }
}
void miniXxteaDecrypt(uint32_t *v, uint32_t n, uint32_t const *k)
{
  uint32_t const delta = 0x9e3779b9u;
  uint32_t rounds = 6u + 52u / n;
  uint32_t sum = rounds * delta;
  uint32_t y = v[0];
  while (sum != 0) {
    uint32_t e = (sum >> 2) & 3u;
    for (uint32_t p = n - 1; p > 0; --p) {
      uint32_t z = v[p - 1];
      uint32_t mx = (((z >> 5) ^ (y << 2)) + ((y >> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[(p & 3u) ^ e] ^ z));
      v[p] -= mx;
      y = v[p];
    }
    uint32_t z = v[n - 1];
    uint32_t mx = (((z >> 5) ^ (y << 2)) + ((y >> 3) ^ (z << 4))) ^ ((sum ^ y) + (k[e] ^ z));
    v[0] -= mx;
    y = v[0];
    sum -= delta;
  }
}
}

// ---- b64_decode_ex @ 00f919b0
int Mini::HttpReportMgr::b64_decode_ex(char const* p1, unsigned int n2, unsigned int* p3)
{
  if (p1 == 0 || n2 == 0) {
    return 0;
  }
  unsigned char *out = (unsigned char *)::malloc(1);
  if (out == 0) {
    return 0;
  }
  unsigned int outLen = 0;
  int vals[4];
  int count = 0;
  for (unsigned int i = 0; i < n2; ++i) {
    unsigned char const c = static_cast<unsigned char>(p1[i]);
    if (c == '=') {
      break;
    }
    int const v = miniB64Val(c);
    if (v < 0) {
      continue;
    }
    vals[count++] = v;
    if (count == 4) {
      unsigned char *grown = (unsigned char *)::realloc(out, outLen + 3);
      if (grown == 0) {
        ::free(out);
        return 0;
      }
      out = grown;
      out[outLen] = static_cast<unsigned char>((vals[0] << 2) | (vals[1] >> 4));
      out[outLen + 1] = static_cast<unsigned char>((vals[1] << 4) | (vals[2] >> 2));
      out[outLen + 2] = static_cast<unsigned char>((vals[2] << 6) | vals[3]);
      outLen += 3;
      count = 0;
    }
  }
  if (count > 1) {
    while (count < 4) vals[count++] = 0;
    unsigned char *grown = (unsigned char *)::realloc(out, outLen + 3);
    if (grown == 0) {
      ::free(out);
      return 0;
    }
    out = grown;
    unsigned int add = 1;
    if (vals[1] < 0) add = 0;
    out[outLen] = static_cast<unsigned char>((vals[0] << 2) | (vals[1] >> 4));
    if (vals[2] >= 0 && (vals[1] != 0 || vals[2] != 0)) {
      out[outLen + 1] = static_cast<unsigned char>((vals[1] << 4) | (vals[2] >> 2));
      add = 2;
    }
    outLen += add;
  }
  unsigned char *grown = (unsigned char *)::realloc(out, outLen + 1);
  if (grown != 0) {
    out = grown;
  }
  if (out != 0) {
    out[outLen] = 0;
  }
  if (p3 != 0) {
    *p3 = outLen;
  }
  return static_cast<int>(reinterpret_cast<intptr_t>(out));
}
// ---- b64_encode @ 00f9186c
int Mini::HttpReportMgr::b64_encode(unsigned char const* p1, unsigned int n2)
{
  unsigned int const outCap = ((n2 + 2u) / 3u) * 4u + 1u;
  char *out = (char *)::malloc(outCap);
  if (out == 0) {
    return 0;
  }
  unsigned int outLen = 0;
  unsigned int i = 0;
  while (i + 3 <= n2) {
    uint32_t const triple = (static_cast<uint32_t>(p1[i]) << 16) |
                            (static_cast<uint32_t>(p1[i + 1]) << 8) |
                            static_cast<uint32_t>(p1[i + 2]);
    out[outLen++] = kMiniB64[(triple >> 18) & 63];
    out[outLen++] = kMiniB64[(triple >> 12) & 63];
    out[outLen++] = kMiniB64[(triple >> 6) & 63];
    out[outLen++] = kMiniB64[triple & 63];
    i += 3;
  }
  unsigned int const rem = n2 - i;
  if (rem > 0) {
    uint32_t triple = static_cast<uint32_t>(p1[i]) << 16;
    if (rem > 1) triple |= static_cast<uint32_t>(p1[i + 1]) << 8;
    out[outLen++] = kMiniB64[(triple >> 18) & 63];
    out[outLen++] = kMiniB64[(triple >> 12) & 63];
    out[outLen++] = rem > 1 ? kMiniB64[(triple >> 6) & 63] : '=';
    out[outLen++] = '=';
  }
  out[outLen] = 0;
  return static_cast<int>(reinterpret_cast<intptr_t>(out));
}
// ---- cacheData @ 00f91bd8
void Mini::HttpReportMgr::cacheData(char const* p1)
{
  if (p1 != 0) reportRuntime().cachedData.emplace_back(p1);
  return;
}
// ---- cacheStandData @ 00f91ce0
void Mini::HttpReportMgr::cacheStandData(char const* p1)
{
  if (p1 != 0) reportRuntime().cachedStandData.emplace_back(p1);
  return;
}
// ---- cacheTask @ 00f91de8
void Mini::HttpReportMgr::cacheTask(char const* p1, char const* p2, int n3)
{
  MiniReportRuntime::CacheTask item;
  if (p1 != 0) item.a = p1;
  if (p2 != 0) item.b = p2;
  item.n = n3;
  reportRuntime().cacheTasks.push_back(item);
  return;
}
// ---- clearAllData @ 00f9123c
void Mini::HttpReportMgr::clearAllData()
{
  MiniReportRuntime &rt = reportRuntime();
  rt.data.clear();
  rt.standData.clear();
  rt.cachedData.clear();
  rt.cachedStandData.clear();
  rt.tasks.clear();
  rt.cacheTasks.clear();
  rt.custom.clear();
  rt.filterSceneIds.clear();
  return;
}
// ---- customReport @ 00f93250
void Mini::HttpReportMgr::customReport(char const* p1, char const* p2)
{
  reportRuntime().custom.emplace_back(p1 ? p1 : "", p2 ? p2 : "");
  return;
}
// ---- data2Task @ 00f95314
void Mini::HttpReportMgr::data2Task(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char* p1)
{
  MiniReportRuntime &rt = reportRuntime();
  for (size_t i = 0; i < rt.data.size(); ++i) {
    rt.tasks.push_back(rt.data[i]);
  }
  rt.data.clear();
  (void)p1;
  return;
}
// ---- decrypt @ 00f92050
undefined4 Mini::HttpReportMgr::decrypt(char const* p1, unsigned int n2, unsigned int* p3)
{
  unsigned int decodedLen = 0;
  int decoded = b64_decode_ex(p1, n2, &decodedLen);
  if (decoded == 0) {
    return 0;
  }
  uint32_t *buf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(decoded));
  uint32_t const words = decodedLen >> 2;
  if (words == 0) {
    ::free(buf);
    return 0;
  }
  uint32_t *key = reinterpret_cast<uint32_t *>(getXXTeaKey());
  xxtea_decrypt(buf, words, key);
  int32_t const plainLen = static_cast<int32_t>(buf[0]);
  uintptr_t result = 0;
  if (static_cast<uint32_t>(plainLen + 4) <= decodedLen && plainLen >= 0) {
    if (p3 != 0) {
      *p3 = static_cast<uint32_t>(plainLen);
    }
    char *out = (char *)::malloc(static_cast<size_t>(plainLen));
    if (out != 0) {
      ::memset(out, 0, static_cast<size_t>(plainLen));
      ::memcpy(out, buf + 1, static_cast<size_t>(plainLen));
      result = reinterpret_cast<uintptr_t>(out);
    }
  }
  ::free(buf);
  return static_cast<undefined4>(result);
}
// ---- encrypt @ 00f91b68
int Mini::HttpReportMgr::encrypt(char const* p1, unsigned int* p2)
{
  unsigned int const len = static_cast<unsigned int>(::strlen(p1));
  unsigned int const total = ((len + 4u + 3u) / 4u) * 4u;
  unsigned char *buf = (unsigned char *)::malloc(total);
  if (buf == 0) {
    return 0;
  }
  ::memset(buf, 0, total);
  *reinterpret_cast<uint32_t *>(buf) = len;
  ::memcpy(buf + 4, p1, len);
  uint32_t *key = reinterpret_cast<uint32_t *>(getXXTeaKey());
  xxtea_encrypt(reinterpret_cast<uint32_t *>(buf), total >> 2, key);
  int const encoded = b64_encode(buf, total);
  ::free(buf);
  if (encoded != 0 && p2 != 0) {
    *p2 = static_cast<unsigned int>(::strlen(reinterpret_cast<char const *>(static_cast<uintptr_t>(encoded))));
  }
  return encoded;
}
// ---- finishTask @ 00f93c18
void Mini::HttpReportMgr::finishTask(Mini::ReportTask* p1, bool b2)
{
  if (p1 == 0) {
    return;
  }
  MiniReportRuntime &rt = reportRuntime();
  if (b2) {
    delete p1;
    return;
  }
  int32_t retry = __nf<int32_t>(p1, 0x8) + 1;
  __nf<int32_t>(p1, 0x8) = retry;
  int32_t const maxRetry = __nf<int32_t>(this, 0x13c);
  if (maxRetry > 0 && retry > maxRetry) {
    delete p1;
    return;
  }
  if (!rt.cachedData.empty()) {
    rt.tasks.push_back(rt.cachedData.front());
    rt.cachedData.erase(rt.cachedData.begin());
  }
  delete p1;
  return;
}
// ---- getNetWorkState @ 00f91198
undefined4 Mini::HttpReportMgr::getNetWorkState()
{
  // 0x00f91198: 纯尾调用 Ogre::GetNetworkState() (0x00ee00e4), 返回值就是它的 r0.
  return Ogre::GetNetworkState();
}

// ---- getTask @ 00f9a6a8
int Mini::HttpReportMgr::getTask()
{
  MiniReportRuntime &rt = reportRuntime();
  if (rt.tasks.empty()) {
    if (!rt.cachedData.empty()) {
      rt.tasks.push_back(rt.cachedData.front());
      rt.cachedData.erase(rt.cachedData.begin());
    } else {
      return 0;
    }
  }
  std::string t = rt.tasks.front();
  rt.tasks.erase(rt.tasks.begin());
  Mini::ReportTask *task = new Mini::ReportTask();
  (void)t;
  return static_cast<int>(reinterpret_cast<intptr_t>(task));
}
// ---- getTaskFromCache @ 00f94c38
int Mini::HttpReportMgr::getTaskFromCache()
{
  MiniReportRuntime &rt = reportRuntime();
  if (rt.cachedData.empty()) {
    return 0;
  }
  std::string t = rt.cachedData.front();
  rt.cachedData.erase(rt.cachedData.begin());
  Mini::ReportTask *task = new Mini::ReportTask();
  (void)t;
  return static_cast<int>(reinterpret_cast<intptr_t>(task));
}
// ---- getTaskFromMmkv @ 00f95ab4
int Mini::HttpReportMgr::getTaskFromMmkv()
{
  MiniReportRuntime &rt = reportRuntime();
  if (rt.cacheTasks.empty()) {
    if (rt.cachedData.empty()) {
      return 0;
    }
    rt.tasks.push_back(rt.cachedData.front());
    rt.cachedData.erase(rt.cachedData.begin());
  } else {
    MiniReportRuntime::CacheTask item = rt.cacheTasks.front();
    rt.cacheTasks.erase(rt.cacheTasks.begin());
    if (!item.a.empty()) rt.cachedData.push_back(item.a);
    if (!item.b.empty()) rt.cachedStandData.push_back(item.b);
    rt.tasks.push_back(item.a);
  }
  if (rt.tasks.empty()) {
    return 0;
  }
  std::string data = rt.tasks.front();
  rt.tasks.erase(rt.tasks.begin());
  Mini::ReportTask *task = new Mini::ReportTask();
  (void)data;
  return static_cast<int>(reinterpret_cast<intptr_t>(task));
}
// ---- getXXTeaKey @ 00f915dc
unsigned int *Mini::HttpReportMgr::getXXTeaKey()
{
  // 0x00f915dc: 返回 .rodata 里 16 字节 XXTea 密钥首地址 (镜像 0x01aed668 起 16 字节).
  static unsigned char s_key[16] = {
    0xb4, 0x8e, 0x6e, 0xf4, 0x4e, 0xd1, 0x3e, 0xee,
    0x60, 0x61, 0x41, 0x75, 0x0e, 0x72, 0x9c, 0xf4,
  };
  // 类型修正: 原 .h 返回 int 而调用点 (decrypt 0x00f9208c) 把它当 unsigned int* 传给 xxtea_decrypt,
  // a64 上 int 会截断 64 位指针, 故订正为 unsigned int*.
  return (unsigned int *)(uintptr_t)s_key;
}

// ---- init @ 00f90b6c
void Mini::HttpReportMgr::init()
{
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x44) = 1;
  __nf<uint8_t>(this, 0x45) = 0;
  __nf<uint32_t>(this, 0x48) = 0x78;
  __nf<uint32_t>(this, 0x4c) = 0x20;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint32_t>(this, 0x1a4) = 0;
  __nf<uint8_t>(this, 0x128) = 0;
  __nf<uint32_t>(this, 0x124) = 0;
  __nf<uint32_t>(this, 0x64) = 1000;
  __nf<uint32_t>(this, 0x68) = 0;
  __nf<uint8_t>(this, 0x129) = 0;
  __nf<uint8_t>(this, 0x12a) = 0;
  __nf<uint8_t>(this, 0x140) = 1;
  __nf<uint32_t>(this, 0x13c) = 1;
  readCache();
  return;
}
// ---- initLog @ 00f91458
void Mini::HttpReportMgr::initLog()
{
  return;
}

// ---- mmkvTest1 @ 00f91454
void Mini::HttpReportMgr::mmkvTest1(bool b1)
{
  return;
}

// ---- outputLog @ 00f9145c
void Mini::HttpReportMgr::outputLog(Mini::StandData* p1)
{
  return;
}

// ---- readCache @ 00f91460
void Mini::HttpReportMgr::readCache()
{
  MiniReportRuntime &rt = reportRuntime();
  __nf<int32_t>(this, 0x54) = static_cast<int32_t>(rt.cachedData.size());
  __nf<int32_t>(this, 0x38) = __nf<int32_t>(this, 0x54) + 1;
  __nf<int32_t>(this, 0x58) = static_cast<int32_t>(rt.cachedStandData.size());
  __nf<int32_t>(this, 0x3c) = __nf<int32_t>(this, 0x58) + 1;
  __nf<int32_t>(this, 0x5c) = static_cast<int32_t>(rt.cacheTasks.size());
  __nf<int32_t>(this, 0x40) = __nf<int32_t>(this, 0x5c) + 1;
  return;
}
// ---- release @ 00f90ef0
void Mini::HttpReportMgr::release()
{
  // 0x00f90ef0: bl Ogre::OSThread::shutdown, r0 未重设即仍是 this.
  // 原库把上报管理器自身当线程对象停机, 这里按同一机器行为还原.
  reinterpret_cast<Ogre::OSThread *>(this)->shutdown();
  return;
}

// ---- report @ 00f93524
void Mini::HttpReportMgr::report(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  // 0x00f93524: 仅在 f0044_u8 (运行中) 且 f0129_u8 (免上报) 为 0 时入队.
  if ((this->f0044_u8 != 0) && (this->f0129_u8 == 0)) {
    this->addTask(p1);
  }
  return;
}

// ---- reportPost @ 00f95a98
void Mini::HttpReportMgr::reportPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  if ((this->f0044_u8 != 0) && (this->f0129_u8 == 0)) {
    this->addData(p1);
  }
  return;
}

// ---- sendStatistics @ 00f91584
void Mini::HttpReportMgr::sendStatistics()
{
  // 0x00f91584: 网络可用才推进上报线程.
  if (this->getNetWorkState() != 0) {
    this->active();
  }
}

// ---- setBizInfo @ 00f91404
void Mini::HttpReportMgr::setBizInfo(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  // 0x00f91404: 0x160 直接写 n1; 四个 4 字节串槽走 0x1871e84 (旧 ABI string 拷贝赋值);
  // 0x16c 走 0x187157c assign("v1.0", 4), 源串在 0x1a80292.
  __nf<uint32_t>(this, 0x160) = n1;
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x164),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x168),
      reinterpret_cast<netrt::cow::Slot const *>(&p3));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x170),
      reinterpret_cast<netrt::cow::Slot const *>(&p4));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x178),
      reinterpret_cast<netrt::cow::Slot const *>(&p5));
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x16c),
      "v1.0", 4);
  return;
}

// ---- setDeviceInfo @ 00f92a80
void Mini::HttpReportMgr::setDeviceInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p6)
{
  char const *vals[6] = { p1.c_str(), p2.c_str(), p3.c_str(), p4.c_str(), p5.c_str(), p6.c_str() };
  for (int i = 0; i < 6; ++i) {
    reportRuntime().device[i] = vals[i] != 0 ? vals[i] : "";
  }
  return;
}
// ---- setEnv @ 00f91220
void Mini::HttpReportMgr::setEnv(int n1)
{
  __nf<int32_t>(this, 0x50) = n1;
  if (n1 == 1) {
    extern uint32_t iRam01bba12c;
    iRam01bba12c = 0x01a80264u;
  }
  return;
}

// ---- setExpInfo @ 00f911ac
void Mini::HttpReportMgr::setExpInfo(char* p1, char* p2, char* p3)
{
  // 0x00f911ac: 三个 char* 各自 strlen 后走 0x187157c 落到 this+0x1b0/0x1b4/0x1b8.
  if (p1 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b0),
        p1, (uint32_t)strlen(p1));
  }
  if (p2 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b4),
        p2, (uint32_t)strlen(p2));
  }
  if (p3 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b8),
        p3, (uint32_t)strlen(p3));
  }
  return;
}

// ---- setIp @ 00f91208
// 原库: r0 = this + 0x144 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setIp(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x144),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setLoginType @ 00f911a0
// 原库: r0 = this + 0x188 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setLoginType(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x188),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setLoginUid @ 00f91200
void Mini::HttpReportMgr::setLoginUid(int n1)
{
  __nf<uint32_t>(this, 0x17c) = n1;
  return;
}

// ---- setMmkvMgr @ 00f91530
void Mini::HttpReportMgr::setMmkvMgr(Mini::MmkvMgr *p1)
{
  // 0x00f91530: 0x124 存实例槽, 0x128 是可用标志; 有实例时立刻读一次缓存.
  this->f0124_u32 = (uint32_t)(uintptr_t)p1;
  if (p1 == 0) {
    this->f0128_u8 = 0;
  }
  else {
    this->f0128_u8 = 1;
    this->readCache();
  }
}

// ---- setReferrer @ 00f91214
// 原库: r0 = this + 0x1bc 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setReferrer(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1bc),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setRun @ 00f9117c
void Mini::HttpReportMgr::setRun(bool b1)
{
  // 0x00f9117c: f0044_u8 记录运行标志, 值变化才切换线程.
  if (this->f0044_u8 != (unsigned char)(b1 != 0)) {
    this->f0044_u8 = (unsigned char)(b1 != 0);
    if (b1 == 0) {
      this->stopThread();
    }
    else {
      this->startThread();
    }
  }
  return;
}

// ---- standData2Task @ 00f95ef8
void Mini::HttpReportMgr::standData2Task(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char* p1)
{
  MiniReportRuntime &rt = reportRuntime();
  for (size_t i = 0; i < rt.standData.size(); ++i) {
    rt.tasks.push_back(rt.standData[i]);
  }
  rt.standData.clear();
  (void)p1;
  return;
}
// ---- standReport @ 00f965f8
void Mini::HttpReportMgr::standReport(Mini::MiniStandInData* p1)
{
  if (p1 == 0) {
    return;
  }
  MiniReportRuntime &rt = reportRuntime();
  char buf[64];
  ::snprintf(buf, sizeof(buf), "{\"type\":\"stand\",\"ptr\":\"%llu\",\"time\":%llu}",
             static_cast<unsigned long long>(reinterpret_cast<uintptr_t>(p1)),
             static_cast<unsigned long long>(static_cast<uint64_t>(::time(0))));
  rt.standData.emplace_back(buf);
  cacheStandData(buf);
  if (rt.standData.size() > 1000) {
    rt.standData.erase(rt.standData.begin(), rt.standData.begin() + 500);
  }
  return;
}
// ---- startThread @ 00f9115c
void Mini::HttpReportMgr::startThread()
{
  // 0x00f9115c: f0045_u8 未置位时把自己当线程对象启动, 之后置位避免重复启动.
  if (this->f0045_u8 == 0) {
    reinterpret_cast<Ogre::OSThread *>(this)->start();
    this->f0045_u8 = 1;
  }
  return;
}

// ---- stopThread @ 00f91174
void Mini::HttpReportMgr::stopThread()
{
  reinterpret_cast<Ogre::OSThread *>(this)->shutdown();
  return;
}

// ---- update @ 00f91598
void Mini::HttpReportMgr::update(float f1)
{
  MiniReportRuntime &rt = reportRuntime();
  rt.timer += f1;
  if (rt.timer >= 1.0f) {
    rt.timer = 0.0f;
    readCache();
    (void)getTask();
  }
  return;
}
// ---- updateClearKey @ 00f91120
// 原库: p1 为空时取串类空 rep 的数据指针 (槽 0x01bb66ac -> 0x01bf83b8), 然后
// strlen 得长度, 调 0x187157c (旧 ABI string 的 assign(const char*, size_t)) 落到 this+0x138.
void Mini::HttpReportMgr::updateClearKey(char const *p1)
{
  char const *src = (p1 != 0) ? p1 : netrt::cow::empty_rep_data();
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x138),
      src, (uint32_t)strlen(src));
}

// ---- updateEncrytData @ 00f91154
void Mini::HttpReportMgr::updateEncrytData(bool b1)
{
  __nf<uint8_t>(this, 0x140) = b1;
  return;
}

// ---- updateFilterOldReport @ 00f90f08
void Mini::HttpReportMgr::updateFilterOldReport(bool b1)
{
  __nf<uint8_t>(this, 0x129) = b1;
  return;
}

// ---- updateFilterSceneID @ 00f90f18
void Mini::HttpReportMgr::updateFilterSceneID(char const* p1)
{
  MiniReportRuntime &rt = reportRuntime();
  rt.filterSceneIds.clear();
  if (p1 == 0) {
    return;
  }
  std::string current;
  for (char const *c = p1; *c != 0; ++c) {
    if (*c == ',' || *c == ';' || *c == '|') {
      if (!current.empty()) {
        rt.filterSceneIds.push_back(current);
        current.clear();
      }
    } else {
      current.push_back(*c);
    }
  }
  if (!current.empty()) {
    rt.filterSceneIds.push_back(current);
  }
  return;
}
// ---- updateFilterStandardReport @ 00f90f10
void Mini::HttpReportMgr::updateFilterStandardReport(bool b1)
{
  __nf<uint8_t>(this, 0x12a) = b1;
  return;
}

// ---- updateMaxCache @ 00f90ef8
void Mini::HttpReportMgr::updateMaxCache(int n1)
{
  __nf<uint32_t>(this, 0x4c) = n1;
  return;
}

// ---- updateMmkvCacheNum @ 00f90f00
void Mini::HttpReportMgr::updateMmkvCacheNum(int n1)
{
  __nf<uint32_t>(this, 0x64) = n1;
  return;
}

// ---- updateMmkvCacheTime @ 00f90f04
void Mini::HttpReportMgr::updateMmkvCacheTime(int n1)
{
  __nf<uint32_t>(this, 0x68) = n1;
  return;
}

// ---- updateRepeatTimes @ 00f9114c
void Mini::HttpReportMgr::updateRepeatTimes(int n1)
{
  __nf<uint32_t>(this, 0x13c) = n1;
  return;
}

// ---- updateSendTime @ 00f90efc
void Mini::HttpReportMgr::updateSendTime(int n1)
{
  __nf<uint32_t>(this, 0x48) = n1;
  return;
}

// ---- xxtea_decrypt @ 00f915e8
void Mini::HttpReportMgr::xxtea_decrypt(unsigned int* p1, unsigned int n2, unsigned int* p3)
{
  if (p1 == 0 || p3 == 0 || n2 <= 1) {
    return;
  }
  miniXxteaDecrypt(p1, n2, p3);
  return;
}
// ---- xxtea_encrypt @ 00f91724
void Mini::HttpReportMgr::xxtea_encrypt(unsigned int* p1, unsigned int n2, unsigned int* p3)
{
  if (p1 == 0 || p3 == 0 || n2 <= 1) {
    return;
  }
  miniXxteaEncrypt(p1, n2, p3);
  return;
}
// ---- xxtea_need_size @ 00f91854
uint Mini::HttpReportMgr::xxtea_need_size(int n1)
{
  uint32_t uVar1 = 0;
  uVar1 = n1 + 4;
  if ((uVar1 & 3) != 0) {
  uVar1 = (uVar1 - (int)uVar1 % 4) + 4;
  }
  return uVar1;
}

unsigned int Mini::HttpReportMgr::CLEARKEY = 0;

unsigned int Mini::HttpReportMgr::DATAIDKEY = 0;

unsigned int Mini::HttpReportMgr::REPORTDATAID = 0;

unsigned int Mini::HttpReportMgr::REPORTID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKDATAID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKREPEATID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKURLID = 0;

unsigned int Mini::HttpReportMgr::STANDDATAID = 0;

unsigned int Mini::HttpReportMgr::STANDDATAIDKEY = 0;

unsigned int Mini::HttpReportMgr::STANDDATAURL = 0;

unsigned int Mini::HttpReportMgr::STANDDATAURLZIP = 0;

unsigned int Mini::HttpReportMgr::TASKIDKEY = 0;

static_assert(sizeof(Mini::Mini_HttpReportMgr_layout32) == 448, "sizeof mismatch for Mini::HttpReportMgr");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0045_u8) == 69, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00e8_ptr) == 232, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f0_ptr) == 240, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f4_ptr) == 244, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00fc_ptr) == 252, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0100_ptr) == 256, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0128_u8) == 296, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0129_u8) == 297, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f012a_u8) == 298, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f012c_ptr) == 300, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0130_ptr) == 304, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0134_ptr) == 308, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0140_u8) == 320, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01bc_u32) == 444, "offset mismatch");
