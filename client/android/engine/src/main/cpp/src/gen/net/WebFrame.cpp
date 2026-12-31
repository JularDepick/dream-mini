/* class: WebFrame */
#include "gen/net/WebFrame.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e84(...);
#include "gen/net/netrt.h"
#include "gen/gnustl_abi.h"

#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/Ogre.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
static intptr_t iRam00f4aac8 = 0;
static intptr_t uRam00f4aab8 = 0;
static intptr_t uRam00f4aabc = 0;
static intptr_t uRam00f4aac0 = 0;
static intptr_t uRam00f4aac4 = 0;

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline size_t r53_strlen(A s) { return ::strlen((char const *)(uintptr_t)s); }

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f4a894 = 0;
static int32_t iRam00f4a8e4 = 0;
static int32_t iRam00f4a924 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

// ---- WebFrame @ 00f4a8fc
WebFrame::WebFrame()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = *(int *)((uintptr_t)iRam00f4a924) + 0xc;
  return;
}

// ---- ~WebFrame @ 00f4a898
WebFrame::~WebFrame()
{
  int iVar1;
  int iVar2;
  uint8_t auStack_14 [8];

  iVar2 = (*(uint32_t *)((char *)thAt<0x164>(this))) + -0xc;
  if ((iVar2 != *(int *)((uintptr_t)iRam00f4a8e4)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x164>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar2,auStack_14);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f4a994
int * WebFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x168);
  ((void)0);
  this->CopyMembers((WebFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f4a88c
int WebFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f4a894);
}

// ---- Show @ 00f4a9e8
void WebFrame::Show()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint64_t uVar8 = 0;
  uint64_t uVar9 = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  __unres();
  // 未还原: LoadUrl(param_1,*(undefined4 *)(param_1 + 0x164));
  __unres(&uStack_38,this);
  uVar7 = ((uint32_t)__unres());
  // 未还原: uVar8 = __aeabi_i2d(*(undefined4 *)(**(int **)((uintptr_t)iRam00f4aac8) + 0x60));
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  // 未还原: iVar1 = __aeabi_f2iz(uStack_38);
  // 未还原: iVar2 = __aeabi_f2iz(uStack_30);
  // 未还原: iVar3 = __aeabi_f2iz(uStack_34);
  // 未还原: iVar4 = __aeabi_f2iz(uStack_2c);
  // 未还原: iVar5 = __aeabi_dcmpeq((int)uVar8,uVar6,uRam00f4aab8,uRam00f4aabc);
  if (iVar5 == 0) {
  // 未还原: uVar9 = __aeabi_i2d(uVar7);
  // 未还原: uVar8 = __aeabi_ddiv((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar6);
  // 未还原: iVar5 = __aeabi_dcmpge((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uRam00f4aac0,uRam00f4aac4);
  // 未还原: if ((iVar5 != 0) && (iVar5 = GetDeviceModelNeedRenderFixJNI(), iVar5 != 0)) {
  // 上面那个条件依赖未还原的浮点比较(__aeabi_dcmpge)与 GetDeviceModelNeedRenderFixJNI,
  // 这里按"条件成立"落地分支结构, 保持与参考实现相同的嵌套层级; 待浮点比较还原后替换.
  if (true) {
  iVar1 = iVar1 + 0x5e;
  iVar3 = iVar3 + 0x5e;
  }
  }
  Ogre::OpenMobileWebView((const char *)(uintptr_t)__nf<uint32_t>(this, 0x164), iVar1, iVar2 + -5,
                          iVar3 - iVar1, (iVar4 + 5) - (iVar2 + -5));
  return;
}

// ---- Hide @ 00f4aad0
void WebFrame::Hide()
{
  Frame::Hide();
  this->ShowBrowserPanel(0);
  Ogre::CloseMobileWebView();
  return;
}

// ---- CopyMembers @ 00f4a974
void WebFrame::CopyMembers(WebFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    stub_func_0x01871e84(__b_p1 + 0x164,((uintptr_t)this) + 0x164);
  }
  return;
}

// ---- ExecuteJS @ 00f4a9cc
void WebFrame::ExecuteJS(char const* p1)
{
  return;
  return;
}

// ---- GetCursor @ 00f4a9c4
undefined4 WebFrame::GetCursor()
{
  return 0;
}

// ---- GetText @ 00f4a9bc
undefined4 WebFrame::GetText()
{
  return 0;
}

// ---- LoadUrl @ 00f4a934
void WebFrame::LoadUrl(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  uVar1 = r53_strlen(__b_p1);
  // 原库 0x187157c = std::string::assign(char const*, size_type).
  gnustl_abi::assign_range(*(uint32_t *)((char *)thAt<0x164>(this)), (char const *)(uintptr_t)__b_p1, uVar1);
  this->ResetBrowserPosition();
  this->ShowBrowserPanel(1);
  return;
}

// ---- OnBrowserCreated @ 00f4a9d4
void WebFrame::OnBrowserCreated()
{
  return;
  return;
}

// ---- OnCefKeyEvent @ 00f4a9d0
void WebFrame::OnCefKeyEvent(int n1)
{
  return;
  return;
}

// ---- OnOpenIDLibrary @ 00f4a9dc
void WebFrame::OnOpenIDLibrary(int n1)
{
  return;
  return;
}

// ---- OnSaveScriptContent @ 00f4a9d8
void WebFrame::OnSaveScriptContent(char const* p1)
{
  return;
  return;
}

// ---- Reload @ 00f4a960
void WebFrame::Reload()
{
  this->ResetBrowserPosition();
  this->ShowBrowserPanel(1);
  return;
}

// ---- ResetBrowserPosition @ 00f4a928
void WebFrame::ResetBrowserPosition()
{
  return;
  return;
}

// ---- SetCursor @ 00f4a9c8
void WebFrame::SetCursor(char const* p1)
{
  return;
  return;
}

// ---- SetForbidInnerLinkFlag @ 00f4a92c
void WebFrame::SetForbidInnerLinkFlag(bool b1)
{
  return;
  return;
}

// ---- SetLibraryJsonData @ 00f4a9e0
void WebFrame::SetLibraryJsonData(char const* p1)
{
  return;
  return;
}

// ---- SetText @ 00f4a9c0
void WebFrame::SetText(char const* p1)
{
  return;
  return;
}

// ---- ShowBrowserPanel @ 00f4a930
void WebFrame::ShowBrowserPanel(bool b1)
{
  return;
  return;
}

// ---- ~WebFrame @ 00f4a898

// ---- CreateClone @ 00f4a994

// ---- GetTypeName @ 00f4a88c

// ---- Show @ 00f4a9e8

// ---- Hide @ 00f4aad0

// ---- CopyMembers @ 00f4a974

// ---- ExecuteJS @ 00f4a9cc

// ---- GetCursor @ 00f4a9c4

// ---- GetText @ 00f4a9bc

// ---- LoadUrl @ 00f4a934

// ---- OnBrowserCreated @ 00f4a9d4

// ---- OnCefKeyEvent @ 00f4a9d0

// ---- OnOpenIDLibrary @ 00f4a9dc

// ---- OnSaveScriptContent @ 00f4a9d8

// ---- Reload @ 00f4a960

// ---- ResetBrowserPosition @ 00f4a928

// ---- SetCursor @ 00f4a9c8

// ---- SetForbidInnerLinkFlag @ 00f4a92c

// ---- SetLibraryJsonData @ 00f4a9e0

// ---- SetText @ 00f4a9c0

// ---- ShowBrowserPanel @ 00f4a930

static_assert(sizeof(WebFrame_layout32) == 360, "sizeof mismatch for WebFrame");
static_assert(offsetof(WebFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WebFrame_layout32, f0164_u32) == 356, "offset mismatch");
