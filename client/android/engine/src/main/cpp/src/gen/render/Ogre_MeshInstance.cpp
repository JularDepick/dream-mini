/* class: Ogre::MeshInstance */
#include "gen/render/Ogre_MeshInstance.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_SubMeshInstance.h"
#include "gen/render/render_ptr_slot.h"

Ogre::MeshInstance::MeshInstance()
{
}

Ogre::MeshInstance::~MeshInstance()
{
}

// ---- findSubMeshByMaterial @ 0x00ed3d7c
int * Ogre::MeshInstance::findSubMeshByMaterial(Ogre::FixedString const&)
{
  return 0;
}

void Ogre::MeshInstance::getLocalBounds(Ogre::BoxBound&)
{
}

// ---- getName @ 0x00ed3d20
undefined4 * Ogre::MeshInstance::getName()
{
  return 0;
}

int Ogre::MeshInstance::getNumVertex()
{
  return (int)0;
}

// ---- getTexture @ 00ed3fc4 ----
// 原库: 容器 begin/end 差 >>2 为 0 即返回 0; 否则取首元素 +4 处的 Material, 空判后
//       尾转 Material::GetParamTexture(name).
undefined4 Ogre::MeshInstance::getTexture(Ogre::FixedString const& arg1)
{
  uintptr_t begin = *(uintptr_t *)((char *)this + 8);
  uintptr_t end = *(uintptr_t *)((char *)this + 0xc);
  if (((int32_t)(end - begin) >> 2) == 0) {
    return 0;
  }
  Ogre::Material *mat = *(Ogre::Material **)(*(uintptr_t *)begin + 4);
  if (mat == 0) {
    return 0;
  }
  return (undefined4)(uintptr_t)mat->GetParamTexture(arg1);
}

// ---- makeInstance @ 0x00ed3e10 ----
// 原库: 遍历 +0x08 起的子网格实例表, 逐个把入参位标志转下去.
// ---- makeInstance_2 @ 0x00ed3e10
void Ogre::MeshInstance::makeInstance(unsigned int flags)
{
  const unsigned char* base = reinterpret_cast<const unsigned char*>(this);
  const unsigned int* slots = reinterpret_cast<const unsigned int*>(base + 0x08);
  const unsigned int count = (*reinterpret_cast<const unsigned int*>(base + 0x0c) -
                               *reinterpret_cast<const unsigned int*>(base + 0x08)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    Ogre::SubMeshInstance* sub =
        Ogre::RenderSlot::Ptr<Ogre::SubMeshInstance>(this, 0x08 + i * 4, slots[i]);
    sub->makeInstance(flags);
  }
}

void Ogre::MeshInstance::mergeSubMeshIndex(Ogre::SubMeshInstance*, _cg_tmpl_std_vector_Ogre_ModelInstanceData_std_allocator_Ogre_ModelInstanceData, unsigned int, unsigned int, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int, unsigned int)
{
}

void Ogre::MeshInstance::mergeSubMeshVertex(Ogre::SubMeshInstance*, _cg_tmpl_std_vector_Ogre_ModelInstanceData_std_allocator_Ogre_ModelInstanceData, unsigned int, unsigned int, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int, unsigned int, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int)
{
}

// ---- prepareContext @ 0x00ed3d4c
void Ogre::MeshInstance::prepareContext(Ogre::ShaderContext* a1, Ogre::Material* a2, _cg_ns_Ogre_Model* a3, bool a4)
{
}

// ---- setColorType @ 0x00ed3d50 ----
// 原库把 int 实参转 float, 写进每个子网格实例 +0x24 的颜色类型槽; 表空时不动.
// 元素表是 4 字节指针槽数组, 起点 +0x08, 终点 +0x0c.
void Ogre::MeshInstance::setColorType(int type)
{
  const unsigned int begin = this->f0008_ptr;
  const unsigned int count = (this->f000c_u32 - begin) >> 2;
  if (count == 0u) {
    return;
  }

  const float value = static_cast<float>(type);
  const unsigned char* table =
      reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(begin));
  for (unsigned int i = 0; i < count; ++i) {
    unsigned int item = 0;
    __builtin_memcpy(&item, table + i * 4, 4);
    *reinterpret_cast<float*>(
        reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(item)) + 0x24) = value;
  }
}

void Ogre::MeshInstance::setTexture(Ogre::FixedString const&, Ogre::Texture*)
{
}

static_assert(sizeof(Ogre::Ogre_MeshInstance_layout32) == 20, "sizeof mismatch for Ogre::MeshInstance");
static_assert(offsetof(Ogre::Ogre_MeshInstance_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshInstance_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshInstance_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshInstance_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MeshInstance_layout32, f0010_u32) == 16, "offset mismatch");
