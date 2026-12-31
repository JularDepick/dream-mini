/* class: BluePrint */
#include "gen/game/BluePrint.h"
#include "gen/game/ActorBody.h"
#include "gen/game/GenCustomModelManager.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/DefManager.h"
#include "gen/game/EffectManager.h"
#include "gen/game/World.h"
#include "ogre/utils/OgreFileManager.h"
#include "ogre/utils/OgreDataStream.h"
#include "ogre/core/OgreSingleton.h"
#include <new>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_FIX_ZEXT
#undef ZEXT48
#undef SEXT48
#define ZEXT48(x) ((uint64_t)(uintptr_t)(x))
#define SEXT48(x) ((uint64_t)(intptr_t)(x))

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
static void auto_00e20c80(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00713a7c(...);
extern "C" int func_0x00e1f9c8(...);
extern "C" int FUN_00e1fa48(...);
static uintptr_t unaff_r8 = 0;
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
// AUTO_COMPAT_DEFS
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
static uintptr_t DataAbort = 0;
extern "C" int software_udf(...);


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e23298(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006a8e18(...);
extern "C" int func_0x006a8e38(...);
extern "C" int func_0x006a9008(...);
extern "C" int func_0x00a9836c(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
static uintptr_t iRam00e23554 = 0;
static uintptr_t iRam00e23558 = 0;
static uintptr_t iRam00e2355c = 0;
static uintptr_t iRam00e23560 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00e22594(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009d3d48(...);
extern "C" int func_0x00e1fcbc(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5a2c(...);
static uintptr_t iRam00e228a4 = 0;
static uintptr_t iRam00e228a8 = 0;
static uintptr_t iRam00e228ac = 0;
static uintptr_t iRam00e228b0 = 0;
static uintptr_t iRam00e228b4 = 0;
static uintptr_t iRam00e228b8 = 0;
static uintptr_t iRam00e228bc = 0;
static uintptr_t iRam00e22bec = 0;
static uintptr_t iRam00e22bf0 = 0;
static uintptr_t iRam00e22bf4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e20f4c(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x007303ac(...);
extern "C" int func_0x00abd76c(...);
extern "C" int FUN_006c2230(...);
static uintptr_t iRam00e21270 = 0;
static uintptr_t iRam00e21274 = 0;
static uintptr_t iRam00e21278 = 0;
static uintptr_t uRam00e2127c = 0;
static uintptr_t uRam00e21280 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e22bfc(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x006c1b70(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00730284(...);
extern "C" int func_0x00998f38(...);
extern "C" int func_0x0099e4a4(...);
extern "C" int func_0x0099e844(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00a83f18(...);
extern "C" int func_0x00e1f944(...);
extern "C" int func_0x00e1f970(...);
extern "C" int func_0x00e1f99c(...);
extern "C" int func_0x00e1fa14(...);
extern "C" int func_0x00e1ffd0(...);
extern "C" int func_0x00e200a4(...);
extern "C" int func_0x00e20168(...);
extern "C" int func_0x00e21ad4(...);
extern "C" int func_0x00e21d0c(...);
extern "C" int func_0x00e21db4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843874(...);
extern "C" int FUN_00e21c78(...);
static uintptr_t iRam00e23094 = 0;
static uintptr_t iRam00e23098 = 0;
static uintptr_t iRam00e2309c = 0;
static uintptr_t iRam00e23290 = 0;
static uintptr_t iRam00e23294 = 0;
static uintptr_t uRam00e230a0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e214fc(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e1f9f4(...);
extern "C" int func_0x00e21478(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163ec50(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846f0(...);
static uintptr_t iRam00e218a8 = 0;
static uintptr_t iRam00e218ac = 0;
static uintptr_t iRam00e218b0 = 0;
static uintptr_t iRam00e218b4 = 0;
static uintptr_t iRam00e218b8 = 0;
static uintptr_t iRam00e218bc = 0;
static uintptr_t iRam00e218c0 = 0;
static uintptr_t iRam00e218c4 = 0;
static uintptr_t iRam00e218c8 = 0;
static uintptr_t iRam00e218cc = 0;
static uintptr_t iRam00e218d0 = 0;

extern "C" undefined4 *g_DefManager_singleton;

BluePrint::BluePrint()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint8_t *)((char *)this + 0x51) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
}

BluePrint::~BluePrint()
{
}

void BluePrint::addMaterial(int a1)
{
  /* 原库按 0x24 字节条目查首字段 id, 命中则第二字段加一; 未命中追加新条目. */
  gnustl_abi::Vec &vec = *reinterpret_cast<gnustl_abi::Vec *>(reinterpret_cast<char *>(this) + 0x6c);
  uint32_t const count = gnustl_abi::vec_size(vec, 0x24);
  for (uint32_t i = 0; i < count; ++i) {
    int32_t *const entry = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(vec.begin + i * 0x24));
    if (entry[0] == a1) {
      entry[1] += 1;
      return;
    }
  }
  uint32_t const at = gnustl_abi::vec_push_slot(vec, 0x24);
  int32_t *const entry = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(at));
  entry[0] = a1;
  entry[1] = 1;
  entry[2] = -1;
  entry[3] = 0;
  for (int i = 4; i < 9; ++i) {
    entry[i] = 0;
  }
  return;
}

void BluePrint::addMaterial(WorldContainer*)
{
}
undefined4 BluePrint::buildBluePrintOneBlock(World*, WCoord, int, ContainerBuildBluePrint*, int)
{
  return (undefined4)0;
}

WCoord BluePrint::convertWcoordByRotate(int a1, WCoord a2)
{
  /* 原库以 r0 为 WCoord 返回槽, r1 为 this, r2 为旋转号, 后续三字为坐标入参. */
  WCoord out = a2;
  switch (a1) {
    case 1:
      out.x = -a2.z;
      out.z = a2.x;
      break;
    case 2:
      out.x = -a2.x;
      out.z = -a2.z;
      break;
    case 3:
      out.x = a2.z;
      out.z = -a2.x;
      break;
    case 4:
      out.x = -a2.x;
      break;
    case 5:
      out.z = -a2.z;
      break;
    case 6:
      out.x = -a2.z;
      out.z = -a2.x;
      break;
    case 7:
      out.x = a2.z;
      out.z = a2.x;
      break;
    default:
      break;
  }
  return out;
}

// ---- createActorBody @ 0x00e212a8 ----
void BluePrint::createActorBody()
{
  _cg_tmpl_std_vector_WCoord_std_allocator_WCoord preBlocks = {};
  _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int preBlockIds = {};
  gnustl_abi::Vec &blocks = *reinterpret_cast<gnustl_abi::Vec *>(&preBlocks);
  gnustl_abi::Vec &ids = *reinterpret_cast<gnustl_abi::Vec *>(&preBlockIds);
  gnustl_abi::vec_ctor(blocks);
  gnustl_abi::vec_ctor(ids);
  this->getPreBlocks(preBlocks, preBlockIds);
  GenCustomModelManager *const mgr = Ogre::Singleton<GenCustomModelManager>::ms_Singleton;
  int const modelAddr = static_cast<int>(mgr->genItemModel(
      preBlocks, preBlockIds, static_cast<ITEM_MESH_TYPE>(6), false));
  if (modelAddr != 0) {
    void *const mem = ::operator new(sizeof(ActorBody));
    ActorBody *const body = ::new (mem) ActorBody(static_cast<ClientActor *>(0));
    f0078_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(body));
    body->initBluePrint(reinterpret_cast<_cg_ns_Ogre_Model *>(
        static_cast<uintptr_t>(modelAddr)));
  }
  if (ids.begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(ids.begin)));
  }
  if (blocks.begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(blocks.begin)));
  }
}

// ---- getActorBody @ 0x00e21460 ----
int BluePrint::getActorBody()
{
  uint32_t body = *thAt<0x78, uint32_t>(this);
  if (body == 0) {
    createActorBody();
    body = *thAt<0x78, uint32_t>(this);
  }
  return (int)body;
}

void BluePrint::getGridUserdataStr(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0)
{
  auto_00e214fc((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

// ---- getMaterialInfo @ 0x00e1fb60 ----
int BluePrint::getMaterialInfo(int a1)
{
  int32_t n = (int32_t)a1;
  if (n < 0 || getMaterialsNum() <= n) return 0;
  return (int)(uintptr_t)(thAt<0x6c, uintptr_t>(this) + (uint32_t)n * 0x24);
}

// ---- getMaterialsNum @ 00e1fb40
int BluePrint::getMaterialsNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x70>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x6c>(this)))))) >> (int32_t)(2)) * 0x38e38e39);
}

void BluePrint::getPreBlocks(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg0, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int& arg1)
{
  auto_00e20f4c((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)&arg1));
}

// ---- load @ 0x00e2253c ----
undefined4 BluePrint::load(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char path)
{
  Ogre::DataStream *stream = Ogre::FileManager::getSingleton().openFile(path.c_str(), true);
  if (stream == 0) {
    return 0;
  }
  uint32_t const size = static_cast<uint32_t>(stream->size());
  void *buf = std::malloc(size);
  stream->read(buf, size);
  stream->close();
  delete stream;
  return static_cast<undefined4>(loadData(buf, static_cast<int>(size)));
}

void BluePrint::load(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
}

int BluePrint::loadData(void*, int)
{
  return (int)0;
}

// ---- playBuildSound @ 0x00e1faac ----
void BluePrint::playBuildSound(World* world, int blockId, WCoord coord)
{
  DefManager *defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  if (defs == 0) {
    return;
  }
  int const def = defs->getBlockDef(blockId, true);
  if (def == 0) {
    return;
  }
  WCoord pos;
  pos.x = coord.x * 100 + 0x32;
  pos.y = coord.y * 100 + 0x32;
  pos.z = coord.z * 100 + 0x32;
  char const *base = reinterpret_cast<char const *>(static_cast<uintptr_t>(def));
  char const *sound;
  if (base[0x138] != '\0') {
    sound = base + 0x138;
  } else if (base[0xf8] != '\0') {
    sound = base + 0xf8;
  } else {
    sound = "blockd.grass";
  }
  if (world == 0) {
    return;
  }
  EffectManager *em = reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  if (em == 0) {
    return;
  }
  em->playSound(pos, sound, static_cast<GSOUND_TYPE>(2), 3);
}

void BluePrint::preBuildBluePrint(World* arg0, WCoord arg1, _cg_tmpl_std_vector_PreBlocksData_std_allocator_PreBlocksData& arg2, int arg3)
{
  auto_00e20c80((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

void BluePrint::save(long long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, bool arg3)
{
  auto_00e22594((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)(arg3)));
}

// ---- setAreaInfo @ 0x00e1fb84
void BluePrint::setAreaInfo(WCoord const& a1, WCoord const& a2)
{
  *thAt<0x4, uint32_t>(this) = *(uint32_t *)(uintptr_t)((uintptr_t)&(a1));
  *thAt<0x8, uint32_t>(this) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x4);
  *thAt<0xC, uint32_t>(this) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x8);
  *thAt<0x10, uint32_t>(this) = *(uint32_t *)(uintptr_t)((uintptr_t)&(a2));
  *thAt<0x14, uint32_t>(this) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a2)) + 0x4);
  *thAt<0x18, uint32_t>(this) = *(uint32_t *)((uintptr_t)((uintptr_t)&(a2)) + 0x8);
  if ((int)(*(uint32_t *)(uintptr_t)((uintptr_t)&(a1))) > (int)((*(uint32_t *)(uintptr_t)((uintptr_t)&(a1)) + *(uint32_t *)(uintptr_t)((uintptr_t)&(a2))))) {
    *thAt<0x4, uint32_t>(this) = ((*(uint32_t *)(uintptr_t)((uintptr_t)&(a1)) + *(uint32_t *)(uintptr_t)((uintptr_t)&(a2))) + 1);
  }
  if ((int)(*thAt<0x8, uint32_t>(this)) > (int)((*thAt<0x8, uint32_t>(this) + *thAt<0x14, uint32_t>(this)))) {
    *thAt<0x8, uint32_t>(this) = ((*thAt<0x8, uint32_t>(this) + *thAt<0x14, uint32_t>(this)) + 1);
  }
  if ((int)(*thAt<0xC, uint32_t>(this)) > (int)((*thAt<0xC, uint32_t>(this) + *thAt<0x18, uint32_t>(this)))) {
    *thAt<0xC, uint32_t>(this) = ((*thAt<0xC, uint32_t>(this) + *thAt<0x18, uint32_t>(this)) + 1);
  }
  *thAt<0x10, uint32_t>(this) = ((*(uint32_t *)(uintptr_t)((uintptr_t)&(a2)) + ((int)(*(uint32_t *)(uintptr_t)((uintptr_t)&(a2))) >> 0x1F)) ^ ((int)(*(uint32_t *)(uintptr_t)((uintptr_t)&(a2))) >> 0x1F));
  *thAt<0x14, uint32_t>(this) = ((*thAt<0x14, uint32_t>(this) + ((int)(*thAt<0x14, uint32_t>(this)) >> 0x1F)) ^ ((int)(*thAt<0x14, uint32_t>(this)) >> 0x1F));
  *thAt<0x18, uint32_t>(this) = ((*thAt<0x18, uint32_t>(this) + ((int)(*thAt<0x18, uint32_t>(this)) >> 0x1F)) ^ ((int)(*thAt<0x18, uint32_t>(this)) >> 0x1F));
  return;
}

void BluePrint::setBluePrintData(World* arg0, bool arg1)
{
  auto_00e22bfc((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

// ---- setDescInfo @ 0x00e1fbe0
void BluePrint::setDescInfo(WCoord const& a1, WCoord const& a2,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a3,
    int a4,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a5,
    bool a6)
{
  /* 原库 0x00e1fbe0: 先 setAreaInfo; a6 为假时把 a3 串共享到 +0x1c, a4 存 +0x20;
     a6 为真时取 DefManager 字符串定义 0xdc2 的名称(先 strlen)写入 +0x1c, +0x20 置 1000;
     最后 a5 串共享到 +0x24. */
  setAreaInfo(a1, a2);
  uint32_t &descA = *thAt<0x1c, uint32_t>(this);
  uint32_t &descB = *thAt<0x24, uint32_t>(this);
  if (a6 == 0) {
    gnustl_abi::assign_share(descA, *reinterpret_cast<uint32_t const *>(&a3));
    f0020_u32 = static_cast<uint32_t>(a4);
  } else {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    char const *const name = reinterpret_cast<char const *>(defs->getStringDef(0xdc2));
    uint32_t const n = static_cast<uint32_t>(::strlen(name));
    gnustl_abi::assign_range(descA, name, n);
    f0020_u32 = 0x3e8;
  }
  gnustl_abi::assign_share(descB, *reinterpret_cast<uint32_t const *>(&a5));
}

void BluePrint::updateHomeLandBackpak(int arg0, World* arg1)
{
  auto_00e23298((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(BluePrint_layout32) == 124, "sizeof mismatch for BluePrint");
static_assert(offsetof(BluePrint_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0051_u8) == 81, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, _pad_0052) == 82, "offset mismatch");
static_assert(offsetof(BluePrint_layout32, _pad_0064) == 100, "offset mismatch");


static void auto_00e214fc(int param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int aiStack_144 [3];
  int *piStack_138;
  undefined4 auStack_130 [2];
  int *piStack_128;
  undefined4 auStack_120 [2];
  int *piStack_118;
  undefined4 auStack_110 [2];
  int *piStack_108;
  undefined4 auStack_100 [2];
  int *piStack_f8;
  undefined4 auStack_f0 [2];
  int *piStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 auStack_b0 [2];
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  int *piStack_98;
  undefined4 auStack_90 [2];
  int *piStack_88;
  undefined4 auStack_80 [2];
  int *piStack_78;
  undefined4 auStack_70 [2];
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined8 uStack_58;
  undefined4 auStack_50 [2];
  undefined8 uStack_48;
  undefined1 auStack_3c [28];
  
  iVar2 = iRam00e218a8 + 0xe21510;
  func_0x01639e3c(auStack_3c);
  aiStack_144[1] = 6;
  func_0x018722e4(&iStack_158,iRam00e218ac + 0xe21528,auStack_174);
  piVar1 = aiStack_144 + 1;
  func_0x0163c934(piVar1);
  aiStack_144[1] = 1;
  piStack_138 = (int *)func_0x01843798(4);
  iVar2 = *(int *)(iVar2 + iRam00e218b0);
  *piStack_138 = iVar2 + 0xc;
  func_0x01871e84(piStack_138,&iStack_158);
  if (iStack_158 + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_158 + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,piVar1);
  func_0x0163c934(piVar1);
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = func_0x018846f0(*(undefined4 *)(param_1 + 0x20));
  func_0x0163ec50(auStack_3c,auStack_b0);
  func_0x0163c934(auStack_b0);
  auStack_130[0] = 6;
  func_0x018722e4(&iStack_154,iRam00e218b4 + 0xe215ae,auStack_170);
  func_0x0163c934(auStack_130);
  auStack_130[0] = 1;
  piStack_128 = (int *)func_0x01843798(4);
  *piStack_128 = iVar2 + 0xc;
  func_0x01871e84(piStack_128,&iStack_154);
  if (iStack_154 + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_154 + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,auStack_130);
  func_0x0163c934(auStack_130);
  auStack_a0[0] = 6;
  func_0x0163c934(auStack_a0);
  auStack_a0[0] = 1;
  piStack_98 = (int *)func_0x01843798(4);
  *piStack_98 = iVar2 + 0xc;
  func_0x01871e84(piStack_98,param_1 + 0x1c);
  func_0x0163ec50(auStack_3c,auStack_a0);
  func_0x0163c934(auStack_a0);
  auStack_120[0] = 6;
  func_0x018722e4(&iStack_150,iRam00e218b8 + 0xe21632,auStack_16c);
  func_0x0163c934(auStack_120);
  auStack_120[0] = 1;
  piStack_118 = (int *)func_0x01843798(4);
  *piStack_118 = iVar2 + 0xc;
  func_0x01871e84(piStack_118,&iStack_150);
  if (iStack_150 + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_150 + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,auStack_120);
  func_0x0163c934(auStack_120);
  auStack_90[0] = 6;
  func_0x0163c934(auStack_90);
  auStack_90[0] = 1;
  piStack_88 = (int *)func_0x01843798(4);
  *piStack_88 = iVar2 + 0xc;
  func_0x01871e84(piStack_88,param_1 + 0x28);
  func_0x0163ec50(auStack_3c,auStack_90);
  func_0x0163c934(auStack_90);
  auStack_110[0] = 6;
  func_0x018722e4(&iStack_14c,iRam00e218bc + 0xe216b6,auStack_168);
  func_0x0163c934(auStack_110);
  auStack_110[0] = 1;
  piStack_108 = (int *)func_0x01843798(4);
  *piStack_108 = iVar2 + 0xc;
  func_0x01871e84(piStack_108,&iStack_14c);
  if (iStack_14c + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_14c + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,auStack_110);
  func_0x0163c934(auStack_110);
  auStack_100[0] = 6;
  func_0x018722e4(&iStack_148,iRam00e218c0 + 0xe21702,auStack_164);
  func_0x0163c934(auStack_100);
  auStack_100[0] = 1;
  piStack_f8 = (int *)func_0x01843798(4);
  *piStack_f8 = iVar2 + 0xc;
  func_0x01871e84(piStack_f8,&iStack_148);
  if (iStack_148 + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_148 + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,auStack_100);
  func_0x0163c934(auStack_100);
  auStack_f0[0] = 6;
  func_0x018722e4(aiStack_144,iRam00e218c4 + 0xe2174e,auStack_160);
  func_0x0163c934(auStack_f0);
  auStack_f0[0] = 1;
  piStack_e8 = (int *)func_0x01843798(4);
  *piStack_e8 = iVar2 + 0xc;
  func_0x01871e84(piStack_e8,aiStack_144);
  if (aiStack_144[0] + -0xc != iVar2) {
    func_0x00e1f9f4(aiStack_144[0] + -0xc,auStack_50);
  }
  func_0x0163ec50(auStack_3c,auStack_f0);
  func_0x0163c934(auStack_f0);
  auStack_80[0] = 6;
  func_0x0163c934(auStack_80);
  auStack_80[0] = 1;
  piStack_78 = (int *)func_0x01843798(4);
  *piStack_78 = iVar2 + 0xc;
  func_0x01871e84(piStack_78,param_1 + 0x24);
  func_0x0163ec50(auStack_3c,auStack_80);
  func_0x0163c934(auStack_80);
  func_0x00e21478(auStack_e0,iRam00e218c8 + 0xe217ce);
  func_0x0163ec50(auStack_3c,auStack_e0);
  func_0x0163c934(auStack_e0);
  auStack_70[0] = 6;
  func_0x0163c934(auStack_70);
  auStack_70[0] = 0;
  uStack_68 = func_0x018846f0(*(undefined4 *)(param_1 + 0x10));
  func_0x0163ec50(auStack_3c,auStack_70);
  func_0x0163c934(auStack_70);
  func_0x00e21478(auStack_d0,iRam00e218cc + 0xe21810);
  func_0x0163ec50(auStack_3c,auStack_d0);
  func_0x0163c934(auStack_d0);
  auStack_60[0] = 6;
  func_0x0163c934(auStack_60);
  auStack_60[0] = 0;
  uStack_58 = func_0x018846f0(*(undefined4 *)(param_1 + 0x14));
  func_0x0163ec50(auStack_3c,auStack_60);
  func_0x0163c934(auStack_60);
  func_0x00e21478(auStack_c0,iRam00e218d0 + 0xe21852);
  func_0x0163ec50(auStack_3c,auStack_c0);
  func_0x0163c934(auStack_c0);
  auStack_50[0] = 6;
  func_0x0163c934(auStack_50);
  auStack_50[0] = 0;
  uStack_48 = func_0x018846f0(*(undefined4 *)(param_1 + 0x18));
  func_0x0163ec50(auStack_3c,auStack_50);
  func_0x0163c934(auStack_50);
  func_0x0163c9f4(&iStack_15c,auStack_3c);
  func_0x01870a48(param_2,&iStack_15c);
  if (iStack_15c + -0xc != iVar2) {
    func_0x00e1f9f4(iStack_15c + -0xc,auStack_50);
  }
  func_0x0163c89c(auStack_3c);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00e22bfc(int param_1, int *param_2, int param_3){
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uStack_1b0;
  uint uStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int iStack_194;
  uint *puStack_17c;
  uint *puStack_178;
  uint *puStack_174;
  uint *puStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  
  puStack_17c = (uint *)0x0;
  puStack_178 = (uint *)0x0;
  puStack_174 = (uint *)0x0;
  puStack_170 = (uint *)0x0;
  puStack_16c = (uint *)0x0;
  puStack_168 = (uint *)0x0;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  iVar21 = param_1 + 0x30;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    pcVar13 = *(code **)(**(int **)(param_1 + 0x40) + 8);
    if (pcVar13 == *(code **)(iRam00e2309c + 0xe22dfe)) {
      iVar1 = func_0x01843874(*(undefined4 *)(param_1 + 0x34));
    }
    else {
      iVar1 = (*pcVar13)();
    }
    *(int *)(param_1 + 0x38) = iVar1;
  }
  *(int *)(param_1 + 0x3c) = iVar1 + *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  iVar1 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x60) = 1;
  if (iVar1 != 0) {
    iVar12 = *(int *)(iVar1 + 8);
    while (iVar12 != 0) {
      func_0x00730284(iVar1,*(undefined4 *)(iVar12 + 0xc));
      iVar18 = *(int *)(iVar12 + 8);
      func_0x018414b4(iVar12);
      iVar12 = iVar18;
    }
    *(int *)(iVar1 + 0xc) = iVar1 + 4;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(iVar1 + 0x10) = iVar1 + 4;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    piStack_1a4 = (int *)0x0;
    piStack_19c = (int *)0x0;
  }
  else {
    piStack_1a0 = (int *)0x0;
    piStack_1a4 = (int *)0x0;
    piStack_19c = (int *)0x0;
    uStack_1a8 = 0;
    iVar12 = *(int *)(param_1 + 0x18);
    do {
      if (iVar12 != 0) {
        uVar20 = 0;
        iVar1 = *(int *)(param_1 + 0x10);
        do {
          uStack_1b0 = 0;
          if (iVar1 != 0) {
            do {
              uStack_128 = uStack_128 & 0xffff0000;
              uStack_120 = uStack_1a8;
              iStack_130 = *(int *)(param_1 + 8) + uStack_1a8;
              iStack_12c = *(int *)(param_1 + 0xc) + uVar20;
              iStack_134 = *(int *)(param_1 + 4) + uStack_1b0;
              uStack_124 = uStack_1b0;
              uStack_11c = uVar20;
              iVar1 = (**(code **)(*param_2 + 0x28))(param_2,&iStack_134);
              if (iVar1 == 0) {
                func_0x009ee7e0(param_2,&iStack_134,1);
              }
              puVar2 = (ushort *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_134);
              iVar1 = func_0x00e1f944(*puVar2 & 0xfff);
              if (iVar1 == 0) {
                iVar1 = func_0x006c1b70(*puVar2 & 0xfff);
                uStack_128 = CONCAT22(((uint16_t)((uint32_t)(uStack_128) >> (8*2))),*puVar2);
                if (iVar1 == 0) {
                  if (puStack_16c == puStack_168) {
                    func_0x00a83f18(&puStack_170,&uStack_128);
                  }
                  else {
                    if (puStack_16c != (uint *)0x0) {
                      *puStack_16c = uStack_128;
                      puStack_16c[1] = uStack_124;
                      puStack_16c[2] = uStack_120;
                      puStack_16c[3] = uStack_11c;
                    }
                    puStack_16c = puStack_16c + 4;
                  }
                }
                else if (puStack_178 == puStack_174) {
                  func_0x00a83f18(&puStack_17c,&uStack_128);
                }
                else {
                  if (puStack_178 != (uint *)0x0) {
                    *puStack_178 = uStack_128;
                    puStack_178[1] = uStack_124;
                    puStack_178[2] = uStack_120;
                    puStack_178[3] = uStack_11c;
                  }
                  puStack_178 = puStack_178 + 4;
                }
                uVar15 = (ushort)uStack_128 & 0xfff;
                if ((((uStack_128 & 0xfff) != 0) && (iVar1 = func_0x00e1f944(uVar15), iVar1 == 0))
                   && (iVar1 = func_0x00e1f970(uVar15), iVar1 == 0)) {
                  uVar3 = func_0x00e1f99c(uVar15);
                  FUN_00e21c78(param_1,uVar3);
                }
                piVar11 = (int *)func_0x006c615c(**(undefined4 **)(iRam00e23094 + 0xe22d88),
                                                 *puVar2 & 0xfff);
                if ((*(code **)(*piVar11 + 0x78) != *(code **)(iRam00e23098 + 0xe22da0)) &&
                   (iVar1 = (**(code **)(*piVar11 + 0x78))(), iVar1 != 0)) {
                  piVar11 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
                  iVar1 = (**(code **)(*piVar11 + 0x14))(piVar11,&iStack_134);
                  if (iVar1 != 0) {
                    if (piStack_1a4 == piStack_1a0) {
                      uVar16 = (intptr_t)piStack_1a4 - (intptr_t)piStack_19c >> 4;
                      if (uVar16 == 0) {
                        iStack_194 = 0x10;
code_r0x00e22eb2:
                        piStack_1a0 = (int *)func_0x01843798(iStack_194);
                        piVar11 = piStack_1a0 + 4;
                      }
                      else {
                        uVar14 = uVar16 * 2;
                        if ((uVar14 < uVar16) || (uRam00e230a0 < uVar14)) {
                          iStack_194 = -0x10;
                          goto code_r0x00e22eb2;
                        }
                        iStack_194 = uVar16 << 5;
                        piVar11 = (int *)&DataAbort;
                        piStack_1a0 = (int *)0x0;
                        if (uVar14 != 0) goto code_r0x00e22eb2;
                      }
                      piVar5 = (int *)(((intptr_t)piStack_1a4 - (intptr_t)piStack_19c) + (intptr_t)piStack_1a0);
                      if (piVar5 != (int *)0x0) {
                        *piVar5 = iVar1;
                        piVar5[1] = uStack_1b0;
                        piVar5[2] = uStack_1a8;
                        piVar5[3] = uVar20;
                      }
                      if (piStack_19c == piStack_1a4) {
                        piStack_1a4 = piVar11;
                      }
                      else {
                        piVar11 = piStack_1a0;
                        piVar5 = piStack_19c;
                        do {
                          if (piVar11 != (int *)0x0) {
                            iVar12 = piVar5[1];
                            iVar18 = piVar5[2];
                            *piVar11 = *piVar5;
                            piVar11[1] = iVar12;
                            piVar11[2] = iVar18;
                            piVar11[3] = piVar5[3];
                          }
                          piVar5 = piVar5 + 4;
                          piVar11 = piVar11 + 4;
                        } while (piStack_1a4 != piVar5);
                        piStack_1a4 = (int *)(((intptr_t)piStack_1a4 - (intptr_t)(piStack_19c + 4) &
                                              0xfffffff0U) + 0x20 + (intptr_t)piStack_1a0);
                      }
                      if (piStack_19c != (int *)0x0) {
                        func_0x018414b4(piStack_19c);
                      }
                      piStack_19c = piStack_1a0;
                      piStack_1a0 = (int *)(iStack_194 + (intptr_t)piStack_1a0);
                    }
                    else {
                      if (piStack_1a4 != (int *)0x0) {
                        *piStack_1a4 = iVar1;
                        piStack_1a4[1] = uStack_1b0;
                        piStack_1a4[2] = uStack_1a8;
                        piStack_1a4[3] = uVar20;
                      }
                      piStack_1a4 = piStack_1a4 + 4;
                    }
                    func_0x00e21ad4(param_1,iVar1);
                  }
                }
              }
              iVar1 = *(int *)(param_1 + 0x10);
              uStack_1b0 = uStack_1b0 + 1;
            } while ((intptr_t)uStack_1b0 < (iVar1 + (iVar1 >> 0x1f) ^ iVar1 >> 0x1f));
            iVar12 = *(int *)(param_1 + 0x18);
          }
          uVar20 = uVar20 + 1;
        } while ((intptr_t)uVar20 < (iVar12 + (iVar12 >> 0x1f) ^ iVar12 >> 0x1f));
        iVar1 = *(int *)(param_1 + 0x14);
      }
      uStack_1a8 = uStack_1a8 + 1;
    } while ((intptr_t)uStack_1a8 < (iVar1 + (iVar1 >> 0x1f) ^ iVar1 >> 0x1f));
  }
  piStack_164 = (int *)0x0;
  piStack_160 = (int *)0x0;
  piStack_15c = (int *)0x0;
  if (puStack_17c == puStack_178) {
    iVar1 = 0;
    piVar11 = (int *)0x0;
  }
  else {
    puVar19 = puStack_17c;
    do {
      while( true ) {
        uStack_124 = puVar19[2];
        uStack_128 = puVar19[1];
        uStack_120 = puVar19[3];
        iStack_134 = func_0x00e1ffd0(iVar21,(short)*puVar19,&uStack_128);
        if (piStack_160 != piStack_15c) break;
        func_0x00e21d0c(&piStack_164,&iStack_134);
        puVar19 = puVar19 + 4;
        if (puStack_178 == puVar19) goto code_r0x00e22fe6;
      }
      if (piStack_160 != (int *)0x0) {
        *piStack_160 = iStack_134;
      }
      piStack_160 = piStack_160 + 1;
      puVar19 = puVar19 + 4;
    } while (puStack_178 != puVar19);
code_r0x00e22fe6:
    iVar1 = (intptr_t)piStack_160 - (intptr_t)piStack_164 >> 2;
    piVar11 = piStack_164;
    if (piStack_164 == piStack_160) {
      piVar11 = (int *)0x0;
    }
  }
  uVar3 = func_0x00e20168(iVar21,piVar11,iVar1);
  piStack_158 = (int *)0x0;
  piStack_154 = (int *)0x0;
  piStack_150 = (int *)0x0;
  if (puStack_170 == puStack_16c) {
    iVar1 = 0;
    piVar11 = (int *)0x0;
  }
  else {
    puVar19 = puStack_170;
    do {
      while( true ) {
        uStack_124 = puVar19[2];
        uStack_128 = puVar19[1];
        uStack_120 = puVar19[3];
        iStack_134 = func_0x00e1ffd0(iVar21,(short)*puVar19,&uStack_128);
        if (piStack_154 != piStack_150) break;
        func_0x00e21d0c(&piStack_158,&iStack_134);
        puVar19 = puVar19 + 4;
        if (puStack_16c == puVar19) goto code_r0x00e2305c;
      }
      if (piStack_154 != (int *)0x0) {
        *piStack_154 = iStack_134;
      }
      piStack_154 = piStack_154 + 1;
      puVar19 = puVar19 + 4;
    } while (puStack_16c != puVar19);
code_r0x00e2305c:
    iVar1 = (intptr_t)piStack_154 - (intptr_t)piStack_158 >> 2;
    piVar11 = piStack_158;
    if (piStack_158 == piStack_154) {
      piVar11 = (int *)0x0;
    }
  }
  uVar4 = func_0x00e20168(iVar21,piVar11,iVar1);
  piStack_14c = (int *)0x0;
  piStack_148 = (int *)0x0;
  piStack_144 = (int *)0x0;
  if (piStack_1a4 == piStack_19c) {
    iVar1 = 0;
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = piStack_19c;
    do {
      while( true ) {
        uStack_120 = piVar11[3];
        uStack_124 = piVar11[2];
        uStack_128 = piVar11[1];
        piVar5 = (int *)*piVar11;
        if (*(char *)((intptr_t)piVar5 + 0x41) == '\0') break;
code_r0x00e230a4:
        piVar11 = piVar11 + 4;
        if (piVar11 == piStack_1a4) goto code_r0x00e230f2;
      }
      uVar6 = (**(code **)(*piVar5 + 0x44))(piVar5,iVar21);
      iStack_134 = func_0x00e200a4(iVar21,uVar6,&uStack_128);
      if (piStack_148 == piStack_144) {
        func_0x00e21db4(&piStack_14c,&iStack_134);
        goto code_r0x00e230a4;
      }
      if (piStack_148 != (int *)0x0) {
        *piStack_148 = iStack_134;
      }
      piStack_148 = piStack_148 + 1;
      piVar11 = piVar11 + 4;
    } while (piVar11 != piStack_1a4);
code_r0x00e230f2:
    iVar1 = (intptr_t)piStack_148 - (intptr_t)piStack_14c >> 2;
    piVar11 = piStack_14c;
    if (piStack_14c == piStack_148) {
      piVar11 = (int *)0x0;
    }
  }
  uVar6 = func_0x0099e844(iVar21,piVar11,iVar1);
  uStack_140 = *(undefined4 *)(param_1 + 4);
  uStack_13c = *(undefined4 *)(param_1 + 8);
  uStack_138 = *(undefined4 *)(param_1 + 0xc);
  iStack_134 = *(int *)(param_1 + 0x10);
  iStack_130 = *(undefined4 *)(param_1 + 0x14);
  iStack_12c = *(undefined4 *)(param_1 + 0x18);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  func_0x0064240c(&uStack_128,0,0x100);
  func_0x00642448(&uStack_128,iRam00e23294 + 0xe2317c,
                  *(undefined4 *)(**(int **)(iRam00e23290 + 0xe23178) + 0x50),
                  *(undefined4 *)(**(int **)(iRam00e23290 + 0xe23178) + 0x54));
  uVar7 = func_0x00642430(&uStack_128);
  uVar7 = func_0x006884a0(iVar21,&uStack_128,uVar7);
  uVar8 = func_0x006884a0(iVar21,*(undefined4 *)(param_1 + 0x1c),
                          *(undefined4 *)(*(int *)(param_1 + 0x1c) + -0xc));
  uVar17 = *(undefined4 *)(param_1 + 0x20);
  uVar9 = func_0x006884a0(iVar21,*(undefined4 *)(param_1 + 0x24),
                          *(undefined4 *)(*(int *)(param_1 + 0x24) + -0xc));
  uVar10 = func_0x006884a0(iVar21,*(undefined4 *)(param_1 + 0x28),
                           *(undefined4 *)(*(int *)(param_1 + 0x28) + -0xc));
  uVar3 = func_0x0099e4a4(iVar21,uVar3,uVar4,uVar6,uVar7,uVar8,uVar17,uVar9,&uStack_140,&iStack_134,
                          uVar10,(intptr_t)(char)*(undefined4 *)(param_1 + 0x2c));
  func_0x00e1fa14(param_1 + 0x34,
                  *(int *)(param_1 + 0x60) - 1U &
                  (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) -
                  (*(int *)(param_1 + 0x34) + 4));
  uVar3 = func_0x00998f38(iVar21,uVar3);
  func_0x0068842c(iVar21,uVar3);
  *(undefined1 *)(param_1 + 0x51) = 1;
  if (piStack_14c != (int *)0x0) {
    func_0x018414b4();
  }
  if (piStack_158 != (int *)0x0) {
    func_0x018414b4();
  }
  if (piStack_164 != (int *)0x0) {
    func_0x018414b4();
  }
  if (piStack_19c != (int *)0x0) {
    func_0x018414b4(piStack_19c);
  }
  if (puStack_170 != (uint *)0x0) {
    func_0x018414b4();
  }
  if (puStack_17c != (uint *)0x0) {
    func_0x018414b4();
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00e20f4c(int param_1, int param_2, int param_3){
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar5 = iRam00e21270 + 0xe20f64;
  piVar6 = (int *)((intptr_t)*(int **)(param_1 + 0x3c) + **(int **)(param_1 + 0x3c));
  if (piVar6 != (int *)0x0) {
    puVar7 = (ushort *)((intptr_t)piVar6 - *piVar6);
    uVar2 = *puVar7;
    if (4 < uVar2) {
      piVar13 = (int *)((intptr_t)piVar6 + (uintptr_t)puVar7[2]);
      if (((puVar7[2] != 0) && (piVar13 = (int *)((intptr_t)piVar13 + *piVar13), piVar13 != (int *)0x0))
         && (iVar8 = *piVar13, 0 < iVar8)) {
        piVar13 = piVar13 + 1;
        iVar14 = 0;
        do {
          while( true ) {
            piVar12 = (int *)((intptr_t)piVar13 + *piVar13);
            if ((4 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
               (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[2], uVar9 != 0)) break;
code_r0x00e20fac:
            iVar14 = iVar14 + 1;
            piVar13 = piVar13 + 1;
            if (iVar8 == iVar14) goto code_r0x00e210b6;
          }
          uVar2 = *(ushort *)((intptr_t)piVar12 + uVar9);
          uVar9 = uVar2 & 0xfff;
          if (((uVar2 & 0xfff) == 0) ||
             ((iVar3 = func_0x00abd76c(**(undefined4 **)(iVar5 + iRam00e21274),uVar9,1), iVar3 == 0
              || (uVar10 = *(uint *)(iVar3 + 0x88), uVar10 == 0)))) goto code_r0x00e20fac;
          uStack_38 = uVar10 & 0xff00 | (uVar10 & 0xff) << 0x10 | (uVar10 & 0xff0000) >> 0x10;
          iVar4 = func_0x006c615c(**(undefined4 **)(iVar5 + iRam00e21278),uVar9);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x58) == 1)) {
            FUN_006c2230(&uStack_34,iVar4,(intptr_t)(uintptr_t)uVar2 >> 0xc);
            uStack_38 = uRam00e21280 &
                        (uRam00e2127c & (uStack_3c & 0xffffff00 | uStack_34 >> 0x10 & 0xff) |
                        (uStack_34 >> 8 & 0xff) << 8) | (uStack_34 & 0xff) << 0x10;
            uStack_3c = uStack_38;
          }
          uStack_38 = (intptr_t)*(char *)(iVar3 + 0x1c1) |
                      (uStack_38 << 4 | (intptr_t)*(char *)(iVar3 + 0x1c0)) << 4;
          puVar11 = *(uint **)(param_3 + 4);
          if (puVar11 == *(uint **)(param_3 + 8)) {
            func_0x007303ac(param_3,&uStack_38);
          }
          else {
            iVar3 = 0;
            if (puVar11 != (uint *)0x0) {
              *puVar11 = uStack_38;
              iVar3 = *(int *)(param_3 + 4);
            }
            *(int *)(param_3 + 4) = iVar3 + 4;
          }
          if ((*(ushort *)((intptr_t)piVar12 - *piVar12) < 7) ||
             (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[3],
             puVar11 = (uint *)((intptr_t)piVar12 + uVar9), uVar9 == 0)) goto code_r0x00e21234;
          uStack_30 = puVar11[1];
          uStack_2c = puVar11[2];
          uStack_34 = *puVar11;
          puVar11 = *(uint **)(param_2 + 4);
          if (puVar11 == *(uint **)(param_2 + 8)) {
            func_0x006e4f48(param_2);
            goto code_r0x00e20fac;
          }
          iVar3 = 0;
          if (puVar11 != (uint *)0x0) {
            *puVar11 = uStack_34;
            puVar11[1] = uStack_30;
            puVar11[2] = uStack_2c;
            iVar3 = *(int *)(param_2 + 4);
          }
          *(int *)(param_2 + 4) = iVar3 + 0xc;
          iVar14 = iVar14 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar8 != iVar14);
code_r0x00e210b6:
        puVar7 = (ushort *)((intptr_t)piVar6 - *piVar6);
        uVar2 = *puVar7;
      }
      if ((((6 < uVar2) && (piVar6 = (int *)((intptr_t)piVar6 + (uintptr_t)puVar7[3]), puVar7[3] != 0)) &&
          (piVar6 = (int *)((intptr_t)piVar6 + *piVar6), piVar6 != (int *)0x0)) &&
         (iVar8 = *piVar6, 0 < iVar8)) {
        piVar6 = piVar6 + 1;
        iVar14 = 0;
        do {
          while( true ) {
            piVar13 = (int *)((intptr_t)piVar6 + *piVar6);
            if ((4 < *(ushort *)((intptr_t)piVar13 - *piVar13)) &&
               (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[2], uVar9 != 0)) break;
code_r0x00e210ee:
            iVar14 = iVar14 + 1;
            piVar6 = piVar6 + 1;
            if (iVar8 == iVar14) {
              return;
            }
          }
          uVar2 = *(ushort *)((intptr_t)piVar13 + uVar9);
          uVar9 = uVar2 & 0xfff;
          if (((uVar2 & 0xfff) == 0) ||
             ((iVar3 = func_0x00abd76c(**(undefined4 **)(iVar5 + iRam00e21274),uVar9,1), iVar3 == 0
              || (uVar10 = *(uint *)(iVar3 + 0x88), uVar10 == 0)))) goto code_r0x00e210ee;
          uStack_38 = uVar10 & 0xff00 | (uVar10 & 0xff) << 0x10 | (uVar10 & 0xff0000) >> 0x10;
          iVar4 = func_0x006c615c(**(undefined4 **)(iVar5 + iRam00e21278),uVar9);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x58) == 1)) {
            FUN_006c2230(&uStack_34,iVar4,(intptr_t)(uintptr_t)uVar2 >> 0xc);
            uStack_38 = uRam00e21280 &
                        (uRam00e2127c & (uStack_40 & 0xffffff00 | uStack_34 >> 0x10 & 0xff) |
                        (uStack_34 >> 8 & 0xff) << 8) | (uStack_34 & 0xff) << 0x10;
            uStack_40 = uStack_38;
          }
          uStack_38 = (intptr_t)*(char *)(iVar3 + 0x1c1) |
                      (uStack_38 << 4 | (intptr_t)*(char *)(iVar3 + 0x1c0)) << 4;
          puVar11 = *(uint **)(param_3 + 4);
          if (puVar11 == *(uint **)(param_3 + 8)) {
            func_0x007303ac(param_3,&uStack_38);
          }
          else {
            iVar3 = 0;
            if (puVar11 != (uint *)0x0) {
              *puVar11 = uStack_38;
              iVar3 = *(int *)(param_3 + 4);
            }
            *(int *)(param_3 + 4) = iVar3 + 4;
          }
          if ((*(ushort *)((intptr_t)piVar13 - *piVar13) < 7) ||
             (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[3],
             puVar11 = (uint *)((intptr_t)piVar13 + uVar9), uVar9 == 0)) {
code_r0x00e21234:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xe21238);
            (*pcVar1)();
          }
          uStack_30 = puVar11[1];
          uStack_2c = puVar11[2];
          uStack_34 = *puVar11;
          puVar11 = *(uint **)(param_2 + 4);
          if (puVar11 == *(uint **)(param_2 + 8)) {
            func_0x006e4f48(param_2);
            goto code_r0x00e210ee;
          }
          iVar3 = 0;
          if (puVar11 != (uint *)0x0) {
            *puVar11 = uStack_34;
            puVar11[1] = uStack_30;
            puVar11[2] = uStack_2c;
            iVar3 = *(int *)(param_2 + 4);
          }
          *(int *)(param_2 + 4) = iVar3 + 0xc;
          iVar14 = iVar14 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar8 != iVar14);
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static undefined4 auto_00e22594(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30){
  undefined1 *puVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  ushort *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int iVar25;
  ushort uVar26;
  uint *puVar27;
  int *piVar28;
  undefined1 uStack00000000;
  undefined1 uStack00000079;
  undefined1 uStack00000088;
  undefined1 uStack00000094;
  undefined1 uStack00000194;
  char acStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar6 = iRam00e228a4;
  iVar8 = iRam00e228a4 + 0x7fffffd8;
  iVar19 = iRam00e228a4 + 0x7fffffd8;
  iVar5 = iRam00e228a4 + 0x7fffffd8;
  cVar3 = *(char *)((intptr_t)register0x00000054 + iRam00e228a4 + 0x3c4);
  puVar1 = &param_11 + iRam00e228a4;
  *(int *)(&param_5 + iRam00e228a4) = iRam00e228a8 + 0xe225b4;
  iVar25 = (intptr_t)register0x00000054 + iRam00e228a4 + 0x294;
  func_0x018722e4(puVar1,iRam00e228ac + 0xe225c2,iVar25);
  if (*(int *)((intptr_t)register0x00000054 + iVar6 + 0x3c0) == 1) {
    func_0x01871b44(puVar1,iRam00e22bec + 0xe22a38,0x1a);
  }
  puVar1 = &uStack00000094 + iVar6;
  func_0x0064240c(puVar1,0,0x100);
  uVar12 = *(undefined4 *)(&param_11 + iVar6);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = param_4;
  func_0x00642448(puVar1,iRam00e228b0 + 0xe225e8,uVar12);
  puVar17 = *(undefined4 **)(*(int *)(&param_5 + iVar6) + iRam00e228b4);
  iVar8 = func_0x00ea5a2c(*puVar17,puVar1);
  if (iVar8 == 0) {
    func_0x00ea57b8(*puVar17,puVar1);
  }
  puVar1 = &uStack00000194 + iVar6;
  *(undefined1 **)(&param_6 + iVar6) = puVar1;
  func_0x0064240c(puVar1,0,0x100);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar19) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = param_4;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) =
       **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x3bc);
  func_0x00642448(puVar1,iRam00e228b8 + 0xe2262c,*(undefined4 *)(&param_11 + iVar6));
  if (cVar3 == '\0') {
    uVar12 = func_0x00998850(*(undefined4 *)(&param_6 + iVar6),*(int *)(param_1 + 0x3c),
                             (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x3c)) +
                             *(int *)(param_1 + 0x34),1);
  }
  else {
    puVar1 = &param_27 + iVar6;
    func_0x0073c2ac(puVar1,0x400,0);
    piVar28 = (int *)((intptr_t)*(int **)(param_1 + 0x3c) + **(int **)(param_1 + 0x3c));
    if (piVar28 == (int *)0x0) {
      uVar12 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(&param_12 + iVar6) = 0;
      *(undefined4 *)(&param_13 + iVar6) = 0;
      *(undefined4 *)(&param_14 + iVar6) = 0;
      *(undefined4 *)(&param_7 + iVar6) = 0;
      puVar18 = (ushort *)((intptr_t)piVar28 - *piVar28);
      if (((4 < *puVar18) && (piVar20 = (int *)((intptr_t)piVar28 + (uintptr_t)puVar18[2]), puVar18[2] != 0))
         && (iVar8 = 0, (intptr_t)piVar20 + *piVar20 != 0)) {
        do {
          piVar20 = (int *)((intptr_t)piVar28 + (uintptr_t)puVar18[2]);
          if (puVar18[2] == 0) goto code_r0x00e22768;
          piVar20 = (int *)((intptr_t)piVar20 + *piVar20);
          if (*piVar20 <= iVar8) {
            iVar8 = *(int *)(&param_12 + iVar6);
            if (iVar8 == *(int *)(&param_13 + iVar6)) {
              iVar19 = 0;
            }
            else {
              iVar19 = iVar8;
            }
            uVar12 = func_0x00e20168(puVar1,iVar19,*(int *)(&param_13 + iVar6) - iVar8 >> 2);
            *(undefined4 *)(&param_7 + iVar6) = uVar12;
            goto code_r0x00e227ae;
          }
          piVar20 = piVar20 + iVar8 + 1;
          piVar20 = (int *)((intptr_t)piVar20 + *piVar20);
          puVar18 = (ushort *)((intptr_t)piVar20 - *piVar20);
          if (*puVar18 < 5) {
            uVar11 = 0;
            iVar19 = 0;
          }
          else {
            uVar11 = 0;
            if (puVar18[2] != 0) {
              uVar11 = *(undefined2 *)((intptr_t)piVar20 + (uintptr_t)puVar18[2]);
            }
            iVar19 = 0;
            if ((6 < *puVar18) && (puVar18[3] != 0)) {
              iVar19 = (intptr_t)piVar20 + (uintptr_t)puVar18[3];
            }
          }
          uVar12 = func_0x00e1ffd0(puVar1,uVar11,iVar19);
          puVar24 = *(undefined4 **)(&param_13 + iVar6);
          puVar17 = *(undefined4 **)(&param_14 + iVar6);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x294) = uVar12;
          if (puVar24 == puVar17) {
            func_0x00e21d0c(&param_12 + iVar6,iVar25);
          }
          else {
            iVar19 = 0;
            if (puVar24 != (undefined4 *)0x0) {
              *puVar24 = uVar12;
              iVar19 = *(int *)(&param_13 + iVar6);
            }
            *(int *)(&param_13 + iVar6) = iVar19 + 4;
          }
          if (((4 < *(ushort *)((intptr_t)piVar20 - *piVar20)) &&
              (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar20 - *piVar20))[2], uVar13 != 0)) &&
             ((uVar4 = *(ushort *)((intptr_t)piVar20 + uVar13), uVar26 = uVar4 & 0xfff,
              (uVar4 & 0xfff) != 0 &&
              ((iVar19 = func_0x00e1f944(uVar26), iVar19 == 0 &&
               (iVar19 = func_0x00e1f970(uVar26), iVar19 == 0)))))) {
            uVar12 = func_0x00e1f99c(uVar26);
            FUN_00e21c78(param_1,uVar12);
          }
          iVar8 = iVar8 + 1;
          puVar18 = (ushort *)((intptr_t)piVar28 - *piVar28);
        } while (4 < *puVar18);
code_r0x00e22724:
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xe22728);
        (*pcVar2)();
      }
code_r0x00e227ae:
      *(undefined4 *)(&param_15 + iVar6) = 0;
      *(undefined4 *)(&param_16 + iVar6) = 0;
      *(undefined4 *)(&param_17 + iVar6) = 0;
      *(undefined4 *)(&param_8 + iVar6) = 0;
      puVar18 = (ushort *)((intptr_t)piVar28 - *piVar28);
      if (((6 < *puVar18) && (piVar20 = (int *)((intptr_t)piVar28 + (uintptr_t)puVar18[3]), puVar18[3] != 0))
         && (iVar8 = 0, (intptr_t)piVar20 + *piVar20 != 0)) {
        while (piVar20 = (int *)((intptr_t)piVar28 + (uintptr_t)puVar18[3]), puVar18[3] != 0) {
          piVar20 = (int *)((intptr_t)piVar20 + *piVar20);
          if (*piVar20 <= iVar8) {
            iVar8 = *(int *)(&param_15 + iVar6);
            if (iVar8 == *(int *)(&param_16 + iVar6)) {
              iVar19 = 0;
            }
            else {
              iVar19 = iVar8;
            }
            uVar12 = func_0x00e20168(puVar1,iVar19,*(int *)(&param_16 + iVar6) - iVar8 >> 2);
            *(undefined4 *)(&param_8 + iVar6) = uVar12;
            goto code_r0x00e228d8;
          }
          piVar20 = piVar20 + iVar8 + 1;
          piVar20 = (int *)((intptr_t)piVar20 + *piVar20);
          puVar18 = (ushort *)((intptr_t)piVar20 - *piVar20);
          if (*puVar18 < 5) {
            uVar11 = 0;
            iVar19 = 0;
          }
          else {
            uVar11 = 0;
            if (puVar18[2] != 0) {
              uVar11 = *(undefined2 *)((intptr_t)piVar20 + (uintptr_t)puVar18[2]);
            }
            iVar19 = 0;
            if ((6 < *puVar18) && (puVar18[3] != 0)) {
              iVar19 = (intptr_t)piVar20 + (uintptr_t)puVar18[3];
            }
          }
          uVar12 = func_0x00e1ffd0(puVar1,uVar11,iVar19);
          puVar24 = *(undefined4 **)(&param_16 + iVar6);
          puVar17 = *(undefined4 **)(&param_17 + iVar6);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x294) = uVar12;
          if (puVar24 == puVar17) {
            func_0x00e21d0c(&param_15 + iVar6,iVar25);
          }
          else {
            iVar19 = 0;
            if (puVar24 != (undefined4 *)0x0) {
              *puVar24 = uVar12;
              iVar19 = *(int *)(&param_16 + iVar6);
            }
            *(int *)(&param_16 + iVar6) = iVar19 + 4;
          }
          if (((4 < *(ushort *)((intptr_t)piVar20 - *piVar20)) &&
              (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar20 - *piVar20))[2], uVar13 != 0)) &&
             ((uVar4 = *(ushort *)((intptr_t)piVar20 + uVar13), uVar26 = uVar4 & 0xfff,
              (uVar4 & 0xfff) != 0 &&
              ((iVar19 = func_0x00e1f944(uVar26), iVar19 == 0 &&
               (iVar19 = func_0x00e1f970(uVar26), iVar19 == 0)))))) {
            uVar12 = func_0x00e1f99c(uVar26);
            FUN_00e21c78(param_1,uVar12);
          }
          iVar8 = iVar8 + 1;
          puVar18 = (ushort *)((intptr_t)piVar28 - *piVar28);
          if (*puVar18 < 7) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0xe22876);
            (*pcVar2)();
          }
        }
code_r0x00e22768:
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xe2276a);
        (*pcVar2)();
      }
code_r0x00e228d8:
      *(undefined4 *)(&param_18 + iVar6) = 0;
      *(undefined4 *)(&param_19 + iVar6) = 0;
      *(undefined4 *)(&param_20 + iVar6) = 0;
      if (((*(ushort *)((intptr_t)piVar28 - *piVar28) < 9) ||
          (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar28 - *piVar28))[4],
          piVar20 = (int *)((intptr_t)piVar28 + uVar13), uVar13 == 0)) ||
         (puVar17 = (undefined4 *)((intptr_t)piVar20 + *piVar20), puVar17 == (undefined4 *)0x0)) {
        iVar14 = 0;
        iVar8 = 0;
      }
      else {
        func_0x00e1fcbc(&param_18 + iVar6,*puVar17);
        uVar13 = 0;
        while( true ) {
          if (*(ushort *)((intptr_t)piVar28 - *piVar28) < 9) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0xe22a24);
            (*pcVar2)();
          }
          uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar28 - *piVar28))[4];
          piVar20 = (int *)((intptr_t)piVar28 + uVar21);
          if (uVar21 == 0) goto code_r0x00e22768;
          puVar27 = (uint *)((intptr_t)piVar20 + *piVar20);
          if (*puVar27 <= uVar13) break;
          puVar27 = puVar27 + uVar13 + 1;
          piVar20 = (int *)((intptr_t)puVar27 + *puVar27);
          if ((*(ushort *)((intptr_t)piVar20 - *piVar20) < 5) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar20 - *piVar20))[2],
             piVar22 = (int *)((intptr_t)piVar20 + uVar21), uVar21 == 0)) goto code_r0x00e22724;
          uVar7 = 0;
          piVar22 = (int *)((intptr_t)piVar22 + *piVar22);
          if ((4 < *(ushort *)((intptr_t)piVar22 - *piVar22)) &&
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar22 - *piVar22))[2], uVar21 != 0)) {
            uVar7 = *(undefined1 *)((intptr_t)piVar22 + uVar21);
          }
          piVar22 = (int *)func_0x009d3d48(uVar7);
          if (piVar22 != (int *)0x0) {
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) =
                 *(undefined4 *)(*piVar22 + 0x48);
            if ((*(ushort *)((intptr_t)piVar20 - *piVar20) < 5) ||
               (uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar20 - *piVar20))[2],
               piVar23 = (int *)((intptr_t)piVar20 + uVar21), uVar21 == 0)) goto code_r0x00e22724;
            piVar23 = (int *)((intptr_t)piVar23 + *piVar23);
            iVar8 = 0;
            if ((6 < *(ushort *)((intptr_t)piVar23 - *piVar23)) &&
               (uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar23 - *piVar23))[3],
               piVar23 = (int *)((intptr_t)piVar23 + uVar21), uVar21 != 0)) {
              iVar8 = (intptr_t)piVar23 + *piVar23;
            }
            (**(code **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8))(piVar22,iVar8);
            uVar12 = (**(code **)(*piVar22 + 0x44))(piVar22,puVar1);
            iVar8 = 0;
            if ((6 < *(ushort *)((intptr_t)piVar20 - *piVar20)) &&
               (uVar21 = (uintptr_t)((ushort *)((intptr_t)piVar20 - *piVar20))[3], uVar21 != 0)) {
              iVar8 = (intptr_t)piVar20 + uVar21;
            }
            uVar12 = func_0x00e200a4(puVar1,uVar12,iVar8);
            puVar24 = *(undefined4 **)(&param_19 + iVar6);
            puVar17 = *(undefined4 **)(&param_20 + iVar6);
            *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x294) = uVar12;
            if (puVar24 == puVar17) {
              func_0x00e21db4(&param_18 + iVar6,iVar25);
            }
            else {
              iVar8 = 0;
              if (puVar24 != (undefined4 *)0x0) {
                *puVar24 = uVar12;
                iVar8 = *(int *)(&param_19 + iVar6);
              }
              *(int *)(&param_19 + iVar6) = iVar8 + 4;
            }
            func_0x00e21ad4(param_1,piVar22);
            (**(code **)(*piVar22 + 4))(piVar22);
          }
          uVar13 = uVar13 + 1;
        }
        iVar19 = *(int *)(&param_18 + iVar6);
        iVar8 = 0;
        iVar14 = *(int *)(&param_19 + iVar6) - iVar19 >> 2;
        if (iVar19 != *(int *)(&param_19 + iVar6)) {
          iVar8 = iVar19;
        }
      }
      uVar12 = func_0x0099e844(puVar1,iVar8,iVar14);
      *(undefined4 *)(&param_21 + iVar6) = *(undefined4 *)(param_1 + 4);
      uVar15 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(&param_9 + iVar6) = uVar12;
      *(undefined4 *)(&param_22 + iVar6) = uVar15;
      *(undefined4 *)(&param_23 + iVar6) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(&param_24 + iVar6) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(&param_25 + iVar6) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(&param_26 + iVar6) = *(undefined4 *)(param_1 + 0x18);
      func_0x0064240c(iVar25,0,0x100);
      iVar25 = (intptr_t)register0x00000054 + iVar6 + 0x294;
      func_0x00642448(iVar25,iRam00e22bf4 + 0xe22a90,
                      *(undefined4 *)(**(int **)(*(int *)(&param_5 + iVar6) + iRam00e22bf0) + 0x50),
                      *(undefined4 *)(**(int **)(*(int *)(&param_5 + iVar6) + iRam00e22bf0) + 0x54))
      ;
      uVar12 = func_0x00642430(iVar25);
      uVar12 = func_0x006884a0(puVar1,iVar25,uVar12);
      uVar15 = func_0x006884a0(puVar1,*(undefined4 *)(param_1 + 0x1c),
                               *(undefined4 *)(*(int *)(param_1 + 0x1c) + -0xc));
      iVar25 = *(int *)(param_1 + 0x24);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = *(undefined4 *)(param_1 + 0x20);
      uVar9 = func_0x006884a0(puVar1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(iVar25 + -0xc))
      ;
      uVar10 = func_0x006884a0(puVar1,*(undefined4 *)(param_1 + 0x28),
                               *(undefined4 *)(*(int *)(param_1 + 0x28) + -0xc));
      uVar16 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) = uVar12;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar16;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar15;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = uVar10;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = uVar9;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = &param_21 + iVar6;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = &param_24 + iVar6;
      *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) =
           (intptr_t)(char)*(undefined4 *)(param_1 + 0x2c);
      uVar12 = func_0x0099e4a4(puVar1,*(undefined4 *)(&param_7 + iVar6),
                               *(undefined4 *)(&param_8 + iVar6),*(undefined4 *)(&param_9 + iVar6));
      func_0x00e1fa14(&param_28 + iVar6,
                      *(int *)(&uStack00000088 + iVar6) - 1U &
                      (*(int *)(&param_30 + iVar6) - *(int *)(&param_29 + iVar6)) -
                      (*(int *)(&param_28 + iVar6) + 4));
      uVar12 = func_0x00998f38(puVar1,uVar12);
      func_0x0068842c(puVar1,uVar12);
      (&uStack00000079)[iVar6] = 1;
      uVar12 = func_0x00998850(*(undefined4 *)(&param_6 + iVar6),*(undefined4 *)(&param_30 + iVar6),
                               (*(int *)(&param_29 + iVar6) - *(int *)(&param_30 + iVar6)) +
                               *(int *)(&param_28 + iVar6),1);
      if (*(int *)(&param_18 + iVar6) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&param_15 + iVar6) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&param_12 + iVar6) != 0) {
        func_0x018414b4();
      }
    }
    iVar25 = (intptr_t)register0x00000054 + iVar6 + 0x294;
    func_0x007302a4(puVar1);
  }
  iVar8 = *(int *)(&param_11 + iVar6);
  iVar19 = *(int *)(*(int *)(&param_5 + iVar6) + iRam00e228bc);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = iVar19;
  if (iVar8 + -0xc != iVar19) {
    func_0x00e1f9f4(iVar8 + -0xc,iVar25);
  }
  return uVar12;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00e23298(int param_1, int param_2){
  code *pcVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  piVar12 = (int *)(**(int **)(param_1 + 0x3c) + (intptr_t)*(int **)(param_1 + 0x3c));
  if (piVar12 == (int *)0x0) {
    return;
  }
  uStack_54 = 0;
  iStack_50 = 0;
  uStack_44 = 0;
  puVar7 = (ushort *)((intptr_t)piVar12 - *piVar12);
  uVar2 = *puVar7;
  puStack_4c = &uStack_54;
  puStack_48 = &uStack_54;
  if (((uVar2 < 5) || (piVar9 = (int *)((intptr_t)piVar12 + (uintptr_t)puVar7[2]), puVar7[2] == 0)) ||
     (piVar9 = (int *)((intptr_t)piVar9 + *piVar9), piVar9 == (int *)0x0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar9;
    if (param_2 < iVar5) {
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_2c = 0;
      **(undefined1 **)(iRam00e23560 + 0xe23438) = 0;
      puStack_34 = &uStack_3c;
      piVar9 = piVar9 + param_2 + 1;
      puStack_30 = puStack_34;
      do {
        while( true ) {
          piVar8 = (int *)((intptr_t)piVar9 + *piVar9);
          if (((4 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
              (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[2], uVar6 != 0)) &&
             ((uVar2 = *(ushort *)((intptr_t)piVar8 + uVar6), uStack_5c = uVar2 & 0xfff,
              (uVar2 & 0xfff) != 0 &&
              ((iVar10 = func_0x00e1f944(), iVar10 == 0 &&
               (iVar10 = func_0x00e1f970(uStack_5c), iVar10 == 0)))))) break;
code_r0x00e23454:
          param_2 = param_2 + 1;
          piVar9 = piVar9 + 1;
          iVar10 = iStack_38;
          if (iVar5 <= param_2) goto joined_r0x00e234b2;
        }
        puVar3 = (undefined4 *)func_0x006a8e38(auStack_58,&uStack_5c);
        if (&uStack_54 == puVar3) {
          puVar3 = (undefined4 *)func_0x006a9008(auStack_58,&uStack_5c);
          *puVar3 = 1;
          goto code_r0x00e23454;
        }
        piVar8 = (int *)func_0x006a9008(auStack_58,&uStack_5c);
        param_2 = param_2 + 1;
        piVar9 = piVar9 + 1;
        *piVar8 = *piVar8 + 1;
        iVar10 = iStack_38;
      } while (param_2 < iVar5);
joined_r0x00e234b2:
      while (iVar10 != 0) {
        func_0x00a9836c(auStack_40,*(undefined4 *)(iVar10 + 0xc));
        iVar11 = *(int *)(iVar10 + 8);
        func_0x018414b4(iVar10);
        iVar10 = iVar11;
      }
      puVar7 = (ushort *)((intptr_t)piVar12 - *piVar12);
      uVar2 = *puVar7;
      iVar10 = iVar5;
      goto joined_r0x00e232e0;
    }
  }
  iVar10 = iVar5;
  if (iVar5 < param_2) {
    iVar10 = param_2;
  }
joined_r0x00e232e0:
  if ((uVar2 < 7) || (piVar12 = (int *)((intptr_t)piVar12 + (uintptr_t)puVar7[3]), puVar7[3] == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xe234dc);
    (*pcVar1)();
  }
  piVar12 = (int *)(*piVar12 + (intptr_t)piVar12);
  if (iVar10 < iVar5 + *piVar12) {
    uStack_3c = 0;
    iStack_38 = 0;
    uStack_2c = 0;
    **(undefined1 **)(iRam00e23554 + 0xe2330c) = 0;
    puStack_34 = &uStack_3c;
    iVar10 = iVar10 - iVar5;
    iVar5 = *piVar12;
    puStack_30 = puStack_34;
    if (iVar10 < iVar5) {
      piVar9 = piVar12 + iVar10 + 1;
      do {
        while( true ) {
          piVar8 = (int *)((intptr_t)piVar9 + *piVar9);
          if ((4 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
             (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[2], uVar6 != 0)) break;
code_r0x00e2333c:
          iVar10 = iVar10 + 1;
          piVar9 = piVar9 + 1;
          iVar11 = iStack_38;
          if (iVar5 <= iVar10) goto joined_r0x00e233a0;
        }
        uVar2 = *(ushort *)((intptr_t)piVar8 + uVar6);
        uStack_5c = uVar2 & 0xfff;
        if (((uVar2 & 0xfff) == 0) ||
           ((iVar5 = func_0x00e1f944(), iVar5 != 0 ||
            (iVar5 = func_0x00e1f970(uStack_5c), iVar5 != 0)))) {
code_r0x00e23338:
          iVar5 = *piVar12;
          goto code_r0x00e2333c;
        }
        puVar3 = (undefined4 *)func_0x006a8e38(auStack_58,&uStack_5c);
        if (&uStack_54 == puVar3) {
          puVar3 = (undefined4 *)func_0x006a9008(auStack_58,&uStack_5c);
          *puVar3 = 1;
          goto code_r0x00e23338;
        }
        piVar8 = (int *)func_0x006a9008(auStack_58,&uStack_5c);
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
        *piVar8 = *piVar8 + 1;
        iVar5 = *piVar12;
        iVar11 = iStack_38;
      } while (iVar10 < iVar5);
joined_r0x00e233a0:
      while (iVar11 != 0) {
        func_0x00a9836c(auStack_40,*(undefined4 *)(iVar11 + 0xc));
        iVar5 = *(int *)(iVar11 + 8);
        func_0x018414b4(iVar11);
        iVar11 = iVar5;
      }
    }
  }
  iVar5 = iStack_50;
  if (puStack_4c != &uStack_54) {
    iVar10 = iRam00e23558 + 0xe233c4;
    iVar11 = iRam00e2355c + 0xe233c8;
    puVar3 = puStack_4c;
    do {
      uVar4 = func_0x00ee6be8();
      func_0x00ee677c(uVar4,iVar11,iVar10,puVar3[4],puVar3[5]);
      puVar3 = (undefined4 *)func_0x0185ead8(puVar3);
      iVar5 = iStack_50;
    } while (puVar3 != &uStack_54);
  }
  while (iVar5 != 0) {
    func_0x006a8e18(auStack_58,*(undefined4 *)(iVar5 + 0xc));
    iVar10 = *(int *)(iVar5 + 8);
    func_0x018414b4(iVar5);
    iVar5 = iVar10;
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00e20c80(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7){
  code *pcVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r8;
  int iVar9;
  int *piVar10;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar11;
  int *piStack_94;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  ushort *puStack_4c;
  int iStack_48;
  int iStack_44;
  ushort *puStack_40;
  int iStack_3c;
  int iStack_38;
  uint auStack_34 [2];
  
  piVar10 = (int *)(**(int **)(param_1 + 0x3c) + (intptr_t)*(int **)(param_1 + 0x3c));
  uVar11 = CONCAT44(param_2,param_1);
  if (piVar10 != (int *)0x0) {
    puVar6 = (ushort *)((intptr_t)piVar10 - *piVar10);
    uVar4 = *puVar6;
    uVar11 = CONCAT44(param_2,param_1);
    if (4 < uVar4) {
      piStack_94 = (int *)((intptr_t)piVar10 + (uintptr_t)puVar6[2]);
      if (puVar6[2] == 0) {
        uVar11 = ZEXT48(piVar10);
      }
      else {
        iVar8 = *piStack_94;
        uVar11 = CONCAT44(iVar8,piVar10);
        piStack_94 = (int *)((intptr_t)piStack_94 + iVar8);
        if (piStack_94 != (int *)0x0) {
          iVar8 = *piStack_94;
          uVar11 = CONCAT44(iVar8,piVar10);
          if (0 < iVar8) {
            piStack_94 = piStack_94 + 1;
            iVar9 = 0;
            do {
              while( true ) {
                piVar7 = (int *)(*piStack_94 + (intptr_t)piStack_94);
                puVar6 = (ushort *)((intptr_t)piVar7 - *piVar7);
                if (*puVar6 < 5) goto code_r0x00e20d84;
                uVar2 = 0;
                if (puVar6[2] != 0) {
                  uVar2 = (uintptr_t)*(ushort *)((intptr_t)piVar7 + (uintptr_t)puVar6[2]);
                }
                if ((*puVar6 < 7) ||
                   (puVar5 = (undefined4 *)((intptr_t)piVar7 + (uintptr_t)puVar6[3]), puVar6[3] == 0))
                goto code_r0x00e20d84;
                FUN_00e1fa48(&iStack_78,param_1,param_7,*puVar5,puVar5[1],puVar5[2]);
                iStack_64 = iStack_78;
                iStack_60 = iStack_74;
                iStack_48 = iStack_74 + param_4;
                iStack_5c = iStack_70;
                iStack_44 = iStack_70 + param_5;
                puStack_4c = (ushort *)(iStack_78 + param_3);
                iVar3 = (**(code **)(*param_2 + 0x28))(param_2,&puStack_4c);
                if (iVar3 == 0) {
                  func_0x009ee7e0(param_2,&puStack_4c,1);
                }
                uVar11 = (**(code **)(*param_2 + 0x34))(param_2,&puStack_4c);
                if ((((ushort *)uVar11 != (ushort *)0x0) && ((*(ushort *)uVar11 & 0xfff) == 0)) &&
                   (uVar11 = func_0x00e1f9c8(0), (intptr_t)uVar11 == 0)) break;
code_r0x00e20d62:
                iVar9 = iVar9 + 1;
                piStack_94 = piStack_94 + 1;
                if (iVar8 == iVar9) goto code_r0x00e20dfa;
              }
              puStack_40 = puStack_4c;
              iStack_3c = iStack_48;
              iStack_38 = iStack_44;
              auStack_34[0] = uVar2 & 0xfff;
              piVar7 = *(int **)(param_6 + 4);
              if (piVar7 == *(int **)(param_6 + 8)) {
                uVar11 = func_0x00713a7c(param_6,&puStack_40);
                goto code_r0x00e20d62;
              }
              iVar3 = 0;
              if (piVar7 != (int *)0x0) {
                uVar11 = CONCAT44(auStack_34,puStack_4c);
                *piVar7 = (intptr_t)puStack_4c;
                piVar7[1] = iStack_48;
                piVar7[2] = iStack_44;
                piVar7[3] = auStack_34[0];
                iVar3 = *(int *)(param_6 + 4);
              }
              *(int *)(param_6 + 4) = iVar3 + 0x10;
              iVar9 = iVar9 + 1;
              piStack_94 = piStack_94 + 1;
            } while (iVar8 != iVar9);
code_r0x00e20dfa:
            puVar6 = (ushort *)((intptr_t)piVar10 - *piVar10);
            uVar4 = *puVar6;
          }
        }
      }
      if (((6 < uVar4) && (piVar10 = (int *)((intptr_t)piVar10 + (uintptr_t)puVar6[3]), puVar6[3] != 0)) &&
         ((piStack_94 = (int *)((intptr_t)piVar10 + *piVar10), piStack_94 != (int *)0x0 &&
          (iVar8 = *piStack_94, 0 < iVar8)))) {
        iVar9 = 0;
        do {
          piStack_94 = piStack_94 + 1;
          piVar10 = (int *)(*piStack_94 + (intptr_t)piStack_94);
          puVar6 = (ushort *)((intptr_t)piVar10 - *piVar10);
          if (*puVar6 < 5) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xe20ed0);
            (*pcVar1)();
          }
          uVar2 = 0;
          if (puVar6[2] != 0) {
            uVar2 = (uintptr_t)*(ushort *)((intptr_t)piVar10 + (uintptr_t)puVar6[2]);
          }
          if ((*puVar6 < 7) ||
             (puVar5 = (undefined4 *)((intptr_t)piVar10 + (uintptr_t)puVar6[3]), puVar6[3] == 0)) {
code_r0x00e20d84:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xe20d88);
            (*pcVar1)();
          }
          FUN_00e1fa48(&iStack_78,param_1,param_7,*puVar5,puVar5[1],puVar5[2]);
          iStack_58 = iStack_78;
          iStack_54 = iStack_74;
          iStack_48 = iStack_74 + param_4;
          iStack_50 = iStack_70;
          iStack_44 = iStack_70 + param_5;
          puStack_4c = (ushort *)(iStack_78 + param_3);
          iVar3 = (**(code **)(*param_2 + 0x28))(param_2,&puStack_4c);
          if (iVar3 == 0) {
            func_0x009ee7e0(param_2,&puStack_4c,1);
          }
          uVar11 = (**(code **)(*param_2 + 0x34))(param_2,&puStack_4c);
          if ((((ushort *)uVar11 != (ushort *)0x0) && ((*(ushort *)uVar11 & 0xfff) == 0)) &&
             (uVar11 = func_0x00e1f9c8(0), (intptr_t)uVar11 == 0)) {
            puStack_40 = puStack_4c;
            iStack_3c = iStack_48;
            iStack_38 = iStack_44;
            auStack_34[0] = uVar2 & 0xfff;
            piVar10 = *(int **)(param_6 + 4);
            if (piVar10 == *(int **)(param_6 + 8)) {
              uVar11 = func_0x00713a7c(param_6,&puStack_40);
            }
            else {
              iVar3 = 0;
              if (piVar10 != (int *)0x0) {
                uVar11 = CONCAT44(auStack_34,puStack_4c);
                *piVar10 = (intptr_t)puStack_4c;
                piVar10[1] = iStack_48;
                piVar10[2] = iStack_44;
                piVar10[3] = auStack_34[0];
                iVar3 = *(int *)(param_6 + 4);
              }
              *(int *)(param_6 + 4) = iVar3 + 0x10;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar8 != iVar9);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00e20d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar11,(intptr_t)(uVar11 >> 0x20),unaff_r8);
  return;
}



