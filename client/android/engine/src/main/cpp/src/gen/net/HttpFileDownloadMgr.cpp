/* class: HttpFileDownloadMgr */
#include "ogre/utils/OgreLockSection.h"
#include "gen/gnustl_abi.h"
#include "gen/net/HttpFileDownloadMgr.h"
#include "gen/net/netrt.h"
#include "gen/net/HttpFileTask.h"
#include <stdio.h>

namespace {

// 原库的单例槽是文件级全局 (镜像里 GetInstance 读写同一个 .bss 字), 这里同口径落一个文件静态.
unsigned int s_httpFileDownloadMgrInstance = 0;

// 0x0084a5ec: this+4 是 std::set<int, HttpFileTask*> 的 _Rb_tree 头结点 (32 位镜像口径).
// 头结点: +0 颜色 / +4 父 / +8 左 / +0xc 右 / +0x10 计数; 节点: +8 左 / +0xc 右 / +0x10 键 / +0x14 值.
// 0x0084a914 的 find 与 0x00a37a00 的 _Rb_tree_increment 都按这套偏移还原, 不走真 STL.

// _Rb_tree 节点的 32 位镜像布局, 具名成员按镜像偏移命名 (字段具名口径).
// 头结点与普通节点共用前 5 个槽, 普通节点多一个 +0x14 的值槽.
struct RbNode32
{
  unsigned int f0000_u32;  // 0x00 颜色 (红/黑)
  unsigned int f0004_u32;  // 0x04 父
  unsigned int f0008_u32;  // 0x08 左
  unsigned int f000c_u32;  // 0x0c 右
  unsigned int f0010_u32;  // 0x10 键
  unsigned int f0014_u32;  // 0x14 值 (任务指针槽)
};

inline RbNode32 *rbNode(uint32_t node)
{
  return reinterpret_cast<RbNode32 *>(static_cast<uintptr_t>(node));
}

inline uint32_t rbHeaderOf(void *self)
{
  return (uint32_t)(uintptr_t)((char *)self + 4);
}

// std::_Rb_tree::find: 命中返回节点地址, 未命中返回头结点地址.
// 比较方向按 0x0084a914 的 cmp/bge 口径: 节点键 >= 查找键走左, 否则走右 (std::less<int>).
uint32_t rbFindIntKey(uint32_t header, int key)
{
  uint32_t x = rbNode(header)->f0004_u32;
  uint32_t y = header;
  while (x != 0) {
    if (!((int32_t)rbNode(x)->f0010_u32 < key)) {
      y = x;
      x = rbNode(x)->f0008_u32;
    }
    else {
      x = rbNode(x)->f000c_u32;
    }
  }
  if (y == header || key < (int32_t)rbNode(y)->f0010_u32) {
    return header;
  }
  return y;
}

// std::_Rb_tree_increment (0x00a37a00): 中序后继, 末尾返回头结点.
uint32_t rbIncrement32(uint32_t node)
{
  if (rbNode(node)->f000c_u32 != 0) {
    uint32_t x = rbNode(node)->f000c_u32;
    while (rbNode(x)->f0008_u32 != 0) {
      x = rbNode(x)->f0008_u32;
    }
    return x;
  }
  uint32_t x = node;
  uint32_t y = rbNode(x)->f0004_u32;
  while (x == rbNode(y)->f000c_u32) {
    x = y;
    y = rbNode(y)->f0004_u32;
  }
  if (rbNode(x)->f000c_u32 != y) {
    x = y;
  }
  return x;
}

// std::_Rb_tree::_M_erase (0x0084a80c): 先删右子树, 再删本节点并沿左链下降.
void rbErase32(uint32_t node)
{
  while (node != 0) {
    rbErase32(rbNode(node)->f000c_u32);
    uint32_t left = rbNode(node)->f0008_u32;
    ::operator delete((void *)(uintptr_t)node);
    node = left;
  }
}

}

// ---- HttpFileDownloadMgr @ 0084a5ec
HttpFileDownloadMgr::HttpFileDownloadMgr()
{
  // 0x0084a5ec: this+4 是 _Rb_tree 头, 空树左右自指; 0x18 的字面池值是 10000.
  __nf<uint32_t>(this, 0xc) = (uint32_t)(uintptr_t)((char *)this + 4);
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)((char *)this + 4);
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0x2710;
  __nf<uint32_t>(this, 0x1c) = 0;
}

// ---- ~HttpFileDownloadMgr @ 0084a82c
HttpFileDownloadMgr::~HttpFileDownloadMgr()
{
  // 0x0084a82c: 体内是 _M_erase(_M_begin()) 的展开, 对归属调用保留成调用.
  rbErase32(__nf<uint32_t>(this, 0x8));
}

// ---- GetInstance @ 0084a608
int HttpFileDownloadMgr::GetInstance()
{
  // 0x0084a608: 单例槽为 0 时 new 0x20 字节并构造, 再回填 (原库是文件级全局).
  if (s_httpFileDownloadMgrInstance == 0) {
    HttpFileDownloadMgr *p = (HttpFileDownloadMgr *)::operator new(0x20);
    ::new (p) HttpFileDownloadMgr();
    s_httpFileDownloadMgrInstance = (unsigned int)(uintptr_t)p;
  }
  return (int)s_httpFileDownloadMgrInstance;
}

// ---- clearOldTask @ 0084b1b0
void HttpFileDownloadMgr::clearOldTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uint32_t uVar12 = 0;
  int32_t iStack_34 = 0;
  uintptr_t puStack_30 = 0;
  uintptr_t puStack_2c = 0;
  __unres(__unres() + 0x84b1c8,0x42,2);
  __unres(__unres() + 0x84b1d6,__nf<uint32_t>(this, 0x14));
  puStack_30 = 0;
  puStack_2c = 0;
  iStack_34 = 0;
  iVar2 = (int32_t)::time(0);
  iVar9 = __nf<int32_t>(this, 0xc);
  iVar4 = ((uintptr_t)((uintptr_t)this) + 4);
  if (iVar9 != iVar4) {
  iVar5 = __unres() + 0x84b1f8;
  iVar6 = __unres() + 0x84b1fe;
  iVar7 = __unres() + 0x84b204;
  do {
  while( true ) {
  iVar11 = ((uint32_t)__unres());
  if (0 < ((uint32_t)__unres())) break;
  LAB_0084b212:
  iVar9 = __unres(iVar9);
  if (iVar9 == iVar4) goto LAB_0084b26e;
  }
  iVar8 = iVar2 - ((uint32_t)__unres());
  if (iVar8 < 0x1f) {
  if ((((uint32_t)__unres()) != '\0') && (5 < iVar8)) {
  __unres(iVar5,0x50,2);
  __unres(iVar6,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) goto LAB_0084b366;
  goto LAB_0084b254;
  }
  goto LAB_0084b212;
  }
  __unres(iVar7,0x4b,2);
  __unres(__unres() + 0x84b246,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) {
  LAB_0084b366:
  __unres(&iStack_34,iVar9 + 0x10);
  goto LAB_0084b212;
  }
  LAB_0084b254:
  if (puStack_30 != 0) {
  // 未还原: *puStack_30 = *(undefined4 *)(iVar9 + 0x10);
  }
  puStack_30 = puStack_30 + 1;
  iVar9 = __unres(iVar9);
  } while (iVar9 != iVar4);
  }
  LAB_0084b26e:
  uVar12 = 0;
  if ((uintptr_t)puStack_30 - iStack_34 >> 2 == 0) {
  LAB_0084b314:
  __unres(__unres() + 0x84b31c,0x62,2);
  __unres(__unres() + 0x84b328,__nf<uint32_t>(this, 0x14));
  if (iStack_34 != 0) {
  __unres();
  }
  return;
  }
  iVar2 = __unres() + 0x84b282;
  iVar9 = __unres() + 0x84b288;
  LAB_0084b28c:
  __unres(iVar2,0x58,2);
  iVar5 = uVar12 * 4;
  __unres(iVar9,((uint32_t)__unres()));
  piVar3 = (uintptr_t)__unres(((uintptr_t)this),iStack_34 + iVar5);
  iVar6 = ((uint32_t)__unres());
  if (iVar6 != 0) {
  __unres(iVar6);
  __unres(iVar6);
  __unres(iVar6);
  __unres(iVar6);
  }
  iVar6 = __nf<int32_t>(this, 0x8);
  if (iVar6 != 0) {
  iVar11 = ((uint32_t)__unres());
  iVar7 = iVar6;
  iVar5 = iVar4;
  LAB_0084b2e8:
  do {
  iVar8 = iVar7;
  if (iVar11 <= ((uint32_t)__unres())) {
  if (iVar11 < ((uint32_t)__unres())) goto code_r0x0084b2f0;
  piVar3 = (uintptr_t)(iVar8 + 0xc);
  iVar7 = ((uint32_t)__unres());
  while (iVar1 = ((uint32_t)__unres()), iVar10 = iVar8, iVar7 != 0) {
  while (iVar10 = iVar7, iVar11 <= ((uint32_t)__unres())) {
  iVar7 = ((uint32_t)__unres());
  iVar8 = iVar10;
  if (((uint32_t)__unres()) == 0) goto joined_r0x0084b3c4;
  }
  iVar7 = ((uint32_t)__unres());
  }
  joined_r0x0084b3c4:
  while (iVar7 = iVar1, iVar7 != 0) {
  if (iVar11 < ((uint32_t)__unres())) {
  iVar1 = ((uint32_t)__unres());
  iVar5 = iVar7;
  }
  else {
  iVar1 = ((uint32_t)__unres());
  }
  }
  if ((iVar5 == iVar4) && (iVar10 == __nf<int32_t>(this, 0xc))) goto LAB_0084b372;
  if (iVar10 != iVar5) {
  do {
  iVar6 = __unres(iVar10);
  __unres(iVar10,iVar4);
  __unres();
  __nf<int32_t>(this, 0x14) = __nf<int32_t>(this, 0x14) + -1;
  iVar10 = iVar6;
  } while (iVar6 != iVar5);
  goto LAB_0084b398;
  }
  goto LAB_0084b302;
  }
  iVar7 = ((uint32_t)__unres());
  } while (((uint32_t)__unres()) != 0);
  goto LAB_0084b2f8;
  }
  if (iVar4 == __nf<int32_t>(this, 0xc)) goto LAB_0084b388;
  goto LAB_0084b302;
  code_r0x0084b2f0:
  iVar7 = ((uint32_t)__unres());
  iVar5 = iVar8;
  if (((uint32_t)__unres()) == 0) goto LAB_0084b2f8;
  goto LAB_0084b2e8;
  LAB_0084b2f8:
  if ((iVar5 != __nf<int32_t>(this, 0xc)) || (iVar5 != iVar4)) {
  LAB_0084b302:
  uVar12 = uVar12 + 1;
  if ((uint)((uintptr_t)puStack_30 - iStack_34 >> 2) <= uVar12) goto LAB_0084b314;
  goto LAB_0084b28c;
  }
  LAB_0084b372:
  do {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar6);
  iVar6 = iVar5;
  } while (iVar5 != 0);
  LAB_0084b388:
  __nf<int32_t>(this, 0xc) = iVar4;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<int32_t>(this, 0x10) = iVar4;
  __nf<uint32_t>(this, 0x14) = 0;
  LAB_0084b398:
  uVar12 = uVar12 + 1;
  if ((uint)((uintptr_t)puStack_30 - iStack_34 >> 2) <= uVar12) goto LAB_0084b314;
  goto LAB_0084b28c;
}

// ---- downloadFile @ 0084b454
int HttpFileDownloadMgr::downloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  __unres(__unres() + 0x84b46c,0x68,2);
  __unres(__unres() + 0x84b47e,((uint32_t)__unres()),((uint32_t)__unres()));
  iVar1 = __unres(((uintptr_t)this));
  iVar5 = 0;
  iVar4 = __unres() + 0x84b48e;
  if (iVar1 != 0) {
  __unres(&iStack_28,__unres() + 0x84b4ae,&iStack_24);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_28);
  }
  __unres(__unres() + 0x84b4c8,0x74,2);
  __unres(__unres() + 0x84b4d4,iStack_28);
  iStack_24 = 0;
  __unres(((uintptr_t)this));
  iStack_24 = __nf<int32_t>(this, 0x18);
  __nf<int32_t>(this, 0x18) = iStack_24 + 1;
  uVar2 = __unres(0x58);
  __unres(uVar2,1,p1,&iStack_28,iStack_24);
  puVar3 = (uintptr_t)__unres(((uintptr_t)this),&iStack_24);
  // 未还原: *puVar3 = uVar2;
  __unres(iStack_24,10);
  __unres(__nf<int32_t>(this, 0x1c) + extraout_r1 * 0x4c,uVar2);
  iVar5 = iStack_24;
  if ((iStack_28 + -0xc != ((uint32_t)__unres())) && (iVar1 = __unres(iStack_28 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_28 + -0xc,auStack_2c);
  }
  }
  return iVar5;
}

// ---- getCostTime @ 0084aa30
undefined8 HttpFileDownloadMgr::getCostTime(int n1)
{
  // 0x0084aa30: 未命中返 0 (字面池两个零字 -> r0:r1 = 0).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getCostTime();
}

// ---- getNetSpeed @ 0084aa60
undefined8 HttpFileDownloadMgr::getNetSpeed(int n1)
{
  // 0x0084aa60: 未命中返 0 (字面池两个零字 -> r0:r1 = 0).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getNetSpeed();
}

// ---- getRemoteIp @ 0084aa90
undefined4 HttpFileDownloadMgr::getRemoteIp(int n1)
{
  // 0x0084aa90: 未命中返 0.
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getRemoteIp();
}

// ---- getTaskProgress @ 0084a948
undefined4 HttpFileDownloadMgr::getTaskProgress(int n1)
{
  // 0x0084a948: 键未命中或值为空返 -2, 否则读任务的 +0x20 (进度百分比).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return (undefined4)-2;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return (undefined4)-2;
  }
  return __nf<undefined4>((void *)(uintptr_t)task, 0x20);
}

// ---- getTaskRespCode @ 0084a9b0
undefined4 HttpFileDownloadMgr::getTaskRespCode(int n1)
{
  // 0x0084a9b0: 键未命中或值为空返 -2, 否则转发 HttpFileTask::getHttpCode().
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return (undefined4)-2;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return (undefined4)-2;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
}

// ---- getTaskRespData @ 0084a970
void HttpFileDownloadMgr::getTaskRespData(int n1, int& p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p3) {
  uint32_t key = (uint32_t)n1;
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x0), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x4)) {
    p2 = -2;
    return;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    p2 = -2;
    return;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)&p3, resp);
  p2 = ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
}

// ---- getTaskRespString @ 0084a9d8
undefined4 HttpFileDownloadMgr::getTaskRespString(int n1) {
  uint32_t key = (uint32_t)n1;
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x0), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x4)) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    return 0;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)this, resp);
  return 0;
}

// ---- init @ 0084ad2c
undefined4 HttpFileDownloadMgr::init()
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  bool bVar6;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  if (__nf<int32_t>(this, 0x1c) == 0) {
  puVar1 = (uintptr_t)__unres(0x300);
  // 未还原: *puVar1 = 0x4c;
  puVar3 = puVar1 + 2;
  iVar2 = 9;
  // 未还原: puVar1[1] = 10;
  puVar1 = puVar3;
  do {
  __unres(puVar1);
  puVar1 = puVar1 + 0x13;
  bVar6 = iVar2 != 0;
  iVar2 = iVar2 + -1;
  } while (bVar6);
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x1c) = (uint32_t)(uintptr_t)puVar3;
  if (puVar3 == 0) {
  return 0;
  }
  iVar5 = 0;
  iVar2 = __unres() + 0x84ad80;
  iVar4 = 0;
  do {
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  sprintf((char *)&uStack_34,(char const *)(uintptr_t)iVar2,iVar4);
  iVar4 = iVar4 + 1;
  __unres(__nf<int32_t>(this, 0x1c) + iVar5,&uStack_34);
  iVar5 = iVar5 + 0x4c;
  } while (iVar4 != 10);
  }
  return 1;
}

// ---- release @ 0084a850
void HttpFileDownloadMgr::release()
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  iVar1 = __nf<int32_t>(this, 0x1c);
  if (iVar1 != 0) {
  iVar3 = 0;
  while( true ) {
  iVar1 = iVar1 + iVar3;
  iVar3 = iVar3 + 0x4c;
  __unres(iVar1);
  if (iVar3 == 0x2f8) break;
  iVar1 = __nf<int32_t>(this, 0x1c);
  }
  puVar2 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  if (puVar2 != 0) {
  puVar4 = puVar2 + ((uint32_t)__unres()) * 0x13;
  if (puVar2 != puVar4) {
  do {
  puVar4 = puVar4 + -0x13;
  // 未还原: (**(code **)*puVar4)(puVar4);
  } while ((uintptr_t)__nf<uint32_t>(this, 0x1c) != puVar4);
  }
  __unres(puVar4 + -2);
  __nf<uint32_t>(this, 0x1c) = 0;
  }
  }
  __unres(((uintptr_t)this));
  iVar3 = ((uintptr_t)((uintptr_t)this) + 4);
  for (iVar1 = __nf<int32_t>(this, 0xc); iVar1 != iVar3; iVar1 = __unres(iVar1)) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  iVar5 = ((uint32_t)__unres());
  if (iVar5 != 0) {
  __unres(iVar5);
  __unres(iVar5);
  // 未还原: *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  }
  }
  iVar1 = __nf<int32_t>(this, 0x8);
  while (iVar1 != 0) {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar1);
  iVar1 = iVar5;
  }
  __nf<int32_t>(this, 0xc) = iVar3;
  __nf<int32_t>(this, 0x10) = iVar3;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  return;
}

// ---- stopAllTasks @ 0084a640
undefined4 HttpFileDownloadMgr::stopAllTasks()
{
  // 0x0084a640: 遍历 this+4 的集合, 对非空任务发 request_stop, 中序前进.
  uint32_t header = rbHeaderOf(this);
  uint32_t node = __nf<uint32_t>(this, 0xc);
  while (node != header) {
    uint32_t task = rbNode(node)->f0014_u32;
    if (task != 0) {
      ((HttpFileTask *)(uintptr_t)task)->request_stop();
    }
    node = rbIncrement32(node);
  }
  return 0;
}

// ---- stopTask @ 0084aab8
undefined4 HttpFileDownloadMgr::stopTask(int n1)
{
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) { return (undefined4)0xfffffffe; }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task != 0) { ((HttpFileTask *)(uintptr_t)task)->request_stop(); }
  return 0;
}

static_assert(sizeof(HttpFileDownloadMgr_layout32) == 32, "sizeof mismatch for HttpFileDownloadMgr");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, _pad_0000) == 0, "offset mismatch");
