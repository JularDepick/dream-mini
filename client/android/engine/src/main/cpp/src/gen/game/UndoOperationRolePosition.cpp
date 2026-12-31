/* class: UndoOperationRolePosition */
#include "gen/game/UndoOperationRolePosition.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActor.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/MiniCodeRole.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "game/g6_stubs.h"

UndoOperationRolePosition::UndoOperationRolePosition()
{
}

// ---- ~UndoOperationRolePosition @ 0x00fcdf08 ----
UndoOperationRolePosition::~UndoOperationRolePosition()
{
  return;
}

// ---- undo @ 00fce06c ----
void UndoOperationRolePosition::undo()
{
  undoredo(false);
  return;
}

// ---- redo @ 00fce078 ----
void UndoOperationRolePosition::redo()
{
  undoredo(true);
  return;
}

/* 原库 0x00fce0ac: 把实参原样加上布尔值 1 转交 saveOrignalStatus(按改后槽写快照). */
void UndoOperationRolePosition::saveChangeStatus(int a1, WCoord a2, float a3)
{
  saveOrignalStatus(a1, a2, a3, true);
}

// ---- saveOrignalStatus @ 00fce084 ----
void UndoOperationRolePosition::saveOrignalStatus(int arg1, WCoord arg2, float arg3, bool arg4)
{
  // 原库按"改前/改后"两套槽位 (+0x04 或 +0x18) 记一份 5 字快照: 角色号, 朝向, 坐标三轴.
  char *slot = reinterpret_cast<char *>(this) + thOffset<0x4>();
  if (arg4) {
    slot = reinterpret_cast<char *>(this) + thOffset<0x18>();
  }
  int32_t *fields = reinterpret_cast<int32_t *>(slot);
  fields[0] = arg1;
  fields[1] = *reinterpret_cast<int32_t *>(&arg3);
  fields[2] = arg2.x;
  fields[3] = arg2.y;
  fields[4] = arg2.z;
  return;
}

/* 原库 0x00fce00c: 按布尔值选改前(+0x04)/改后(+0x18)槽, 5 字快照依次是 [角色号, 朝向, 坐标三轴];
   角色在场景内时依次还原位置、朝向, 再把世界坐标换算成方块坐标写回, 最后通知管理器位置变化. */
void UndoOperationRolePosition::undoredo(bool a1)
{
  char *slot = reinterpret_cast<char *>(this) + thOffset<0x4>();
  if (a1) {
    slot = reinterpret_cast<char *>(this) + thOffset<0x18>();
  }
  int32_t *const f = reinterpret_cast<int32_t *>(slot);
  MiniCodeManager *const mgr = reinterpret_cast<MiniCodeManager *>((uintptr_t)MiniCodeManager::getInstance());
  MiniCodeRole *const role = reinterpret_cast<MiniCodeRole *>((uintptr_t)(uint32_t)mgr->getRoleByObjId(f[0]));
  if (role == 0) {
    return;
  }
  role->setPosition((uintptr_t)(f + 2));
  role->setFaceYaw(*reinterpret_cast<float *>(f + 1), false);

  /* worldPos2BlockPos 在原库按 sret 返回 12 字节 WCoord (r0=目的, r1=this, r2=源), gen 侧登记成指针返回. */
  WCoord blockPos;
  stub_MiniCodeManager_worldPos2BlockPos(&blockPos, (uintptr_t)mgr, (uintptr_t)(f + 2));
  role->setBlockPos((uintptr_t)&blockPos);
  mgr->notifyPosChanged(f[0], *reinterpret_cast<float *>(f + 1));
}

static_assert(sizeof(UndoOperationRolePosition_layout32) == 44, "sizeof mismatch for UndoOperationRolePosition");
static_assert(offsetof(UndoOperationRolePosition_layout32, f0000_vfptr) == 0, "offset mismatch");
