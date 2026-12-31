/* class: BlockHomelandTeaTable */
#include "gen/game/BlockHomelandTeaTable.h"
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/ModelBlockMaterial.h"

static int32_t iRam006c40e8 = 0;
static int32_t iRam00dc0080 = 0;
static int32_t iRam00dc01d0 = 0;
static int32_t iRam00dc01d8 = 0;
static int32_t iRam00dc0240 = 0;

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

// ---- BlockHomelandTeaTable @ -
BlockHomelandTeaTable::BlockHomelandTeaTable()
{
}

// ---- ~BlockHomelandTeaTable @ 00dc00c4
BlockHomelandTeaTable::~BlockHomelandTeaTable()
{
  ((void)0);
  return;
}

// ---- getClassName @ 00dc0078
int BlockHomelandTeaTable::getClassName() const
{
  return (int)((uintptr_t)iRam00dc0080);
}

// ---- createBlockMesh @ 00dc01dc
void BlockHomelandTeaTable::createBlockMesh(BaseSection* p1, WCoord const& p2, SectionMesh* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint16_t *puVar1;

  if (*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14) == *(ui01_Fn *)((uintptr_t)iRam00dc0240)) {
    if (ui01_fldd((uintptr_t)__b_p1, (6) * 4) == 0) {
      puVar1 = (uint16_t *)(__b_p1 + 0x25);
    }
    else {
      puVar1 = (uint16_t *)(ui01_fldd((uintptr_t)__b_p1, (6) * 4) + (ui01_fldd((uintptr_t)__b_p2, (1) * 4) << 8 | ui01_fldd((uintptr_t)__b_p2, (2) * 4) << 4 | ui01_fldd((uintptr_t)__b_p2, 0)) * 2);
    }
  }
  else {
    puVar1 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))(__b_p1,ui01_fldd((uintptr_t)__b_p2, 0),ui01_fldd((uintptr_t)__b_p2, (1) * 4),ui01_fldd((uintptr_t)__b_p2, (2) * 4));
  }
  if (((int)(uint)*puVar1 >> 0xc & 0xcU) == 0) {
    reinterpret_cast<ModelBlockMaterial *>(this)->createBlockMesh((BaseSection *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), (SectionMesh *)(uintptr_t)(__b_p3));
  }
  return;
}

// ---- createCollideData @ 00dc0084
void BlockHomelandTeaTable::createCollideData(CollisionDetect* p1, World* p2, WCoord const& p3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = p3.x * 100;
  wMin.y = p3.y * 100;
  wMin.z = p3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  p1->addObstacle(wMin, wMax);
  return;
}

// ---- onNotify @ 00dc0100
void BlockHomelandTeaTable::onNotify(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint uVar1;
  int iVar2;
  ui01_Fn pcVar3;
  uint uVar4;
  int iVar5;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  uVar4 = uVar1 & 3;
  iVar5 = (uintptr_t)iRam00dc01d0;
  if ((uVar4 == 0) || ((uVar4 != 1 && (uVar4 != 2)))) {
    if ((uVar1 & 4) != 0) {
      pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c);
      goto LAB_00dc0140;
    }
  }
  else if ((uVar1 & 4) != 0) {
    pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c);
    goto LAB_00dc0140;
  }
  pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x3c);
LAB_00dc0140:
  iVar2 = (*pcVar3)(__b_p1);
  if (iVar2 != (*(int32_t *)((char *)thAt<0x8>(this)))) {
    pcVar3 = *(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48);
    if (pcVar3 == *(ui01_Fn *)(iVar5 + iRam00dc01d8)) {
      ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x44)))(__b_p1,__b_p2,0,0,3,0);
    }
    else {
      (*pcVar3)(__b_p1,__b_p2,3);
    }
  }
  return;
}

// ---- newObject @ 006c40c0
int * BlockHomelandTeaTable::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 就地构造写回本类虚表.
  BlockHomelandTeaTable *pObj = (BlockHomelandTeaTable *)::operator new(0xa8);
  ::new ((void *)pObj) BlockHomelandTeaTable();
  return (int *)pObj;
}

static_assert(sizeof(BlockHomelandTeaTable_layout32) == 4, "sizeof mismatch for BlockHomelandTeaTable");
static_assert(offsetof(BlockHomelandTeaTable_layout32, f0000_vfptr) == 0, "offset mismatch");
