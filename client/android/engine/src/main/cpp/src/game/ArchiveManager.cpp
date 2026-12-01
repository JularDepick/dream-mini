#include "ArchiveManager.h"
#include "game/ClientAccountMgr.h"
#include "game/WorldManager.h"
#include "gen/game/BaseSettingManager.h"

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
  
  piVar5 = *(int **)(uintptr_t)(iRam00a5f0d4 + 0xa5f04c);
  if ((*piVar5 == 0) || (iVar1 = *(int *)(intptr_t)(*piVar5 + 0x18), iVar1 == 0)) {
    return 0;
  }
  stub_GameMakerManager_getRuleOptionVal(iVar1,0x30);
  iVar1 = __aeabi_f2iz();
  iVar2 = ((WorldManager*)(uintptr_t)(*piVar5))->isRemote();
  if (iVar2 == 0) {
    if (**(int **)(uintptr_t)(iRam00a5f0d8 + 0xa5f074) == 0) {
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
    iVar1 = *(int *)(intptr_t)(**(int **)(uintptr_t)(iRam00a5f104 + 0xa5f0ee) + 0x20);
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
        iVar1 = stub_DefManager_getItemDef(**(undefined4 **)(uintptr_t)(iRam00a5f194 + 0xa5f178),iVar1,0,
                           *(undefined4 **)(uintptr_t)(iRam00a5f194 + 0xa5f178),param_4);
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
        iVar3 = *(int *)(uintptr_t)(iRam00a609a8 + 0xa60902);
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
  **(undefined4 **)(uintptr_t)(iRam00a609ac + 0xa60966) = 0;
}
//@END

//@FUNC 0xa616f8 reloadArchiveEntity
void ArchiveManager::reloadArchiveEntity(int *param_1, undefined4 param_2, int param_3, int param_4, int *param_5)
{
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
  iVar4 = func_0x00a61f34(param_1 + 0x10,iVar5,iRam00a62be8 + 0xa62bda,apuStack_1c,auStack_20);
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
  iVar6 = iRam00a62dac + 0xa62c54;
  if (iVar5 == iVar2) {
    return false;
  }
  func_0x018722e4(&iStack_30,param_5,auStack_40);
  func_0x018722e4(apuStack_2c,iRam00a62db0 + 0xa62c6e,auStack_3c);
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
  iVar3 = func_0x00a61f34(param_1 + 0x10,iVar5,iRam00a62db8 + 0xa62ce0,apuStack_2c,&iStack_30);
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
  
  iVar13 = iRam00a62e08 + 0xa62dd2;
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
  func_0x00642448(auStack_128,iRam00a63014 + 0xa62e5c,uVar4,auStack_128,param_3,param_4);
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
  if ((iStack_44 + -0xc != *(int *)(uintptr_t)(iRam00a63518 + 0xa633ee)) &&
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
    iVar4 = func_0x00a61f34(param_1 + 0x10,iVar6,iRam00a6351c + 0xa6348a,&puStack_40,auStack_48);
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
void ArchiveManager::addArchDataInfo(int param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6)
{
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

