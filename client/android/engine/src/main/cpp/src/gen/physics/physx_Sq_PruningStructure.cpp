/* class: physx::Sq::PruningStructure */
#include "gen/physics/physx_Sq_PruningStructure.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Sq::PruningStructure::PruningStructure()
{
}

physx::Sq::PruningStructure::PruningStructure(_cg_tmpl_physx_PxFlags_physx_PxBaseFlag_Enum_unsigned_short)
{
}

physx::Sq::PruningStructure::~PruningStructure()
{
}

void physx::Sq::PruningStructure::release()
{
}

int physx::Sq::PruningStructure::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Sq::PruningStructure::isReleasable()
{
  return (ushort)0;
}

bool physx::Sq::PruningStructure::isKindOf(char const*)
{
  return (bool)0;
}

uint physx::Sq::PruningStructure::getRigidActors(physx::PxRigidActor**, unsigned int, unsigned int)
{
  return (uint)0;
}

// ---- getNbRigidActors @ 0x01282198
undefined4 physx::Sq::PruningStructure::getNbRigidActors() const
{
  return mNbRigidActors;
}

void physx::Sq::PruningStructure::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::Sq::PruningStructure::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

uint physx::Sq::PruningStructure::build(physx::PxRigidActor* const*, unsigned int)
{
  return (uint)0;
}

int * physx::Sq::PruningStructure::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::Sq::PruningStructure::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::Sq::PruningStructure::importExtraData(physx::PxDeserializationContext&)
{
}

// ---- invalidate @ 0x012832a8 ----
// 原库: 在 +0x2c 的演员数组里线性查找 actor; 命中则按 PxActor 的 +0x04 类型字属于 {5,6} 时
// 把演员 +0x28 清 0, 再用下标 mNbRigidActors 处的元素顶替命中位 (读在减一之前, 与原库次序一致),
// 最后清 +0x30 的脏字节; 未命中只清脏字节.
void physx::Sq::PruningStructure::invalidate(physx::PxActor* actor)
{
  const unsigned int count = mNbRigidActors;
  if (count != 0u)
  {
    void** const actors = static_cast<void**>(
        physx_rt::ptrSlotGet(*thAt<0x2c, unsigned int>(this)));
    unsigned int found = count;
    for (unsigned int i = 0u; i < count; ++i)
    {
      if (actors[i] == actor)
      {
        found = i;
        break;
      }
    }
    if (found != count)
    {
      const unsigned short type =
          *reinterpret_cast<unsigned short*>(reinterpret_cast<unsigned char*>(actor) + 0x04);
      if (static_cast<unsigned int>(type - 5u) <= 1u)
      {
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(actor) + 0x28) = 0u;
      }
      void* const spare = actors[count];
      mNbRigidActors = count - 1u;
      actors[found] = spare;
    }
  }
  *thAt<0x30, unsigned char>(this) = 0u;
}

static_assert(sizeof(physx::Sq::physx_Sq_PruningStructure_layout32) == 0x44, "sizeof mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_PruningStructure_layout32, mNbRigidActors) == 0x28, "mNbRigidActors");

static_assert(sizeof(physx::Sq::PruningStructure) == (sizeof(void*) == 4 ? 0x44u : 0x48u),
              "PruningStructure sizeof mismatch (vptr 4 -> 8)");
