#include "ArchiveManager.h"
#include "game/ClientAccountMgr.h"
#include "game/WorldManager.h"
#include "gen/game/BaseSettingManager.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
#include "stubs.h"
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
extern "C" int software_udf(...);

static void auto_00a63524(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, uint param_4 = 0, uint param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x009ffecc(...);
extern "C" int func_0x00a62078(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x0188476c(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a616f8(int *param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006f8890(...);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a5ee54(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);

#define SELF ((ArchiveManager_fields *)(void *)this)

//@FUNC 0xa5ee2c ArchiveManager
ArchiveManager::ArchiveManager(void)
{
  return;
}
//@END

//@FUNC 0xa5f044 getNeedSyncArchive
byte ArchiveManager::getNeedSyncArchive(void)
{
  int iVar1;
  intptr_t iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(uintptr_t)((uintptr_t)iRam00a5f0d4);
  if ((*piVar5 == 0) || (iVar1 = *(int *)(intptr_t)(*piVar5 + 0x18), iVar1 == 0)) {
    return 0;
  }
  stub_GameMakerManager_getRuleOptionVal(iVar1,0x30);
  iVar1 = __aeabi_f2iz();
  iVar2 = ((WorldManager*)(uintptr_t)(*piVar5))->isRemote();
  if (iVar2 == 0) {
    if (**(int **)(uintptr_t)((uintptr_t)iRam00a5f0d8) == 0) {
      return 0;
    }
    iVar2 = stub_ClientAccountMgr_getCurWorldDesc();
    if (iVar2 == 0) {
      return 0;
    }
    uVar4 = *(uint *)(iVar2 + 0x1c);
    if (*(int *)(iVar2 + 0x30) == 1) {
      bVar6 = true;
      if (uVar4 < 2) goto LAB_00a5f098;
      uVar3 = *(uint *)(iVar2 + 0x18);
    }
    else {
      bVar6 = false;
      if (uVar4 < 2) {
        return 0;
      }
      uVar3 = *(uint *)(iVar2 + 0x18);
    }
    if (uVar4 == uVar3) goto LAB_00a5f098;
  }
  else {
    iVar2 = *piVar5;
    if ((*(uint *)(iVar2 + 0x68) < 2) || (*(uint *)(iVar2 + 100) == *(uint *)(iVar2 + 0x68))) {
      bVar6 = *(int *)(iVar2 + 0x238) == 1;
      goto LAB_00a5f098;
    }
  }
  bVar6 = true;
LAB_00a5f098:
  return iVar1 == 1 & bVar6;
}
//@END

//@FUNC 0xa5f0dc getNeedSyncPlayerAttr
undefined4 ArchiveManager::getNeedSyncPlayerAttr(int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = this->getNeedSyncArchive();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(intptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam00a5f104) + 0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = ((BaseSettingManager*)(uintptr_t)(iVar1))->getPlayerAttrState((int)(param_2));
    }
  }
  return uVar2;
}
//@END

//@FUNC 0xa5f108 getArchDataInfo
undefined4 ArchiveManager::getArchDataInfo(intptr_t param_2)
{
  undefined4 uVar1;
  
  if ((param_2 < SELF->f_0008 - SELF->f_0004 >> 2) && (-1 < param_2)) {
    uVar1 = *(undefined4 *)(param_2 * 4 + SELF->f_0004);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
//@END

//@FUNC 0xa5f12c IsUsedDownloadedCM
void ArchiveManager::IsUsedDownloadedCM(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  uVar1 = stub_ArchiveTempMgr_GetInstancePtr();
  stub_ArchiveTempMgr_IsUsedDownloadedCM((int)(long)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4,uVar2);
  return;
}
//@END

//@FUNC 0xa5f140 getEnctypted
undefined4 ArchiveManager::getEnctypted(void)
{
  return 1;
}
//@END

//@FUNC 0xa5f144 checkItemCanGet
undefined4 ArchiveManager::checkItemCanGet(undefined4 param_1, uint *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 != (uint *)0x0) && (uVar6 = *param_2, uVar6 != 0)) {
    uVar5 = 0;
    puVar4 = param_2;
    do {
      puVar4 = puVar4 + 1;
      piVar3 = (int *)((uintptr_t)puVar4 + *puVar4);
      if (((6 < *(ushort *)((uintptr_t)piVar3 - *piVar3)) &&
          (uVar2 = (uint)((ushort *)((uintptr_t)piVar3 - *piVar3))[3], uVar2 != 0)) &&
         (iVar1 = *(int *)((uintptr_t)piVar3 + uVar2), 0 < iVar1)) {
        iVar1 = stub_DefManager_getItemDef(**(undefined4 **)(uintptr_t)((uintptr_t)iRam00a5f194),iVar1,0,
                           *(undefined4 **)(uintptr_t)((uintptr_t)iRam00a5f194),param_4);
        if (iVar1 == 0) {
          return 1;
        }
        uVar6 = *param_2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  return 0;
}
//@END

//@FUNC 0xa5f198 checkAllSaveItemCanGet
void ArchiveManager::checkAllSaveItemCanGet(intptr_t param_1,int *param_2,undefined4 param_3,undefined4 param_4)
{
  uint *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  
  puVar6 = (uint *)((uintptr_t)param_2 - *param_2);
  uVar5 = (uint)(ushort)*puVar6;
  iVar4 = 0;
  if (4 < uVar5) {
    puVar1 = puVar6 + 1;
    puVar6 = (uint *)((uintptr_t)param_2 + (uint)(ushort)*puVar1);
    uVar5 = 0;
    if ((ushort)*puVar1 != 0) {
      uVar5 = *puVar6;
      iVar4 = (int)(long)puVar6 + uVar5;
    }
  }
  iVar4 = stub_m_checkItemCanGet(param_1,iVar4,uVar5,puVar6,param_4);
  if (iVar4 == 0) {
    iVar4 = 0;
    puVar6 = (uint *)((uintptr_t)param_2 - *param_2);
    uVar5 = (uint)(ushort)*puVar6;
    if (6 < uVar5) {
      puVar7 = (ushort *)((uintptr_t)puVar6 + 6);
      puVar6 = (uint *)((uintptr_t)param_2 + (uint)*puVar7);
      uVar5 = 0;
      if (*puVar7 != 0) {
        uVar5 = *puVar6;
        iVar4 = (int)(long)puVar6 + uVar5;
      }
    }
    iVar4 = stub_m_checkItemCanGet(param_1,iVar4,uVar5,puVar6,param_4);
    if (iVar4 == 0) {
      iVar4 = 0;
      puVar7 = (ushort *)((uintptr_t)param_2 - *param_2);
      uVar3 = *puVar7;
      if (8 < uVar3) {
        puVar2 = puVar7 + 4;
        puVar8 = (undefined4 *)((uintptr_t)param_2 + (uint)*puVar2);
        puVar7 = (ushort *)0x0;
        if (*puVar2 != 0) {
          puVar7 = (ushort *)*(void **)puVar8;
          iVar4 = (int)(long)puVar8 + (int)(long)puVar7;
        }
      }
      iVar4 = stub_m_checkItemCanGet(param_1,iVar4,uVar3,puVar7,param_4);
      if (iVar4 == 0) {
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}
//@END

//@FUNC 0xa608b0 ~ArchiveManager
ArchiveManager::~ArchiveManager(void)
{
  int *param_1 = (int *)this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_2c [8];
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    stub_ArchiveEntity_dtorArchiveEntity(iVar3);
    stub_operator_delete(iVar3);
    *param_1 = 0;
  }
  iVar2 = SELF->f_0004;
  iVar3 = SELF->f_0008;
  if (iVar3 - iVar2 >> 2 != 0) {
    uVar5 = 0;
    do {
      iVar4 = *(int *)(uintptr_t)(iVar2 + uVar5 * 4);
      if (iVar4 != 0) {
        iVar3 = *(int *)(uintptr_t)((uintptr_t)iRam00a609a8);
        iVar2 = *(int *)(intptr_t)(iVar4 + 0x18) + -0xc;
        if ((iVar2 != iVar3) &&
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(intptr_t)(iVar4 + 0x18) + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          func_0x01871148(iVar2,auStack_2c);
        }
        iVar2 = *(int *)(intptr_t)(iVar4 + 8) + -0xc;
        if ((iVar2 != iVar3) &&
           (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(intptr_t)(iVar4 + 8) + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          func_0x01871148(iVar2,auStack_2c);
        }
        stub_operator_delete(iVar4);
        *(undefined4 *)(uintptr_t)(SELF->f_0004 + uVar5 * 4) = 0;
        iVar2 = SELF->f_0004;
        iVar3 = SELF->f_0008;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(iVar3 - iVar2 >> 2));
  }
  SELF->f_0008 = iVar2;
  iVar3 = SELF->f_0018;
  while (iVar3 != 0) {
    func_0x00a60890(param_1 + 4,*(undefined4 *)(intptr_t)(iVar3 + 0xc));
    iVar2 = *(int *)(intptr_t)(iVar3 + 8);
    stub_operator_delete(iVar3);
    iVar3 = iVar2;
  }
  if (SELF->f_0004 != 0) {
    stub_operator_delete();
  }
  **(undefined4 **)(uintptr_t)((uintptr_t)iRam00a609ac) = 0;
}
//@END

//@FUNC 0xa616f8 reloadArchiveEntity
void ArchiveManager::reloadArchiveEntity(int * arg0, undefined4 arg1, int arg2, int arg3, int * arg4)
{
  auto_00a616f8((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)(arg3)));
}
//@END

//@FUNC 0xa62984 removeArchDataInfo
undefined4 ArchiveManager::removeArchDataInfo(int param_2)
{
  return 0;
}
//@END

//@FUNC 0xa62b68 getArchDataInfoByOwid
undefined4 ArchiveManager::getArchDataInfoByOwid(intptr_t param_1,undefined4 param_2,uint param_3,int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  int iVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  uint *apuStack_1c [2];
  
  uStack_28 = param_3;
  iStack_24 = param_4;
  iVar3 = func_0x00a60a54(param_1 + 0x10,&uStack_28);
  iVar5 = param_1 + 0x14;
  if (iVar5 == iVar3) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = iVar5;
    iVar2 = *(int *)(param_1 + 0x18);
    do {
      while( true ) {
        iVar4 = iVar2;
        if ((iStack_24 <= *(int *)(iVar4 + 0x14)) &&
           ((*(int *)(iVar4 + 0x14) != iStack_24 || (uStack_28 <= *(uint *)(iVar4 + 0x10))))) break;
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar3;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto LAB_00a62bb4;
      }
      iVar3 = iVar4;
      iVar2 = *(int *)(iVar4 + 8);
    } while (*(int *)(iVar4 + 8) != 0);
LAB_00a62bb4:
    bVar6 = iVar5 != iVar4;
    iVar5 = iVar4;
    if (((bVar6) && (*(int *)(iVar4 + 0x14) <= iStack_24)) &&
       ((*(int *)(iVar4 + 0x14) != iStack_24 || (*(uint *)(iVar4 + 0x10) <= uStack_28))))
    goto LAB_00a62bc6;
  }
  apuStack_1c[0] = &uStack_28;
  iVar4 = func_0x00a61f34(param_1 + 0x10,iVar5,(uintptr_t)iRam00a62be8,apuStack_1c,auStack_20);
LAB_00a62bc6:
  return *(undefined4 *)(iVar4 + 0x18);
}
//@END

//@FUNC 0xa62bec resetArchDataInfoUploadFlag
bool ArchiveManager::resetArchDataInfoUploadFlag(undefined4 param_1)
{
  intptr_t iVar1;
  undefined1 in_stack_00000000 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  
  iVar1 = stub_m_getArchDataInfoByOwid();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x14) = in_stack_00000000;
    resetListFile(param_1,iVar1,2);
  }
  return iVar1 != 0;
}
//@END

//@FUNC 0xa62c10 mapIsUpload
undefined1 ArchiveManager::mapIsUpload(void)
{
  undefined1 uVar1;
  intptr_t iVar2;
  
  iVar2 = stub_m_getArchDataInfoByOwid();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x14);
  }
  return uVar1;
}
//@END

//@FUNC 0xa62c24 checkArchiveMd5
bool ArchiveManager::checkArchiveMd5(intptr_t param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)
{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  uint *puVar4;
  intptr_t iVar5;
  intptr_t iVar6;
  uint *puVar7;
  bool bVar8;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  uint *apuStack_2c [2];
  
  uStack_48 = param_3;
  iStack_44 = param_4;
  iVar2 = func_0x00a60a54(param_1 + 0x10,&uStack_48);
  iVar5 = param_1 + 0x14;
  iVar6 = (uintptr_t)iRam00a62dac;
  if (iVar5 == iVar2) {
    return false;
  }
  func_0x018722e4(&iStack_30,param_5,auStack_40);
  func_0x018722e4(apuStack_2c,(uintptr_t)iRam00a62db0,auStack_3c);
  gFunc_getSmallFileMd5(&iStack_34,&iStack_30,apuStack_2c,1);
  puVar7 = *(uint **)(iVar6 + iRam00a62db4);
  puVar4 = apuStack_2c[0] + -3;
  if ((puVar4 != puVar7) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(apuStack_2c[0] + -1),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    func_0x01871148(puVar4,auStack_38);
  }
  if (((uint *)(intptr_t)(iStack_30 + -0xc) != puVar7) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    func_0x01871148((uint *)(intptr_t)(iStack_30 + -0xc),apuStack_2c);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = iVar5;
    iVar6 = *(int *)(param_1 + 0x18);
    do {
      while( true ) {
        iVar3 = iVar6;
        if ((*(int *)(iVar3 + 0x14) < iStack_44) ||
           ((*(int *)(iVar3 + 0x14) == iStack_44 && (*(uint *)(iVar3 + 0x10) < uStack_48)))) break;
        iVar2 = iVar3;
        iVar6 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto LAB_00a62cc4;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar2;
      iVar6 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a62cc4:
    bVar8 = iVar5 != iVar3;
    iVar5 = iVar3;
    if (((bVar8) && (*(int *)(iVar3 + 0x14) <= iStack_44)) &&
       ((*(int *)(iVar3 + 0x14) != iStack_44 || (*(uint *)(iVar3 + 0x10) <= uStack_48))))
    goto LAB_00a62ce4;
  }
  apuStack_2c[0] = &uStack_48;
  iVar3 = func_0x00a61f34(param_1 + 0x10,iVar5,(uintptr_t)iRam00a62db8,apuStack_2c,&iStack_30);
LAB_00a62ce4:
  bVar8 = false;
  iVar5 = *(int *)(intptr_t)(*(int *)(iVar3 + 0x18) + 0x18);
  puVar4 = (uint *)(intptr_t)(iStack_34 + -0xc);
  if (*(uint *)(iVar5 + -0xc) == *puVar4) {
    iVar5 = func_0x006423b8(iVar5,iStack_34);
    bVar8 = iVar5 == 0;
  }
  if ((puVar4 != puVar7) && (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_34 + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    func_0x01871148(puVar4,apuStack_2c);
  }
  return bVar8;
}
//@END

//@FUNC 0xa62dbc loadRoleArchData
int ArchiveManager::loadRoleArchData(int param_1,intptr_t param_2,int param_3,int param_4)
{
  code *pcVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  undefined4 uVar4;
  int *piVar5;
  intptr_t iVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_r1 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  ushort uVar12;
  intptr_t iVar13;
  ushort *puVar14;
  undefined4 *puVar15;
  int *piVar16 = 0;  // 待复核: 参考实现残留寄存器/栈残值, 原库该路径无确定值
  uint uVar17;
  uint *puVar18;
  undefined8 uVar19;
  undefined1 auStack_14c [4];
  uint uStack_148;
  int iStack_144;
  int *piStack_140;
  intptr_t iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar13 = (uintptr_t)iRam00a62e08;
  *(undefined1 *)(intptr_t)(param_1 + 0x28) = 0;
  if ((param_2 == 0 || param_3 == 0 && param_4 == 0) || (iVar2 = stub_m_getNeedSyncArchive(), iVar2 == 0))
  {
    return 0;
  }
  iVar2 = **(int **)(iVar13 + iRam00a6300c);
  if (iVar2 != 0) {
    param_3 = *(int *)(iVar2 + 0x58);
    param_4 = *(int *)(iVar2 + 0x5c);
    if (param_3 == 0 && param_4 == 0) {
      param_3 = *(int *)(iVar2 + 0x50);
      param_4 = *(int *)(iVar2 + 0x54);
    }
  }
  iVar2 = stub_ClientPlayer_getUin(param_2);
  iVar3 = ((ClientAccountMgr*)(uintptr_t)(**(undefined4 **)(iVar13 + iRam00a63010)))->getUin();
  if (iVar2 != iVar3) {
    return 0;
  }
  uVar4 = stub_ClientPlayer_getUin(param_2);
  func_0x00642448(auStack_128,(uintptr_t)iRam00a63014,uVar4,auStack_128,param_3,param_4);
  iVar2 = stub_m_checkArchiveMd5(param_1,extraout_r1,param_3,param_4,auStack_128);
  if (iVar2 == 0) {
    return 0;
  }
  uStack_148 = 0;
  piVar5 = (int *)(intptr_t)ReadWholeFile(auStack_128,&uStack_148);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  iStack_13c = (int)(long)piVar5 + uStack_148;
  uStack_138 = 0;
  uStack_134 = 0x40;
  uStack_130 = 0;
  uStack_12c = uRam00a63018;
  piStack_140 = piVar5;
  if (((uStack_148 < 4) || ((int *)(iStack_13c - 4U) < piVar5)) ||
     (iVar2 = stub_FBSave_RoleArchData_Verify(*piVar5 + (int)(long)piVar5), iVar2 == 0)) {
    func_0x006424a8(piVar5);
    return 0;
  }
  piVar10 = (int *)(intptr_t)(*piVar5 + (int)(long)piVar5);
  if (piVar10 == (int *)0x0) {
    func_0x006424a8(piVar5);
    return 0;
  }
  iVar3 = stub_ClientPlayer_getBackPack(param_2);
  if (iVar3 != 0) {
    iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,4);
    if (iVar6 != 0) {
      iVar6 = stub_BackPack_getContainer(iVar3,8000);
      if (iVar6 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)__dynamic_cast(iVar6,*(undefined4 *)(iVar13 + iRam00a633a8),
                                       *(undefined4 *)(iVar13 + iRam00a633ac),0);
      }
      if ((*(ushort *)((uintptr_t)piVar10 - *piVar10) < 5) ||
         (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[2],
         piVar16 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)(intptr_t)software_udf(0xff,0xa6336c);
        (*pcVar1)();
      }
      puVar9 = (uint *)((uintptr_t)piVar16 + *piVar16);
      if (*puVar9 != 0) {
        uVar11 = 0;
        puVar18 = puVar9;
        do {
          puVar18 = puVar18 + 1;
          uVar4 = 0;
          piVar16 = (int *)((uintptr_t)puVar18 + *puVar18);
          if ((4 < *(ushort *)((uintptr_t)piVar16 - *piVar16)) &&
             (uVar17 = (uint)((ushort *)((uintptr_t)piVar16 - *piVar16))[2], uVar17 != 0)) {
            uVar4 = *(undefined4 *)((uintptr_t)piVar16 + uVar17);
          }
          iVar6 = (**(code **)(intptr_t)(*piVar8 + 8))(piVar8,uVar4);
          if (iVar6 != 0) {
            stub_BackPackGrid_load(iVar6,piVar16);
          }
          uVar4 = 0;
          if ((4 < *(ushort *)((uintptr_t)piVar16 - *piVar16)) &&
             (uVar17 = (uint)((ushort *)((uintptr_t)piVar16 - *piVar16))[2], uVar17 != 0)) {
            uVar4 = *(undefined4 *)((uintptr_t)piVar16 + uVar17);
          }
          (**(code **)(intptr_t)(*piVar8 + 0xc))(piVar8,uVar4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar9);
      }
    }
    iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,1);
    if (iVar6 != 0) {
      iVar6 = 0;
      if ((6 < *(ushort *)((uintptr_t)piVar10 - *piVar10)) &&
         (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[3],
         piVar8 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 != 0)) {
        iVar6 = (int)(long)piVar8 + *piVar8;
      }
      LoadPackContainer(iVar3,0,iVar6);
    }
    iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,2);
    if (iVar6 != 0) {
      uVar4 = stub_BackPack_getShortcutStartIndex(iVar3);
      iVar6 = 0;
      if ((8 < *(ushort *)((uintptr_t)piVar10 - *piVar10)) &&
         (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[4],
         piVar8 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 != 0)) {
        iVar6 = (int)(long)piVar8 + *piVar8;
      }
      LoadPackContainer(iVar3,uVar4,iVar6);
    }
  }
  stub_m_checkAllSaveItemCanGet(param_1,piVar10);
  iVar3 = *(int *)(param_2 + 0xb0);
  piVar8 = (int *)0x0;
  if ((10 < *(ushort *)((uintptr_t)piVar10 - *piVar10)) &&
     (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[5],
     piVar16 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 != 0)) {
    piVar8 = (int *)((uintptr_t)piVar16 + *piVar16);
  }
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,8);
  if (iVar6 != 0) {
    puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
    uVar12 = *puVar14;
    if (uVar12 < 7) {
LAB_00a62f9c:
      if (uVar12 < 5) goto LAB_00a62fc0;
    }
    else if (puVar14[3] != 0) {
      uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[3]);
      iVar6 = __aeabi_fcmplt(uVar4,0);
      if (iVar6 == 0) {
        stub_ActorAttrib_setMaxHP(iVar3,uVar4);
        puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
        uVar12 = *puVar14;
        goto LAB_00a62f9c;
      }
    }
    if (puVar14[2] != 0) {
      uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[2]);
      iVar6 = __aeabi_fcmplt(uVar4,0);
      if (iVar6 == 0) {
        stub_ActorAttrib_setHpForTrigger(iVar3,uVar4);
      }
    }
  }
LAB_00a62fc0:
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x10);
  if (iVar6 == 0) goto LAB_00a63042;
  puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
  uVar12 = *puVar14;
  if (uVar12 < 0xb) {
LAB_00a63006:
    if (uVar12 < 9) goto LAB_00a63042;
  }
  else if (puVar14[5] != 0) {
    uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[5]);
    iVar6 = __aeabi_fcmplt(uVar4,0);
    if (iVar6 == 0) {
      uVar4 = __aeabi_f2iz(uVar4);
      stub_PlayerAttrib_setFoodMaxLevel(iVar3,uVar4);
      puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
      uVar12 = *puVar14;
      goto LAB_00a63006;
    }
  }
  if (puVar14[4] != 0) {
    uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[4]);
    iVar6 = __aeabi_fcmplt(uVar4,0);
    if (iVar6 == 0) {
      uVar4 = __aeabi_f2iz(uVar4);
      stub_PlayerAttrib_setFoodLevel(iVar3,uVar4);
    }
  }
LAB_00a63042:
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x20);
  if (((iVar6 != 0) && (0xc < *(ushort *)((uintptr_t)piVar8 - *piVar8))) &&
     (uVar11 = (uint)((ushort *)((uintptr_t)piVar8 - *piVar8))[6], uVar11 != 0)) {
    uVar4 = *(undefined4 *)((uintptr_t)piVar8 + uVar11);
    iVar6 = __aeabi_fcmplt(uVar4,0);
    if (iVar6 == 0) {
      stub_ActorAttrib_setSpeedAtt(iVar3,0,uVar4);
    }
  }
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x40);
  if (iVar6 != 0) {
    puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
    uVar12 = *puVar14;
    if (0xe < uVar12) {
      if (puVar14[7] != 0) {
        uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[7]);
        iVar6 = __aeabi_fcmplt(uVar4,0);
        if (iVar6 == 0) {
          stub_LivingAttrib_setAttackBaseLua(iVar3,0,uVar4);
          puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
          uVar12 = *puVar14;
        }
      }
      if (0x10 < uVar12) {
        if (puVar14[8] != 0) {
          uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[8]);
          iVar6 = __aeabi_fcmplt(uVar4,0);
          if (iVar6 == 0) {
            stub_LivingAttrib_setAttackBaseLua(iVar3,1,uVar4);
            puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
            uVar12 = *puVar14;
          }
        }
        if (0x12 < uVar12) {
          if (puVar14[9] != 0) {
            uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[9]);
            iVar6 = __aeabi_fcmplt(uVar4,0);
            if (iVar6 == 0) {
              stub_LivingAttrib_setArmorBaseLua(iVar3,0,uVar4);
              puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
              uVar12 = *puVar14;
            }
          }
          if ((0x14 < uVar12) && (puVar14[10] != 0)) {
            uVar4 = *(undefined4 *)((uintptr_t)piVar8 + (uint)(long)puVar14[10]);
            iVar6 = __aeabi_fcmplt(uVar4,0);
            if (iVar6 == 0) {
              stub_LivingAttrib_setArmorBaseLua(iVar3,1,uVar4);
            }
          }
        }
      }
    }
  }
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x80);
  if ((iVar6 != 0) && (iVar6 = *(int *)(iVar3 + 0xc4), iVar6 != 0)) {
    puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
    uVar12 = *puVar14;
    if (0x16 < uVar12) {
      if ((puVar14[0xb] != 0) && (iVar7 = *(int *)((uintptr_t)piVar8 + (uint)(long)puVar14[0xb]), -1 < iVar7)) {
        *(int *)(iVar6 + 4) = iVar7;
        puVar14 = (ushort *)((uintptr_t)piVar8 - *piVar8);
        uVar12 = *puVar14;
      }
      if (((0x1a < uVar12) && (puVar14[0xd] != 0)) &&
         (iVar7 = *(int *)((uintptr_t)piVar8 + (uint)(long)puVar14[0xd]), -1 < iVar7)) {
        *(int *)(iVar6 + 8) = iVar7;
      }
    }
  }
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x200);
  if (((iVar6 != 0) && (0x18 < *(ushort *)((uintptr_t)piVar8 - *piVar8))) &&
     ((uVar11 = (uint)((ushort *)((uintptr_t)piVar8 - *piVar8))[0xc], uVar11 != 0 &&
      (-1 < *(int *)((uintptr_t)piVar8 + uVar11))))) {
    stub_PlayerAttrib_setExp(iVar3);
  }
  iVar6 = stub_m_getNeedSyncPlayerAttr(param_1,0x100);
  if (iVar6 != 0) {
    iVar6 = 0;
    if ((0xc < *(ushort *)((uintptr_t)piVar10 - *piVar10)) &&
       (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[6],
       piVar8 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 != 0)) {
      iVar6 = (int)(long)piVar8 + *piVar8;
    }
    LoadActorBuffs(iVar3,iVar6);
  }
  if (((0xe < *(ushort *)((uintptr_t)piVar10 - *piVar10)) &&
      (uVar11 = (uint)((ushort *)((uintptr_t)piVar10 - *piVar10))[7],
      piVar10 = (int *)((uintptr_t)piVar10 + uVar11), uVar11 != 0)) &&
     (puVar15 = (undefined4 *)((uintptr_t)piVar10 + *piVar10), puVar15 != (undefined4 *)0x0)) {
    func_0x018720b8(&iStack_144,puVar15 + 1,*puVar15,auStack_14c);
    piVar10 = (int *)(intptr_t)(iStack_144 + -0xc);
    iVar3 = **(int **)(iVar13 + iRam00a633a0);
    if ((iVar3 != 0) && (*piVar10 != 0)) {
      uVar19 = stub_ClientPlayer_getUin(param_2);
      stub_ScriptSupportMgr_SetLibvarCloudData(iVar3,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4,(int)(long)uVar19,iStack_144);
      piVar10 = (int *)(intptr_t)(iStack_144 + -0xc);
    }
    if (piVar10 != *(int **)(iVar13 + iRam00a633a4)) {
      func_0x00a5ea68(piVar10,auStack_14c);
    }
  }
  func_0x006424a8(piVar5);
  return iVar2;
}
//@END

//@FUNC 0xa633b0 addArchDataByJson
int ArchiveManager::addArchDataByJson(intptr_t param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  bool bVar9;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  uint *puStack_40;
  undefined1 auStack_3c [28];
  
  uStack_50 = param_3;
  iStack_4c = param_4;
  stub_jsonxx_Object_Object(auStack_3c);
  func_0x018722e4(&iStack_44,param_5,auStack_48);
  iVar2 = stub_jsonxx_Object_parse(auStack_3c,&iStack_44);
  if ((iStack_44 + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00a63518)) &&
     (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_44 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
    func_0x01871148(iStack_44 + -0xc,&puStack_40);
  }
  if (iVar2 == 0) goto LAB_00a63462;
  iVar3 = func_0x00a60a54(param_1 + 0x10,&uStack_50);
  iVar6 = param_1 + 0x14;
  if (iVar6 == iVar3) {
    puVar5 = (uint *)stub_operator_new(0x38);
    stub_ArchDataInfo_ArchDataInfo(puVar5,auStack_3c);
    piVar7 = *(int **)(param_1 + 8);
    puStack_40 = puVar5;
    if (piVar7 == *(int **)(param_1 + 0xc)) {
      func_0x00a609b0(param_1 + 4,&puStack_40);
    }
    else {
      if (piVar7 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        *piVar7 = (int)(long)puVar5;
        iVar6 = *(int *)(param_1 + 8);
      }
      *(int *)(param_1 + 8) = iVar6 + 4;
    }
    resetListFile(param_1,puStack_40,0);
    goto LAB_00a63462;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
LAB_00a63478:
    puStack_40 = &uStack_50;
    iVar4 = func_0x00a61f34(param_1 + 0x10,iVar6,(uintptr_t)iRam00a6351c,&puStack_40,auStack_48);
  }
  else {
    iVar3 = iVar6;
    iVar1 = *(int *)(param_1 + 0x18);
    do {
      while( true ) {
        iVar4 = iVar1;
        if ((iStack_4c <= *(int *)(iVar4 + 0x14)) &&
           ((*(int *)(iVar4 + 0x14) != iStack_4c || (uStack_50 <= *(uint *)(iVar4 + 0x10))))) break;
        piVar7 = (int *)(iVar4 + 0xc);
        iVar4 = iVar3;
        iVar1 = *piVar7;
        if (*piVar7 == 0) goto LAB_00a63440;
      }
      iVar3 = iVar4;
      iVar1 = *(int *)(iVar4 + 8);
    } while (*(int *)(iVar4 + 8) != 0);
LAB_00a63440:
    bVar9 = iVar6 == iVar4;
    iVar6 = iVar4;
    if (((bVar9) || (iVar3 = *(int *)(iVar4 + 0x14), iVar3 != iStack_4c && iStack_4c <= iVar3)) ||
       ((iVar3 == iStack_4c && (uStack_50 < *(uint *)(iVar4 + 0x10))))) goto LAB_00a63478;
  }
  uVar8 = *(undefined4 *)(iVar4 + 0x18);
  stub_ArchDataInfo_resetByJson(uVar8,auStack_3c);
  resetListFile(param_1,uVar8,2);
LAB_00a63462:
  stub_jsonxx_Object_dtorObject(auStack_3c);
  return iVar2;
}
//@END

//@FUNC 0xa63524 addArchDataInfo
void ArchiveManager::addArchDataInfo(int arg0, undefined4 arg1, uint arg2, uint arg3, uint arg4, undefined4 arg5)
{
  auto_00a63524((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}
//@END

//@FUNC 0xa637bc saveRoleArchData
undefined4 ArchiveManager::saveRoleArchData(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6)
{
  return 0;
}
//@END

//@FUNC 0xa63dd4 reloadArchDataInfos
undefined4 ArchiveManager::reloadArchDataInfos(void)
{
  return 0;
}
//@END

//@FUNC 0xa64454 syncPlayerArch2Host
int ArchiveManager::syncPlayerArch2Host(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  return 0;
}
//@END


// addr=00a616f8 size=1

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00a616f8(int *param_1, undefined4 param_2, int param_3, int param_4, int *param_5){
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  ushort uVar10;
  uint uVar11;
  undefined4 uVar12;
  ushort *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  undefined8 uVar23;
  int iStack_78;
  int iStack_74;
  undefined *puStack_70;
  uint *puStack_6c;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = iRam00a61888 + 0xa6170e;
  if (param_5 == (int *)0x0) {
    return;
  }
  if ((int *)*param_1 != (int *)0x0) {
    iVar17 = *(int *)*param_1;
    iVar2 = func_0x009ff194(**(undefined4 **)(iVar6 + iRam00a6188c));
    if (iVar17 == iVar2) goto code_r0x00a61790;
    iVar2 = *param_1;
    if (*(int *)(iVar2 + 8) == param_3) {
      if (*(int *)(iVar2 + 0xc) == param_4) goto code_r0x00a61790;
      func_0x00a5ee54(iVar2);
      func_0x018414b4(iVar2);
      *param_1 = 0;
    }
    else {
      func_0x00a5ee54(iVar2);
      func_0x018414b4(iVar2);
      *param_1 = 0;
    }
  }
  puVar3 = (undefined4 *)func_0x01843798(0x70);
  puVar3[2] = 0;
  puVar3[3] = 0;
  uVar12 = uRam00a61890;
  *puVar3 = 0;
  puVar3[0x10] = 0;
  puVar3[4] = uVar12;
  puVar3[5] = uVar12;
  puVar3[6] = uVar12;
  puVar3[7] = uVar12;
  puVar3[9] = uVar12;
  puVar3[10] = uVar12;
  puVar3[0xb] = uVar12;
  puVar3[0xc] = uVar12;
  puVar3[0xd] = 0xffffffff;
  puVar3[0xe] = 0xffffffff;
  puVar3[0xf] = 0xffffffff;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  puVar3[0x15] = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = 0;
  *param_1 = (intptr_t)puVar3;
code_r0x00a61790:
  puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
  uVar10 = *puVar13;
  if ((4 < uVar10) && (piVar7 = (int *)((intptr_t)param_5 + (uintptr_t)puVar13[2]), puVar13[2] != 0)) {
    puVar22 = (uint *)(*piVar7 + (intptr_t)piVar7);
    if (*puVar22 != 0) {
      uVar21 = 0;
      iVar2 = *(int *)(iVar6 + iRam00a61894);
      puVar18 = puVar22;
      do {
        puVar18 = puVar18 + 1;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iStack_30 = iVar2 + 0xc;
        iStack_2c = iVar2 + 0xc;
        func_0x006f8890(&uStack_64,*puVar18 + (intptr_t)puVar18);
        iVar20 = *param_1;
        iVar17 = *(int *)(iVar20 + 0x50);
        if (iVar17 == *(int *)(iVar20 + 0x54)) {
          func_0x00a61524(iVar20 + 0x4c,&uStack_64);
        }
        else {
          iVar5 = 0;
          if (iVar17 != 0) {
            func_0x006f8ac4(iVar17,&uStack_64);
            iVar5 = *(int *)(iVar20 + 0x50);
          }
          *(int *)(iVar20 + 0x50) = iVar5 + 0x3c;
        }
        iVar17 = iStack_2c + -0xc;
        if ((iVar17 != iVar2) && (iVar20 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar20 < 1))
        {
          func_0x01871148(iVar17,auStack_68);
        }
        iVar17 = iStack_30 + -0xc;
        if ((iVar17 != iVar2) && (iVar20 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar20 < 1))
        {
          func_0x01871148(iVar17,auStack_68);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < *puVar22);
      puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
      uVar10 = *puVar13;
    }
    if ((6 < uVar10) && (piVar7 = (int *)((intptr_t)param_5 + (uintptr_t)puVar13[3]), puVar13[3] != 0)) {
      puVar22 = (uint *)(*piVar7 + (intptr_t)piVar7);
      if (*puVar22 != 0) {
        uVar21 = 0;
        iVar2 = *(int *)(iVar6 + iRam00a61e18);
        puVar18 = puVar22;
        do {
          puVar18 = puVar18 + 1;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          iStack_30 = iVar2 + 0xc;
          iStack_2c = iVar2 + 0xc;
          func_0x006f8890(&uStack_64,*puVar18 + (intptr_t)puVar18);
          iVar20 = *param_1;
          iVar17 = *(int *)(iVar20 + 0x5c);
          if (iVar17 == *(int *)(iVar20 + 0x60)) {
            func_0x00a61524(iVar20 + 0x58,&uStack_64);
          }
          else {
            iVar5 = 0;
            if (iVar17 != 0) {
              func_0x006f8ac4(iVar17,&uStack_64);
              iVar5 = *(int *)(iVar20 + 0x5c);
            }
            *(int *)(iVar20 + 0x5c) = iVar5 + 0x3c;
          }
          iVar17 = iStack_2c + -0xc;
          if ((iVar17 != iVar2) && (iVar20 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar20 < 1)
             ) {
            func_0x01871148(iVar17,auStack_68);
          }
          iVar17 = iStack_30 + -0xc;
          if ((iVar17 != iVar2) && (iVar20 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar20 < 1)
             ) {
            func_0x01871148(iVar17,auStack_68);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < *puVar22);
        puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
        uVar10 = *puVar13;
      }
      if ((8 < uVar10) && (piVar7 = (int *)((intptr_t)param_5 + (uintptr_t)puVar13[4]), puVar13[4] != 0)) {
        puVar22 = (uint *)(*piVar7 + (intptr_t)piVar7);
        if (*puVar22 != 0) {
          uVar21 = 0;
          iVar6 = *(int *)(iVar6 + iRam00a61e18);
          puVar18 = puVar22;
          do {
            puVar18 = puVar18 + 1;
            uStack_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            iStack_30 = iVar6 + 0xc;
            iStack_2c = iVar6 + 0xc;
            func_0x006f8890(&uStack_64,*puVar18 + (intptr_t)puVar18);
            iVar17 = *param_1;
            iVar2 = *(int *)(iVar17 + 0x68);
            if (iVar2 == *(int *)(iVar17 + 0x6c)) {
              func_0x00a61524(iVar17 + 100,&uStack_64);
            }
            else {
              iVar20 = 0;
              if (iVar2 != 0) {
                func_0x006f8ac4(iVar2,&uStack_64);
                iVar20 = *(int *)(iVar17 + 0x68);
              }
              *(int *)(iVar17 + 0x68) = iVar20 + 0x3c;
            }
            iVar2 = iStack_2c + -0xc;
            if ((iVar2 != iVar6) &&
               (iVar17 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar17 < 1)) {
              func_0x01871148(iVar2,auStack_68);
            }
            iVar2 = iStack_30 + -0xc;
            if ((iVar2 != iVar6) &&
               (iVar17 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar17 < 1)) {
              func_0x01871148(iVar2,auStack_68);
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < *puVar22);
          puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
          uVar10 = *puVar13;
        }
        if ((0xc < uVar10) && (piVar7 = (int *)((intptr_t)param_5 + (uintptr_t)puVar13[6]), puVar13[6] != 0))
        {
          puVar22 = (uint *)(*piVar7 + (intptr_t)piVar7);
          if (*puVar22 != 0) {
            puVar18 = puVar22 + 1;
            uVar21 = 0;
            do {
              uVar11 = *puVar18;
              uVar14 = puVar18[2];
              uVar19 = puVar18[1];
              iVar6 = *param_1;
              puVar4 = *(uint **)(iVar6 + 0x44);
              if (puVar4 == *(uint **)(iVar6 + 0x48)) {
                puStack_6c = *(uint **)(iVar6 + 0x40);
                iVar2 = (intptr_t)puVar4 - (intptr_t)puStack_6c;
                iStack_74 = iVar2 >> 3;
                if (iStack_74 * -0x55555555 == 0) {
                  iStack_74 = 0x18;
code_r0x00a61ccc:
                  uVar23 = func_0x01843798(iStack_74);
                  puStack_6c = *(uint **)(iVar6 + 0x40);
                  puVar4 = *(uint **)(iVar6 + 0x44);
                  puStack_70 = (undefined *)((intptr_t)uVar23 + 0x18);
                  iVar2 = (intptr_t)puVar4 - (intptr_t)puStack_6c;
                }
                else {
                  uVar8 = iStack_74 * 0x55555556;
                  if ((uVar8 < (uintptr_t)(iStack_74 * -0x55555555)) || (uRam00a61e94 < uVar8)) {
                    iStack_74 = -0x10;
                    goto code_r0x00a61ccc;
                  }
                  iStack_74 = iStack_74 << 4;
                  if (uVar8 != 0) goto code_r0x00a61ccc;
                  puStack_70 = (undefined *)(uintptr_t)(&IRQ);
                  uVar23 = 0;
                }
                puVar9 = (uint *)((ulonglong)uVar23 >> 0x20);
                iStack_78 = (intptr_t)uVar23;
                puVar15 = (uint *)(iVar2 + iStack_78);
                if (puVar15 != (uint *)0x0) {
                  *puVar15 = uVar11;
                  puVar15[1] = (uintptr_t)(ushort)uVar19;
                  puVar15[3] = 0;
                  puVar15[4] = 0;
                  puVar15[2] = uVar14;
                  puVar15[5] = 0;
                  puStack_6c = *(uint **)(iVar6 + 0x40);
                  puVar4 = *(uint **)(iVar6 + 0x44);
                }
                if (puStack_6c != puVar4) {
                  puVar15 = puStack_6c;
                  do {
                    puVar9 = (uint *)((ulonglong)uVar23 >> 0x20);
                    puVar16 = (uint *)uVar23;
                    if (puVar16 != (uint *)0x0) {
                      uVar19 = puVar15[1];
                      uVar11 = puVar15[2];
                      *puVar16 = *puVar15;
                      puVar16[1] = uVar19;
                      puVar16[2] = uVar11;
                      uVar19 = puVar15[4];
                      uVar11 = puVar15[5];
                      puVar16[3] = puVar15[3];
                      puVar16[4] = uVar19;
                      puVar16[5] = uVar11;
                      puVar9 = puVar16 + 6;
                    }
                    puVar15 = puVar15 + 6;
                    uVar23 = CONCAT44(puVar9,puVar16 + 6);
                  } while (puVar15 != puVar4);
                  uVar19 = (intptr_t)puVar4 - (intptr_t)(puStack_6c + 6);
                  puVar4 = *(uint **)(iVar6 + 0x40);
                  puStack_70 = (undefined *)
                               (iStack_78 +
                               ((((uVar19 >> 3) * iRam00a61e1c & 0x1fffffff) + 1) * 6 + 6) * 4);
                }
                if (puVar4 != (uint *)0x0) {
                  func_0x018414b4(puVar4,puVar9);
                }
                *(undefined **)(iVar6 + 0x44) = puStack_70;
                *(int *)(iVar6 + 0x40) = iStack_78;
                *(int *)(iVar6 + 0x48) = iStack_74 + iStack_78;
              }
              else {
                iVar2 = 0;
                if (puVar4 != (uint *)0x0) {
                  *puVar4 = uVar11;
                  puVar4[2] = uVar14;
                  puVar4[1] = (uintptr_t)(ushort)uVar19;
                  puVar4[3] = 0;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  iVar2 = *(int *)(iVar6 + 0x44);
                }
                *(int *)(iVar6 + 0x44) = iVar2 + 0x18;
              }
              uVar21 = uVar21 + 1;
              puVar18 = puVar18 + 3;
            } while (uVar21 < *puVar22);
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            if (*puVar13 < 0xb) {
              return;
            }
          }
          param_5 = (int *)((intptr_t)param_5 + (uintptr_t)puVar13[5]);
          if (puVar13[5] == 0) {
            return;
          }
          param_5 = (int *)((intptr_t)param_5 + *param_5);
          if (param_5 == (int *)0x0) {
            return;
          }
          if ((*(ushort *)((intptr_t)param_5 - *param_5) < 5) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)param_5 - *param_5))[2], uVar21 == 0)) {
            *(undefined4 *)(*param_1 + 0x10) = uRam00a61e20;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(*param_1 + 0x10) = *(undefined4 *)((intptr_t)param_5 + uVar21);
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 7) || (*(ushort *)((intptr_t)puVar13 + 6) == 0)) {
            *(undefined4 *)(iVar6 + 0x14) = uRam00a61e20;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(iVar6 + 0x14) =
                 *(undefined4 *)((intptr_t)param_5 + (uintptr_t)*(ushort *)((intptr_t)puVar13 + 6));
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 9) || (*(ushort *)((intptr_t)puVar13 + 8) == 0)) {
            *(undefined4 *)(iVar6 + 0x18) = uRam00a61e20;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(iVar6 + 0x18) =
                 *(undefined4 *)((intptr_t)param_5 + (uintptr_t)*(ushort *)((intptr_t)puVar13 + 8));
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 0xb) || (*(ushort *)((intptr_t)puVar13 + 10) == 0)) {
            *(undefined4 *)(iVar6 + 0x1c) = uRam00a61e20;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(iVar6 + 0x1c) =
                 *(undefined4 *)((intptr_t)param_5 + (uintptr_t)*(ushort *)((intptr_t)puVar13 + 10));
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 0xd) || (*(ushort *)((intptr_t)puVar13 + 0xc) == 0)) {
            uVar12 = uRam00a61e20;
          }
          else {
            uVar12 = *(undefined4 *)((intptr_t)param_5 + (uintptr_t)*(ushort *)((intptr_t)puVar13 + 0xc));
          }
          *(undefined4 *)(iVar6 + 0x20) = uVar12;
          if ((*(ushort *)((intptr_t)param_5 - *param_5) < 0xf) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)param_5 - *param_5))[7], uVar21 == 0)) {
            uVar12 = uRam00a61e20;
          }
          else {
            uVar12 = *(undefined4 *)((intptr_t)param_5 + uVar21);
          }
          *(undefined4 *)(*param_1 + 0x24) = uVar12;
          if ((*(ushort *)((intptr_t)param_5 - *param_5) < 0x11) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)param_5 - *param_5))[8], uVar21 == 0)) {
            uVar12 = uRam00a61e20;
          }
          else {
            uVar12 = *(undefined4 *)((intptr_t)param_5 + uVar21);
          }
          *(undefined4 *)(*param_1 + 0x28) = uVar12;
          if ((*(ushort *)((intptr_t)param_5 - *param_5) < 0x13) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)param_5 - *param_5))[9], uVar21 == 0)) {
            uVar12 = uRam00a61e20;
          }
          else {
            uVar12 = *(undefined4 *)((intptr_t)param_5 + uVar21);
          }
          *(undefined4 *)(*param_1 + 0x2c) = uVar12;
          if ((*(ushort *)((intptr_t)param_5 - *param_5) < 0x15) ||
             (uVar21 = (uintptr_t)((ushort *)((intptr_t)param_5 - *param_5))[10], uVar21 == 0)) {
            *(undefined4 *)(*param_1 + 0x30) = uRam00a61e20;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(*param_1 + 0x30) = *(undefined4 *)((intptr_t)param_5 + uVar21);
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 0x17) || (puVar13[0xb] == 0)) {
            *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)((intptr_t)param_5 + (uintptr_t)puVar13[0xb]);
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 0x19) || (puVar13[0xc] == 0)) {
            *(undefined4 *)(iVar6 + 0x38) = 0xffffffff;
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          else {
            *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((intptr_t)param_5 + (uintptr_t)puVar13[0xc]);
            iVar6 = *param_1;
            puVar13 = (ushort *)((intptr_t)param_5 - *param_5);
            uVar10 = *puVar13;
          }
          if ((uVar10 < 0x1b) || (puVar13[0xd] == 0)) {
            *(undefined4 *)(iVar6 + 0x3c) = 0xffffffff;
          }
          else {
            *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)((intptr_t)param_5 + (uintptr_t)puVar13[0xd]);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xa61a8e);
  (*pcVar1)();
}




// addr=00a63524 size=1

static void auto_00a63524(int param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  uint *apuStack_24 [2];
  
  uStack_50 = param_3;
  uStack_4c = param_4;
  uStack_44 = func_0x009ffecc(**(undefined4 **)(iRam00a63790 + 0xa6353a));
  iVar2 = iRam00a63794;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar1 = func_0x00ee6be8();
  func_0x00ee677c(uVar1,iRam00a63798 + 0xa63560,iVar2 + 0xa6355c,&uStack_44);
  uVar1 = func_0x00ee6be8();
  func_0x00ee677c(uVar1,iRam00a6379c + 0xa63570,iVar2 + 0xa6355c,&uStack_40);
  uVar1 = func_0x00ee6be8();
  func_0x00ee677c(uVar1,iRam00a637a0 + 0xa6358c,iRam00a637a4 + 0xa6358a,&uStack_3c,&uStack_38,
                  &uStack_34,&uStack_30);
  uVar1 = func_0x00ee6be8();
  uVar12 = func_0x0188476c(uStack_50,uStack_4c);
  func_0x00ee677c(uVar1,iRam00a637ac + 0xa635b0,iRam00a637a8 + 0xa635b2,&uStack_2c,uVar12,&uStack_2c
                 );
  puStack_28 = (uint *)0x0;
  iVar2 = func_0x00a60a54(param_1 + 0x10,&uStack_50);
  iVar11 = param_1 + 0x14;
  if (iVar11 == iVar2) {
    puVar6 = *(uint **)(iRam00a637b4 + 0xa63692);
    piVar8 = *(int **)(iRam00a637b8 + 0xa63696);
    apuStack_24[0] = puVar6 + 3;
    iVar2 = *piVar8;
    if (iVar2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0x23c);
      uVar1 = func_0x00642430(uVar5);
      func_0x0187157c(apuStack_24,uVar5,uVar1);
      uVar9 = *(uint *)(*piVar8 + 0x68);
    }
    puStack_28 = (uint *)func_0x01843798(0x38);
    *puStack_28 = 0;
    puStack_28[1] = 0;
    puStack_28[2] = (uintptr_t)(puVar6 + 3);
    puStack_28[6] = (uintptr_t)(puVar6 + 3);
    *(undefined1 *)(puStack_28 + 5) = 0;
    puStack_28[3] = uStack_44;
    puStack_28[7] = 0;
    puStack_28[8] = 0;
    puStack_28[4] = param_5;
    *puStack_28 = uStack_50;
    puStack_28[1] = uStack_4c;
    puStack_28[9] = 0;
    puStack_28[10] = 0;
    puStack_28[0xb] = 0;
    puStack_28[0xc] = 0;
    puStack_28[0xd] = 0;
    *(undefined1 *)(puStack_28 + 5) = 0;
    func_0x01871e84(puStack_28 + 2,apuStack_24);
    func_0x01871e84(puStack_28 + 6,param_6);
    puStack_28[0xd] = uVar9;
    puStack_28[8] = uStack_3c;
    puStack_28[9] = uStack_38;
    puStack_28[10] = uStack_34;
    puStack_28[0xb] = uStack_30;
    puStack_28[0xc] = uStack_2c;
    puStack_28[7] = uStack_40;
    puVar4 = *(undefined4 **)(param_1 + 8);
    if (puVar4 == *(undefined4 **)(param_1 + 0xc)) {
      func_0x00a609b0(param_1 + 4,&puStack_28);
    }
    else {
      iVar2 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = (undefined4)(uintptr_t)(puStack_28);
        iVar2 = *(int *)(param_1 + 8);
      }
      *(int *)(param_1 + 8) = iVar2 + 4;
    }
    puVar10 = apuStack_24[0] + -3;
    if ((puVar10 != puVar6) && (iVar2 = func_0x018858cc(apuStack_24[0] + -1,0xffffffff), iVar2 < 1))
    {
      func_0x01871148(puVar10,auStack_48);
    }
    uVar1 = 0;
    goto code_r0x00a6366c;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = iVar11;
code_r0x00a6360a:
    apuStack_24[0] = &uStack_50;
    iVar3 = func_0x00a61f34(param_1 + 0x10,iVar3,iRam00a637b0 + 0xa6361c,apuStack_24,auStack_48);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar7 = iVar11;
    do {
      while ((iVar3 = iVar2, (intptr_t)uStack_4c <= (intptr_t)*(uint *)(iVar3 + 0x14) &&
             ((*(uint *)(iVar3 + 0x14) != uStack_4c || (uStack_50 <= *(uint *)(iVar3 + 0x10)))))) {
        iVar2 = *(int *)(iVar3 + 8);
        iVar7 = iVar3;
        if (*(int *)(iVar3 + 8) == 0) goto code_r0x00a63600;
      }
      piVar8 = (int *)(iVar3 + 0xc);
      iVar2 = *piVar8;
      iVar3 = iVar7;
    } while (*piVar8 != 0);
code_r0x00a63600:
    if (((iVar11 == iVar3) || ((intptr_t)uStack_4c < (intptr_t)*(uint *)(iVar3 + 0x14))) ||
       ((*(uint *)(iVar3 + 0x14) == uStack_4c && (uStack_50 < *(uint *)(iVar3 + 0x10)))))
    goto code_r0x00a6360a;
  }
  puStack_28 = *(uint **)(iVar3 + 0x18);
  puStack_28[4] = puStack_28[4] + param_5;
  puStack_28[3] = uStack_44;
  func_0x01871e84(puStack_28 + 6,param_6);
  puStack_28[8] = puStack_28[8] + uStack_3c;
  puStack_28[9] = puStack_28[9] + uStack_38;
  uVar1 = 2;
  puStack_28[10] = puStack_28[10] + uStack_34;
  puStack_28[0xb] = puStack_28[0xb] + uStack_30;
  puStack_28[0xc] = uStack_2c;
code_r0x00a6366c:
  func_0x00a62078(param_1,puStack_28,uVar1);
  return;
}



