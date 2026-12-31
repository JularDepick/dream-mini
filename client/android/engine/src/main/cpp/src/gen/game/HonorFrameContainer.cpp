/* class: HonorFrameContainer */
#include "gen/game/HonorFrameContainer.h"
#include "gen/gnustl_abi.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/WorldContainer.h"

static int32_t iRam00dd8784 = 0;
static int32_t iRam00dd87dc = 0;
static int32_t iRam00dd87e0 = 0;
static int32_t iRam00dd8adc = 0;
static int32_t iRam00dd8ae0 = 0;
static int32_t iRam00dd8ae4 = 0;
static int32_t iRam00dd8b2c = 0;
static int32_t iRam00dd8b30 = 0;
static int32_t iRam00dd8b34 = 0;
static int32_t iRam00dd8b38 = 0;
static int32_t iRam00dd8b3c = 0;
static int32_t iRam00dd8b40 = 0;
static int32_t iRam00dd8b44 = 0;
static int32_t iRam00dd8b48 = 0;
static int32_t iRam00dd8b4c = 0;
static int32_t iRam00dd8b50 = 0;
static int32_t iRam00dd8b54 = 0;
static int32_t iRam00dd8b58 = 0;
static int32_t iRam00dd8b5c = 0;
static int32_t iRam00dd8b60 = 0;
static int32_t iRam00dd8b64 = 0;
static int32_t iRam00dd8b68 = 0;
static int32_t iRam00dd8b6c = 0;
static int32_t iRam00dd8b70 = 0;
static int32_t iRam00dd8b74 = 0;
static int32_t iRam00dd8b78 = 0;
static int32_t iRam00dd8b7c = 0;
static int32_t iRam00dd8b80 = 0;
static int32_t iRam00dd8b84 = 0;
static int32_t iRam00dd8b88 = 0;
static int32_t iRam00dd8b8c = 0;
static int32_t iRam00dd8b90 = 0;
static int32_t iRam00dd8d1c = 0;
static uint32_t uRam00dd8ae8 = 0;
static uint32_t uRam00dd8aec = 0;
static uint32_t uRam00dd8af0 = 0;
static uint32_t uRam00dd8af4 = 0;
static uint32_t uRam00dd8af8 = 0;
static uint32_t uRam00dd8afc = 0;
static uint32_t uRam00dd8b00 = 0;
static uint32_t uRam00dd8b04 = 0;
static uint32_t uRam00dd8b08 = 0;
static uint32_t uRam00dd8b0c = 0;
static uint32_t uRam00dd8b10 = 0;
static uint32_t uRam00dd8b14 = 0;
static uint32_t uRam00dd8b18 = 0;
static uint32_t uRam00dd8b1c = 0;
static uint32_t uRam00dd8b20 = 0;
static uint32_t uRam00dd8b24 = 0;
static uint32_t uRam00dd8b28 = 0;

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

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
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

static inline intptr_t uiadp_str_assign_cstr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); const char* s=(const char*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0) gnustl_abi::assign_cstr(*(uint32_t*)(uintptr_t)d,s); return 0; }

// ---- HonorFrameContainer @ 00dd8740
HonorFrameContainer::HonorFrameContainer()
{
  int iVar1;

  (*(uint32_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x24>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x28>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x30>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x40>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x41>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = -1;
  iVar1 = iRam00dd8784;
  (*(uint32_t *)((char *)thAt<0x44>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x48>(this))) = 0;
  iVar1 = *(int *)(iVar1 + 0xdd876e);
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 0;
  (*(uint16_t *)((char *)thAt<0x50>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x52>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x54>(this))) = 0;
  return;
}

// ---- HonorFrameContainer @ 00dd8788
HonorFrameContainer::HonorFrameContainer(int n1, int n2, WCoord const& p3)
{
  uintptr_t __b_p3 = (uintptr_t)&p3;
  int iVar1;

  iVar1 = iRam00dd87dc;
  (*(uint32_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x8>(this))) = 0;
  iVar1 = *(int *)(iVar1 + 0xdd8796);
  (*(uint32_t *)((char *)thAt<0xc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x24>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x28>(this))) = ui01_fldd((uintptr_t)__b_p3, 0);
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = ui01_fldd((uintptr_t)__b_p3, (1) * 4);
  (*(uint32_t *)((char *)thAt<0x30>(this))) = ui01_fldd((uintptr_t)__b_p3, (2) * 4);
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x41>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = -1;
  iVar1 = iRam00dd87e0;
  (*(uint32_t *)((char *)thAt<0x44>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x48>(this))) = 0;
  iVar1 = *(int *)(iVar1 + 0xdd87c8);
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = n1;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x52>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x54>(this))) = 0;
  return;
}

// ---- ~HonorFrameContainer @ 00dd85f0
HonorFrameContainer::~HonorFrameContainer()
{
  ((void)0);
  return;
}

// ---- enterWorld @ 00dd8b94
void HonorFrameContainer::enterWorld(World* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar5;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0xc)))(__b_p1);
  if (iVar1 == 0) {
    (*(uint32_t *)((char *)thAt<0x20>(this))) = (uint32_t)__b_p1;
  }
  else {
    piVar5 = (int *)__b_p1;
    (*(uint32_t *)((char *)thAt<0x24>(this))) = (uint32_t)(uintptr_t)piVar5;
    (*(uint32_t *)((char *)thAt<0x20>(this))) = (uint32_t)(piVar5[0x184]);
  }
  if ((*(uint32_t *)((char *)thAt<0x54>(this))) == 0) {
    return;
  }
  return;
}

// ---- leaveWorld @ 00dd85c8
void HonorFrameContainer::leaveWorld()
{
  if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x54>(this)))) != 0) {
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x54>(this)))) + 0x38)))();
    if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x54>(this)))) != 0) {
      ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x54>(this)))) + 4)))();
      (*(uint32_t *)((char *)thAt<0x54>(this))) = 0;
    }
  }
  reinterpret_cast<WorldContainer *>(this)->leaveWorld();
  return;
}

// ---- getObjType @ 00dd85a8
undefined4 HonorFrameContainer::getObjType()
{
  return (undefined4)75;
}

// ---- getUnionType @ 00dd85a4
undefined4 HonorFrameContainer::getUnionType()
{
  return (undefined4)53;
}

// ---- save @ 00dd8d20
undefined4 HonorFrameContainer::save(flatbuffers::FlatBufferBuilder& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int16_t sVar3;
  int8_t cVar1;

  sVar3 = (*(int16_t *)((char *)thAt<0x50>(this)));
  cVar1 = (*(int8_t *)((char *)thAt<0x52>(this)));
  (*(uint8_t *)(__b_p1 + 0x20)) = 1;
  if ((sVar3 != 0) || ((*(int8_t *)(__b_p1 + 0x34)) != 0)) {
    return (undefined4)(uint32_t)(uint16_t)sVar3;
  }
  if (cVar1 != 0) {
    return (undefined4)1;
  }
  return (undefined4)0;
}

// ---- load @ 00dd8620
undefined4 HonorFrameContainer::load(void const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint *puVar1;
  int iVar2;
  uint8_t uVar3;
  uint16_t uVar4;
  uint uVar5;
  uint *puVar6;

  puVar6 = (uint *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0));
  uVar5 = (uint)(uint16_t)*puVar6;
  iVar2 = 0;
  if (4 < uVar5) {
    puVar1 = puVar6 + 1;
    puVar6 = (uint *)((intptr_t)__b_p1 + (uint)(uint16_t)*puVar1);
    uVar5 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar5 = *puVar6;
      iVar2 = (int)(uintptr_t)puVar6 + uVar5;
    }
  }
  reinterpret_cast<WorldContainer *>(this)->loadContainerCommon((FBSave::ContainerCommon const *)(uintptr_t)(iVar2));
  uVar4 = 0;
  if (6 < *(uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0))) {
    uVar4 = ((uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0)))[3];
    if (uVar4 != 0) {
      uVar4 = *(uint16_t *)((intptr_t)__b_p1 + (uint)uVar4);
    }
  }
  (*(uint32_t *)((char *)thAt<0x50>(this))) = uVar4;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0))) &&
     (uVar5 = (uint)((uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0)))[4], uVar5 != 0)) {
    uVar3 = *(uint8_t *)((intptr_t)__b_p1 + uVar5);
  }
  (*(uint32_t *)((char *)thAt<0x52>(this))) = uVar3;
  return (undefined4)(1);
}

// ---- updateDisplay @ 00dd85ac
void HonorFrameContainer::updateDisplay(float f)
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0x54>(this)));

  if (uVar1 != 0) {
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)uVar1 + thVSlot<0x2c>())))((void *)(uintptr_t)uVar1,
                                                                   (uint32_t)f);
  }
  return;
}

// ---- remoteMarkBlockForUpdate @ 00dd85a0
undefined4 HonorFrameContainer::remoteMarkBlockForUpdate()
{
  return (undefined4)1;
}

// ---- refresh @ 00dd87e4
void HonorFrameContainer::refresh()
{
  int iVar1;
  uint32_t uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_20 [4];
  int iStack_1c;

  iVar5 = (uintptr_t)iRam00dd8adc;
  if (((*(int8_t *)((char *)thAt<0x52>(this))) == '\0') ||
     (0x15 < ((uint)(*(uint32_t *)((char *)thAt<0x50>(this))) + iRam00dd8ae0 & 0xffff))) {
    *(uint8_t *)((*(int32_t *)((char *)thAt<0x54>(this))) + 0x124) = 0;
  }
  else {
    *(uint8_t *)((*(int32_t *)((char *)thAt<0x54>(this))) + 0x124) = 1;
    stub_func_0x018722e4(&iStack_1c,(uintptr_t)iRam00dd8ae4,auStack_20);
    uVar3 = (uint)(*(uint32_t *)((char *)thAt<0x50>(this)));
    if (uVar3 == uRam00dd8ae8) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b3c,0xd);
    }
    else if (uVar3 == uRam00dd8aec) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b40,0xd);
    }
    else if (uVar3 == uRam00dd8af0) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b34,0x12);
    }
    else if (uVar3 == 0x3ec) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b48,0x13);
    }
    else if (uVar3 == uRam00dd8af4) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b4c,0xd);
    }
    else if (uVar3 == uRam00dd8af8) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b50,0xc);
    }
    else if (uVar3 == uRam00dd8afc) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b54,0xf);
    }
    else if (uVar3 == 0x3f0) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b58,0xc);
    }
    else if (uVar3 == uRam00dd8b00) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b5c,0xb);
    }
    else if (uVar3 == uRam00dd8b04) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b60,10);
    }
    else if (uVar3 == uRam00dd8b08) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b64,10);
    }
    else if (uVar3 == 0x3f4) {
      stub_func_0x0187157c(&iStack_1c,(uintptr_t)iRam00dd8b68,0xb);
    }
    else if (uVar3 == uRam00dd8b0c) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b6c);
    }
    else if (uVar3 == uRam00dd8b10) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b70);
    }
    else if (uVar3 == uRam00dd8b14) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b74);
    }
    else if (uVar3 == 0x3f8) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b78);
    }
    else if (uVar3 == uRam00dd8b18) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b7c);
    }
    else if (uVar3 == uRam00dd8b1c) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b80);
    }
    else if (uVar3 == uRam00dd8b20) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b84);
    }
    else if (uVar3 == 0x3fc) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b88);
    }
    else if (uVar3 == uRam00dd8b24) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b8c);
    }
    else if (uVar3 == uRam00dd8b28) {
      uiadp_str_assign_cstr(&iStack_1c,(uintptr_t)iRam00dd8b90);
    }
    iVar1 = iStack_1c;
    iVar6 = (*(int32_t *)((char *)thAt<0x54>(this)));
    iVar4 = *(int *)(((*(uint32_t *)((char *)thAt<0x52>(this))) - 1) * 4 + *(int *)(iVar5 + iRam00dd8b2c));
    if (iStack_1c == 0) {
      stub_func_0x0187157c(iVar6 + 0x114,(uintptr_t)iRam00dd8b38,0);
    }
    else {
      uVar2 = r52_strlen(iStack_1c);
      stub_func_0x0187157c(iVar6 + 0x11c,iVar1,uVar2);
    }
    if (iVar4 == 0) {
      stub_func_0x0187157c(iVar6 + 0x114,(uintptr_t)iRam00dd8b44,0);
    }
    else {
      uVar2 = r52_strlen(iVar4);
      stub_func_0x0187157c(iVar6 + 0x120,iVar4,uVar2);
    }
    if ((iStack_1c + -0xc != *(int *)(iVar5 + iRam00dd8b30)) &&
       (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1c + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_1c + -0xc,auStack_20);
    }
  }
  return;
}

// ---- setHonorIdAndLevel @ 00dd8cdc
void HonorFrameContainer::setHonorIdAndLevel(unsigned short id, unsigned char level)
{
  int iVar1;
  uint16_t *puVar2;
  ui01_Fn pcVar3;
  int iVar4;

  (*(uint32_t *)((char *)thAt<0x50>(this))) = id;
  (*(int8_t *)((char *)thAt<0x52>(this))) = (char)level;
  iVar4 = ((uintptr_t)this) + 0x28;
  pcVar3 = *(ui01_Fn *)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))) + 0x28);
  iVar1 = (*pcVar3)(ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))),iVar4,level,pcVar3,0);
  *(uint8_t *)(iVar1 + iRam00dd8d1c) = 1;
  puVar2 = (uint16_t *)
           ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))) + 0x34)))(ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))),iVar4);
  ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))) + 0x5c)))
            (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x20>(this)))),iVar4,*puVar2 & 0xfff,0);
  return;
}

static_assert(sizeof(HonorFrameContainer_layout32) == 88, "sizeof mismatch for HonorFrameContainer");
static_assert(offsetof(HonorFrameContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0014_u16) == 20, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0050_u16) == 80, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0052_u8) == 82, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0016) == 22, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(HonorFrameContainer_layout32, _pad_0053) == 83, "offset mismatch");
