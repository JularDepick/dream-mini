/* class: CCoord */
#include "gen/game/CCoord.h"
#include <cstring>
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/th_abi.h"
#include "gen/game/Ogre.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_MovableObject.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "ogre/core/OgreFixedString.h"

/* 纹理管理器槽: 原库在 RW 段 0x01bb678c 存一个指针槽, 由管理器构造时写入.
   本仓库尚未装配该管理器, 槽为空时按无贴图处理, 装配后由装配点赋值. */
static Ogre::ResourceManager* g_coordTexMgr = 0;

/* 按资源名从纹理管理器取贴图, 与原库同走 ResourceManager::blockLoad. */
static uint32_t coordBlockLoad(const char* name)
{
  if (g_coordTexMgr == 0) return 0;
  Ogre::FixedString path(name);
  return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g_coordTexMgr->blockLoad(path, 0)));
}

// 场景箭头都是 Ogre::Model, 统一从这里取纹理与显隐.
static Ogre::Model* coordModel(void* obj)
{
  return reinterpret_cast<Ogre::Model*>(obj);
}

// 原库用 g_DiffuseTex 这个纹理单元名设置漫反射贴图.
static void coordSetDiffuse(void* obj, uint32_t texRaw)
{
  Ogre::FixedString unit("g_DiffuseTex");
  coordModel(obj)->setTexture(unit, reinterpret_cast<Ogre::Texture*>(static_cast<uintptr_t>(texRaw)), 0, 0);
}

// 高亮用贴图按 ID 设置, 与原库同一入口.
static void coordSetDiffuseById(void* obj, uint32_t texRaw)
{
  coordModel(obj)->setTextureByID(1, reinterpret_cast<Ogre::Texture*>(static_cast<uintptr_t>(texRaw)));
}

// 原库对象字段按 32 位布局排布, 宿主虚表槽更宽, 逐槽访问要补同样的偏置.
static inline uint32_t* coordSlotField(void* obj, unsigned int logOff)
{
  return reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(obj) + thSlotBias + logOff);
}

// 按父级缩放把九个槽的缩放归一(原库在 resetScale 与 ResetHighLight 尾部各有一份).
static void coordApplyParentScale(void* self)
{
  static const unsigned int kWrite[9] = {0x7c, 0x80, 0x84, 0x70, 0x74,
                                         0x78, 0x64, 0x68, 0x6c};
  Ogre::MovableObject* ref = reinterpret_cast<Ogre::MovableObject*>(
      static_cast<uintptr_t>(*coordSlotField(self, 0x7c)));
  const Ogre::Vector3 parent = ref->getParentScale();
  if (!(parent.x > 1e-4f) || !(parent.y > 1e-4f) || !(parent.z > 1e-4f)) return;
  const float nx = 0.7f / parent.x;
  const float ny = 0.7f / parent.y;
  const float nz = 0.7f / parent.z;
  for (int i = 0; i < 9; i++) {
    const uint32_t raw = *coordSlotField(self, kWrite[i]);
    if (raw == 0) continue;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
    float* dst = reinterpret_cast<float*>(coordSlotField(obj, 0x24));
    dst[0] = nx;
    dst[1] = ny;
    dst[2] = nz;
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x44))(obj);
  }
}


// 十个锚点槽的逻辑偏移, 次序与原库展开顺序一致.
static const unsigned int kCoordSlots[10] = {0x70, 0x74, 0x78, 0x64, 0x68,
                                             0x6c, 0x7c, 0x80, 0x84, 0x8c};

// 原库把 GetTrans 的返回值按 float 位型直接透传 (返回槽在 r0).
static inline float cc_asf(uint32_t bits) { float f; __builtin_memcpy(&f, &bits, 4); return f; }

// ---- CCoord @ 0x00f78d7c ----
CCoord::CCoord()
{
  int32_t iVar1 = 0;
  *thAt<0x4, uint32_t>(this) = 0x1;
  *thAt<0xA8, uint32_t>(this) = 0x0;
  iVar1 = 0x3E99999A;
  *thAt<0x64, uint32_t>(this) = 0x0;
  *thAt<0x68, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = iVar1;
  *thAt<0xC, uint32_t>(this) = 0x4;
  *thAt<0x6C, uint32_t>(this) = 0x0;
  *thAt<0x70, uint32_t>(this) = 0x0;
  *thAt<0x74, uint32_t>(this) = 0x0;
  *thAt<0x78, uint32_t>(this) = 0x0;
  *thAt<0x7C, uint32_t>(this) = 0x0;
  *thAt<0x80, uint32_t>(this) = 0x0;
  *thAt<0x84, uint32_t>(this) = 0x0;
  *thAt<0x8C, uint32_t>(this) = 0x0;
  *thAt<0x90, uint32_t>(this) = 0x0;
  *thAt<0x94, uint32_t>(this) = 0x0;
  *thAt<0x98, uint32_t>(this) = 0x0;
  *thAt<0xA0, uint32_t>(this) = 0x0;
  *thAt<0xA4, uint32_t>(this) = 0x0;
  *thAt<0x2B, uint8_t>(this) = 0x1;
  *thAt<0xB0, uint32_t>(this) = 0x3F800000;
  *thAt<0xB4, uint32_t>(this) = 0x3F800000;
  *thAt<0xB8, uint32_t>(this) = 0x3F800000;
  *thAt<0xC0, uint32_t>(this) = 0x0;
  *thAt<0x2F, uint8_t>(this) = 0x0;
  return;
}

CCoord::~CCoord()
{
}

// ---- NeedUpdate @ 00f78c50
undefined4 CCoord::NeedUpdate()
{
  return 1;
}

undefined4 CCoord::BindToModel(_cg_ns_Ogre_Entity*, char*)
{
  return (undefined4)1;
}

undefined4 CCoord::BindToModelByAnchorId(_cg_ns_Ogre_Entity* a1, int a2)
{
  /* 原库按 0x70, 0x74, 0x78, 0x64, 0x68, 0x6c, 0x7c, 0x80, 0x84, 0x8c 的次序逐个挂接锚点, 每槽判空. */
  if (*thAt<0x70, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x70, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x74, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x74, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x78, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x78, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x64, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x64, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x68, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x68, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x6C, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x6C, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x7C, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x7C, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x80, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x80, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x84, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x84, uint32_t>(this))), 200, 0);
  }
  if (*thAt<0x8C, uint32_t>(this) != 0) {
    a1->bindCunstomObject2Anchor(a2, reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x8C, uint32_t>(this))), 200, 0);
  }
  return (undefined4)0;
}

undefined4 CCoord::CreateVertex()
{
  /* 原库按固定资源名建出十支箭头与五张贴图: 幂等位在 0xbc, 已建过直接返回. */
  if (f00bc_u8 != 0) return (undefined4)0;
  f00bc_u8 = 1;
  f0064_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\rotX.omod")));
  f0068_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\rotY.omod")));
  f006c_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\rotZ.omod")));
  f0070_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\arrx.omod")));
  f0074_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\arry.omod")));
  f0078_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\arrz.omod")));
  f007c_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\scax.omod")));
  f0080_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\scay.omod")));
  f0084_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("itemmods\\coord\\scaz.omod")));
  f008c_ptr = static_cast<uint32_t>(static_cast<uintptr_t>(Ogre::createObjectFromResource("entity\\custommodel\\point.omod")));
  if (f008c_ptr != 0) {
    void* point = reinterpret_cast<void*>(static_cast<uintptr_t>(f008c_ptr));
    uintptr_t pointVtbl = *reinterpret_cast<uintptr_t*>(point);
    reinterpret_cast<void (*)(void*, int)>(*reinterpret_cast<uintptr_t*>(pointVtbl + 0x5c))(point, 3);
    float overlay[4] = {0.0f, 1.0f, 1.0f, 1.0f};
    coordModel(point)->setOverlayColor(reinterpret_cast<Ogre::ColourValue*>(overlay));
  }
  f0090_u32 = coordBlockLoad("itemmods\\coord\\texr.otex");
  f0094_u32 = coordBlockLoad("itemmods\\coord\\texg.otex");
  f0098_u32 = coordBlockLoad("itemmods\\coord\\texb.otex");
  f00a0_u32 = coordBlockLoad("itemmods\\coord\\texw.otex");
  f00a4_u32 = coordBlockLoad("itemmods\\coord\\texa.otex");
  static const unsigned int kCheck[9] = {0x70, 0x74, 0x78, 0x64, 0x68, 0x6c, 0x7c, 0x80, 0x84};
  for (int i = 0; i < 9; i++) {
    const uint32_t raw = *coordSlotField(this, kCheck[i]);
    if (raw != 0) coordModel(reinterpret_cast<void*>(static_cast<uintptr_t>(raw)))->showSkins(false);
  }
  const uint32_t type = f00a8_u32;
  const uint32_t cur = f000c_u32;
  if (type == 1) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x70))), cur == 1 ? f00a0_u32 : f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x74))), cur == 2 ? f00a0_u32 : f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x78))), cur == 3 ? f00a0_u32 : f0098_u32);
  } else if (type == 2) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x64))), cur == 5 ? f00a0_u32 : f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x68))), cur == 6 ? f00a0_u32 : f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x6c))), cur == 7 ? f00a0_u32 : f0098_u32);
  } else if (type == 3) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x7c))), cur == 8 ? f00a0_u32 : f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x80))), cur == 9 ? f00a0_u32 : f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x84))), cur == 10 ? f00a0_u32 : f0098_u32);
  }
  for (int i = 0; i < 9; i++) {
    const uint32_t raw = *coordSlotField(this, kCheck[i]);
    if (raw == 0) continue;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
    float* scale = reinterpret_cast<float*>(coordSlotField(obj, 0x24));
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x44))(obj);
    reinterpret_cast<void (*)(void*, int)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x5c))(obj, 3);
  }
  return (undefined4)0;
}

undefined4 CCoord::GetTrans(float, float, COOR_ARROW)
{
  return (undefined4)0;
}

// ---- GetXTrans @ 00f7a684 ----
float CCoord::GetXTrans(float arg1, float arg2)
{
  /* 原库把第三实参固定为坐标轴枚举的 X 值(1)再尾调 GetTrans. */
  return cc_asf(GetTrans(arg1, arg2, (COOR_ARROW)1));
}

// ---- GetYTrans @ 00f7a690 ----
float CCoord::GetYTrans(float arg1, float arg2)
{
  /* 原库把第三实参固定为坐标轴枚举的 Y 值(2)再尾调 GetTrans. */
  return cc_asf(GetTrans(arg1, arg2, (COOR_ARROW)2));
}

// ---- GetZTrans @ 00f7a69c ----
float CCoord::GetZTrans(float arg1, float arg2)
{
  /* 原库把第三实参固定为坐标轴枚举的 Z 值(3)再尾调 GetTrans. */
  return cc_asf(GetTrans(arg1, arg2, (COOR_ARROW)3));
}

void CCoord::ResetHighLight()
{
  /* 原库先逐个判空九个槽, 再按当前类型把三支箭头的漫反射贴图恢复成默认,
     最后按父级缩放把九个槽的缩放归一一遍. */
  static const unsigned int kCheck[9] = {0x70, 0x74, 0x78, 0x64, 0x68, 0x6c, 0x7c, 0x80, 0x84};
  for (int i = 0; i < 9; i++) {
    if (*coordSlotField(this, kCheck[i]) == 0) return;
  }
  const uint32_t type = f00a8_u32;
  if (type == 1) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x70))), f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x74))), f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x78))), f0098_u32);
  } else if (type == 2) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x64))), f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x68))), f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x6c))), f0098_u32);
  } else if (type == 3) {
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x7c))), f0090_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x80))), f0094_u32);
    coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x84))), f0098_u32);
  }
  coordApplyParentScale(this);
  return;
}

undefined4 CCoord::SelectArrow(float, float)
{
  return (undefined4)0;
}

void CCoord::SetCurrType(COORD_TYPE a1)
{
  /* 原库先逐个判空九个槽, 类型变化时先隐藏全部皮肤, 再按当前类型给三支箭头换贴图,
     最后记录类型并按 0x8c 槽是否可用切换一处标志. */
  static const unsigned int kCheck[9] = {0x70, 0x74, 0x78, 0x64, 0x68, 0x6c, 0x7c, 0x80, 0x84};
  for (int i = 0; i < 9; i++) {
    if (*coordSlotField(this, kCheck[i]) == 0) return;
  }
  const uint32_t type = static_cast<uint32_t>(a1);
  if (f00a8_u32 != type) {
    for (int i = 0; i < 9; i++) {
      coordModel(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, kCheck[i]))))
          ->showSkins(false);
    }
    const uint32_t cur = f000c_u32;
    if (type == 1) {
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x70))),
                      cur == 1 ? f00a0_u32 : f0090_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x74))),
                      cur == 2 ? f00a0_u32 : f0094_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x78))),
                      cur == 3 ? f00a0_u32 : f0098_u32);
      for (int i = 3; i < 6; i++) {
        coordModel(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, kCheck[i]))))
            ->showSkins(true);
      }
    } else if (type == 2) {
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x64))),
                      cur == 5 ? f00a0_u32 : f0090_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x68))),
                      cur == 6 ? f00a0_u32 : f0094_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x6c))),
                      cur == 7 ? f00a0_u32 : f0098_u32);
      for (int i = 0; i < 3; i++) {
        coordModel(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, kCheck[i]))))
            ->showSkins(true);
      }
    } else if (type == 3) {
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x7c))),
                      cur == 8 ? f00a0_u32 : f0090_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x80))),
                      cur == 9 ? f00a0_u32 : f0094_u32);
      coordSetDiffuse(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x84))),
                      cur == 10 ? f00a0_u32 : f0098_u32);
      for (int i = 6; i < 9; i++) {
        coordModel(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, kCheck[i]))))
            ->showSkins(true);
      }
    }
    f00a8_u32 = type;
  }
  const uint32_t extra = *coordSlotField(this, 0x8c);
  if (extra != 0) {
    *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(static_cast<uintptr_t>(extra)) + thSlotBias + 0xc3) =
        (type < 1) ? 0 : 1;
  }
  return;
}

// ---- SetEnable @ 00f7c170
void CCoord::SetEnable(bool arg1)
{
  f00ac_u8 = arg1;
  return;
}

void CCoord::SetPosition(Ogre::Vector3 a1)
{
  /* 原库对十个锚点槽逐个写入位置三字, 再各触发一次虚表槽 0x44. */
  const uint32_t* v = reinterpret_cast<const uint32_t*>(&a1);
  for (int i = 0; i < 10; i++) {
    const uint32_t raw = *coordSlotField(this, kCoordSlots[i]);
    if (raw == 0) continue;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
    *coordSlotField(obj, 0x30) = v[0];
    *coordSlotField(obj, 0x34) = v[1];
    *coordSlotField(obj, 0x38) = v[2];
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x44))(obj);
  }
  return;
}

void CCoord::SetRotation(Ogre::Quaternion a1)
{
  /* 原库对十个锚点槽逐个写入四元数四字, 再各触发一次虚表槽 0x44. */
  const uint32_t* q = reinterpret_cast<const uint32_t*>(&a1);
  for (int i = 0; i < 10; i++) {
    const uint32_t raw = *coordSlotField(this, kCoordSlots[i]);
    if (raw == 0) continue;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
    *coordSlotField(obj, 0x14) = q[0];
    *coordSlotField(obj, 0x18) = q[1];
    *coordSlotField(obj, 0x1c) = q[2];
    *coordSlotField(obj, 0x20) = q[3];
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x44))(obj);
  }
  return;
}

// ---- SetScale @ 00f79724
void CCoord::SetScale(Ogre::Vector3 arg1)
{
  f00b0_u32 = (*(uint32_t *)&arg1);
  f00b4_u32 = (((uint32_t *)&arg1)[1]);
  f00b8_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

void CCoord::UnbindFromModel(_cg_ns_Ogre_Entity* a1)
{
  /* 与挂接同一批槽, 同一顺序, 逐个解绑. */
  if (*thAt<0x70, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x70, uint32_t>(this))));
  }
  if (*thAt<0x74, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x74, uint32_t>(this))));
  }
  if (*thAt<0x78, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x78, uint32_t>(this))));
  }
  if (*thAt<0x64, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x64, uint32_t>(this))));
  }
  if (*thAt<0x68, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x68, uint32_t>(this))));
  }
  if (*thAt<0x6C, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x6C, uint32_t>(this))));
  }
  if (*thAt<0x7C, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x7C, uint32_t>(this))));
  }
  if (*thAt<0x80, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x80, uint32_t>(this))));
  }
  if (*thAt<0x84, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x84, uint32_t>(this))));
  }
  if (*thAt<0x8C, uint32_t>(this) != 0) {
    a1->unbindObject(reinterpret_cast<Ogre::MovableObject*>(static_cast<uintptr_t>(*thAt<0x8C, uint32_t>(this))));
  }
  return;
}

void CCoord::UpdateCoord(float a1)
{
  /* 原库先把秒换算成毫秒(__mulsf3 乘 1000.0f 再 __fixunssfsi 取整),
     逐个槽驱动一次虚表槽 0x2c, 最后用自身缩放重设一次. */
  const uint32_t ms = static_cast<uint32_t>(a1 * 1000.0f);
  for (int i = 0; i < 10; i++) {
    const uint32_t raw = *coordSlotField(this, kCoordSlots[i]);
    if (raw == 0) continue;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(raw));
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    reinterpret_cast<void (*)(void*, uint32_t)>(*reinterpret_cast<uintptr_t*>(vtbl + 0x2c))(obj, ms);
  }
  Ogre::Vector3 scale;
  std::memcpy(&scale, &f00b0_u32, sizeof(scale));
  SetScale(scale);
  return;
}

void CCoord::UpdateHighLight(float a1, float a2)
{
  /* 原库先按屏幕坐标选出当前箭头(结果写回 0xc), 再按当前类型把三支箭头的贴图
     换成高亮贴图: 命中的那支用 0xa0, 其余用各自的默认贴图. */
  const uint32_t sel = static_cast<uint32_t>(SelectArrow(a1, a2));
  f000c_u32 = sel;
  static const unsigned int kCheck[9] = {0x70, 0x74, 0x78, 0x64, 0x68, 0x6c, 0x7c, 0x80, 0x84};
  for (int i = 0; i < 9; i++) {
    if (*coordSlotField(this, kCheck[i]) == 0) return;
  }
  const uint32_t type = f00a8_u32;
  if (type == 1) {
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x70))),
                        sel == 1 ? f00a0_u32 : f0090_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x74))),
                        sel == 2 ? f00a0_u32 : f0094_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x78))),
                        sel == 3 ? f00a0_u32 : f0098_u32);
  } else if (type == 2) {
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x64))),
                        sel == 5 ? f00a0_u32 : f0090_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x68))),
                        sel == 6 ? f00a0_u32 : f0094_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x6c))),
                        sel == 7 ? f00a0_u32 : f0098_u32);
  } else if (type == 3) {
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x7c))),
                        sel == 8 ? f00a0_u32 : f0090_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x80))),
                        sel == 9 ? f00a0_u32 : f0094_u32);
    coordSetDiffuseById(reinterpret_cast<void*>(static_cast<uintptr_t>(*coordSlotField(this, 0x84))),
                        sel == 10 ? f00a0_u32 : f0098_u32);
  }
  return;
}

void CCoord::UpdateHighLight(COOR_ARROW)
{
}

void CCoord::resetScale()
{
  /* 原库先要求十个槽齐备, 再按父级缩放归一九个槽的缩放. */
  for (int i = 0; i < 10; i++) {
    if (*coordSlotField(this, kCoordSlots[i]) == 0) return;
  }
  coordApplyParentScale(this);
  return;
}

// ---- setCoordScale @ 0x00f79750
void CCoord::setCoordScale(Ogre::Vector3 a1)
{
  if (*thAt<0x70, uint32_t>(this)) {
    *(uint32_t *)((uintptr_t)(*thAt<0x70, uint32_t>(this)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*thAt<0x70, uint32_t>(this)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*thAt<0x70, uint32_t>(this)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x70, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x70, uint32_t>(this))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x74))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t3 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x64))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t4 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x68))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t5 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x6C))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t6 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x7C))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t7 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x80))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84)) {
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84)) + 0x24) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84)) + 0x28) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84)) + 0x2C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    uintptr_t _t8 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x84))));
  }
  return;
}

static_assert(sizeof(CCoord_layout32) == 196, "sizeof mismatch for CCoord");
static_assert(offsetof(CCoord_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f002f_u8) == 47, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0078_ptr) == 120, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00ac_u8) == 172, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00bc_u8) == 188, "offset mismatch");
static_assert(offsetof(CCoord_layout32, f00c0_ptr) == 192, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_00ad) == 173, "offset mismatch");
static_assert(offsetof(CCoord_layout32, _pad_00bd) == 189, "offset mismatch");
