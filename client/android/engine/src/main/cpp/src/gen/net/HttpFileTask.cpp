/* class: HttpFileTask */
#include "gen/net/HttpFileTask.h"
#include "ogre/core/OgreLog.h"
#include "game/GameEventQue.h"
#include "gen/net/netrt.h"
#include <ctime>

static intptr_t iRam0084bca8 = 0;
static intptr_t iRam0084bcac = 0;
static intptr_t iRam0084bd08 = 0;
static intptr_t uRam0084bd0c = 0;

// ---- HttpFileTask @ 0084b7d8
HttpFileTask::HttpFileTask()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  iVar3 = ((uint32_t)__unres()) + 0xc;
  __nf<uint32_t>(this, 0xc) = iVar3;
  __nf<uint32_t>(this, 0x10) = iVar3;
  __nf<uint32_t>(this, 0x48) = iVar3;
  __nf<uint32_t>(this, 0x4c) = iVar3;
  iVar3 = __unres();
  __nf<uint32_t>(this, 0x30) = 0;
  uVar2 = __unres();
  uVar1 = __unres();
  __nf<uint32_t>(this, 0x38) = __unres();
  __nf<uint32_t>(this, 0x3c) = uVar2;
  __nf<uint32_t>(this, 0x40) = uVar1;
  __nf<uint32_t>(this, 0x44) = uVar2;
  __unres(iVar3 + 0x84b808,0x13,2);
// 编译降级: __unres(__unres() + 0x84b820,x4,*x2);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(x1);
  __nf<uint8_t>(this, 0x8) = 0;
  this->f0009_u8 = 0;
  this->f000a_u8 = 0;
  __nf<uint8_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x4) = x4;
  __unres(((uintptr_t)((uintptr_t)this) + 12),x2);
  __unres(((uintptr_t)((uintptr_t)this) + 16),x3);
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint8_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

HttpFileTask::HttpFileTask(HTTP_TASK_TYPE n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, int n4)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~HttpFileTask @ 0084a530
HttpFileTask::~HttpFileTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_14[4];
  __unres(__unres() + 0x84a53e,0x33,2);
  iVar2 = __unres();
  __unres(__unres() + 0x84a54a);
  iVar2 = ((uint32_t)__unres());
  iVar3 = __nf<int32_t>(this, 0x4c) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x4c) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0x48) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x48) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0x10) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x10) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0xc) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __unres(__nf<int32_t>(this, 0xc) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_14);
  }
  return;
}

// ---- downloadByStep @ 0084c6b0
void HttpFileTask::downloadByStep()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t extraout_r1 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uint8_t auStack_8c[4];
  uint8_t auStack_88[4];
  int32_t iStack_84 = 0;
  int32_t aiStack_80[12];
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  iVar7 = __unres() + 0x84c6c0;
  if (__nf<int8_t>(this, 0xa) == '\0') {
  iVar6 = __unres() + 0x84c6d4;
  __unres(iVar6,__unres(),2);
  __unres(__unres() + 0x84c6e4,__nf<uint32_t>(this, 0xc));
  iVar3 = __unres();
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  iVar3 = __unres(__nf<uint32_t>(this, 0x10),iVar3 + 0x84c6f2);
  if (iVar3 != 0) {
  iVar4 = __unres((int)((uint32_t)__unres()),aiStack_80);
  iVar2 = __unres();
  if (iVar4 != 0) {
  __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
  __unres(((uintptr_t)this));
  __unres(iVar6,0x22c,2);
  __unres(__unres() + 0x84c912,__nf<uint32_t>(this, 0x10));
  fclose((FILE *)iVar3);
  return;
  }
  if ((0 < iStack_4c) || ((iStack_4c == 0 && (iStack_50 != 0)))) {
  __nf<int32_t>(this, 0x14) = iStack_50;
  __unres(iVar2 + 0x84c71e,__unres(),2);
  __unres(__unres() + 0x84c72a,__nf<uint32_t>(this, 0x14));
  }
  fclose((FILE *)iVar3);
  }
  iVar3 = __unres(__nf<uint32_t>(this, 0x10),__unres() + 0x84c73a);
  if (iVar3 == 0) {
  __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
  __unres(((uintptr_t)this));
  }
  else {
  __nf<int32_t>(this, 0x50) = iVar3;
  uVar5 = __unres();
  __unres(uVar5,99,1);
  __unres(uVar5,__unres(),__nf<uint32_t>(this, 0xc));
  __unres(uVar5,__unres(),((uint32_t)__unres()));
  __unres(uVar5,__unres(),((uintptr_t)this));
  __unres(uVar5,0x2b,0);
  __unres(uVar5,__unres(),((uint32_t)__unres()));
  __unres(uVar5,__unres(),((uintptr_t)this));
  __unres(uVar5,0x13,1);
  __unres(uVar5,0x14,5);
  __unres(uVar5,0x2a,0);
  __unres(uVar5,0x2c,0);
  __unres(uVar5,0x34,1);
  __unres(uVar5,0x15,__nf<uint32_t>(this, 0x14));
  __unres(uVar5,__unres(),__nf<uint32_t>(this, 0x28), __nf<int32_t>(this, 0x28) >> 0x1f);
  iVar6 = __unres(uVar5);
  __unres(__unres() + 0x84c7f6,__unres(),2);
  __unres(__unres() + 0x84c800,iVar6);
  if (iVar6 != 0) {
  __nf<uint32_t>(this, 0x2c) = 0xfffffffb;
  __unres(((uintptr_t)this));
  }
  __nf<uint32_t>(this, 0x30) = 0;
  __unres(uVar5,__unres(),((uintptr_t)((uintptr_t)this) + 48));
  __unres(__unres() + 0x84c820,__unres(),2);
  __unres(__unres() + 0x84c82c,__nf<uint32_t>(this, 0x30));
  uVar1 = __unres();
  __nf<uint32_t>(this, 0x40) = __unres();
  __nf<uint32_t>(this, 0x44) = uVar1;
  __unres(uVar5,__unres(),((uintptr_t)((uintptr_t)this) + 64));
  __unres(uVar5,__unres(),&iStack_84);
  if (iStack_84 != 0) {
  __unres(((uintptr_t)aiStack_80),iStack_84,auStack_8c);
  __unres(((uintptr_t)((uintptr_t)this) + 72),aiStack_80);
  if ((aiStack_80[0] + -0xc != ((uint32_t)__unres())) && (iVar7 = __unres(aiStack_80[0] + -4,0xffffffff), iVar7 < 1)) {
  __unres(aiStack_80[0] + -0xc,auStack_88);
  }
  }
  uVar1 = __unres();
  __nf<uint32_t>(this, 0x38) = __unres();
  __nf<uint32_t>(this, 0x3c) = uVar1;
  __unres(uVar5,__unres(),((uintptr_t)((uintptr_t)this) + 56));
  __unres(__unres() + 0x84c89c,0x280,2);
  __unres(__unres() + 0x84c8a8,extraout_r1,__nf<uint32_t>(this, 0x38), __nf<uint32_t>(this, 0x3c));
  __unres(uVar5);
  fclose((FILE *)iVar3);
  __nf<uint32_t>(this, 0x50) = 0;
  if (__nf<int32_t>(this, 0x20) == 100) {
  __unres(((uintptr_t)this),100);
  }
  __unres(__unres() + 0x84c8ca,__unres(),2);
  __unres(__unres() + 0x84c8d2);
  }
  }
  return;
}

// ---- getCostTime @ 0084b974
undefined8 HttpFileTask::getCostTime()
{
  return __nf<uint64_t>(this, 0x38);
}

// ---- getHttpCode @ 0084b970
undefined4 HttpFileTask::getHttpCode()
{
  return __nf<uint32_t>(this, 0x30);
}

// ---- getNetSpeed @ 0084b97c
undefined8 HttpFileTask::getNetSpeed()
{
  return __nf<uint64_t>(this, 0x40);
}

// ---- getRemoteIp @ 0084b984
undefined4 HttpFileTask::getRemoteIp()
{
  return __nf<uint32_t>(this, 0x48);
}

// ---- getRespData @ 0084c6a4
int HttpFileTask::getRespData()
{
  return ((uintptr_t)((uintptr_t)this) + 76);
}

// ---- post_download_client_event @ 0084b920
void HttpFileTask::post_download_client_event(int n1)
{
  // 原库: 若已 release (+0xa 非零) 直接返回; 否则打两条日志, 经 PLT 取任务 ID, 记入 +0x24, 投递事件.
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x9a, 2);
    Ogre::LogMessage("%d", n1);
    void *task = 0;
    __nf<uint32_t>(this, 0x24) = (uint32_t)(uintptr_t)task;
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileDownloadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- post_upload_client_event @ 0084b8d8
void HttpFileTask::post_upload_client_event(int n1)
{
  // 原库: 若已 release (+0xa 非零) 直接返回; 否则打两条日志, 经 PLT 取任务 ID, 记入 +0x24, 投递事件.
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x92, 2);
    Ogre::LogMessage("%d", n1);
    void *task = 0;
    __nf<uint32_t>(this, 0x24) = (uint32_t)(uintptr_t)task;
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileUploadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- release @ 0084b968
void HttpFileTask::release()
{
  __nf<uint8_t>(this, 0xa) = 1;
  return;
}

// ---- request_stop @ 0084b8b8
void HttpFileTask::request_stop()
{
  __nf<uint8_t>(this, 0x9) = 1;
  return;
}

// ---- setDownloadProgress @ 0084c5e0
void HttpFileTask::setDownloadProgress(int n1, int n2)
{
  int32_t iVar1 = 0;
  uint64_t uVar2 = 0;
  uint64_t uVar3 = 0;
  if ((((__nf<int8_t>(this, 0xa) == '\0') && (__nf<int32_t>(this, 0x20) != 100)) && (__nf<int32_t>(this, 0x2c) == 0)) && ((__nf<int32_t>(this, 0x18) != n1 || (__nf<int32_t>(this, 0x1c) != n2)))) {
  __nf<int32_t>(this, 0x18) = n1;
  __nf<int32_t>(this, 0x1c) = n2;
  if (n1 < n2) {
  iVar1 = __nf<int32_t>(this, 0x14);
  uVar2 = __unres(n1 + iVar1);
  uVar2 = __unres((int)uVar2,(int)((uint64_t)uVar2 >> 0x20),__unres(),__unres());
  uVar3 = __unres(n2 + iVar1);
  __unres((int)uVar2,(int)((uint64_t)uVar2 >> 0x20),(int)uVar3, (int)((uint64_t)uVar3 >> 0x20));
  iVar1 = __unres();
  if (99 < iVar1) {
  iVar1 = 99;
  }
  __nf<int32_t>(this, 0x20) = iVar1;
  __unres(((uintptr_t)this));
  }
  else {
  __nf<uint32_t>(this, 0x20) = 100;
  }
  }
  return;
}

// ---- task_begin @ 0084c9f8
void HttpFileTask::task_begin()
{
  if (__nf<int8_t>(this, 0xa) == 0) {
    int32_t t = (int32_t)::time(0);
    __nf<uint32_t>(this, 0x24) = (uint32_t)t;
    if (__nf<int8_t>(this, 0x9) == 0) {
      if (__nf<uint32_t>(this, 0x0) == 0) { this->uploadByStep(); }
      else { this->downloadByStep(); }
    }
    __nf<uint8_t>(this, 0x2) = 1;
  }
  return;
}

// ---- uploadByStep @ 0084b988
void HttpFileTask::uploadByStep()
{
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  uint32_t uVar9 = 0;
  uintptr_t piVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t extraout_r1 = 0;
  int32_t extraout_r2 = 0;
  uint32_t extraout_r3 = 0;
  uint32_t extraout_r3_00 = 0;
  uint32_t uVar13 = 0;
  uint32_t uVar14 = 0;
  int32_t iVar15 = 0;
  int32_t iVar16 = 0;
  uint32_t uVar17 = 0;
  int32_t iVar18 = 0;
  uintptr_t piVar19 = 0;
  int64_t lVar20 = 0;
  uint64_t uVar21 = 0;
  uint8_t uStack00000008 = 0;
  uint8_t uStack0000000c = 0;
  uint8_t uStack00000010 = 0;
  uint8_t uStack00000014 = 0;
  uint8_t uStack00000018 = 0;
  uint8_t uStack0000001c = 0;
  uint8_t uStack00000020 = 0;
  uint8_t uStack00000024 = 0;
  uint8_t uStack00000028 = 0;
  uint8_t uStack00000034 = 0;
  uint8_t uStack00000038 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000040 = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack0000004c = 0;
  uint8_t uStack00000050 = 0;
  uint8_t uStack00000054 = 0;
  uint8_t uStack00000058 = 0;
  uint8_t uStack0000005c = 0;
  uint8_t uStack00000060 = 0;
  uint8_t uStack00000064 = 0;
  uint8_t uStack00000068 = 0;
  uint8_t uStack0000006c = 0;
  uint8_t uStack00000070 = 0;
  uint8_t uStack000000ac = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack000000e0 = 0;
  uint8_t uStack00000114 = 0;
  uint32_t auStack_224[32];
  iVar5 = __unres();
  iVar16 = __unres() + 0x200;
  iVar7 = __unres() + 0x200;
  iVar4 = __unres() + 0x200;
  // 未还原: *(int *)(&uStack00000008 + iRam0084bcac) = (uintptr_t)iRam0084bca8;
  if (__nf<int8_t>(this, 0xa) != '\0') {
  return;
  }
  // 未还原: *(undefined1 **)(&uStack00000014 + iRam0084bcac) = &uStack00000114 + iRam0084bcac;
// 编译降级: __unres(((uintptr_t)&uStack00000114 + __unres)(),0,__unres());
  iVar6 = __unres(__nf<uint32_t>(this, 0x10),__unres() + 0x84b9cc);
  // 未还原: *(int *)(&uStack0000000c + iVar5) = iVar6;
  if (iVar6 == 0) {
  __unres(__unres() + 0x84c12e,0xca,2);
  __unres(__unres() + 0x84c13a,__nf<uint32_t>(this, 0x10));
  __nf<uint32_t>(this, 0x2c) = 0xfffffffd;
  __unres(((uintptr_t)this));
  return;
  }
  iVar6 = __unres((int)((uint32_t)__unres()), ((uintptr_t)&uStack000000ac + iVar5));
  if (iVar6 != 0) {
  __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
  __unres(((uintptr_t)this));
  __unres(__unres() + 0x84ba82,0xd3,2);
  __unres(__unres() + 0x84ba8e,__nf<uint32_t>(this, 0x10));
  __unres(((uint32_t)__unres()));
  return;
  }
  puVar1 = (uintptr_t)(((uintptr_t)&uStack00000034 + iVar5));
  __unres(puVar1,((uintptr_t)((uintptr_t)this) + 16),0);
  if (((uint32_t)__unres()) < 8) {
  iVar16 = ((uint32_t)__unres());
  __unres(__unres() + 0x84ba14,0xda,2,((uint32_t)__unres()));
  __unres(__unres() + 0x84ba24);
  __nf<uint32_t>(this, 0x2c) = 0xfffffff7;
  __unres(((uintptr_t)this));
  __unres(((uint32_t)__unres()));
  iVar15 = ((uint32_t)__unres());
  }
  else {
  __nf<uint32_t>(this, 0x14) = 0;
  iVar6 = __unres();
  if (iVar6 == 0) {
  iVar15 = ((uint32_t)__unres());
  }
  else {
  iVar12 = ((uint32_t)__unres());
  __unres(iVar6,0xd,0xf,((uint32_t)__unres()));
  // 未还原: *(int *)(&uStack00000008 + iVar5) = iVar12;
  __unres(iVar6,99,1,((uint32_t)__unres()));
  puVar2 = ((uintptr_t)&uStack0000006c + iVar5);
  memset((void *)puVar2,0,0x40);
  __unres(puVar2,__unres() + 0x84baec,((uint32_t)__unres()), ((uint32_t)__unres()));
  puVar3 = ((uintptr_t)&uStack0000005c + iVar5);
  __unres(puVar3,((uintptr_t)((uintptr_t)this) + 12),((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(puVar3,__unres() + 0x84bb0c,0x11);
  piVar8 = (uintptr_t)__unres(puVar3,puVar1);
  // 未还原: *(int *)(&uStack00000060 + iVar5) = *piVar8;
  iVar12 = __unres() + 0x84bb26;
  iVar15 = ((uint32_t)__unres());
  // 未还原: *piVar8 = iVar15 + 0xc;
  piVar8 = (uintptr_t)__unres(((uintptr_t)&uStack00000060 + iVar5),iVar12,7);
  // 未还原: *(int *)(&uStack00000064 + iVar5) = *piVar8;
  // 未还原: *piVar8 = iVar15 + 0xc;
  uVar14 = (uint32_t)strlen((char const *)puVar2);
  // 未还原: *(undefined1 **)(&uStack00000018 + iVar5) = &uStack00000064 + iVar5;
  piVar8 = (uintptr_t)__unres(((uintptr_t)&uStack00000064 + iVar5),puVar2,uVar14);
  iVar12 = ((uint32_t)__unres());
  // 未还原: *piVar8 = iVar15 + 0xc;
  iVar18 = ((uint32_t)__unres()) + -0xc;
  if ((iVar18 != iVar15) && (iVar11 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar11 < 1)) {
  __unres(iVar18,((uintptr_t)&uStack00000058 + iVar5));
  }
  iVar18 = ((uint32_t)__unres()) + -0xc;
  if ((iVar18 != iVar15) && (iVar11 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar11 < 1)) {
  __unres(iVar18,((uint32_t)__unres()));
  }
  iVar18 = ((uint32_t)__unres()) + -0xc;
  if ((iVar18 != iVar15) && (iVar11 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar11 < 1)) {
  __unres(iVar18,((uint32_t)__unres()));
  }
  __unres(iVar6,__unres(),iVar12);
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000010 + iVar5) = uVar14;
  __unres(iVar6,__unres(),uVar14);
  __unres(iVar6,__unres(),((uintptr_t)this));
  __nf<uint32_t>(this, 0x30) = 0;
  iVar18 = __unres(iVar6);
  if (iVar18 != 0) {
  uVar14 = __unres();
  iVar16 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000008 + iVar5) = iVar16;
  __unres(iVar16 + 0xa8,__unres() + 0x84bfec,uVar14);
  __unres(__unres() + 0x84bffa,0xf9,2);
  uVar14 = __unres(iVar18);
  __unres(__unres() + 0x84c00e,uVar14,iVar18);
  __unres(iVar6);
  __nf<uint32_t>(this, 0x2c) = 0xfffffffb;
  __unres(((uintptr_t)this));
  __unres(((uint32_t)__unres()));
  if ((iVar12 + -0xc != iVar15) && (iVar16 = __unres(iVar12 + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar12 + -0xc,((uint32_t)__unres()));
  }
  goto SUB_0084ba4c;
  }
  __unres(iVar6,__unres(),((uintptr_t)((uintptr_t)this) + 48));
  __unres(__unres() + 0x84bbce,0x104,2);
  __unres(__unres() + 0x84bbd8,__nf<uint32_t>(this, 0x30));
  __unres(__unres() + 0x84bbe6,0x107,2);
  __unres(__unres() + 0x84bbf6,__nf<uint32_t>(this, 0x14), ((uint32_t)__unres()), ((uint32_t)__unres()));
  uVar9 = __nf<uint32_t>(this, 0x14);
  if (uVar9 == 0xffffffff) {
  __unres();
  uVar9 = extraout_r3;
  }
  iVar18 = (int)uVar9 >> 0x1f;
  lVar20 = CONCAT44(((uint32_t)__unres()),((uint32_t)__unres())) ;
  if (uVar9 == ((uint32_t)__unres())) {
  lVar20 = __unres();
  iVar18 = extraout_r2;
  uVar9 = extraout_r3_00;
  }
  if ((CONCAT44(iVar18,uVar9) < lVar20) && ((uVar9 & 0x7f) == 0)) {
  __unres(__unres() + 0x84c34a,0x11a,2);
  __unres(__unres() + 0x84c35c, (int)(((uint)(__nf<int32_t>(this, 0x14) >> 0x1f) >> 0xf) + __nf<int32_t>(this, 0x14)) >> 0x11);
  }
  else {
  __unres(__unres() + 0x84bc2a,0x11e,2);
  __unres(__unres() + 0x84bc32);
  __nf<uint32_t>(this, 0x14) = 0;
  }
  __unres(iVar6);
  if (iVar12 + -0xc != iVar15) {
  __unres();
  }
  }
  iVar6 = __unres();
  // 未还原: *(int *)(&uStack00000010 + iVar5) = iVar6;
  if (iVar6 != 0) {
  __unres(iVar6,0xd,0xf);
  __unres(iVar6,99,1);
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar5) = *(undefined4 *)(*(int *)(&uStack00000008 + iVar5) + iRam0084bd08);
  __unres(iVar6,__unres());
  __unres(iVar6,__unres(),((uintptr_t)this));
  // 未还原: *(int *)(&uStack00000038 + iVar5) = iVar15 + 0xc;
  // 未还原: *(int *)(&uStack0000003c + iVar5) = iVar15 + 0xc;
  // 未还原: *(undefined1 **)(&uStack0000001c + iVar5) = &uStack0000003c + iVar5;
  __unres(((uintptr_t)((uintptr_t)this) + 16),((uintptr_t)&uStack00000038 + iVar5),((uintptr_t)&uStack0000003c + iVar5));
  if (__nf<int8_t>(this, 0x9) == '\0') {
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar5) = uRam0084bd0c;
  while( true ) {
  uVar17 = ((uint32_t)__unres());
  __unres(uVar17,0,__unres());
  uVar14 = ((uint32_t)__unres());
  __unres(uVar14,__nf<uint32_t>(this, 0x14),0);
  uVar9 = (uint32_t)fread((void *)uVar17,1,0x20000,(FILE *)uVar14);
  __unres(__unres() + 0x84bdae,0x150,2);
  __unres(__unres() + 0x84bdb8,uVar9);
  iVar6 = __unres();
  if ((int)uVar9 < 1) {
  __unres(__unres() + 0x84c28a,0x153,2);
  __unres(__unres() + 0x84c292);
  goto LAB_0084c22a;
  }
  __nf<uint32_t>(this, 0x14) = __nf<int32_t>(this, 0x14) + uVar9;
  __unres(iVar6 + 0x84bdd0,0x157,2);
  __unres(__unres() + 0x84bde2,__nf<uint32_t>(this, 0x14), ((uint32_t)__unres()), ((uint32_t)__unres()));
  piVar8 = (uintptr_t)(((uintptr_t)&uStack00000040 + iVar5));
  __unres(piVar8,((uintptr_t)((uintptr_t)this) + 12));
  uVar13 = __nf<uint32_t>(this, 0x14);
  iVar6 = ((uint32_t)__unres());
  iVar12 = (int)uVar13 >> 0x1f;
  if ((uVar13 != ((uint32_t)__unres())) || (iVar12 != iVar6)) break;
  piVar19 = (uintptr_t)(((uintptr_t)&uStack00000044 + iVar5));
  __unres(piVar19,piVar8);
  __unres(piVar19,__unres() + 0x84c164,0xf);
  __unres(piVar8,piVar19);
  LAB_0084be2c:
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar15) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar6,((uintptr_t)&uStack00000060 + iVar5));
  }
  puVar2 = ((uintptr_t)&uStack00000054 + iVar5);
  // 未还原: *(undefined1 **)(&uStack00000018 + iVar5) = puVar2;
  __unres(puVar2,piVar8);
  __unres(puVar2,__unres() + 0x84be4e,5);
  piVar10 = (uintptr_t)__unres(puVar2,((uint32_t)__unres()));
  piVar19 = (uintptr_t)(((uintptr_t)&uStack00000060 + iVar5));
  // 未还原: *(int *)(&uStack00000060 + iVar5) = *piVar10;
  // 未还原: *piVar10 = iVar15 + 0xc;
  __unres(piVar8,piVar19);
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar15) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar6,((uintptr_t)&uStack0000005c + iVar5));
  }
// 编译降级: iVar6 = *((uint32_t)__unres()) + -0xc;
if (0) {
  __unres(iVar6,piVar19);
  }
  __unres(__unres() + 0x84be96,0x174,2);
  __unres(__unres() + 0x84bea0,((uint32_t)__unres()));
  __unres(((uint32_t)__unres()),__unres(),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(&uStack00000058 + iVar5) = 0;
  // 未还原: *(undefined4 *)(&uStack0000005c + iVar5) = 0;
  __unres(piVar19,__unres() + 0x84beb6,((uint32_t)__unres()));
  iVar6 = __unres(((uint32_t)__unres()),__unres() + 0x84bec6);
  if (iVar6 == 0) {
  __unres(piVar19,__unres() + 0x84bed4,9);
  }
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar16) = 0xb;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_224 + iVar5 + 0x214) = uVar9;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x204) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x208) = 0xc;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x20c) = *(undefined4 *)(&uStack00000014 + iVar5);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x210) = 0xd;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x218) = 0xe;
  // 未还原: *(int *)((int)auStack_224 + iVar5 + 0x21c) = *piVar19;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x220) = 0x11;
  uVar14 = __unres(((uintptr_t)&uStack00000058 + iVar5),((uintptr_t)&uStack0000005c + iVar5),1, __unres() + 0x84bf0a);
  __unres(__unres() + 0x84bf1a,0x187,2);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar7) = uVar14;
  __unres(__unres() + 0x84bf2c,((uint32_t)__unres()),uVar9,((uint32_t)__unres()));
  uVar14 = ((uint32_t)__unres());
  __unres(uVar14,__unres(),((uint32_t)__unres()));
  __unres(uVar14,__unres(),__unres(),__unres());
  __nf<uint32_t>(this, 0x30) = 0;
  iVar6 = __unres(uVar14);
  if (iVar6 != 0) {
  uVar14 = __unres();
  iVar16 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000008 + iVar5) = iVar16;
  __unres(iVar16 + 0xa8,__unres() + 0x84c2aa,uVar14);
  __unres(__unres() + 0x84c2bc,0x193,2);
  uVar14 = __unres(iVar6);
  __unres(__unres() + 0x84c2ce,uVar14,iVar6);
  __nf<uint32_t>(this, 0x2c) = 0xfffffffb;
  __unres(((uintptr_t)this));
  __unres(((uint32_t)__unres()));
  __unres(((uint32_t)__unres()));
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc, ((uint32_t)__unres()));
  }
  goto LAB_0084c2f2;
  }
  uVar14 = ((uint32_t)__unres());
  __unres(uVar14,__unres(),((uintptr_t)((uintptr_t)this) + 48));
  __unres(__unres() + 0x84bf72,0x19e,2);
  __unres(__unres() + 0x84bf7c,__nf<uint32_t>(this, 0x30));
  __unres(uVar14,__unres(),((uintptr_t)&uStack00000064 + iVar5));
  __unres(uVar14,__unres(),((uintptr_t)&uStack0000006c + iVar5));
  __unres(__unres() + 0x84bf9e,0x1a6,2);
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4) = *(undefined4 *)(&uStack0000006c + iVar5);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x204) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5 + 0x208) = *(undefined4 *)(param_1 + 0x14);
  __unres(__unres() + 0x84bfb0,extraout_r1, ((uint32_t)__unres()), ((uint32_t)__unres()));
  if (__nf<int32_t>(this, 0x2c) != 0) {
  __unres(((uintptr_t)this));
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc, ((uint32_t)__unres()));
  }
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,piVar19);
  }
  goto LAB_0084c22a;
  }
  iVar12 = ((uint32_t)__unres());
  uVar9 = ((uint32_t)__unres());
  iVar6 = (int)__nf<uint32_t>(this, 0x14) >> 0x1f;
  if ((iVar6 < iVar12) || ((iVar12 == iVar6 && (__nf<uint32_t>(this, 0x14) < uVar9)))) {
  uVar21 = __unres();
  uVar21 = __unres((int)uVar21,(int)((uint64_t)uVar21 >> 0x20),__unres(), __unres());
  // 未还原: *(int *)(&uStack00000024 + iVar5) = (int)uVar21;
  // 未还原: *(int *)(&uStack00000028 + iVar5) = (int)((ulonglong)uVar21 >> 0x20);
  uVar21 = __unres(uVar9,iVar12);
  __unres(((uint32_t)__unres()), ((uint32_t)__unres()),(int)uVar21, (int)((uint64_t)uVar21 >> 0x20));
  iVar6 = __unres();
  if (99 < iVar6) {
  iVar6 = 99;
  }
  }
  else {
  iVar6 = 100;
  }
  __unres(((uintptr_t)this),iVar6);
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar15) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar6,((uint32_t)__unres()));
  }
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar15) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar6,piVar19);
  }
  iVar6 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000020 + iVar5) = iVar6 + -1;
  if (iVar6 + -1 == 0) {
  __unres(__unres() + 0x84c414,0x141,2);
  __unres(__unres() + 0x84c41c);
  __nf<uint32_t>(this, 0x2c) = 0xfffffffa;
  __unres(((uintptr_t)this));
  goto LAB_0084c22a;
  }
  if (__nf<int8_t>(this, 0x9) != '\0') goto LAB_0084c214;
  }
  if (uVar9 == uVar13) {
  piVar19 = (uintptr_t)(((uintptr_t)&uStack00000048 + iVar5));
  __unres(piVar19,piVar8);
  __unres(piVar19,__unres() + 0x84c184,0x11);
  __unres(piVar8,piVar19);
  goto LAB_0084be2c;
  }
  if ((iVar12 < iVar6) || ((iVar6 == iVar12 && (uVar13 < ((uint32_t)__unres())))) ) {
  piVar19 = (uintptr_t)(((uintptr_t)&uStack0000004c + iVar5));
  __unres(piVar19,piVar8);
  __unres(piVar19,__unres() + 0x84be20,0x10);
  __unres(piVar8,piVar19);
  goto LAB_0084be2c;
  }
  puVar2 = ((uintptr_t)&uStack00000050 + iVar5);
  __unres(puVar2,piVar8);
  __unres(puVar2,__unres() + 0x84c37c,0xf);
  __unres(piVar8,puVar2);
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  __unres(__unres() + 0x84c39c,0x169,8);
  __unres(__unres() + 0x84c3a4);
  __nf<uint32_t>(this, 0x2c) = 0xfffffff9;
  __unres(((uintptr_t)this));
  __unres(((uint32_t)__unres()));
  __unres(((uint32_t)__unres()));
  LAB_0084c2f2:
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  goto SUB_0084ba4c;
  }
  LAB_0084c214:
  __unres(__unres() + 0x84c220,0x148,2);
  __unres(__unres() + 0x84c228);
  LAB_0084c22a:
  __unres(((uint32_t)__unres()));
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,((uintptr_t)&uStack00000060 + iVar5));
  }
  }
  __unres(((uint32_t)__unres()));
  __unres(__unres() + 0x84c25a,0x1c8,2);
  __unres(__unres() + 0x84c262);
  }
  SUB_0084ba4c:
  iVar16 = ((uint32_t)__unres()) + -0xc;
  if ((iVar16 != iVar15) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar16,((uintptr_t)&uStack00000060 + iVar5));
  }
  return;
}

static_assert(sizeof(HttpFileTask_layout32) == 88, "sizeof mismatch for HttpFileTask");
static_assert(offsetof(HttpFileTask_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_000b) == 11, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0054) == 84, "offset mismatch");
