/* namespace: lodepng */
#include "gen/game/lodepng.h"
#include <cstdlib>
#include <vector>
#include "stubs.h"

// AUTO_COMPAT2_DEFS
#define VectorShiftRightAccumulate(...) ((uintptr_t)0)

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e8c930(int *param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01844738(...);
extern "C" int func_0x01846928(...);
extern "C" int func_0x01846cd8(...);
extern "C" int func_0x01846f58(...);
extern "C" int func_0x0186f01c(...);
extern "C" int func_0x0186f1d8(...);
extern "C" int func_0x0186ff44(...);
static uintptr_t iRam00e8cadc = 0;
static uintptr_t iRam00e8cae0 = 0;
static uintptr_t iRam00e8cae4 = 0;
static uintptr_t iRam00e8cae8 = 0;
static uintptr_t iRam00e8caec = 0;
static uintptr_t iRam00e8caf0 = 0;
static uintptr_t iRam00e8caf4 = 0;
static uintptr_t extraout_r1 = 0;
static uintptr_t extraout_r1_00 = 0;
static uintptr_t extraout_s4 = 0;
static uintptr_t extraout_var = 0;
static uintptr_t in_d29 = 0;
static uintptr_t in_q10 = 0;
static uintptr_t unaff_d8 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

// AUTO_VEC16
struct auto_vec16 { unsigned char v[16]; };
static inline auto_vec16 auto_vec_add(const void* pa, const void* pb) {
  const unsigned char* a = (const unsigned char*)pa;
  const unsigned char* b = (const unsigned char*)pb;
  auto_vec16 r;
  for (int i = 0; i < 16; ++i) r.v[i] = (unsigned char)(a[i] + b[i]);
  return r;
}
static inline auto_vec16 auto_vec_satq(const void* pa) {
  const signed char* a = (const signed char*)pa;
  auto_vec16 r;
  for (int i = 0; i < 16; ++i) {
    int x = (int)a[i];
    if (x > 127) x = 127;
    if (x < -128) x = -128;
    r.v[i] = (unsigned char)(signed char)x;
  }
  return r;
}
#undef VectorAdd
#undef SatQ
#define VectorAdd(a,b,c,d) auto_vec_add((const void*)&(a), (const void*)&(b))
#define SatQ(a,b,c) auto_vec_satq((const void*)&(a))

// third_party/lodepng 按 C 编译, 不引其头 (会与 gen 侧 lodepng::State 重定义), 只声明用到的 C 入口.
extern "C" unsigned lodepng_decode_memory(unsigned char **out, unsigned *w, unsigned *h,
                                          unsigned char const *in, size_t insize, int colortype,
                                          unsigned bitdepth);
extern "C" size_t lodepng_get_raw_size(unsigned w, unsigned h, void const *color);
extern "C" unsigned lodepng_decode(unsigned char **out, unsigned *w, unsigned *h,
                                    void *state, unsigned char const *in, size_t insize);
extern "C" unsigned lodepng_encode(unsigned char **out, unsigned *outsize,
                                    unsigned char const *in, unsigned w, unsigned h, void *state);
extern "C" unsigned lodepng_zlib_compress(unsigned char **out, size_t *outsize,
                                          unsigned char const *in, size_t insize, void const *settings);
extern "C" unsigned lodepng_zlib_decompress(unsigned char **out, size_t *outsize,
                                            unsigned char const *in, size_t insize, void const *settings);

void lodepng::compress(std::vector<unsigned char>& a1, std::vector<unsigned char> const& a2,
                       LodePNGCompressSettings const& a3)
{
  /* 原库把输入向量摊成 (数据指针, 字节数), 空向量传空指针, 转调字节串重载. */
  unsigned char const* const in = a2.empty() ? 0 : &a2[0];
  lodepng::compress(a1, in, static_cast<unsigned int>(a2.size()), a3);
  return;
}

undefined4 lodepng::compress(std::vector<unsigned char>& a1, unsigned char const* a2,
                             unsigned int a3, LodePNGCompressSettings const& a4)
{
  /* 原库走 C 入口的 zlib 压缩: 成功后把结果接到出参向量末尾并释放缓冲. */
  unsigned char* data = 0;
  size_t size = 0;
  const unsigned err = lodepng_zlib_compress(&data, &size, a2, a3, &a4);
  if (data != 0) {
    a1.insert(a1.end(), data, data + size);
    std::free(data);
  }
  return err;
}

void lodepng::decode(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char a1, unsigned int& a2, unsigned int& a3, lodepng::State& a4, _cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char_const a5)
{
  /* 原库把输入向量摊成 (首指针, 字节数), 转调字节串重载. */
  std::vector<unsigned char> const& src = reinterpret_cast<std::vector<unsigned char> const&>(a5);
  unsigned char const* const in = src.empty() ? 0 : &src[0];
  lodepng::decode(a1, a2, a3, a4, in, static_cast<unsigned int>(src.size()));
  return;
}

int lodepng::decode(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char a1, unsigned int& a2, unsigned int& a3, lodepng::State& a4, unsigned char const* a5, unsigned int a6)
{
  /* 原库经 C 入口解出像素, 按 info_raw 颜色模式算字节数后接到出参向量末尾. */
  unsigned char* data = 0;
  const unsigned err = lodepng_decode(&data, &a2, &a3, &a4, a5, a6);
  if (err == 0 && data != 0) {
    struct ColorHead { int colortype; unsigned bitdepth; };
    ColorHead head = {0, 0};
    const size_t size = lodepng_get_raw_size(a2, a3, &head);
    reinterpret_cast<std::vector<unsigned char>&>(a1).insert(
        reinterpret_cast<std::vector<unsigned char>&>(a1).end(), data, data + size);
    std::free(data);
  }
  return static_cast<int>(err);
}

void lodepng::decode(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char, unsigned int&, unsigned int&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, LodePNGColorType, unsigned int)
{
}

void lodepng::decode(std::vector<unsigned char>& a1, unsigned int& a2, unsigned int& a3,
                     std::vector<unsigned char> const& a4, LodePNGColorType a5, unsigned int a6)
{
  /* 原库把输入向量摊成 (数据指针, 字节数), 空向量传空指针, 转调字节串重载. */
  unsigned char const* const in = a4.empty() ? 0 : &a4[0];
  lodepng::decode(a1, a2, a3, in, static_cast<unsigned int>(a4.size()), a5, a6);
  return;
}

int lodepng::decode(std::vector<unsigned char>& a1, unsigned int& a2, unsigned int& a3,
                    unsigned char const* a4, unsigned int a5, LodePNGColorType a6,
                    unsigned int a7)
{
  /* 原库走 C 入口 lodepng_decode_memory 解出像素; 成功后用 info_raw 的颜色类型与位深算原始字节数,
     把像素段接在出参向量末尾, 再释放解码缓冲并析构临时 State. 这里以等价的两字段颜色模式替代 State. */
  unsigned char* data = 0;
  const unsigned err = lodepng_decode_memory(&data, &a2, &a3, a4, a5, static_cast<int>(a6), a7);
  if (err == 0 && data != 0) {
    struct ColorModeHead {
      int colortype;
      unsigned bitdepth;
    } color;
    color.colortype = static_cast<int>(a6);
    color.bitdepth = a7;
    const size_t size = lodepng_get_raw_size(a2, a3, &color);
    a1.insert(a1.end(), data, data + size);
    std::free(data);
  }
  return static_cast<int>(err);
}

void lodepng::decompress(std::vector<unsigned char>& a1, std::vector<unsigned char> const& a2,
                         LodePNGDecompressSettings const& a3)
{
  /* 原库把输入向量摊成 (数据指针, 字节数), 空向量传空指针, 转调字节串重载. */
  unsigned char const* const in = a2.empty() ? 0 : &a2[0];
  lodepng::decompress(a1, in, static_cast<unsigned int>(a2.size()), a3);
  return;
}

undefined4 lodepng::decompress(std::vector<unsigned char>& a1, unsigned char const* a2,
                               unsigned int a3, LodePNGDecompressSettings const& a4)
{
  /* 原库走 C 入口的 zlib 解压: 成功后把结果接到出参向量末尾并释放缓冲. */
  unsigned char* data = 0;
  size_t size = 0;
  const unsigned err = lodepng_zlib_decompress(&data, &size, a2, a3, &a4);
  if (data != 0) {
    a1.insert(a1.end(), data, data + size);
    std::free(data);
  }
  return err;
}

int lodepng::encode(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, unsigned char const*, unsigned int, unsigned int, LodePNGColorType, unsigned int)
{
  return (int)0;
}

int lodepng::encode(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char, unsigned char const*, unsigned int, unsigned int, LodePNGColorType, unsigned int)
{
  return (int)0;
}

void lodepng::encode(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char a1, unsigned char const* a2, unsigned int a3, unsigned int a4, lodepng::State& a5)
{
  /* 原库经 C 入口编码, 成功后接到出参向量末尾并释放缓冲. */
  unsigned char* data = 0;
  unsigned size = 0;
  lodepng_encode(&data, &size, a2, a3, a4, &a5);
  if (data != 0) {
    reinterpret_cast<std::vector<unsigned char>&>(a1).insert(
        reinterpret_cast<std::vector<unsigned char>&>(a1).end(), data, data + size);
    std::free(data);
  }
  return;
}

void lodepng::load_file(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char& arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1)
{
  auto_00e8c930((int *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

undefined4 lodepng::save_file(_cg_tmpl_std_vector_unsigned_char_std_allocator_unsigned_char_const const&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (undefined4)0;
}


/* WARNING: Control flow encountered bad instruction data */

static undefined4 auto_00e8c930(int *param_1, undefined4 *param_2){
  int *piVar1;
  undefined1 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  char cVar12;
  undefined4 uVar13;
  auto_vec16 auVar14;
  undefined4 extraout_s4;
  undefined1 extraout_var [12];
  undefined8 unaff_d8;
  undefined1 in_q10 [16];
  undefined8 in_d29;
  undefined8 uVar15;
  uint auStack_140 [4];
  int aiStack_130 [4];
  int aiStack_120 [9];
  undefined1 auStack_fc [8];
  undefined1 auStack_f4 [68];
  int aiStack_b0 [35];
  
  func_0x0186ff44(aiStack_120,*param_2,0xe);
  iVar9 = iRam00e8cadc + 0xe8c95c;
  uVar15 = func_0x01846f58(aiStack_120,extraout_r1,0,0,2);
  uVar13 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
  if (*(int *)((intptr_t)(int *)uVar15 + *(int *)(*(int *)uVar15 + -0xc) + 0x14) == 0) {
    func_0x01846cd8(auStack_140,aiStack_120);
    uVar13 = extraout_r1_00;
    uVar10 = auStack_140[0];
  }
  else {
    uVar10 = 0;
  }
  piVar1 = (int *)func_0x01846f58(aiStack_120,uVar13,0,0,0);
  if (*(int *)((intptr_t)piVar1 + *(int *)(*piVar1 + -0xc) + 0x14) == 0) {
    func_0x01846cd8(aiStack_130,aiStack_120);
    uVar10 = uVar10 - aiStack_130[0];
  }
  puVar5 = (undefined1 *)*param_1;
  puVar2 = (undefined1 *)param_1[1];
  uVar7 = (intptr_t)puVar2 - (intptr_t)puVar5;
  if (uVar10 <= uVar7) {
    if (uVar10 < uVar7) {
      param_1[1] = (intptr_t)(puVar5 + uVar10);
    }
    goto code_r0x00e8c9a2;
  }
  uVar3 = uVar10 - uVar7;
  if (uVar3 == 0) goto code_r0x00e8c9a2;
  if (uVar3 <= (uintptr_t)(param_1[2] - (intptr_t)puVar2)) {
    func_0x0064240c(puVar2,0,uVar3);
    param_1[1] = param_1[1] + uVar3;
    goto code_r0x00e8c9a2;
  }
  if (~uVar7 < uVar3) {
    func_0x0187020c(iRam00e8caf4 + 0xe8cad0);
    cVar12 = aiStack_120 == (int *)0x0;
    func_0x0186f1d8();
    func_0x01841a40();
    auto_set_sub_bytes(&auVar14, 4, 12, (uintptr_t)(extraout_var));
    auto_set_sub_bytes(&auVar14, 0, 4, (uintptr_t)(extraout_s4));
    auVar14 = VectorAdd(in_q10,auVar14,1,1);
    auVar14 = SatQ(auVar14,1,1);
    if (cVar12 != '\0') {
      VectorShiftRightAccumulate(in_d29,unaff_d8,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return auto_get_sub_bytes(&auVar14, 0, 4);
  }
  uVar4 = uVar3;
  if (uVar3 < uVar7) {
    uVar4 = uVar7;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar4 = 0xffffffff;
code_r0x00e8caa6:
    puVar11 = (undefined1 *)func_0x01843798(uVar4);
    puVar5 = (undefined1 *)*param_1;
    puVar2 = (undefined1 *)param_1[1];
  }
  else {
    if (uVar4 != 0) goto code_r0x00e8caa6;
    uVar4 = 0;
    puVar11 = (undefined1 *)0x0;
  }
  if (puVar5 == puVar2) {
    puVar2 = puVar11;
  }
  else {
    puVar6 = puVar11;
    puVar8 = puVar5;
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar8);
    puVar2 = puVar11 + ((intptr_t)puVar2 - (intptr_t)puVar5);
  }
  func_0x0064240c(puVar2,0,uVar3);
  if (*param_1 != 0) {
    func_0x018414b4();
  }
  *param_1 = (intptr_t)puVar11;
  param_1[1] = (intptr_t)(puVar2 + uVar3);
  param_1[2] = (intptr_t)(puVar11 + uVar4);
code_r0x00e8c9a2:
  if (0 < (intptr_t)uVar10) {
    func_0x01846928(aiStack_120,*param_1,uVar10);
  }
  aiStack_b0[0] = *(int *)(iVar9 + iRam00e8cae0) + 0x20;
  aiStack_120[0] = *(int *)(iVar9 + iRam00e8cae0) + 0xc;
  aiStack_120[2] = *(int *)(iVar9 + iRam00e8cae4) + 8;
  func_0x0186f01c(aiStack_120 + 2);
  func_0x01844738(auStack_f4);
  aiStack_120[2] = *(int *)(iVar9 + iRam00e8cae8) + 8;
  func_0x01857af0(auStack_fc);
  aiStack_120[0] = *(int *)(*(int *)(iVar9 + iRam00e8caec) + 4);
  *(undefined4 *)((intptr_t)aiStack_120 + *(int *)(aiStack_120[0] + -0xc)) =
       *(undefined4 *)(*(int *)(iVar9 + iRam00e8caec) + 8);
  aiStack_b0[0] = *(int *)(iVar9 + iRam00e8caf0) + 8;
  uVar13 = func_0x01845910(aiStack_b0);
  return uVar13;
}



