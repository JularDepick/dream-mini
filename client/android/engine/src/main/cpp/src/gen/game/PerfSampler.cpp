/* class: PerfSampler */
#include "gen/game/PerfSampler.h"
#include "gen/gnustl_abi.h"
#include <new>
#include <cstdio>
#include <cstring>

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00eae66c(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00642ae4(...);
extern "C" int func_0x00eae40c(...);
extern "C" int func_0x00eae57c(...);
static uintptr_t iRam00eae81c = 0;
static uintptr_t iRam00eae820 = 0;
static uintptr_t iRam00eae824 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00eae38c(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00eae284(...);

PerfSampler::PerfSampler()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

PerfSampler::~PerfSampler()
{
}

// ---- _initStampBuf @ 00eae3a0
void PerfSampler::_initStampBuf(PerfContext_t* a1)
{
  /* 上下文首个指针槽为空时按上限 max_count 分配 count*24 字节戳缓冲; 超过 0x5500000 按 -1 传入. */
  if (a1 == 0) {
    return;
  }
  uintptr_t const ctx = reinterpret_cast<uintptr_t>(a1);
  if (*reinterpret_cast<uint32_t *>(ctx) != 0) {
    return;
  }
  uint32_t const maxCount = *reinterpret_cast<uint32_t *>(this);
  uint32_t const bytes = (maxCount > 0x5500000u) ? 0xffffffffu : (maxCount * 24u);
  void *const buf = ::operator new[](bytes);
  *reinterpret_cast<uint32_t *>(ctx) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf));
  *reinterpret_cast<uint32_t *>(ctx + 4) = maxCount;
}

void PerfSampler::_initStreamFile(PerfContext_t* arg0)
{
  auto_00eae38c((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- _popLabel @ 0x00eaea3c ----
void PerfSampler::_popLabel(char const *)
{
  int32_t iVar1;

  iVar1 = context();
  if (iVar1 != 0) {
    if (-1 < *(int32_t *)(iVar1 + 0x838)) {
      *(int32_t *)(iVar1 + 0x838) = *(int32_t *)(iVar1 + 0x838) + -1;
    }
  }
  return;
}

// ---- _pushLabel @ 00eaea00
void PerfSampler::_pushLabel(char const* a1)
{
  /* 当前上下文存在且嵌套深度 <= 0xfe 时, 在 +0x38+idx*4 记标签指针, +0x438+idx*4 记当前序号
     (序号不小于 max_count 时回退 0), 再把 +0x838 的深度加一. */
  int const ctx = context();
  if (ctx == 0) {
    return;
  }
  uintptr_t const c = static_cast<uintptr_t>(ctx);
  uint32_t const depth = *reinterpret_cast<uint32_t *>(c + 0x838);
  if (static_cast<int32_t>(depth) > 0xfe) {
    return;
  }
  uint32_t idx = *reinterpret_cast<uint32_t *>(c + 0x10);
  if (static_cast<int32_t>(idx) >= static_cast<int32_t>(*reinterpret_cast<uint32_t *>(this))) {
    idx = 0;
  }
  *reinterpret_cast<uint32_t *>(c + 0x38 + depth * 4) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1));
  *reinterpret_cast<uint32_t *>(c + 0x438 + depth * 4) = idx;
  *reinterpret_cast<uint32_t *>(c + 0x838) = depth + 1;
}

/* 0x00eae828: 有文件句柄时先 flushContext 再落盘头与串表, 然后 fclose(原库 0x00642484) 并清句柄;
   接着 operator delete[](0x0018414bc) 释放戳缓冲, 清 +0x00/+0x04/+0x08/+0x0c, 最后把 +0x34 置 -1. */
void PerfSampler::_releaseContext(PerfContext_t* a1)
{
  if (a1 == 0) {
    return;
  }
  uintptr_t const ctx = reinterpret_cast<uintptr_t>(a1);
  if (*reinterpret_cast<uint32_t *>(ctx + 0x14) != 0) {
    flushContext(a1);
    _writeHeader(a1);
    _writeStringTable(a1);
    std::fclose(reinterpret_cast<FILE *>((uintptr_t)*reinterpret_cast<uint32_t *>(ctx + 0x14)));
    *reinterpret_cast<uint32_t *>(ctx + 0x14) = 0;
  }
  if (*reinterpret_cast<uint32_t *>(ctx) != 0) {
    ::operator delete[](reinterpret_cast<void *>((uintptr_t)*reinterpret_cast<uint32_t *>(ctx)));
  }
  *reinterpret_cast<uint32_t *>(ctx + 8) = 0;
  *reinterpret_cast<uint32_t *>(ctx + 0xc) = 0;
  *reinterpret_cast<uint32_t *>(ctx) = 0;
  *reinterpret_cast<uint32_t *>(ctx + 4) = 0;
  *reinterpret_cast<uint32_t *>(ctx + 0x34) = 0xffffffffu;
  return;
}

/* 0x00eae40c: 12 字节头依次为 {0x12345678, 1, +0x08 值}; ftell 为 0 时第三字写 0 且落盘后定位到 0x0c,
   否则第三字取 +0x08 的原值并定位回原偏移. libc 落点 ftell 0x00642748 / fseek 0x006424fc /
   fwrite 0x00642634 / fflush 0x00642ae4. */
void PerfSampler::_writeHeader(PerfContext_t* a1)
{
  if (a1 == 0) {
    return;
  }
  uintptr_t const ctx = reinterpret_cast<uintptr_t>(a1);
  FILE *const fp = reinterpret_cast<FILE *>((uintptr_t)*reinterpret_cast<uint32_t *>(ctx + 0x14));
  if (fp == 0) {
    return;
  }
  int32_t header[3];
  long pos = std::ftell(fp);
  header[2] = 0;
  header[0] = 0x12345678;
  header[1] = 1;
  std::fseek(fp, 0, SEEK_SET);
  if (pos == 0) {
    pos = 0xc;
  }
  else {
    header[2] = static_cast<int32_t>(*reinterpret_cast<uint32_t *>(ctx + 8));
  }
  std::fwrite(header, 0xc, 1, fp);
  std::fflush(fp);
  std::fseek(fp, pos, SEEK_SET);
  return;
}

/* 0x00eae470: 先写 +0x30 的计数, 再从 +0x28 起按 +0x20 哨兵遍历红黑树 (原库 0x00185ead8 = 中序后继),
   每节点写 {id = +0x10, len = strlen(+0x14) + 1, 串本身}; 原库在写计数前先调了一次 ftell 且丢弃返回值. */
void PerfSampler::_writeStringTable(PerfContext_t* a1)
{
  if (a1 == 0) {
    return;
  }
  uintptr_t const ctx = reinterpret_cast<uintptr_t>(a1);
  FILE *const fp = reinterpret_cast<FILE *>((uintptr_t)*reinterpret_cast<uint32_t *>(ctx + 0x14));
  if (fp == 0) {
    return;
  }
  uint32_t const count = *reinterpret_cast<uint32_t *>(ctx + 0x30);
  (void)std::ftell(fp);
  std::fwrite(&count, 4, 1, fp);
  uint32_t const header = static_cast<uint32_t>(ctx + 0x20);
  for (uint32_t node = *reinterpret_cast<uint32_t *>(ctx + 0x28); node != header;
       node = gnustl_abi::rb_next(node)) {
    uint32_t const id = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 0x10);
    char const *const str = reinterpret_cast<char const *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 0x14)));
    uint32_t const len = static_cast<uint32_t>(std::strlen(str)) + 1;
    std::fwrite(&id, 4, 1, fp);
    std::fwrite(&len, 4, 1, fp);
    std::fwrite(str, len, 1, fp);
  }
  return;
}

// ---- alloc @ 00eaeab4 ----
int PerfSampler::alloc()
{
  uintptr_t ctx = (uintptr_t)context();
  if (ctx != 0 && *(uint32_t *)(ctx + 0x34) == 1 && *(uintptr_t *)(ctx + 0x14) != 0) {
    uint32_t base = *(uint32_t *)ctx;
    if (base != 0 && 0 < *(int32_t *)(ctx + 4)) {
      int32_t idx = *(int32_t *)(ctx + 0x10);
      if (*(int32_t *)(ctx + 4) <= idx) {
        flushContext(reinterpret_cast<PerfContext_t *>(ctx));
        idx = *(int32_t *)(ctx + 0x10);
      }
      *(int32_t *)(ctx + 0x10) = idx + 1;
      return (int)(base + (uint32_t)idx * 0x18);
    }
  }
  return 0;
}

// ---- close @ 00eae4f8
void PerfSampler::close()
{
  f0004_u32 = 0;
  return;
}

int PerfSampler::context()
{
  return (int)0;
}

// ---- endFrame @ 00eaea84 ----
void PerfSampler::endFrame()
{
  // 原库把上下文里 0x83c 处的帧结束标志字节清零; 重建侧 PerfContext_t 仍是
  // opaque 布局, 该成员名未复原, 按原字节偏移写.
  int ctx = context();
  if (ctx != 0)
  {
    *((unsigned char *)((intptr_t)ctx + 0x83c)) = 0;
  }
  return;
}

// ---- flush @ 00eaec44 ----
void PerfSampler::flush()
{
  flushContext((PerfContext_t *)context());
  return;
}

void PerfSampler::flushContext(PerfContext_t* arg0)
{
  auto_00eae66c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

undefined1 PerfSampler::frameStarted()
{
  return (undefined1)0;
}

// ---- index @ 00eaea58 ----
undefined4 PerfSampler::index()
{
  // 当前采样上下文为空时返回 -1, 否则取其后 +0x10 处的序号.
  uintptr_t ctx = (uintptr_t)context();
  if (ctx == 0) {
    return 0xffffffff;
  }
  return (*(uint32_t *)(ctx + 0x10));
}

// ---- init @ 00eae35c
void PerfSampler::init(char const* a1, int a2)
{
  /* 首字存上限, +8 的串槽赋文件路径. */
  *reinterpret_cast<uint32_t *>(this) = static_cast<uint32_t>(a2);
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 8) = std::string(a1);
}

undefined4 PerfSampler::instance()
{
  // 具名 GOT 对象 PerfSampler::_Instance: 直接返回槽值.
  return static_cast<undefined4>(_Instance);
}

// ---- isOn @ 00eae400
uint PerfSampler::isOn()
{
  return ((uint32_t)(((uint32_t)(((int32_t)(((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4)))) >> (int32_t)(0x1f)) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4)))))) >> (uint32_t)(0x1f));
}

// ---- isPaused @ 00eae3f4
bool PerfSampler::isPaused()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4))) != 1);
}

// ---- max_count @ 00eae34c ----
undefined4 PerfSampler::max_count()
{
  // 对象首字就是计数上限.
  return (*(uint32_t *)((char *)this + 0x00));
}

// ---- pause @ 00eae3e4
void PerfSampler::pause()
{
  f0004_u32 = 2;
  return;
}

// ---- resetContext @ 00eae3d8
void PerfSampler::resetContext(PerfContext_t* arg1)
{
  return;
  return;
}

// ---- resume @ 00eae3ec
void PerfSampler::resume()
{
  f0004_u32 = 1;
  return;
}

// ---- start @ 00eae3dc
void PerfSampler::start()
{
  f0004_u32 = 1;
  return;
}

undefined4 PerfSampler::startFrame()
{
  // 原库: 取 context(); 非空时在其 +0x83c 写 1; 返回值就是 context() 的返回.
  const int ctx = context();
  if (ctx == 0)
  {
    return 0;
  }
  *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ctx) + 0x83c) = 1;
  return (undefined4)ctx;
}

unsigned int PerfSampler::_Instance = 0;

static_assert(sizeof(PerfSampler_layout32) == 24, "sizeof mismatch for PerfSampler");
static_assert(offsetof(PerfSampler_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PerfSampler_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PerfSampler_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PerfSampler_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PerfSampler_layout32, f0014_u32) == 20, "offset mismatch");


static void auto_00eae38c(undefined4 param_1, int param_2){
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) == 0)) {
    func_0x00eae284();
  }
  return;
}





static void auto_00eae66c(undefined4 param_1, int *param_2){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_34 [4];
  uint uStack_30;
  uint *apuStack_2c [2];
  
  if ((param_2 != (int *)0x0) && (iVar9 = param_2[5], iVar9 != 0)) {
    iVar7 = param_2[4];
    iVar3 = *param_2;
    if (0 < iVar7) {
      iVar12 = 0;
      iVar9 = 0;
      piVar13 = param_2 + 8;
      do {
        puVar10 = (uint *)(iVar3 + iVar9);
        if ((*(ushort *)((intptr_t)puVar10 + 0xe) & 0xff00) == 0) {
          uStack_30 = *puVar10;
          piVar2 = (int *)param_2[9];
          piVar11 = piVar13;
          piVar4 = piVar13;
          if ((int *)param_2[9] == (int *)0x0) {
code_r0x00eae784:
            apuStack_2c[0] = &uStack_30;
            piVar4 = (int *)func_0x00eae57c(param_2 + 7,piVar4,iRam00eae820 + 0xeae798,apuStack_2c,
                                            auStack_34);
          }
          else {
            do {
              while (piVar4 = piVar2, uStack_30 <= (uintptr_t)piVar4[4]) {
                piVar2 = (int *)piVar4[2];
                piVar11 = piVar4;
                if ((int *)piVar4[2] == (int *)0x0) goto code_r0x00eae77a;
              }
              piVar1 = piVar4 + 3;
              piVar2 = (int *)*piVar1;
              piVar4 = piVar11;
            } while ((int *)*piVar1 != (int *)0x0);
code_r0x00eae77a:
            if ((piVar13 == piVar4) || (uStack_30 < (uintptr_t)piVar4[4])) goto code_r0x00eae784;
          }
          uVar6 = uStack_30;
          uVar5 = func_0x00642430(uStack_30);
          func_0x0187157c(piVar4 + 5,uVar6,uVar5);
          iVar3 = *param_2;
          puVar10 = (uint *)(iVar3 + iVar9);
          uStack_30 = puVar10[1];
          if (uStack_30 != 0) {
            piVar2 = (int *)param_2[9];
            piVar11 = piVar13;
            piVar4 = piVar13;
            if ((int *)param_2[9] == (int *)0x0) {
code_r0x00eae7e8:
              apuStack_2c[0] = &uStack_30;
              piVar4 = (int *)func_0x00eae57c(param_2 + 7,piVar4,iRam00eae824 + 0xeae7fc,apuStack_2c
                                              ,auStack_34);
            }
            else {
              do {
                while (piVar4 = piVar2, uStack_30 <= (uintptr_t)piVar4[4]) {
                  piVar2 = (int *)piVar4[2];
                  piVar11 = piVar4;
                  if ((int *)piVar4[2] == (int *)0x0) goto code_r0x00eae7de;
                }
                piVar1 = piVar4 + 3;
                piVar2 = (int *)*piVar1;
                piVar4 = piVar11;
              } while ((int *)*piVar1 != (int *)0x0);
code_r0x00eae7de:
              if ((piVar13 == piVar4) || (uStack_30 < (uintptr_t)piVar4[4])) goto code_r0x00eae7e8;
            }
            uVar6 = uStack_30;
            uVar5 = func_0x00642430(uStack_30);
            func_0x0187157c(piVar4 + 5,uVar6,uVar5);
            iVar3 = *param_2;
            puVar10 = (uint *)(iVar3 + iVar9);
          }
        }
        uStack_30 = puVar10[2];
        if (uStack_30 != 0) {
          piVar2 = (int *)param_2[9];
          piVar11 = piVar13;
          piVar4 = piVar13;
          if ((int *)param_2[9] == (int *)0x0) {
code_r0x00eae6e2:
            apuStack_2c[0] = &uStack_30;
            piVar4 = (int *)func_0x00eae57c(param_2 + 7,piVar4,iRam00eae81c + 0xeae6f6,apuStack_2c,
                                            auStack_34);
          }
          else {
            do {
              while (piVar4 = piVar2, uStack_30 <= (uintptr_t)piVar4[4]) {
                piVar2 = (int *)piVar4[2];
                piVar11 = piVar4;
                if ((int *)piVar4[2] == (int *)0x0) goto code_r0x00eae6d8;
              }
              piVar1 = piVar4 + 3;
              piVar2 = (int *)*piVar1;
              piVar4 = piVar11;
            } while ((int *)*piVar1 != (int *)0x0);
code_r0x00eae6d8:
            if ((piVar13 == piVar4) || (uStack_30 < (uintptr_t)piVar4[4])) goto code_r0x00eae6e2;
          }
          uVar6 = uStack_30;
          uVar5 = func_0x00642430(uStack_30);
          func_0x0187157c(piVar4 + 5,uVar6,uVar5);
          iVar3 = *param_2;
        }
        iVar7 = param_2[4];
        iVar12 = iVar12 + 1;
        iVar9 = iVar9 + 0x18;
      } while (iVar12 < iVar7);
      iVar9 = param_2[5];
    }
    func_0x00642634(iVar3,0x18,iVar7,iVar9);
    func_0x00642ae4(param_2[5]);
    uVar6 = param_2[2];
    uVar8 = param_2[4];
    param_2[2] = uVar8 + uVar6;
    param_2[3] = ((intptr_t)uVar8 >> 0x1f) + param_2[3] + (uintptr_t)CARRY4(uVar8,uVar6);
    param_2[4] = 0;
    func_0x00eae40c(param_1,param_2);
  }
  return;
}



