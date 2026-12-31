/* class: HttpDownloadThread */
#include "gen/net/HttpFileTask.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/HttpDownloadThread.h"
#include "gen/audio/audio_rt.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_OSEvent.h"
#include <unistd.h>
#include "gen/net/netrt_string_cow.h"
#include "gen/th_abi.h"

// ---- HttpDownloadThread @ 0084ab98
HttpDownloadThread::HttpDownloadThread()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  __unres();
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_50,4);
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)((uintptr_t)thAt<0x20>(this)),4);
  if (iStack_50 != 0) {
  iVar2 = __nf<uint32_t>(this, 0x28);
  puVar10 = (uintptr_t)__nf<uint32_t>(this, 0x34);
  iVar3 = __nf<uint32_t>(this, 0x2c);
  iVar4 = __nf<uint32_t>(this, 0x30);
  __nf<uint32_t>(this, 0x28) = iStack_48;
  __nf<uint32_t>(this, 0x2c) = iStack_44;
  __nf<uint32_t>(this, 0x30) = iStack_40;
  __nf<uint32_t>(this, 0x34) = (uintptr_t)puStack_3c;
  iVar5 = __nf<uint32_t>(this, 0x38);
  iVar6 = __nf<uint32_t>(this, 0x3c);
  iVar7 = __nf<uint32_t>(this, 0x40);
  iVar8 = __nf<uint32_t>(this, 0x44);
  __nf<uint32_t>(this, 0x38) = iStack_38;
  __nf<uint32_t>(this, 0x3c) = iStack_34;
  __nf<uint32_t>(this, 0x40) = iStack_30;
  __nf<uint32_t>(this, 0x44) = iStack_2c;
  iVar1 = __nf<uint32_t>(this, 0x20);
  __nf<uint32_t>(this, 0x20) = iStack_50;
  iVar9 = __nf<uint32_t>(this, 0x24);
  __nf<uint32_t>(this, 0x24) = iStack_4c;
  iStack_50 = iVar1;
  iStack_4c = iVar9;
  iStack_48 = iVar2;
  iStack_44 = iVar3;
  iStack_40 = iVar4;
  puStack_3c = puVar10;
  iStack_38 = iVar5;
  iStack_34 = iVar6;
  iStack_30 = iVar7;
  iStack_2c = iVar8;
  if (iVar1 != 0) {
  for (; puVar10 < (uintptr_t)(iVar8 + 4); puVar10 = puVar10 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  }
  __nf<uint32_t>(this, 0x48) = ((uint32_t)__unres()) + 0xc;
  __unres(((uintptr_t)this));
  return;
}

// ---- ~HttpDownloadThread @ 0084ade4
HttpDownloadThread::~HttpDownloadThread()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t puVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t piVar12 = 0;
  int32_t iStack_78 = 0;
  int32_t iStack_74 = 0;
  int32_t iStack_70 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  uintptr_t puStack_64 = 0;
  int32_t iStack_60 = 0;
  int32_t iStack_5c = 0;
  int32_t iStack_58 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  piVar12 = ((uintptr_t)((uintptr_t)this) + 28);
  __unres(piVar12);
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_50,4);
  iStack_74 = 0;
  iStack_70 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  puStack_64 = 0;
  iStack_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_78 = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_78,4);
  iVar5 = iStack_50;
  puVar7 = puStack_64;
  iVar4 = iStack_68;
  iVar3 = iStack_6c;
  iVar1 = iStack_70;
  if (iStack_50 != 0) {
  __unres(&iStack_70,&iStack_48,0x10);
  iVar10 = iStack_54;
  iVar9 = iStack_58;
  iVar8 = iStack_5c;
  iVar6 = iStack_60;
  iStack_48 = iVar1;
  iStack_44 = iVar3;
  iStack_40 = iVar4;
  puStack_3c = puVar7;
  __unres(&iStack_60,&iStack_38,0x10);
  iVar3 = iStack_4c;
  iVar1 = iStack_74;
  iStack_50 = iStack_78;
  iStack_34 = iVar8;
  iStack_38 = iVar6;
  iStack_78 = iVar5;
  iStack_30 = iVar9;
  iStack_2c = iVar10;
  iStack_74 = iStack_4c;
  iStack_4c = iVar1;
  if (iStack_50 != 0) {
  iStack_74 = iVar3;
  for (; puVar7 < (uintptr_t)(iVar10 + 4); puVar7 = puVar7 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  }
  iVar3 = __nf<uint32_t>(this, 0x30);
  iVar5 = __nf<uint32_t>(this, 0x28);
  iVar6 = __nf<uint32_t>(this, 0x2c);
  puVar7 = (uintptr_t)__nf<uint32_t>(this, 0x34);
  __nf<uint32_t>(this, 0x28) = iStack_70;
  __nf<uint32_t>(this, 0x2c) = iStack_6c;
  __nf<uint32_t>(this, 0x30) = iStack_68;
  __nf<uint32_t>(this, 0x34) = (uintptr_t)puStack_64;
  iVar8 = __nf<uint32_t>(this, 0x38);
  iVar4 = __nf<uint32_t>(this, 0x40);
  iVar9 = __nf<uint32_t>(this, 0x3c);
  iVar11 = __nf<uint32_t>(this, 0x44);
  __nf<uint32_t>(this, 0x38) = iStack_60;
  __nf<uint32_t>(this, 0x3c) = iStack_5c;
  __nf<uint32_t>(this, 0x40) = iStack_58;
  __nf<uint32_t>(this, 0x44) = iStack_54;
  iVar1 = __nf<uint32_t>(this, 0x20);
  __nf<uint32_t>(this, 0x20) = iStack_78;
  iVar10 = __nf<uint32_t>(this, 0x24);
  __nf<uint32_t>(this, 0x24) = iStack_74;
  iStack_78 = iVar1;
  iStack_74 = iVar10;
  iStack_70 = iVar5;
  iStack_6c = iVar6;
  iStack_68 = iVar3;
  puStack_64 = puVar7;
  iStack_60 = iVar8;
  iStack_5c = iVar9;
  iStack_58 = iVar4;
  iStack_54 = iVar11;
  if (iVar1 != 0) {
  for (; puVar7 < (uintptr_t)(iVar11 + 4); puVar7 = puVar7 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_78);
  }
  __unres(piVar12);
  iVar1 = __nf<uint32_t>(this, 0x48) + -0xc;
  if ((iVar1 != ((uint32_t)__unres())) && (iVar3 = __unres(__nf<uint32_t>(this, 0x48) + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar1,&iStack_50);
  }
  iVar1 = __nf<uint32_t>(this, 0x20);
  puVar7 = (uintptr_t)__nf<uint32_t>(this, 0x34);
  iVar3 = __nf<uint32_t>(this, 0x44);
  if (iVar1 != 0) {
  if (puVar7 < (uintptr_t)(iVar3 + 4)) {
  do {
  uVar2 = ((uint32_t)__unres());
  puVar7 = puVar7 + 1;
  __unres(uVar2);
  } while (puVar7 < (uintptr_t)(iVar3 + 4));
  iVar1 = __nf<uint32_t>(this, 0x20);
  }
  __unres(iVar1);
  }
  __unres(piVar12);
  __unres(((uintptr_t)this));
  return;
}

// ---- _run @ 0084a4bc
undefined4 HttpDownloadThread::_run() {
  if (__nf<uint32_t>(this, 0x14) == 0) {
    Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
    (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))++;
    uint32_t head = *(uint32_t *)((uintptr_t)this + 0x4c);
    uint32_t tail = *(uint32_t *)((uintptr_t)this + 0x5c);
    if (head == tail) {
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
      return 1;
    }
    uint32_t task = *(uint32_t *)head;
    uint32_t next = *(uint32_t *)((uintptr_t)this + 0x54);
    if (head + 4 == next) {
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))++;
      // consume the single queued task, refill ring buffer of 0x80 entries
      uint32_t base = *(uint32_t *)((uintptr_t)this + 0x50);
      ::operator delete((void *)base);
      uint32_t cursor = *(uint32_t *)((uintptr_t)this + 0x58);
      uint32_t nextBase = *(uint32_t *)(cursor + 4);
      *(uint32_t *)((uintptr_t)this + 0x50) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x5c) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x54) = nextBase + 0x200;
      *(uint32_t *)((uintptr_t)this + 0x4c) = nextBase;
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
    } else {
      *(uint32_t *)((uintptr_t)this + 0x4c) = head + 4;
    }
    (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
    if (task != 0 && *(uint8_t *)((uintptr_t)task + 8) == 0) {
      ((void (*)(uint32_t))(*(uint32_t *)(task + 0x30)))(task);
      return 2;
    }
    return 2;
  }
  return 0;
}

// ---- getClassName @ 0084a4b0
int HttpDownloadThread::getClassName()
{
  // 0x0084a4b0: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19ae148 处的 "\"HttpDownloadThread\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"HttpDownloadThread";
}

// ---- addTask @ 0084a6bc
void HttpDownloadThread::addTask(HttpFileTask* p1)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  uintptr_t piVar9 = 0;
  iVar7 = ((uintptr_t)((uintptr_t)this) + 28);
  if (iVar7 != 0) {
  __unres(iVar7);
  }
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0x38);
  if (puVar3 == (uintptr_t)(__nf<int32_t>(this, 0x40) + -4)) {
  piVar8 = (uintptr_t)__nf<uint32_t>(this, 0x44);
  uVar2 = __nf<uint32_t>(this, 0x24);
  if (uVar2 - ((uintptr_t)piVar8 - __nf<int32_t>(this, 0x20) >> 2) < 2) {
  piVar1 = (uintptr_t)__nf<uint32_t>(this, 0x34);
  iVar5 = (uintptr_t)piVar8 - (uintptr_t)piVar1 >> 2;
  iVar4 = iVar5 + 1;
  iVar5 = iVar5 + 2;
  if ((uint)(iVar5 * 2) < uVar2) {
  piVar9 = (uintptr_t)(__nf<int32_t>(this, 0x20) + (uVar2 - iVar5 >> 1) * 4);
  iVar5 = (uintptr_t)piVar8 + (4 - (uintptr_t)piVar1);
  iVar6 = iVar5 >> 2;
  if (piVar9 < piVar1) {
  if (iVar6 != 0) {
  __unres(piVar9);
  }
  }
  else if (iVar6 != 0) {
  __unres((iVar4 * 4 - iVar5) + (uintptr_t)piVar9);
  }
  }
  else {
  if (uVar2 == 0) {
  uVar2 = 3;
  }
  else {
  uVar2 = uVar2 * 2 + 2;
  if (__unres() < uVar2) {
  __unres();
  // 未还原: /* WARNING: Bad instruction - Truncating control flow here */
  __unres();
  }
  }
  iVar6 = __unres(uVar2 << 2);
  piVar9 = (uintptr_t)((uVar2 - iVar5 >> 1) * 4 + iVar6);
  if ((__nf<int32_t>(this, 0x44) + 4) - __nf<int32_t>(this, 0x34) >> 2 != 0) {
  __unres();
  }
  __unres(__nf<uint32_t>(this, 0x20));
  __nf<uint32_t>(this, 0x24) = uVar2;
  __nf<int32_t>(this, 0x20) = iVar6;
  }
  uVar2 = __unres();
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x34) = (uint32_t)(uintptr_t)piVar9;
  iVar5 = ((uint32_t)__unres());
  __nf<int32_t>(this, 0x2c) = iVar5;
  piVar8 = piVar9 + uVar2 + iVar4;
  __nf<int32_t>(this, 0x30) = iVar5 + 0x200;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x44) = (uint32_t)(uintptr_t)piVar8;
  iVar4 = ((uint32_t)__unres());
  __nf<int32_t>(this, 0x3c) = iVar4;
  __nf<int32_t>(this, 0x40) = iVar4 + 0x200;
  }
  iVar4 = __unres(0x200);
  // 未还原: piVar8[1] = iVar4;
  if ((uintptr_t)__nf<uint32_t>(this, 0x38) != 0) {
// 编译降级: *(uintptr_t)__nf<uint32_t>(this, 0x38) = (uint32_t)(uintptr_t)p1;
  }
  iVar4 = __nf<int32_t>(this, 0x44);
  __nf<int32_t>(this, 0x44) = iVar4 + 4;
  iVar4 = ((uint32_t)__unres());
  __nf<int32_t>(this, 0x3c) = iVar4;
  __nf<int32_t>(this, 0x40) = iVar4 + 0x200;
  __nf<int32_t>(this, 0x38) = iVar4;
  }
  else {
  iVar4 = 0;
  if (puVar3 != 0) {
  // 未还原: *puVar3 = param_2;
  iVar4 = __nf<int32_t>(this, 0x38);
  }
  __nf<int32_t>(this, 0x38) = iVar4 + 4;
  }
  if (iVar7 != 0) {
  __unres(iVar7);
  }
  __unres(((uintptr_t)this));
  return;
}

// ---- setThreadName @ 0084a664
// 原库: strlen(形参) 后调 0x00a37b14 (旧 ABI string 的 assign(const char*, size_t)),
// 目标槽 this+0x48.
void HttpDownloadThread::setThreadName(char const *p1)
{
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x48),
      p1, (uint32_t)strlen(p1));
}

// ---- start_next @ 0084a680
void HttpDownloadThread::start_next()
{
  // 0x0084a680: 0x14 为 0 才触发; 日志打线程名 (0x48 的 c_str) 与 pid; OSEvent 子对象在 this+8.
  if (__nf<uint32_t>(this, 0x14) == 0) {
    char *name = (char *)(uintptr_t)__nf<uint32_t>(this, 0x48);
    long long pid = (long long)getpid();
    LogLocal("http_thread [%s] start_next, pid=[%lld]", name, pid);
    ((Ogre::OSEvent *)((char *)this + 8))->trigger();
  }
}

static_assert(sizeof(HttpDownloadThread_layout32) == 76, "sizeof mismatch for HttpDownloadThread");
static_assert(offsetof(HttpDownloadThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_001c) == 28, "offset mismatch");
