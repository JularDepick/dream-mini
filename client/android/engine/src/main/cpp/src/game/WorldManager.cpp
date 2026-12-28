#include "prelude.h"
#include "cm_rt.h"
#include "wm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "WorldManager.h"
#include "wm_globals.h"

// ---- setDayTime @ 00966478  (_ZN12WorldManager10setDayTimeEi)
void WorldManager::setDayTime(int n1) {
  uint32_t uVar1;
  int iVar2;
  uint32_t extraout_r1;

  fld_0x138_u32() = n1;
  __idivmod(n1, uRam009664cc);
  uVar1 = __fb((float)(int32_t)__w32(extraout_r1));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009664d0));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam009664d4));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam009664d8));
  iVar2 = (__asf(uVar1) >= __asf(uRam009664d0));
  if (iVar2 != 0) {
    uVar1 = __fb(__asf(uVar1) - __asf(uRam009664d0));
  }
  stub_func_0x0064267c(uVar1);
  uVar1 = ((int32_t)__asf(0));
  setTimeHour(uVar1);
  return;
}

// ---- reEncryptChunkData @ 009ab118  (_ZN12WorldManager18reEncryptChunkDataExiii)
void WorldManager::reEncryptChunkData(int64_t v1, int n2, int n3, int n4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  int iVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  uint32_t uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint32_t uVar19;
  uint32_t uVar20;
  int *unaff_r9;
  uint64_t uVar21;
  uint8_t uStack00000000;
  uint8_t uStack00000080;
  uint8_t uStack00000084;
  uint8_t uStack0000008c;
  uint8_t uStack0000018c;
  int aiStack_7ffffffc [536870902];

  iVar7 = iRam009ab230;
  iVar18 = (uintptr_t)iRam009ab230;
  iVar10 = (uintptr_t)iRam009ab230;
  iVar2 = (uintptr_t)iRam009ab230;
  iVar3 = (uintptr_t)iRam009ab230;
  iVar4 = (uintptr_t)iRam009ab230;
  iVar5 = (uintptr_t)iRam009ab230;
  iVar6 = (uintptr_t)iRam009ab230;
  iVar16 = (uintptr_t)iRam009ab234;
  if (fld_0x4_i32() != 0) {
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + (uintptr_t)iRam009ab230) = n2;
    *(uint32_t *)(((uintptr_t)&n4 + (uintptr_t)iRam009ab230)) = n3;
    uVar8 = new__(0x40);
    uVar11 = *(uint32_t *)((intptr_t)register0x00000054 + iVar7 + 0x2b4);
    *(uint32_t *)(&v12 + iVar7) = uVar8;
    stub_ChunkIOMgr_getEncryptMd5(fld_0x4_u32(), uVar8, uVar11);
    uVar8 = new__(0x40);
    uVar11 = *(uint32_t *)((intptr_t)register0x00000054 + iVar7 + 0x2b8);
    *(uint32_t *)(&v13 + iVar7) = uVar8;
    stub_ChunkIOMgr_getEncryptMd5(fld_0x4_u32(), uVar8, uVar11);
    *(uint8_t **)(&v9 + iVar7) = (uint8_t *)(&v19 + iVar7);
    *(uint8_t **)(&v8 + iVar7) = (uint8_t *)(&uStack0000018c + iVar7);
    stub_func_0x018722e4(&v19 + iVar7,(uintptr_t)iRam009ab238);
    if (*(int *)((intptr_t)register0x00000054 + iVar7 + 700) == 1) {
      stub_func_0x01871b44(*(uint32_t *)(&v9 + iVar7),(uintptr_t)iRam009ab62c,0x1a);
    }
    *(uint32_t *)(&v6 + iVar7) = 0;
    *(uint8_t **)(&v7 + iVar7) = (uint8_t *)(&uStack0000008c + iVar7);
    *(uint8_t **)(&v14 + iVar7) = (uint8_t *)(&v27 + iVar7);
    iVar12 = *(int *)(iVar16 + iRam009ab23c);
    *(int *)(&v5 + iVar7) = iVar12;
    *(uint32_t *)(&v16 + iVar7) = *(uint32_t *)(iVar16 + iRam009ab240);
    *(uint32_t *)(&v15 + iVar7) = *(uint32_t *)(iVar16 + iRam009ab244);
    *(int *)(&v17 + iVar7) = (uintptr_t)iRam009ab248;
    *(int *)(&v18 + iVar7) = iVar12 + 0xc;
    do {
      uVar19 = *(uint32_t *)(&v7 + iVar7);
      stub_func_0x0064240c(uVar19,0,0x100);
      uVar8 = *(uint32_t *)(&v17 + iVar7);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) =
           **(uint32_t **)(&v9 + iVar7);
      uVar11 = *(uint32_t *)(&n4 + iVar7);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar18) =
           *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff8);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = uVar11;
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) =
           *(uint32_t *)(&v6 + iVar7);
      stub_func_0x00642448(uVar19,uVar8,*(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec));
      piVar17 = *(int **)(&v14 + iVar7);
      iVar16 = *(int *)(&v18 + iVar7);
      *piVar17 = *(int *)(&v16 + iVar7) + 8;
      piVar17[6] = 0;
      piVar17[7] = 0;
      piVar17[8] = 0;
      piVar17[9] = 0;
      piVar17[10] = 0;
      piVar17[0xb] = 0;
      puVar13 = *(uint32_t **)(&v15 + iVar7);
      piVar17[1] = iVar16;
      piVar17[2] = iVar16;
      uVar8 = *puVar13;
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) = uVar8;
      uVar8 = stub_FileManager_getStdioRoot(uVar8);
      stub_DirVisitor_setRoot(piVar17, uVar8);
      uVar8 = stub_func_0x00642430(uVar19);
      stub_func_0x0187157c(&v29 + iVar7,uVar19,uVar8);
      piVar17[3] = 1;
      piVar17[4] = 0;
      piVar17[5] = 0;
      stub_DirVisitor_scanTreeRecursive(piVar17, uVar19);
      puVar13 = *(uint32_t **)(&uStack00000080 + iVar7);
      piVar17 = (int *)(&v20 + iVar7);
      if (puVar13 != *(uint32_t **)(&uStack00000084 + iVar7)) {
        do {
          while( true ) {
            stub_func_0x018722e4(piVar17,*puVar13,*(uint32_t *)(&v8 + iVar7));
            uVar11 = *(uint32_t *)(&v7 + iVar7);
            stub_func_0x0064240c(uVar11,0,0x100);
            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) =
                 **(uint32_t **)(&v9 + iVar7);
            uVar8 = *(uint32_t *)(&n4 + iVar7);
            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar10) =
                 *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff8);
            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = uVar8;
            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) =
                 *(uint32_t *)(&v6 + iVar7);
            *(int *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe4) = *piVar17;
            stub_func_0x00642448(uVar11,(uintptr_t)iRam009ab620,
                            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec));
            iVar16 = stub_func_0x01870b58(piVar17,0x7a,0);
            if (iVar16 != -1) break;
LAB_009ab278:
            iVar16 = *piVar17 + -0xc;
            if ((iVar16 != *(int *)(&v5 + iVar7)) &&
               (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar17 + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1)) {
              stub_func_0x01871148(iVar16,&v26 + iVar7);
            }
LAB_009ab288:
            puVar13 = puVar13 + 1;
            if (*(uint32_t **)(&uStack00000084 + iVar7) == puVar13) goto LAB_009ab4ca;
          }
          if (*(int *)(*piVar17 + -0xc) == 0) {
            stub_func_0x018702cc((uintptr_t)iRam009ab6e4,(uintptr_t)iRam009ab6e8,1,0);
            if (*(int *)(&v26 + iVar7) + -0xc != *(int *)(&v5 + iVar7)) {
              stub_func_0x006446bc(*(int *)(&v26 + iVar7) + -0xc,unaff_r9);
            }
            if (*(int *)(&v22 + iVar7) + -0xc != *(int *)(&v5 + iVar7)) {
              stub_func_0x006446bc(*(int *)(&v22 + iVar7) + -0xc,&v24 + iVar7);
            }
            if (*(int *)(&v21 + iVar7) + -0xc != *(int *)(&v5 + iVar7)) {
              stub_func_0x006446bc(*(int *)(&v21 + iVar7) + -0xc,&v24 + iVar7);
            }
            if (*(int *)(&v20 + iVar7) + -0xc != *(int *)(&v5 + iVar7)) {
              stub_func_0x006446bc(*(int *)(&v20 + iVar7) + -0xc,&v24 + iVar7);
            }
            stub_OneLevelScaner_OneLevelScaner(*(uint32_t *)(&v14 + iVar7));
            goto LAB_009ab646;
          }
          *(uint8_t **)(&v10 + iVar7) = (uint8_t *)(&v21 + iVar7);
          stub_func_0x01871f40(&v21 + iVar7,piVar17,1,iVar16 + -1);
          uVar8 = stub_func_0x0064243c(*(uint32_t *)(&v21 + iVar7));
          if (*(uint *)(*piVar17 + -0xc) < iVar16 + 1U) {
            do {
              stub_func_0x018702cc((uintptr_t)iRam009ab6d8,(uintptr_t)iRam009ab6dc);
              *(uint32_t *)(&v5 + iVar7) = *(uint32_t *)(iVar16 + iRam009ab6e0);
LAB_009ab646:
              if (*(int *)(&v19 + iVar7) + -0xc != *(int *)(&v5 + iVar7)) {
                stub_func_0x006446bc(*(int *)(&v19 + iVar7) + -0xc,*(uint32_t *)(&v8 + iVar7)
                               );
              }
              ((void)0);
            } while( true );
          }
          *(uint8_t **)(&v11 + iVar7) = (uint8_t *)(&v22 + iVar7);
          stub_func_0x01871f40(&v22 + iVar7,piVar17,iVar16 + 1U,0xffffffff);
          uVar11 = stub_func_0x0064243c(*(uint32_t *)(&v22 + iVar7));
          uVar21 = (uintptr_t)::operator new(uRam009ab624);
          uVar19 = (uint32_t)uVar21;
          uVar14 = *(uint32_t *)(&v6 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) = uVar11;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar2) = uVar14;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = uVar8;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe4) =
               *(uint32_t *)(&v12 + iVar7);
          stub_ChunkRegionFile_ChunkRegionFile(uVar19, (int)((uint64_t)uVar21 >> 0x20), *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff8), *(uint32_t *)(&n4 + iVar7));
          unaff_r9 = (int *)(&v25 + iVar7);
          piVar1 = (int *)(&v26 + iVar7);
          stub_func_0x018722e4(unaff_r9,*(uint32_t *)(&v7 + iVar7),piVar1);
          uVar14 = stub_ChunkRegionFile_openFileWithPath(uVar19, unaff_r9, 1);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) = uVar14;
          iVar16 = *unaff_r9 + -0xc;
          if ((iVar16 != *(int *)(&v5 + iVar7)) &&
             (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(*unaff_r9 + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1)) {
            stub_func_0x01871148(iVar16,*(uint32_t *)(&v8 + iVar7));
          }
          if (*(int *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) != 0) {
            stub_ChunkRegionFile_ChunkRegionFile(uVar19);
            ::operator delete((void *)uVar19);
            iVar16 = **(int **)(&v11 + iVar7);
            iVar12 = iVar16 + -0xc;
            if (iVar12 == *(int *)(&v5 + iVar7)) {
LAB_009ab268:
              iVar16 = **(int **)(&v10 + iVar7);
              iVar12 = iVar16 + -0xc;
              if (iVar12 == *(int *)(&v5 + iVar7)) goto LAB_009ab278;
            }
            else {
LAB_009ab54c:
              iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar16 + -4),-1,__ATOMIC_SEQ_CST);
              if (0 < iVar16) goto LAB_009ab268;
              stub_func_0x01871148(iVar12,piVar1);
              iVar16 = **(int **)(&v10 + iVar7);
              iVar12 = iVar16 + -0xc;
              if (iVar12 == *(int *)(&v5 + iVar7)) goto LAB_009ab278;
            }
            iVar16 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar16 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar16 < 1) {
              stub_func_0x01871148(iVar12,piVar1);
            }
            goto LAB_009ab278;
          }
          stub_func_0x0064240c(*(uint32_t *)(&v8 + iVar7),0,0x100);
          uVar20 = *(uint32_t *)(&v6 + iVar7);
          uVar15 = **(uint32_t **)(&v9 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) = uVar20;
          uVar14 = *(uint32_t *)(&v8 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) = uVar15;
          uVar15 = *(uint32_t *)(&n4 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar3) =
               *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = uVar15;
          *(int *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe4) = *piVar17;
          stub_func_0x00642448(uVar14,(uintptr_t)iRam009ab628,
                          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec));
          uVar21 = (uintptr_t)::operator new(uRam009ab624);
          uVar14 = (uint32_t)uVar21;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = uVar8;
          uVar8 = *(uint32_t *)(&v13 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) = uVar11;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar4) = uVar20;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe4) = uVar8;
          uVar8 = *(uint32_t *)(&n4 + iVar7);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff4) = uVar14;
          stub_ChunkRegionFile_ChunkRegionFile(uVar14, (int)((uint64_t)uVar21 >> 0x20), *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff8), uVar8);
          uVar8 = *(uint32_t *)(&v8 + iVar7);
          *(uint8_t **)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec) = (uint8_t *)(&v24 + iVar7);
          stub_func_0x018722e4(piVar1,uVar8,&v24 + iVar7);
          iVar16 = stub_ChunkRegionFile_openFileWithPath(uVar14, piVar1, 0);
          iVar12 = *piVar1 + -0xc;
          if ((iVar12 != *(int *)(&v5 + iVar7)) &&
             (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar1 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
            stub_func_0x01871148(iVar12,unaff_r9);
          }
          if (iVar16 != 0) {
            stub_ChunkRegionFile_ChunkRegionFile(uVar19);
            ::operator delete((void *)uVar19);
            uVar8 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff4);
            stub_ChunkRegionFile_ChunkRegionFile(uVar8);
            ::operator delete((void *)uVar8);
            iVar16 = **(int **)(&v11 + iVar7);
            iVar12 = iVar16 + -0xc;
            if (iVar12 != *(int *)(&v5 + iVar7)) goto LAB_009ab54c;
            goto LAB_009ab268;
          }
          *(uint8_t **)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff0) = (uint8_t *)(&v23 + iVar7);
          iVar16 = 0;
          do {
            uVar8 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff0);
            uVar11 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffec);
            *(uint32_t *)(&v23 + iVar7) = 0;
            *(uint32_t *)(&v24 + iVar7) = 0;
            stub_ChunkRegionFile_index2XZ(uVar19, uVar8, uVar11, iVar16);
            *(int **)((intptr_t)aiStack_7ffffffc + iVar5) = (int *)(piVar1);
            stub_ChunkRegionFile_loadChunk(uVar19, *(uint32_t *)(&v23 + iVar7), *(uint32_t *)(&v24 + iVar7), unaff_r9);
            if (*(int *)(&v25 + iVar7) != 0) {
              uVar11 = *(uint32_t *)(&v26 + iVar7);
              *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffe0) = 0;
              uVar8 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff4);
              *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6) = uVar11;
              uVar11 = *(uint32_t *)(&v23 + iVar7);
              *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7fffffdc) = 1;
              stub_ChunkRegionFile_saveChunk(uVar8, uVar11, *(uint32_t *)(&v24 + iVar7));
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 != 0x400);
          stub_ChunkRegionFile_ChunkRegionFile(uVar19);
          ::operator delete((void *)uVar19);
          uVar8 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7 + 0x7ffffff4);
          stub_ChunkRegionFile_ChunkRegionFile(uVar8);
          ::operator delete((void *)uVar8);
          uVar8 = *(uint32_t *)(&v7 + iVar7);
          stub_DirVisitor_deleteFile(uVar8);
          stub_DirVisitor_renameFile(*(uint32_t *)(&v8 + iVar7), uVar8);
          iVar16 = **(int **)(&v11 + iVar7) + -0xc;
          if ((iVar16 != *(int *)(&v5 + iVar7)) &&
             (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(**(int **)(&v11 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1))
          {
            stub_func_0x01871148(iVar16,piVar1);
          }
          iVar16 = **(int **)(&v10 + iVar7) + -0xc;
          if ((iVar16 != *(int *)(&v5 + iVar7)) &&
             (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(**(int **)(&v10 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar12 < 1))
          {
            stub_func_0x01871148(iVar16,piVar1);
          }
          iVar16 = *piVar17 + -0xc;
          if ((iVar16 == *(int *)(&v5 + iVar7)) ||
             (iVar12 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar17 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar12)) goto LAB_009ab288;
          stub_func_0x01871148(iVar16,piVar1);
          puVar13 = puVar13 + 1;
        } while (*(uint32_t **)(&uStack00000084 + iVar7) != puVar13);
      }
LAB_009ab4ca:
      stub_OneLevelScaner_OneLevelScaner(*(uint32_t *)(&v14 + iVar7));
      iVar16 = *(int *)(&v6 + iVar7);
      *(int *)(&v6 + iVar7) = iVar16 + 1;
    } while (iVar16 + 1 != 3);
    delete__(*(uint32_t *)(&v12 + iVar7));
    delete__(*(uint32_t *)(&v13 + iVar7));
    iVar18 = *(int *)(&v19 + iVar7) + -0xc;
    if ((iVar18 != *(int *)(&v5 + iVar7)) &&
       (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(&v19 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
      stub_func_0x01871148(iVar18,*(uint32_t *)(&v8 + iVar7));
    }
  }
  return;
}

// ---- reSignChunkData @ 009ab870  (_ZN12WorldManager15reSignChunkDataExiii)
uint32_t WorldManager::reSignChunkData(int64_t v1, int n2, int n3, int n4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int iVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint8_t *puVar14;
  uint32_t *puVar15;
  uint32_t uVar16;
  int iVar17;
  int *piVar18;
  uint32_t uVar19;
  int iVar20;
  int iVar21;
  uint32_t uVar22;
  uint64_t uVar23;
  uint8_t uStack00000000;
  uint8_t uStack000000a0;
  uint8_t uStack000000a4;
  uint8_t uStack000000ac;
  uint8_t uStack000001ac;
  int aiStack_7ffffffc [536870902];

  iVar8 = iRam009abc28;
  iVar21 = (uintptr_t)iRam009abc28;
  iVar20 = (uintptr_t)iRam009abc28;
  iVar2 = (uintptr_t)iRam009abc28;
  iVar3 = (uintptr_t)iRam009abc28;
  iVar4 = (uintptr_t)iRam009abc28;
  iVar5 = (uintptr_t)iRam009abc28;
  iVar6 = (uintptr_t)iRam009abc28;
  iVar7 = (uintptr_t)iRam009abc28;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + (uintptr_t)iRam009abc28) =(uint32_t)(uintptr_t)(this);
  *(uint32_t *)(((uintptr_t)&n4 + (uintptr_t)iRam009abc28)) = v1;
  iVar17 = *(int *)((intptr_t)register0x00000054 + iRam009abc28 + 0x2d4);
  uVar23 = (uintptr_t)::operator new(0xb0);
  uVar9 = (uint32_t)uVar23;
  uVar11 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
  uVar13 = *(uint32_t *)(&n4 + iVar8);
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar21) = n3;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = iVar17;
  iVar21 = (uintptr_t)iRam009abc2c;
  *(uint32_t *)(&v19 + iVar8) = uVar9;
  stub_ChunkIOMgr_ChunkIOMgr(uVar9, (int)((uint64_t)uVar23 >> 0x20), uVar11, uVar13);
  uVar11 = new__(0x40);
  *(uint32_t *)(&v14 + iVar8) = uVar11;
  stub_ChunkIOMgr_getEncryptMd5(uVar9, uVar11, n2);
  uVar11 = new__(0x40);
  *(uint32_t *)(&v15 + iVar8) = uVar11;
  stub_ChunkIOMgr_getEncryptMd5(uVar9, uVar11, n3);
  puVar14 = (uint8_t *)((intptr_t)register0x00000054 + 0x53) + iVar8;
  *(uint8_t **)(&v17 + iVar8) = (uint8_t *)(puVar14);
  *puVar14 = 0;
  uVar9 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar9, (uintptr_t)iRam009abc30, (uintptr_t)iRam009abc34, puVar14);
  *(uint8_t **)(&v8 + iVar8) = (uint8_t *)(&v25 + iVar8);
  *(uint8_t **)(&v5 + iVar8) = (uint8_t *)(&uStack000001ac + iVar8);
  stub_func_0x018722e4(&v25 + iVar8,(uintptr_t)iRam009abc38);
  if (iVar17 == 1) {
    stub_func_0x01871b44(*(uint32_t *)(&v8 + iVar8),(uintptr_t)iRam009abf90,0x1a);
  }
  iVar17 = *(int *)(iVar21 + iRam009abc3c);
  *(uint32_t *)(&v7 + iVar8) = 0;
  *(uint8_t **)(&v16 + iVar8) = (uint8_t *)(&uStack000000ac + iVar8);
  *(uint8_t **)(&v18 + iVar8) = (uint8_t *)(&v35 + iVar8);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec) = iVar17;
  iVar17 = iVar17 + 0xc;
  *(int *)(&v26 + iVar8) = iVar17;
  *(int *)(&v27 + iVar8) = iVar17;
  *(uint32_t *)(&v20 + iVar8) = *(uint32_t *)(iVar21 + iRam009abc40);
  uVar9 = *(uint32_t *)(iVar21 + iRam009abc44);
  *(int *)(&v22 + iVar8) = iVar17;
  *(uint32_t *)(&v9 + iVar8) = uVar9;
  *(int *)(&v21 + iVar8) = (uintptr_t)iRam009abc48;
  do {
    uVar13 = *(uint32_t *)(&v16 + iVar8);
    stub_func_0x0064240c(uVar13,0,0x100);
    uVar9 = *(uint32_t *)(&v21 + iVar8);
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) =
         **(uint32_t **)(&v8 + iVar8);
    uVar11 = *(uint32_t *)(&n4 + iVar8);
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar20) =
         *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar11;
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = *(uint32_t *)(&v7 + iVar8);
    stub_func_0x00642448(uVar13,uVar9,*(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8));
    piVar18 = *(int **)(&v18 + iVar8);
    iVar21 = *(int *)(&v22 + iVar8);
    *piVar18 = *(int *)(&v20 + iVar8) + 8;
    piVar18[6] = 0;
    piVar18[7] = 0;
    piVar18[8] = 0;
    piVar18[9] = 0;
    piVar18[10] = 0;
    piVar18[0xb] = 0;
    puVar15 = *(uint32_t **)(&v9 + iVar8);
    piVar18[1] = iVar21;
    piVar18[2] = iVar21;
    uVar9 = *puVar15;
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar9;
    uVar9 = stub_FileManager_getStdioRoot(uVar9);
    stub_DirVisitor_setRoot(piVar18, uVar9);
    uVar9 = stub_func_0x00642430(uVar13);
    stub_func_0x0187157c(&v37 + iVar8,uVar13,uVar9);
    piVar18[3] = 1;
    piVar18[4] = 0;
    piVar18[5] = 0;
    stub_DirVisitor_scanTreeRecursive(piVar18, uVar13);
    iVar17 = *(int *)(&uStack000000a0 + iVar8);
    *(uint8_t **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0) = (uint8_t *)(&v28 + iVar8);
    iVar21 = *(int *)(&uStack000000a4 + iVar8);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4) = iVar17;
    if (iVar17 != iVar21) {
      do {
        piVar18 = *(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
        uVar9 = *(uint32_t *)(&v5 + iVar8);
        uVar11 = **(uint32_t **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar11;
        stub_func_0x018722e4(piVar18,uVar11,uVar9);
        iVar21 = stub_func_0x01870b58(piVar18,0x7a,0);
        if (iVar21 != -1) {
          iVar17 = *piVar18;
          *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = iVar17;
          if (*(int *)(iVar17 + -0xc) == 0) {
            stub_func_0x018702cc((uintptr_t)iRam009abf98,(uintptr_t)iRam009abf9c,1,0);
LAB_009abee4:
            if (*(int *)(&v28 + iVar8) + -0xc !=
                *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
              stub_func_0x006446bc(*(int *)(&v28 + iVar8) + -0xc,&v32 + iVar8);
            }
            do {
              stub_OneLevelScaner_OneLevelScaner(*(uint32_t *)(&v18 + iVar8));
              if (*(int *)(&v27 + iVar8) + -0xc !=
                  *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
                stub_func_0x006446bc(*(int *)(&v27 + iVar8) + -0xc,*(uint32_t *)(&v5 + iVar8)
                               );
              }
              if (*(int *)(&v26 + iVar8) + -0xc !=
                  *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
                stub_func_0x006446bc(*(int *)(&v26 + iVar8) + -0xc,*(uint32_t *)(&v5 + iVar8)
                               );
              }
              if (*(int *)(&v25 + iVar8) + -0xc !=
                  *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
                stub_func_0x006446bc(*(int *)(&v25 + iVar8) + -0xc,*(uint32_t *)(&v5 + iVar8)
                               );
              }
              ((void)0);
            } while( true );
          }
          piVar18 = *(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
          *(uint8_t **)(&v12 + iVar8) = (uint8_t *)(&v29 + iVar8);
          stub_func_0x01871f40(&v29 + iVar8,piVar18,1,iVar21 + -1);
          uVar9 = stub_func_0x0064243c(*(uint32_t *)(&v29 + iVar8));
          iVar17 = *piVar18;
          *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = iVar17;
          if (*(uint *)(iVar17 + -0xc) < iVar21 + 1U) {
            stub_func_0x018702cc((uintptr_t)iRam009abfa0,(uintptr_t)iRam009abfa4);
            if (*(int *)(&v29 + iVar8) + -0xc !=
                *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
              stub_func_0x006446bc(*(int *)(&v29 + iVar8) + -0xc,&v32 + iVar8);
            }
            goto LAB_009abee4;
          }
          *(uint8_t **)(&v13 + iVar8) = (uint8_t *)(&v30 + iVar8);
          puVar15 = *(uint32_t **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
          stub_func_0x01871f40(&v30 + iVar8,puVar15,iVar21 + 1U,0xffffffff);
          uVar11 = stub_func_0x0064243c(*(uint32_t *)(&v30 + iVar8));
          uVar22 = *(uint32_t *)(&v16 + iVar8);
          stub_func_0x0064240c(uVar22,0,0x100);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) =
               **(uint32_t **)(&v8 + iVar8);
          uVar13 = *(uint32_t *)(&n4 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar2) =
               *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar13;
          uVar19 = *(uint32_t *)(&v7 + iVar8);
          uVar12 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar19;
          uVar13 = *puVar15;
          *(uint32_t *)(&v6 + iVar8) = uVar13;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = uVar13;
          stub_func_0x00642448(uVar22,(uintptr_t)iRam009abc4c,uVar12);
          puVar15 = (uint32_t *)(&v26 + iVar8);
          *(uint32_t **)(&v6 + iVar8) = (uint32_t *)(puVar15);
          stub_func_0x0187157c(puVar15,(uintptr_t)iRam009abc50,0);
          uVar13 = **(uint32_t **)(&v9 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar13;
          stub_FileManager_gamePath2StdioPath(uVar13, puVar15, uVar22);
          uVar23 = (uintptr_t)::operator new(uRam009abc54);
          uVar13 = (uint32_t)uVar23;
          uVar22 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
          uVar16 = *(uint32_t *)(&n4 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar11;
          uVar12 = *(uint32_t *)(&v14 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar3) = uVar19;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar9;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = uVar12;
          stub_ChunkRegionFile_ChunkRegionFile(uVar13, (int)((uint64_t)uVar23 >> 0x20), uVar22, uVar16);
          piVar18 = (int *)(&v33 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = *puVar15;
          piVar1 = (int *)(&v34 + iVar8);
          stub_func_0x018722e4(piVar18,*(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),piVar1
                         );
          iVar21 = stub_ChunkRegionFile_openFileWithPath(uVar13, piVar18, 1);
          iVar17 = *piVar18 + -0xc;
          if ((iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) &&
             (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar18 + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
            stub_func_0x01871148(iVar17,*(uint32_t *)(&v5 + iVar8));
            if (iVar21 == 0) goto LAB_009abad8;
LAB_009abd8c:
            stub_ChunkRegionFile_ChunkRegionFile(uVar13);
            ::operator delete((void *)uVar13);
            iVar21 = *(int *)(&v30 + iVar8);
            iVar20 = iVar21 + -0xc;
            if (iVar20 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abda4;
            goto LAB_009abd4c;
          }
          if (iVar21 != 0) goto LAB_009abd8c;
LAB_009abad8:
          uVar16 = *(uint32_t *)(&v5 + iVar8);
          stub_func_0x0064240c(uVar16,0,0x100);
          puVar15 = *(uint32_t **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) =
               **(uint32_t **)(&v8 + iVar8);
          uVar12 = *(uint32_t *)(&n4 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar4) =
               *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
          uVar19 = *(uint32_t *)(&v7 + iVar8);
          uVar22 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar19;
          uVar12 = *puVar15;
          *(uint32_t *)(&v10 + iVar8) = uVar12;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = uVar12;
          stub_func_0x00642448(uVar16,(uintptr_t)iRam009abc58,uVar22);
          puVar15 = (uint32_t *)(&v27 + iVar8);
          *(uint32_t **)(&v11 + iVar8) = (uint32_t *)(puVar15);
          stub_func_0x0187157c(puVar15,(uintptr_t)iRam009abc5c,0);
          uVar12 = **(uint32_t **)(&v9 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar12;
          stub_FileManager_gamePath2StdioPath(uVar12, puVar15, uVar16);
          uVar23 = (uintptr_t)::operator new(uRam009abc54);
          uVar12 = (uint32_t)uVar23;
          uVar22 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
          uVar16 = *(uint32_t *)(&n4 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar5) = uVar19;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar11;
          uVar11 = *(uint32_t *)(&v15 + iVar8);
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar9;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar12;
          *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = uVar11;
          stub_ChunkRegionFile_ChunkRegionFile(uVar12, (int)((uint64_t)uVar23 >> 0x20), uVar22, uVar16);
          *(uint32_t *)(&v10 + iVar8) = *puVar15;
          stub_func_0x018722e4(piVar1,*puVar15,&v32 + iVar8);
          iVar21 = stub_ChunkRegionFile_openFileWithPath(uVar12, piVar1, 0);
          iVar17 = *piVar1 + -0xc;
          if ((iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) &&
             (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar1 + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
            stub_func_0x01871148(iVar17,piVar18);
          }
          if (iVar21 == 0) {
            if (**(char **)(&v17 + iVar8) == '\0') {
              iVar21 = 0;
              do {
                *(uint32_t *)(&v31 + iVar8) = 0;
                *(uint32_t *)(&v32 + iVar8) = 0;
                *(uint32_t *)(&v33 + iVar8) = 0;
                stub_ChunkRegionFile_index2XZ(uVar13, &v31 + iVar8, &v32 + iVar8, iVar21);
                *(int **)((intptr_t)aiStack_7ffffffc + iVar6) = (int *)(piVar1);
                iVar17 = stub_ChunkRegionFile_loadChunk(uVar13, *(uint32_t *)(&v31 + iVar8), *(uint32_t *)(&v32 + iVar8), piVar18);
                if ((iVar17 == 0) && (*(int *)(&v33 + iVar8) != 0)) {
                  uVar11 = *(uint32_t *)(&v34 + iVar8);
                  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
                  uVar9 = *(uint32_t *)(&v31 + iVar8);
                  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar7) = uVar11;
                  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = 1;
                  stub_ChunkRegionFile_saveChunk(*(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8), uVar9, *(uint32_t *)(&v32 + iVar8));
                  stub_func_0x006424a8(*(uint32_t *)(&v33 + iVar8));
                }
                iVar21 = iVar21 + 1;
              } while (iVar21 != 0x400);
            }
            else {
              iVar21 = stub_ChunkRegionFile_reSaveAllChunk(*(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8), uVar13);
              if (iVar21 != 0) goto LAB_009abd26;
            }
            stub_ChunkRegionFile_ChunkRegionFile(uVar13);
            ::operator delete((void *)uVar13);
            uVar9 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
            stub_ChunkRegionFile_ChunkRegionFile(uVar9);
            ::operator delete((void *)uVar9);
            uVar9 = **(uint32_t **)(&v6 + iVar8);
            *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = uVar9;
            stub_DirVisitor_deleteFile(uVar9);
            stub_DirVisitor_renameFile(**(uint32_t **)(&v11 + iVar8), **(uint32_t **)(&v6 + iVar8));
            iVar21 = **(int **)(&v13 + iVar8) + -0xc;
            if ((iVar21 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) ||
               (iVar17 = __atomic_fetch_add((int32_t *)(uintptr_t)(**(int **)(&v13 + iVar8) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar17)
               ) {
              iVar21 = **(int **)(&v12 + iVar8);
              iVar17 = iVar21 + -0xc;
              if (iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abe28;
LAB_009abc70:
              iVar21 = **(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
              iVar17 = iVar21 + -0xc;
              if (iVar17 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abc80;
            }
            else {
              stub_func_0x01871148(iVar21,piVar1);
              iVar21 = **(int **)(&v12 + iVar8);
              iVar17 = iVar21 + -0xc;
              if (iVar17 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abc70;
LAB_009abe28:
              iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST);
              if (0 < iVar21) goto LAB_009abc70;
              stub_func_0x01871148(iVar17,piVar1);
              iVar21 = **(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
              iVar17 = iVar21 + -0xc;
              if (iVar17 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abc80;
            }
            iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar21 < 1) {
              stub_func_0x01871148(iVar17,piVar1);
            }
            goto LAB_009abc80;
          }
LAB_009abd26:
          stub_ChunkRegionFile_ChunkRegionFile(uVar13);
          ::operator delete((void *)uVar13);
          uVar9 = *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
          stub_ChunkRegionFile_ChunkRegionFile(uVar9);
          ::operator delete((void *)uVar9);
          iVar21 = *(int *)(&v30 + iVar8);
          iVar20 = iVar21 + -0xc;
          if (iVar20 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
LAB_009abd4c:
            iVar21 = *(int *)(&v29 + iVar8);
            iVar20 = iVar21 + -0xc;
            if (iVar20 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abd58;
LAB_009abdc6:
            iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST);
            if (0 < iVar21) goto LAB_009abd58;
            stub_func_0x01871148(iVar20,piVar1);
            iVar21 = *(int *)(&v28 + iVar8);
            iVar20 = iVar21 + -0xc;
            if (iVar20 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abde8;
          }
          else {
LAB_009abda4:
            iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST);
            if (0 < iVar21) goto LAB_009abd4c;
            stub_func_0x01871148(iVar20,piVar1);
            iVar21 = *(int *)(&v29 + iVar8);
            iVar20 = iVar21 + -0xc;
            if (iVar20 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abdc6;
LAB_009abd58:
            iVar21 = *(int *)(&v28 + iVar8);
            iVar20 = iVar21 + -0xc;
            if (iVar20 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
LAB_009abde8:
              iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST);
              if (iVar21 < 1) {
                stub_func_0x01871148(iVar20,piVar1);
              }
            }
          }
          stub_OneLevelScaner_OneLevelScaner(*(uint32_t *)(&v18 + iVar8));
          uVar9 = 0;
          goto LAB_009abca2;
        }
        iVar21 = **(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0);
        iVar17 = iVar21 + -0xc;
        if ((iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) &&
           (iVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar21 + -4),-1,__ATOMIC_SEQ_CST), iVar21 < 1)) {
          stub_func_0x01871148(iVar17,*(uint32_t *)(&v5 + iVar8));
        }
LAB_009abc80:
        iVar21 = *(int *)(&uStack000000a4 + iVar8);
        iVar17 = *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4) + 4;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4) = iVar17;
      } while (iVar21 != iVar17);
    }
    stub_OneLevelScaner_OneLevelScaner(*(uint32_t *)(&v18 + iVar8));
    iVar21 = *(int *)(&v7 + iVar8);
    *(int *)(&v7 + iVar8) = iVar21 + 1;
  } while (iVar21 + 1 != 3);
  uVar9 = 1;
LAB_009abca2:
  delete__(*(uint32_t *)(&v14 + iVar8));
  delete__(*(uint32_t *)(&v15 + iVar8));
  uVar11 = *(uint32_t *)(&v19 + iVar8);
  stub_ChunkIOMgr_ChunkIOMgr(uVar11);
  ::operator delete((void *)uVar11);
  if (*(int *)(&v27 + iVar8) + -0xc == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
    iVar21 = *(int *)(&v26 + iVar8) + -0xc;
    if (iVar21 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) goto LAB_009abf6c;
  }
  else {
    stub_func_0x006446bc(*(int *)(&v27 + iVar8) + -0xc,*(uint32_t *)(&v5 + iVar8));
    iVar21 = *(int *)(&v26 + iVar8) + -0xc;
    if (iVar21 != *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
LAB_009abf6c:
      stub_func_0x006446bc(iVar21,*(uint32_t *)(&v5 + iVar8));
      iVar21 = *(int *)(&v25 + iVar8) + -0xc;
      if (iVar21 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
        return uVar9;
      }
      goto LAB_009abf7e;
    }
  }
  iVar21 = *(int *)(&v25 + iVar8) + -0xc;
  if (iVar21 == *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec)) {
    return uVar9;
  }
LAB_009abf7e:
  stub_func_0x006446bc(iVar21,*(uint32_t *)(&v5 + iVar8));
  return uVar9;
}

// ---- reEncryptRes @ 009abfa8  (_ZN12WorldManager12reEncryptResExiiRKSs)
int WorldManager::reEncryptRes(int64_t v1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t uVar1;
  uint32_t extraout_r1_02;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint64_t uVar5;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar4 = (uintptr_t)iRam009ac0f8;
  piVar2 = *(int **)(iVar4 + iRam009ac0fc);
  uVar1 = v1;
  if (*piVar2 != 0) {
    uVar5 = stub_CustomModelMgr_reEncryptCustomActor(*piVar2, v1, this, v1, n2, n3);
    if ((int)uVar5 == 0) {
      return 0;
    }
    stub_CustomModelMgr_reEncryptCustomModelData(*piVar2, (int)((uint64_t)uVar5 >> 0x20), this, v1, n2, n3, 0);
    uVar1 = extraout_r1;
  }
  iVar3 = **(int **)(iVar4 + iRam009ac100);
  if (iVar3 != 0) {
    stub_func_0x01871e10(aiStack_2c,__b_p4);
    stub_FullyCustomModelMgr_reEncryptFullyCustomModelData(iVar3, extraout_r1_00, this, v1, n2, n3, aiStack_2c, 0);
    uVar1 = extraout_r1_01;
    if (aiStack_2c[0] + -0xc != *(int *)(iVar4 + iRam009ac104)) {
      uVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST);
      uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
      if ((int)uVar5 < 1) {
        stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
        uVar1 = extraout_r1_02;
      }
    }
  }
  if (**(int **)(iVar4 + iRam009ac108) != 0) {
    uVar5 = stub_CustomMotionMgr_reEncryptCustomMotion(**(int **)(iVar4 + iRam009ac108), uVar1, this, v1, n2, n3);
    uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      return 0;
    }
  }
  if (**(int **)(iVar4 + iRam009ac10c) != 0) {
    uVar5 = stub_ImportCustomModelMgr_reEncryptImportCustomModel(**(int **)(iVar4 + iRam009ac10c), uVar1, this, v1, n2, n3, __b_p4);
    uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      return 0;
    }
  }
  uVar5 = stub_ModManager_reEncryptPkgMod(**(uint32_t **)(iVar4 + iRam009ac110), uVar1, this, v1)
  ;
  if ((int)uVar5 != 0) {
    if (*piVar2 == 0) {
      return (int)uVar5;
    }
    uVar5 = stub_CustomModelMgr_reEncryptDownloadModelRes(*piVar2, (int)((uint64_t)uVar5 >> 0x20), this, v1, n2, n3);
    if ((int)uVar5 != 0) {
      iVar4 = stub_CustomModelMgr_reEncryptDownloadModLibRes(*piVar2, (int)((uint64_t)uVar5 >> 0x20), this, v1, n2, n3);
      return iVar4;
    }
  }
  return 0;
}

// ---- isRemote @ 009ac230  (_ZN12WorldManager8isRemoteEv)
uint32_t WorldManager::isRemote() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;

  piVar3 = *(int **)((uintptr_t)iRam009ac264);
  if ((*piVar3 == 0) || (iVar1 = stub_RecordPkgManager_getInstance(), iVar1 == 0)) {
LAB_009ac260:
    uVar2 = 0;
  }
  else {
    if (*(int *)(*piVar3 + 0xd4) != 2) {
      stub_RecordPkgManager_getInstance();
      iVar1 = stub_RecordPkgManager_isRecordPlaying();
      if (iVar1 == 0) goto LAB_009ac260;
    }
    uVar2 = 1;
  }
  return uVar2;
}

// ---- isGodMode @ 009ac268  (_ZN12WorldManager9isGodModeEv)
bool WorldManager::isGodMode() {
  return fld_0x60_i32() == 4 || fld_0x60_i32() == 1;
}

// ---- isCreativeMode @ 009ac27c  (_ZN12WorldManager14isCreativeModeEv)
bool WorldManager::isCreativeMode() {
  return fld_0x60_i32() == 1;
}

// ---- isExtremityMode @ 009ac288  (_ZN12WorldManager15isExtremityModeEv)
bool WorldManager::isExtremityMode() {
  return fld_0x60_i32() == 2;
}

// ---- isFreeMode @ 009ac294  (_ZN12WorldManager10isFreeModeEv)
bool WorldManager::isFreeMode() {
  return fld_0x60_i32() == 6;
}

// ---- isSurviveMode @ 009ac2a0  (_ZN12WorldManager13isSurviveModeEv)
bool WorldManager::isSurviveMode() {
  return fld_0x60_i32() == 6 || fld_0x60_i32() == 0;
}

// ---- isCreateRunMode @ 009ac2b0  (_ZN12WorldManager15isCreateRunModeEv)
bool WorldManager::isCreateRunMode() {
  return fld_0x60_i32() == 3;
}

// ---- isGameMakerMode @ 009ac2bc  (_ZN12WorldManager15isGameMakerModeEv)
bool WorldManager::isGameMakerMode() {
  return fld_0x60_i32() == 4;
}

// ---- isGameMakerRunMode @ 009ac2c8  (_ZN12WorldManager18isGameMakerRunModeEv)
bool WorldManager::isGameMakerRunMode() {
  return fld_0x60_i32() == 5;
}

// ---- getCameraEditState @ 009ac2d4  (_ZN12WorldManager18getCameraEditStateEv)
uint32_t WorldManager::getCameraEditState() {
  return fld_0x1b4_u32();
}

// ---- setCameraEditState @ 009ac2dc  (_ZN12WorldManager18setCameraEditStateEi)
void WorldManager::setCameraEditState(int n1) {
  int iVar1;
  int *piVar2;

  iVar1 = fld_0x1b4_i32();
  if (iVar1 == 1) {
    if (n1 == 2) {
      iVar1 = **(int **)((uintptr_t)iRam009ac350);
      *(uint32_t *)(*(int *)(iVar1 + 0x10) + 0x4c) = **(uint32_t **)(iVar1 + 0x14);
      *(uint32_t *)(*(int *)(iVar1 + 0x10) + 0x50) = *(uint32_t *)(*(int *)(iVar1 + 0x14) + 4);
    }
  }
  else if (((iVar1 == 2) || (iVar1 == 0)) && (n1 == 1)) {
    piVar2 = *(int **)((uintptr_t)iRam009ac34c);
    stub_CameraManager_switchCameraControleType(*piVar2, 6);
    if (fld_0x1b4_i32() == 2) {
      iVar1 = *piVar2;
      *(uint32_t *)(*(int *)(iVar1 + 0x14) + 4) = *(uint32_t *)(*(int *)(iVar1 + 0x10) + 0x50);
      **(uint32_t **)(iVar1 + 0x14) = *(uint32_t *)(*(int *)(iVar1 + 0x10) + 0x4c);
    }
  }
  fld_0x1b4_i32() = n1;
  return;
}

// ---- resetRandSeed @ 009ac354  (_ZN12WorldManager13resetRandSeedEv)
void WorldManager::resetRandSeed() {
  uint32_t uVar1;
  uint32_t uStack_c;

  stub_func_0x0064249c(&uStack_c);
  uVar1 = stub_Timer_getSystemTick();
  fld_0x74_u32() = uVar1;
  fld_0x78_u32() = uStack_c;
  return;
}

// ---- getScriptVar @ 009ac370  (_ZN12WorldManager12getScriptVarEi)
uint32_t WorldManager::getScriptVar(int n1) {
  uint32_t uVar1;

  uVar1 = 0;
  if (n1 < fld_0x1ac_i32() - fld_0x1a8_i32() >> 2) {
    uVar1 = *(uint32_t *)(n1 * 4 + fld_0x1a8_i32());
  }
  return uVar1;
}

// ---- prepareTick @ 009ac38c  (_ZN12WorldManager11prepareTickEv)
void WorldManager::prepareTick() {
  int iVar1;

  for (iVar1 = fld_0x128_i32(); iVar1 != ((uintptr_t)this + ((0x120) * 4)); iVar1 = stub_func_0x0185ead8(iVar1))
  {
    ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x14) + 0xa8)))();
    stub_ClientActorMgr_prepareTick();
  }
  return;
}

// ---- isMainworldDaytime @ 009ac3bc  (_ZN12WorldManager18isMainworldDaytimeEv)
bool WorldManager::isMainworldDaytime() {
  uint extraout_r1;

  __idivmod(fld_0x138_u32(), uRam009ac3d8);
  return extraout_r1 <= uRam009ac3dc;
}

// ---- update @ 009ac3e0  (_ZN12WorldManager6updateEf)
void WorldManager::update(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int *piVar2;
  int iVar3;

  __fb(__asf(__v_f1) * __asf(uRam009ac464));
  uVar1 = ((uint32_t)__asf(0));
  stub_BlockMaterialMgr_update(**(uint32_t **)((uintptr_t)iRam009ac468), uVar1);
  stub_ItemIconMgr_update(**(uint32_t **)((uintptr_t)iRam009ac46c), uVar1);
  for (iVar3 = fld_0x128_i32(); iVar3 != ((uintptr_t)this + ((0x120) * 4)); iVar3 = stub_func_0x0185ead8(iVar3))
  {
    ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x14) + 0xd8)))(*(int **)(iVar3 + 0x14),__v_f1);
  }
  piVar2 = __ptr<int *>(fld_0x2cc_u32());
  if (piVar2 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar2 + 8)))(piVar2,__v_f1);
  }
  **(int **)((uintptr_t)iRam009ac470) = **(int **)((uintptr_t)iRam009ac470) + 1;
  return;
}

// ---- getMapData @ 009ac474  (_ZN12WorldManager10getMapDataEib)
int * WorldManager::getMapData(int n1, bool b2) {
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  uint uVar11;

  puVar9 = __ptr<uint32_t *>(fld_0x168_u32());
  iVar10 = fld_0x16c_i32() - (intptr_t)puVar9 >> 2;
  if (iVar10 != 0) {
    if (*(int *)*puVar9 == n1) {
      return (int *)*puVar9;
    }
    iVar8 = 0;
    while( true ) {
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + 1;
      if (iVar8 == iVar10) break;
      if (*(int *)*puVar9 == n1) {
        return (int *)*puVar9;
      }
    }
  }
  if (b2 == 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)(uintptr_t)::operator new(0xbc);
  piVar1[2] = -1;
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  *piVar1 = n1;
  piVar1[1] = 0;
  piVar1[3] = 0;
  *(uint8_t *)(piVar1 + 4) = 0;
  *(uint8_t *)((intptr_t)piVar1 + 0x11) = 0;
  *(uint8_t *)((intptr_t)piVar1 + 0x12) = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  piVar1[0xc] = 0;
  piVar1[0xd] = 0;
  piVar1[0xe] = 0;
  piVar1[0xf] = 0;
  piVar1[0x10] = 0;
  piVar1[0x11] = 0;
  piVar1[0x12] = 0;
  piVar1[0x13] = 0;
  piVar1[0x14] = 0;
  piVar1[0x15] = 0;
  piVar1[0x16] = 0;
  piVar1[0x17] = 0;
  piVar1[0x18] = 0;
  piVar1[0x19] = 0;
  piVar1[0x1a] = 0;
  piVar1[0x1b] = 0;
  piVar1[0x1c] = 0;
  piVar1[0x1d] = 0;
  piVar1[0x1e] = 0;
  piVar1[0x1f] = 0;
  piVar1[0x20] = 0;
  piVar1[0x21] = 0;
  piVar1[0x22] = 0;
  piVar1[0x23] = 0;
  piVar1[0x24] = 0;
  *(uint8_t *)(piVar1 + 0x25) = 0;
  piVar1[0x26] = 0;
  piVar1[0x27] = 0;
  piVar1[0x28] = 0;
  piVar1[0x29] = 0;
  piVar1[0x2a] = 0;
  piVar1[0x2b] = 0;
  piVar1[0x2c] = 0;
  piVar1[0x2d] = 0;
  piVar1[0x2e] = 0;
  piVar6 = __ptr<int *>(fld_0x16c_u32());
  if (piVar6 != __ptr<int *>(fld_0x170_u32())) {
    iVar10 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (intptr_t)piVar1;
      iVar10 = fld_0x16c_i32();
    }
    fld_0x16c_i32() = iVar10 + 4;
    return piVar1;
  }
  piVar2 = __ptr<int *>(fld_0x168_u32());
  iVar10 = (intptr_t)piVar6 - (intptr_t)piVar2;
  uVar11 = iVar10 >> 2;
  if (uVar11 == 0) {
    iVar8 = 4;
  }
  else {
    uVar4 = uVar11 * 2;
    if ((uVar4 < uVar11) || (uRam009ac624 < uVar4)) {
      iVar8 = -4;
    }
    else {
      iVar8 = uVar11 << 3;
      if (uVar4 == 0) {
        piVar7 = (int *)&UndefinedInstruction;
        piVar3 = (int *)0x0;
        goto LAB_009ac5a2;
      }
    }
  }
  piVar3 = (int *)(uintptr_t)::operator new(iVar8);
  piVar2 = __ptr<int *>(fld_0x168_u32());
  piVar7 = piVar3 + 1;
  piVar6 = __ptr<int *>(fld_0x16c_u32());
  iVar10 = (intptr_t)piVar6 - (intptr_t)piVar2;
LAB_009ac5a2:
  if ((int *)(iVar10 + (intptr_t)piVar3) != (int *)0x0) {
    *(int *)(iVar10 + (intptr_t)piVar3) = (intptr_t)piVar1;
    piVar2 = __ptr<int *>(fld_0x168_u32());
    piVar6 = __ptr<int *>(fld_0x16c_u32());
  }
  if (piVar6 != piVar2) {
    piVar7 = piVar3;
    piVar5 = piVar2;
    do {
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (piVar6 != piVar5);
    piVar7 = piVar2 + 1;
    piVar2 = __ptr<int *>(fld_0x168_u32());
    piVar7 = (int *)(((intptr_t)piVar6 - (intptr_t)piVar7 & 0xfffffffcU) + 8 + (intptr_t)piVar3);
  }
  if (piVar2 != (int *)0x0) {
    ::operator delete((void *)piVar2);
  }
  __pfldw<int *>(fld_0x168_u32()) = piVar3;
  __pfldw<int *>(fld_0x16c_u32()) = piVar7;
  fld_0x170_i32() = iVar8 + (intptr_t)piVar3;
  return piVar1;
}

// ---- getAllPlayers @ 009ac628  (_ZN12WorldManager13getAllPlayersERSt6vectorIP12ClientPlayerSaIS2_EE)
void WorldManager::getAllPlayers(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  uint uVar11;
  int iVar12;
  uint32_t *puStack_30;
  uint32_t *puStack_2c;

  if (__fldd((uintptr_t)__b_p1, (1) * 4) - __fldd((uintptr_t)__b_p1, 0) >> 2 != 0) {
    __fldd((uintptr_t)__b_p1, (1) * 4) = __fldd((uintptr_t)__b_p1, 0);
  }
  iVar9 = fld_0x128_i32();
  do {
    if (iVar9 == ((uintptr_t)this + ((0x120) * 4))) {
      return;
    }
    if (*(int **)(iVar9 + 0x14) != (int *)0x0) {
      uVar11 = 0;
      uVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar9 + 0x14) + 0xa8)))();
      iVar2 = stub_ClientActorMgr_getNumPlayer(uVar1);
      if (iVar2 != 0) {
        do {
          uVar3 = stub_ClientActorMgr_getIthPlayer(uVar1, uVar11);
          puVar10 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
          if (puVar10 == (uint32_t *)__fldd((uintptr_t)__b_p1, (2) * 4)) {
            puStack_2c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
            iVar2 = (intptr_t)puVar10 - (intptr_t)puStack_2c;
            uVar4 = iVar2 >> 2;
            if (uVar4 == 0) {
              iVar12 = 4;
LAB_009ac6d2:
              puVar5 = (uint32_t *)(uintptr_t)::operator new(iVar12);
              puStack_2c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
              puVar10 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
              iVar2 = (intptr_t)puVar10 - (intptr_t)puStack_2c;
              puStack_30 = puVar5 + 1;
            }
            else {
              uVar7 = uVar4 * 2;
              if ((uVar7 < uVar4) || (uRam009ac75c < uVar7)) {
                iVar12 = -4;
                goto LAB_009ac6d2;
              }
              iVar12 = uVar4 << 3;
              if (uVar7 != 0) goto LAB_009ac6d2;
              puStack_30 = (uint32_t *)&UndefinedInstruction;
              puVar5 = (uint32_t *)0x0;
            }
            if ((uint32_t *)(iVar2 + (intptr_t)puVar5) != (uint32_t *)0x0) {
              *(uint32_t *)(iVar2 + (intptr_t)puVar5) = uVar3;
              puStack_2c = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
              puVar10 = (uint32_t *)__fldd((uintptr_t)__b_p1, (1) * 4);
            }
            if (puStack_2c != puVar10) {
              puVar6 = puVar5;
              puVar8 = puStack_2c;
              do {
                if (puVar6 != (uint32_t *)0x0) {
                  *puVar6 = *puVar8;
                }
                puVar8 = puVar8 + 1;
                puVar6 = puVar6 + 1;
              } while (puVar10 != puVar8);
              uVar4 = (intptr_t)puVar10 - (intptr_t)(puStack_2c + 1);
              puVar10 = (uint32_t *)__fldd((uintptr_t)__b_p1, 0);
              puStack_30 = (uint32_t *)((uVar4 & 0xfffffffc) + 8 + (intptr_t)puVar5);
            }
            if (puVar10 != (uint32_t *)0x0) {
              ::operator delete((void *)0);
            }
            __fldd((uintptr_t)__b_p1, 0) = (intptr_t)puVar5;
            __fldd((uintptr_t)__b_p1, (1) * 4) = (intptr_t)puStack_30;
            __fldd((uintptr_t)__b_p1, (2) * 4) = (intptr_t)puVar5 + iVar12;
          }
          else {
            iVar2 = 0;
            if (puVar10 != (uint32_t *)0x0) {
              *puVar10 = uVar3;
              iVar2 = __fldd((uintptr_t)__b_p1, (1) * 4);
            }
            __fldd((uintptr_t)__b_p1, (1) * 4) = iVar2 + 4;
          }
          uVar11 = uVar11 + 1;
          uVar4 = stub_ClientActorMgr_getNumPlayer(uVar1);
        } while (uVar11 < uVar4);
      }
    }
    iVar9 = stub_func_0x0185ead8(iVar9);
  } while( true );
}

// ---- updatePlayerSkin @ 009ac760  (_ZN12WorldManager16updatePlayerSkinEiiPcS0_)
void WorldManager::updatePlayerSkin(int n1, int n2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  for (iVar6 = fld_0x128_i32(); iVar6 != ((uintptr_t)this + ((0x120) * 4)); iVar6 = stub_func_0x0185ead8(iVar6))
  {
    uVar5 = 0;
    uVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar6 + 0x14) + 0xa8)))();
    iVar2 = stub_ClientActorMgr_getNumPlayer(uVar1);
    if (iVar2 != 0) {
      do {
        stub_ClientActorMgr_getIthPlayer(uVar1, uVar5);
        iVar2 = stub_ClientPlayer_getUin();
        if (iVar2 == n1) {
          piVar4 = (int *)stub_ClientActorMgr_getIthPlayer(uVar1, uVar5);
          ((FnPtr_t)(*(void **)(*piVar4 + 0x420)))(piVar4,n2,0,__b_p3,__b_p4,0);
        }
        uVar5 = uVar5 + 1;
        uVar3 = stub_ClientActorMgr_getNumPlayer(uVar1);
      } while (uVar5 < uVar3);
    }
  }
  return;
}

// ---- getPlayerByUin @ 009ac804  (_ZN12WorldManager14getPlayerByUinEi)
int WorldManager::getPlayerByUin(int n1) {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = fld_0x128_i32();
  do {
    if (iVar4 == ((uintptr_t)this + ((0x120) * 4))) {
      return 0;
    }
    piVar3 = *(int **)(iVar4 + 0x14);
    iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa8)))(piVar3);
    if (iVar1 != 0) {
      uVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa8)))(piVar3);
      iVar1 = stub_ClientActorMgr_findPlayerByUin(uVar2, n1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar4 = stub_func_0x0185ead8(iVar4);
  } while( true );
  return 0;
}

// ---- addWaitDownloadRes @ 009ac854  (_ZN12WorldManager18addWaitDownloadResESsi)
void WorldManager::addWaitDownloadRes(uint64_t o1, int n2) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  int iVar1;
  uint8_t auStack_18 [4];
  int iStack_14;

  iVar1 = fld_0x2b0_i32();
  if (iVar1 != 0) {
    stub_func_0x01871e10(&iStack_14);
    stub_MpGameSurviveCdnResMgr_addWaitDownloadRes(iVar1, &iStack_14, n2);
    if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam009ac8bc)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_14 + -0xc,auStack_18);
    }
  }
  return;
}

// ---- isAdventureMode @ 009ac8c4  (_ZN12WorldManager15isAdventureModeEv)
bool WorldManager::isAdventureMode() {
  int iVar1;

  iVar1 = fld_0x60_i32();
  return iVar1 - 2U < 2 || (iVar1 == 6 || iVar1 == 0);
}

// ---- isActorExist @ 009ac8e8  (_ZN12WorldManager12isActorExistEP11ClientActor)
int WorldManager::isActorExist(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;

  iVar3 = fld_0x128_i32();
  while( true ) {
    if (iVar3 == ((uintptr_t)this + ((0x120) * 4))) {
      return 0;
    }
    uVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x14) + 0xa8)))();
    iVar2 = stub_ClientActorMgr_isActorExist(uVar1, __b_p1);
    if (iVar2 != 0) break;
    iVar3 = stub_func_0x0185ead8(iVar3);
  }
  return iVar2;
}

// ---- findActorByWID @ 009ac924  (_ZN12WorldManager14findActorByWIDEx)
int WorldManager::findActorByWID(int64_t v1, uintptr_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;

  iVar2 = fld_0x128_i32();
  while( true ) {
    if (iVar2 == ((uintptr_t)this + ((0x120) * 4))) {
      return 0;
    }
    uVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 0xa8)))();
    iVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), v2, v3);
    if (iVar1 != 0) break;
    iVar2 = stub_func_0x0185ead8(iVar2);
  }
  return iVar1;
}

// ---- findMobByWID @ 009ac970  (_ZN12WorldManager12findMobByWIDEx)
int WorldManager::findMobByWID(int64_t v1, uintptr_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;

  iVar2 = fld_0x128_i32();
  while( true ) {
    if (iVar2 == ((uintptr_t)this + ((0x120) * 4))) {
      return 0;
    }
    uVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 0xa8)))();
    iVar1 = stub_ClientActorMgr_findMobByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), v2, v3)
    ;
    if (iVar1 != 0) break;
    iVar2 = stub_func_0x0185ead8(iVar2);
  }
  return iVar1;
}

// ---- findMobByServerID @ 009ac9bc  (_ZN12WorldManager17findMobByServerIDERSs)
int WorldManager::findMobByServerID(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;

  iVar3 = fld_0x128_i32();
  while( true ) {
    if (iVar3 == ((uintptr_t)this + ((0x120) * 4))) {
      return 0;
    }
    uVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x14) + 0xa8)))();
    iVar2 = stub_ClientActorMgr_findMobByServerID(uVar1, __b_p1);
    if (iVar2 != 0) break;
    iVar3 = stub_func_0x0185ead8(iVar3);
  }
  return iVar2;
}

// ---- getNewPlayerTeamID @ 009ac9f8  (_ZN12WorldManager18getNewPlayerTeamIDEP12ClientPlayer)
uintptr_t WorldManager::getNewPlayerTeamID(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  uint32_t *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int aiStack_3c [7];

  if (fld_0x18_i32() == 0) {
    return 0;
  }
  iVar2 = isGameMakerRunMode();
  if ((iVar2 != 0) &&
     (iVar2 = stub_GameMakerManager_callEventScript(fld_0x18_u32(), 6, __b_p1, 0, 0, 0, 0),
     -1 < iVar2)) {
    return iVar2;
  }
  stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 0xc);
  iVar2 = ((int32_t)__asf(0));
  if (iVar2 < 1) {
    return 0;
  }
  aiStack_3c[0] = fld_0x20_i32();
  if (aiStack_3c[0] == 0) {
    aiStack_3c[1] = aiStack_3c[0];
    aiStack_3c[2] = aiStack_3c[0];
    aiStack_3c[3] = aiStack_3c[0];
    aiStack_3c[4] = aiStack_3c[0];
    aiStack_3c[5] = aiStack_3c[0];
    aiStack_3c[6] = aiStack_3c[0];
    getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
    iVar6 = fld_0x180_i32();
    uVar9 = fld_0x184_i32() - iVar6 >> 2;
    uVar3 = 0;
    if (uVar9 == 0) goto LAB_009acb76;
LAB_009aca92:
    uVar12 = 0;
    do {
      uVar10 = *(uint *)(*(int *)(uVar12 * 4 + iVar6) + 0x1c4);
      if (uVar10 < 7) {
        aiStack_3c[uVar10] = aiStack_3c[uVar10] + 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar9);
  }
  else {
    uVar3 = stub_BaseSettingManager_getTeamAssignMode();
    if (1 < uVar3) {
      return 0;
    }
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
    aiStack_3c[2] = 0;
    aiStack_3c[3] = 0;
    aiStack_3c[4] = 0;
    aiStack_3c[5] = 0;
    aiStack_3c[6] = 0;
    getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
    iVar6 = fld_0x180_i32();
    uVar9 = fld_0x184_i32() - iVar6 >> 2;
    if (uVar9 != 0) goto LAB_009aca92;
  }
  if (uVar3 == 0) {
LAB_009acb76:
    piVar8 = aiStack_3c;
    iVar5 = 1;
    iVar6 = 0;
    iVar17 = iRam009acc04;
    do {
      piVar8 = piVar8 + 1;
      if (fld_0x20_i32() == 0) {
        iVar15 = *piVar8;
LAB_009acba0:
        if (iVar15 < iVar17) {
          iVar6 = iVar5;
          iVar17 = iVar15;
        }
      }
      else {
        iVar15 = stub_BaseSettingManager_getTeamEnable(fld_0x20_i32(), iVar5);
        iVar7 = stub_BaseSettingManager_getTeamPlayerNum(fld_0x20_u32(), iVar5);
        if ((iVar15 != 0) && (iVar15 = *piVar8, iVar15 < iVar7)) goto LAB_009acba0;
      }
      iVar5 = iVar5 + 1;
      if (iVar2 < iVar5) {
        return iVar6;
      }
    } while( true );
  }
  if (fld_0x20_i32() == 0) {
    return 0;
  }
  puVar4 = (uint32_t *)stub_BaseSettingManager_getCurEnableTeams(fld_0x20_i32(), 0);
  piVar13 = (int *)*puVar4;
  piVar8 = (int *)puVar4[1];
  uVar3 = (intptr_t)piVar8 - (intptr_t)piVar13 >> 2;
  if (uVar3 == 0) {
    piVar16 = (int *)0x0;
    if (piVar13 == piVar8) {
      return 0;
    }
  }
  else {
    if (uRam009acc08 < uVar3) {
      uVar1 = stub_func_0x018700cc();
      fld_0x34_u32() = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      __builtin_trap();
    }
    piVar16 = (int *)(uintptr_t)::operator new(0x40u);
    piVar13 = (int *)*puVar4;
    piVar8 = (int *)puVar4[1];
    if (piVar13 == piVar8) {
      iVar2 = 0;
      goto LAB_009acbc0;
    }
  }
  piVar11 = piVar16;
  piVar14 = piVar13;
  do {
    if (piVar11 != (int *)0x0) {
      *piVar11 = *piVar14;
    }
    piVar14 = piVar14 + 1;
    piVar11 = piVar11 + 1;
  } while (piVar8 != piVar14);
  iVar6 = (int)((((uint)((intptr_t)piVar8 - (intptr_t)(piVar13 + 1)) >> 2) + 1) * 4) >> 2;
  if (iVar6 == 1) {
    iVar2 = *piVar16;
  }
  else {
    if (iVar6 < 2) {
      iVar2 = 0;
    }
    else {
      iVar17 = 10;
      while( true ) {
        iVar2 = GenRandomInt(iVar6);
        iVar2 = piVar16[iVar2];
        iVar5 = stub_BaseSettingManager_getTeamPlayerNum(fld_0x20_u32(), iVar2);
        if (aiStack_3c[iVar2] < iVar5) break;
        iVar17 = iVar17 + -1;
        if (iVar17 == 0) {
          if (piVar16 == (int *)0x0) {
            return 0;
          }
          ::operator delete((void *)piVar16);
          return 0;
        }
      }
    }
    if (piVar16 == (int *)0x0) {
      return iVar2;
    }
  }
LAB_009acbc0:
  ::operator delete((void *)piVar16);
  return iVar2;
}

// ---- teleportPlayer @ 009acc0c  (_ZN12WorldManager14teleportPlayerEP12ClientPlayeri)
void WorldManager::teleportPlayer(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  stub_ClientActor_addRef(__b_p1);
  puVar3 = __ptr<uint32_t *>(fld_0x154_u32());
  if (puVar3 != __ptr<uint32_t *>(fld_0x158_u32())) {
    iVar4 = 0;
    if (puVar3 != (uint32_t *)0x0) {
      *puVar3 = __b_p1;
      puVar3[1] = n2;
      iVar4 = fld_0x154_i32();
    }
    fld_0x154_i32() = iVar4 + 8;
    return;
  }
  iVar4 = fld_0x150_i32();
  iVar5 = (intptr_t)puVar3 - iVar4;
  uVar6 = iVar5 >> 3;
  if (uVar6 == 0) {
    iVar7 = 8;
  }
  else {
    uVar2 = uVar6 * 2;
    if (uVar2 < uVar6) {
      iVar7 = -8;
    }
    else {
      iVar7 = -8;
      if (uVar2 <= uRam009accec) {
        iVar7 = uVar6 << 4;
        iVar1 = 0;
        if (uVar2 == 0) goto LAB_009acc7a;
      }
    }
  }
  iVar1 = (uintptr_t)::operator new(iVar7);
  iVar4 = fld_0x150_i32();
  iVar5 = fld_0x154_i32() - iVar4;
LAB_009acc7a:
  puVar3 = (uint32_t *)(iVar1 + iVar5);
  if (puVar3 != (uint32_t *)0x0) {
    *puVar3 = __b_p1;
    puVar3[1] = n2;
    iVar4 = fld_0x150_i32();
    iVar5 = fld_0x154_i32() - iVar4;
  }
  if (iVar5 >> 3 != 0) {
    stub_func_0x006424e4(iVar1,iVar4,iVar5);
    iVar4 = fld_0x150_i32();
  }
  if (iVar4 != 0) {
    ::operator delete((void *)iVar4);
  }
  fld_0x150_i32() = iVar1;
  fld_0x154_i32() = iVar5 + 8 + iVar1;
  fld_0x158_i32() = iVar1 + iVar7;
  return;
}

// ---- transferPlayer @ 009accf0  (_ZN12WorldManager14transferPlayerEP12ClientPlayeri6WCoord)
void WorldManager::transferPlayer(uintptr_t p1, int n2, uintptr_t v3, uintptr_t v4, uintptr_t v5) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uint32_t *puVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t uVar8;
  uint uVar9;
  uint32_t uVar10;
  uint32_t *puVar11;
  uint32_t unaff_r8;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  uint64_t uVar12;
  int iStack_34;

  uVar12 = stub_ClientActor_addRef(__b_p1);
  puVar2 = (uint32_t *)uVar12;
  puVar6 = __ptr<uint32_t *>(fld_0x160_u32());
  if (puVar6 != __ptr<uint32_t *>(fld_0x164_u32())) {
    iVar7 = 0;
    if (puVar6 != (uint32_t *)0x0) {
      puVar6[1] = n2;
      puVar6[2] = __b_v3;
      *puVar6 = __b_p1;
      puVar6[3] = v4;
      puVar6[4] = v5;
      iVar7 = fld_0x160_i32();
    }
    fld_0x160_i32() = iVar7 + 0x14;
    p_this = (int)((uint64_t)uVar12 >> 0x20);
    goto LAB_009acd40;
  }
  puVar5 = __ptr<uint32_t *>(fld_0x15c_u32());
  iVar3 = (intptr_t)puVar6 - (intptr_t)puVar5;
  iVar7 = iVar3 >> 2;
  if (iVar7 * -0x33333333 == 0) {
    iStack_34 = 0x14;
LAB_009acd98:
    puVar1 = (uint32_t *)(uintptr_t)::operator new(iStack_34);
    puVar2 = puVar1 + 5;
    puVar5 = __ptr<uint32_t *>(fld_0x15c_u32());
    puVar6 = __ptr<uint32_t *>(fld_0x160_u32());
    iVar3 = (intptr_t)puVar6 - (intptr_t)puVar5;
    puVar11 = puVar2;
  }
  else {
    uVar9 = iVar7 * -0x66666666;
    if (uVar9 < (uint)(iVar7 * -0x33333333)) {
      iStack_34 = -0x10;
      goto LAB_009acd98;
    }
    iStack_34 = -0x10;
    if (uRam009ace78 < uVar9) goto LAB_009acd98;
    puVar11 = (uint32_t *)&NotUsed;
    iStack_34 = iVar7 * 8;
    puVar2 = (uint32_t *)0x0;
    puVar1 = (uint32_t *)0x0;
    if (uVar9 != 0) goto LAB_009acd98;
  }
  puVar4 = (uint32_t *)(iVar3 + (intptr_t)puVar1);
  if (puVar4 != (uint32_t *)0x0) {
    puVar4[1] = n2;
    puVar4[2] = __b_v3;
    *puVar4 = __b_p1;
    puVar4[3] = v4;
    puVar4[4] = v5;
    puVar6 = __ptr<uint32_t *>(fld_0x160_u32());
    puVar5 = __ptr<uint32_t *>(fld_0x15c_u32());
  }
  if (puVar5 != puVar6) {
    puVar2 = puVar5;
    puVar11 = puVar1;
    do {
      if (puVar11 != (uint32_t *)0x0) {
        uVar8 = puVar2[1];
        uVar10 = puVar2[2];
        *puVar11 = *puVar2;
        puVar11[1] = uVar8;
        puVar11[2] = uVar10;
        uVar8 = puVar2[4];
        puVar11[3] = puVar2[3];
        puVar11[4] = uVar8;
      }
      puVar2 = puVar2 + 5;
      puVar11 = puVar11 + 5;
    } while (puVar2 != puVar6);
    puVar2 = (uint32_t *)((uint)((intptr_t)puVar6 - (intptr_t)(puVar5 + 5)) >> 2);
    puVar6 = __ptr<uint32_t *>(fld_0x15c_u32());
    puVar11 = puVar1 + (((intptr_t)puVar2 * iRam009ace74 & 0x3fffffffU) + 1) * 5 + 5;
  }
  if (puVar6 != (uint32_t *)0x0) {
    ::operator delete((void *)(puVar6));
    puVar2 = (uint32_t *)0;
  }
  __pfldw<uint32_t *>(fld_0x15c_u32()) = puVar1;
  __pfldw<uint32_t *>(fld_0x160_u32()) = puVar11;
  fld_0x164_i32() = iStack_34 + (intptr_t)puVar1;
LAB_009acd40:
                    /* WARNING: Could not recover jumptable at 0x009acd52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar2,p_this,unaff_r8);
  return;
}

// ---- setSpawnPoint @ 009ace7c  (_ZN12WorldManager13setSpawnPointERK6WCoord)
void WorldManager::setSpawnPoint(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  fld_0xfc_i32() = __fldd((uintptr_t)__b_p1, 0);
  fld_0x100_i32() = __fldd((uintptr_t)__b_p1, (1) * 4);
  fld_0x104_i32() = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar4 = __fldd((uintptr_t)__b_p1, 0);
  iVar1 = __fldd((uintptr_t)__b_p1, (2) * 4);
  iVar2 = (int)(((uint)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar3 = (int)(((uint)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
  fld_0x114_i32() = iVar2 + (iVar4 + iVar2 * -0x10 >> 0x1f);
  fld_0x118_i32() = iVar3 + (iVar1 + iVar3 * -0x10 >> 0x1f);
  return;
}

// ---- isUnlockItem @ 009acec4  (_ZN12WorldManager12isUnlockItemEi)
uint32_t WorldManager::isUnlockItem(int n1) {
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = __ptr<int *>(fld_0x18c_u32());
  iVar4 = fld_0x190_i32() - (intptr_t)piVar3 >> 2;
  if (iVar4 == 0) {
LAB_009acef4:
    uVar1 = 0;
  }
  else {
    if (*piVar3 != n1) {
      iVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar4) goto LAB_009acef4;
      } while (*piVar3 != n1);
    }
    uVar1 = 1;
  }
  return uVar1;
}

// ---- addUnlockItem @ 009acefc  (_ZN12WorldManager13addUnlockItemEi)
void WorldManager::addUnlockItem(int n1) {
  int iVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  uint uVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint uVar7;
  int iVar8;
  uint32_t *puVar9;

  iVar1 = isUnlockItem(0);
  if (iVar1 != 0) {
    return;
  }
  puVar6 = __ptr<uint32_t *>(fld_0x190_u32());
  if (puVar6 != __ptr<uint32_t *>(fld_0x194_u32())) {
    iVar1 = 0;
    if (puVar6 != (uint32_t *)0x0) {
      *puVar6 = n1;
      iVar1 = fld_0x190_i32();
    }
    fld_0x190_i32() = iVar1 + 4;
    return;
  }
  puVar2 = __ptr<uint32_t *>(fld_0x18c_u32());
  iVar1 = (intptr_t)puVar6 - (intptr_t)puVar2;
  uVar4 = iVar1 >> 2;
  if (uVar4 == 0) {
    iVar8 = 4;
  }
  else {
    uVar7 = uVar4 * 2;
    if (uVar7 < uVar4) {
      iVar8 = -4;
    }
    else {
      iVar8 = -4;
      if ((uVar7 <= uRam009acfe4) && (iVar8 = uVar4 << 3, uVar7 == 0)) {
        puVar9 = (uint32_t *)&UndefinedInstruction;
        puVar3 = (uint32_t *)0x0;
        goto LAB_009acf6a;
      }
    }
  }
  puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar8);
  puVar2 = __ptr<uint32_t *>(fld_0x18c_u32());
  puVar9 = puVar3 + 1;
  puVar6 = __ptr<uint32_t *>(fld_0x190_u32());
  iVar1 = (intptr_t)puVar6 - (intptr_t)puVar2;
LAB_009acf6a:
  if ((uint32_t *)((intptr_t)puVar3 + iVar1) != (uint32_t *)0x0) {
    *(uint32_t *)((intptr_t)puVar3 + iVar1) = n1;
    puVar2 = __ptr<uint32_t *>(fld_0x18c_u32());
    puVar6 = __ptr<uint32_t *>(fld_0x190_u32());
  }
  if (puVar2 != puVar6) {
    puVar9 = puVar3;
    puVar5 = puVar2;
    do {
      if (puVar9 != (uint32_t *)0x0) {
        *puVar9 = *puVar5;
      }
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    } while (puVar6 != puVar5);
    uVar4 = (intptr_t)puVar6 - (intptr_t)(puVar2 + 1);
    puVar6 = __ptr<uint32_t *>(fld_0x18c_u32());
    puVar9 = (uint32_t *)((uVar4 & 0xfffffffc) + 8 + (intptr_t)puVar3);
  }
  if (puVar6 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar6);
  }
  __pfldw<uint32_t *>(fld_0x18c_u32()) = puVar3;
  __pfldw<uint32_t *>(fld_0x190_u32()) = puVar9;
  fld_0x194_i32() = (intptr_t)puVar3 + iVar8;
  return;
}

// ---- setTraderCertainID @ 009acfe8  (_ZN12WorldManager18setTraderCertainIDEi)
void WorldManager::setTraderCertainID(int n1) {
  fld_0x44_u32() = n1;
  return;
}

// ---- checkTotemPointFull @ 009acfec  (_ZN12WorldManager19checkTotemPointFullEv)
bool WorldManager::checkTotemPointFull() {
  return 9 < (uint)(fld_0x1bc_i32() - fld_0x1b8_i32() >> 4);
}

// ---- LeaveRentRoom @ 009ad008  (_ZN12WorldManager13LeaveRentRoomEii)
void WorldManager::LeaveRentRoom(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_leaveRentRoom(uVar2, n1, n2);
  }
  stub_Ogre_LogSetCurParam((uintptr_t)iRam009ad03c, uRam009ad040, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam009ad044, n1, n2);
  return;
}

// ---- checkIsTotemPoint @ 009ad048  (_ZN12WorldManager17checkIsTotemPointERK6WCoordi)
uint32_t WorldManager::checkIsTotemPoint(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  piVar1 = __ptr<int *>(fld_0x1b8_u32());
  if (0xf < (intptr_t)__ptr<int *>(fld_0x1bc_u32()) - (intptr_t)piVar1) {
    do {
      if ((((*piVar1 == __fldd((uintptr_t)__b_p1, 0)) && (piVar1[1] == __fldd((uintptr_t)__b_p1, (1) * 4))) && (piVar1[2] == __fldd((uintptr_t)__b_p1, (2) * 4))) &&
         (piVar1[3] == n2)) {
        return 1;
      }
      piVar1 = piVar1 + 4;
    } while (__ptr<int *>(fld_0x1bc_u32()) != piVar1);
  }
  return 0;
}

// ---- getTotemPointNum @ 009ad08c  (_ZN12WorldManager16getTotemPointNumEv)
int WorldManager::getTotemPointNum() {
  return fld_0x1bc_i32() - fld_0x1b8_i32() >> 4;
}

// ---- getTotemPoint @ 009ad0a0  (_ZN12WorldManager13getTotemPointEi)
int WorldManager::getTotemPoint(int n1) {
  return fld_0x1b8_i32() + n1 * 0x10;
}

// ---- getTotemPointMap @ 009ad0ac  (_ZN12WorldManager16getTotemPointMapEi)
uint32_t WorldManager::getTotemPointMap(int n1) {
  return *(uint32_t *)(fld_0x1b8_i32() + n1 * 0x10 + 0xc);
}

// ---- getLandingPoint @ 009ad0bc  (_ZN12WorldManager15getLandingPointEi)
int WorldManager::getLandingPoint(int n1) {
  int iVar1;
  int iVar2;
  uint *puVar3;

  puVar3 = (uint *)((uintptr_t)iRam009ad108);
  if (((*puVar3 & 1) == 0) &&
     (iVar2 = (1), iVar1 = iRam009ad110, iVar2 != 0)) {
    *(uint32_t *)((uintptr_t)iRam009ad110) = 0;
    *(uint32_t *)(iVar1 + 0x9ad100) = 0xffffffff;
    *(uint32_t *)(iVar1 + 0x9ad104) = 0;
    ((void)0);
  }
  if (n1 < 3) {
    iVar1 = ((uintptr_t)this) + n1 * 0xc + 0x1c4;
  }
  else {
    iVar1 = (uintptr_t)iRam009ad10c;
  }
  return iVar1;
}

// ---- addLandingPoint @ 009ad114  (_ZN12WorldManager15addLandingPointEiRK6WCoord)
void WorldManager::addLandingPoint(int n1, uintptr_t p2) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  if ((n1 < 3) && (iVar1 = getLandingPoint(0), *(int *)(iVar1 + 4) < 0)) {
    p_this = ((uintptr_t)p_this) + n1 * 0xc;
    fld_0x1c4_u32() = __fldd((uintptr_t)__b_p2, 0);
    fld_0x1c8_u32() = __fldd((uintptr_t)__b_p2, (1) * 4);
    fld_0x1cc_u32() = __fldd((uintptr_t)__b_p2, (2) * 4);
  }
  return;
}

// ---- addBossPoint @ 009ad148  (_ZN12WorldManager12addBossPointERK6WCoordi)
void WorldManager::addBossPoint(uintptr_t p1, int n2) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (n2 < 3) {
    p_this = ((uintptr_t)p_this) + n2 * 0xc;
    fld_0x20c_u32() = __fldd((uintptr_t)__b_p1, 0);
    fld_0x210_u32() = __fldd((uintptr_t)__b_p1, (1) * 4);
    fld_0x214_u32() = __fldd((uintptr_t)__b_p1, (2) * 4);
  }
  return;
}

// ---- removeBossPoint @ 009ad16c  (_ZN12WorldManager15removeBossPointEi)
void WorldManager::removeBossPoint(int n1) {
  uintptr_t p_this = (uintptr_t)this;
  if (n1 < 3) {
    p_this = ((uintptr_t)p_this) + n1 * 0xc + 0x208;
    __fldd(p_this, 4) = 0;
    __fldd(p_this, 8) = 0;
    __fldd(p_this, 0xc) = 0;
  }
  return;
}

// ---- getBossPoint @ 009ad18c  (_ZN12WorldManager12getBossPointEi)
int WorldManager::getBossPoint(int n1) {
  int iVar1;
  int iVar2;
  uint *puVar3;

  puVar3 = (uint *)((uintptr_t)iRam009ad1d8);
  if (((*puVar3 & 1) == 0) &&
     (iVar2 = (1), iVar1 = iRam009ad1e0, iVar2 != 0)) {
    *(uint32_t *)((uintptr_t)iRam009ad1e0) = 0;
    *(uint32_t *)(iVar1 + 0x9ad1d0) = 0;
    *(uint32_t *)(iVar1 + 0x9ad1d4) = 0;
    ((void)0);
  }
  if (n1 < 3) {
    iVar1 = ((uintptr_t)this) + n1 * 0xc + 0x20c;
  }
  else {
    iVar1 = (uintptr_t)iRam009ad1dc;
  }
  return iVar1;
}

// ---- getRocketRealLandingPt @ 009ad1e8  (_ZN12WorldManager22getRocketRealLandingPtE6WCoordP5World)
void WorldManager::getRocketRealLandingPt(uintptr_t v1, uintptr_t p2, uintptr_t v3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint32_t unaff_r8;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  uint64_t uVar13;
  int iStack_58;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;

  iStack_58 = 0x1e;
  iVar2 = __b_p2;
  iVar3 = v4;
  do {
    if (0 < v3) {
      piVar6 = (int *)((uintptr_t)iRam009ad368);
      piVar5 = (int *)((uintptr_t)iRam009ad368);
      iVar9 = v3;
      do {
        piVar8 = piVar6;
        do {
          iStack_48 = *piVar8 + iVar2;
          iStack_40 = piVar8[1] + iVar3;
          iStack_44 = iVar9;
          ((FnPtr_t)(*(void **)(__fldd((uintptr_t)v5, 0) + 0x3c)))(v5,&iStack_48);
          iStack_48 = iVar2;
          iStack_44 = iVar9;
          iStack_40 = iVar3;
          iVar1 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)v5, 0) + 0x30)))(v5,&iStack_48);
          if ((*(uint *)(*(int *)(iVar1 + 0xc) + 0x10) & 0xfffffffd) != 0) {
            if (v3 <= iVar9 + 1) goto LAB_009ad270;
            iVar1 = iVar2 * 100;
            iVar7 = iVar3 * 100;
            iVar9 = (iVar9 + 1) * 100;
            iStack_3c = iVar1;
            iStack_38 = iVar9;
            iStack_34 = iVar7;
            uVar10 = stub_World_findNearestActor(v5, iVar1, iVar9, iVar7, 1, 0x24, 0);
            uVar4 = (uint32_t)((uint64_t)uVar10 >> 0x20);
            if ((int)uVar10 != 0) {
              uVar11 = __db((double)(int32_t)__w32(iVar1));
              uVar12 = __db((double)(int32_t)__w32(iVar9));
              uVar13 = __db((double)(int32_t)__w32(iVar7));
              uVar10 = stub_ClientActor_getSquareDistToPos((int)uVar10, (int)((uint64_t)uVar13 >> 0x20), (int)uVar11, (int)((uint64_t)uVar11 >> 0x20), uVar12, uVar13);
              uVar10 = (__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) > __asd((uint64_t)CONCAT44(uRam009ad360, uRam009ad364)));
              uVar4 = (uint32_t)((uint64_t)uVar10 >> 0x20);
              if ((int)uVar10 == 0) goto LAB_009ad270;
            }
            fld_0x0_u32() = iVar2;
            fld_0x4_u32() = v3;
            fld_0x8_u32() = iVar3;
            goto LAB_009ad2c6;
          }
          piVar8 = piVar8 + 2;
        } while (piVar8 != piVar5);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
LAB_009ad270:
    iVar2 = GenRandomInt_2(0xfffffff0,0x10);
    iVar3 = GenRandomInt_2(0xfffffff0,0x10);
    iVar2 = __b_p2 + iVar2;
    iVar3 = v4 + iVar3;
    iStack_58 = iStack_58 + -1;
  } while (iStack_58 != 0);
  iVar2 = GenRandomInt_2(0xfffffff0,0x10);
  uVar10 = GenRandomInt_2(0xfffffff0,0x10);
  uVar4 = (uint32_t)((uint64_t)uVar10 >> 0x20);
  fld_0x0_u32() = iVar2 + __b_p2;
  fld_0x4_u32() = v3;
  fld_0x8_u32() = (int)uVar10 + v4;
LAB_009ad2c6:
                    /* WARNING: Could not recover jumptable at 0x009ad2da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,uVar4,unaff_r8);
  return;
}

// ---- addBluePrint @ 009ad370  (_ZN12WorldManager12addBluePrintEP5WorldSs6WCoordS2_)
void WorldManager::addBluePrint(uintptr_t p1, uint64_t o2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o2 = (uintptr_t)o2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uintptr_t __b_v4 = (uintptr_t)v4;
  int iVar1;
  int iVar2;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  uint8_t auStack_28 [4];
  int aiStack_24 [2];
  uint32_t uStack_4;

  iVar1 = (uintptr_t)iRam009ad3ec;
  iVar2 = **(int **)(iVar1 + iRam009ad3f0);
  uStack_4 = __b_v3;
  if (iVar2 != 0) {
    stub_func_0x01871e10(aiStack_24,__b_o2);
    stub_BluePrintMgr_createBluePrint(iVar2, __b_p1, aiStack_24, &uStack_4, &v6);
    if ((aiStack_24[0] + -0xc != *(int *)(iVar1 + iRam009ad3f4)) &&
       (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x009ad3ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- getBluePrint @ 009ad3f8  (_ZN12WorldManager12getBluePrintESs)
uint32_t WorldManager::getBluePrint(uint64_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  iVar2 = (uintptr_t)iRam009ad474;
  iVar3 = **(int **)(iVar2 + iRam009ad478);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    stub_func_0x01871e10(aiStack_1c);
    uVar1 = stub_BluePrintMgr_getBluePrint(iVar3, aiStack_1c, 0xffffffff, fld_0x54_u32(), fld_0x50_u32(), fld_0x54_u32());
    if ((aiStack_1c[0] + -0xc != *(int *)(iVar2 + iRam009ad47c)) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_1c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
    }
  }
  return uVar1;
}

// ---- getGameRuleValue @ 009ad480  (_ZN12WorldManager16getGameRuleValueEiRf)
void WorldManager::getGameRuleValue(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __v_p2 = __fb(p2);
  uint32_t uVar1;

  if (fld_0x18_i32() != 0) {
    uVar1 = stub_GameMakerManager_getRuleOptionVal();
    __fldd((uintptr_t)__b_p2, 0) = uVar1;
  }
  return;
}

// ---- setGameRuleValue @ 009ad494  (_ZN12WorldManager16setGameRuleValueEif)
void WorldManager::setGameRuleValue(int n1, float f2) {
  uintptr_t __v_f2 = __fb(f2);
  if (fld_0x18_i32() != 0) {
    stub_GameMakerManager_setNearestGameRule();
  }
  return;
}

// ---- syncAllPlayersCustomModel @ 009ad4a4  (_ZN12WorldManager25syncAllPlayersCustomModelEv)
void WorldManager::syncAllPlayersCustomModel(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  int iVar1;
  uint uVar2;
  int iVar3;

  getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
  iVar1 = fld_0x180_i32();
  uVar2 = 0;
  if (fld_0x184_i32() - iVar1 >> 2 != 0) {
    do {
      iVar3 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(uint32_t *)(*(int *)(iVar3 + iVar1) + 0x560) = 0;
      iVar1 = fld_0x180_i32();
    } while (uVar2 < (uint)(fld_0x184_i32() - iVar1 >> 2));
  }
  return;
}

// ---- syncPlayerTransferData @ 009ad4e4  (_ZN12WorldManager22syncPlayerTransferDataEi)
void WorldManager::syncPlayerTransferData(int n1) {
  int iVar1;

  iVar1 = getPlayerByUin(0);
  if (iVar1 != 0) {
    *(uint32_t *)(iVar1 + iRam009ad4fc) = 0;
    *(uint32_t *)(iVar1 + 0x568) = 0;
  }
  return;
}

// ---- resetAllPlayerHandModel @ 009ad500  (_ZN12WorldManager23resetAllPlayerHandModelEv)
void WorldManager::resetAllPlayerHandModel() {
  int iVar1;
  int iVar2;
  uint uVar3;

  getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
  iVar1 = fld_0x180_i32();
  uVar3 = 0;
  if (fld_0x184_i32() - iVar1 >> 2 != 0) {
    do {
      stub_ClientPlayer_applyEquips(*(uint32_t *)(iVar1 + uVar3 * 4), 5);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        stub_ClientPlayer_applyEquips(*(uint32_t *)(fld_0x180_i32() + uVar3 * 4), iVar1);
        iVar1 = iVar2;
      } while (iVar2 != 5);
      iVar1 = fld_0x180_i32();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(fld_0x184_i32() - iVar1 >> 2));
  }
  return;
}

// ---- getIsEmptyFlatCreated @ 009ad56c  (_ZN12WorldManager21getIsEmptyFlatCreatedEv)
uint32_t WorldManager::getIsEmptyFlatCreated() {
  return (uint8_t)(fld_0x17c_u32());
}

// ---- setIsEmptyFlatCreated @ 009ad574  (_ZN12WorldManager21setIsEmptyFlatCreatedEb)
void WorldManager::setIsEmptyFlatCreated(bool b1) {
  fld_0x17c_u8() = (uint8_t)(b1);
  return;
}

// ---- resetTimeHour @ 009ad57c  (_ZN12WorldManager13resetTimeHourEv)
void WorldManager::resetTimeHour() {
  fld_0x230_u32() = 0xffffffff;
  return;
}

// ---- clearHostTrunk @ 009ad588  (_ZN12WorldManager14clearHostTrunkEv)
uint32_t WorldManager::clearHostTrunk() {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [5];

  iVar3 = *(int *)((uintptr_t)iRam009ad674);
  iStack_34 = iVar3 + 0xc;
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)((uintptr_t)iRam009ad67c), &iStack_34, (uintptr_t)iRam009ad678);
  iVar4 = iStack_34;
  iStack_2c = iVar3 + 0xc;
  iStack_30 = *(int *)((uintptr_t)iRam009ad680) + 8;
  aiStack_28[0] = iStack_2c;
  uVar1 = stub_func_0x00642430(iStack_34);
  stub_func_0x0187157c(aiStack_28,iVar4,uVar1);
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  stub_DirVisitor_scanTreeRecursive(&iStack_30, iVar4);
  iStack_30 = *(int *)((uintptr_t)iRam009ad684) + 8;
  iVar4 = aiStack_28[0] + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_28[0] + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar4,auStack_38);
  }
  iVar4 = iStack_2c + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_2c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar4,auStack_38);
  }
  iVar4 = iStack_34 + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_34 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar4,&iStack_30);
  }
  return 0;
}

// ---- isGameMakerToolMode @ 009ad688  (_ZN12WorldManager19isGameMakerToolModeEv)
bool WorldManager::isGameMakerToolMode() {
  bool bVar1;

  bVar1 = false;
  if (fld_0x60_i32() == 4) {
    bVar1 = fld_0x234_i32() != 0;
  }
  return bVar1;
}

// ---- isAreaToolMode @ 009ad6a0  (_ZN12WorldManager14isAreaToolModeEv)
bool WorldManager::isAreaToolMode() {
  return fld_0x234_i32() == 1;
}

// ---- isPositionToolMode @ 009ad6b0  (_ZN12WorldManager18isPositionToolModeEv)
bool WorldManager::isPositionToolMode() {
  return fld_0x234_i32() == 2;
}

// ---- isActorToolMode @ 009ad6c0  (_ZN12WorldManager15isActorToolModeEv)
bool WorldManager::isActorToolMode() {
  return fld_0x234_i32() == 3;
}

// ---- gotoToolMode @ 009ad6d0  (_ZN12WorldManager12gotoToolModeEP5Worldi)
uint32_t WorldManager::gotoToolMode(uintptr_t p1, int n2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  uVar1 = 0;
  if (fld_0x60_i32() == 4) {
    fld_0x234_u32() = n2;
    iVar2 = **(int **)((uintptr_t)iRam009ad700);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      stub_CTriggerObjLibManager_onGotoToolMode(iVar2, 1, n2, *(int **)((uintptr_t)iRam009ad700), v3);
      uVar1 = 1;
    }
  }
  return uVar1;
}

// ---- quitToolMode @ 009ad704  (_ZN12WorldManager12quitToolModeEv)
void WorldManager::quitToolMode(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  int iVar1;

  fld_0x234_u32() = 0;
  iVar1 = **(int **)((uintptr_t)iRam009ad724);
  if (iVar1 != 0) {
    stub_CTriggerObjLibManager_onGotoToolMode(iVar1, 0, 1, *(int **)((uintptr_t)iRam009ad724), v3);
  }
  return;
}

// ---- getToolModeCurType @ 009ad728  (_ZN12WorldManager18getToolModeCurTypeEv)
uint32_t WorldManager::getToolModeCurType() {
  return fld_0x234_u32();
}

// ---- setDeveloperFlag @ 009ad730  (_ZN12WorldManager16setDeveloperFlagEi)
void WorldManager::setDeveloperFlag(int n1) {
  if (0 < n1) {
    fld_0xf8_i32() = n1;
  }
  return;
}

// ---- setRealOwnerUin @ 009ad73c  (_ZN12WorldManager15setRealOwnerUinEi)
void WorldManager::setRealOwnerUin(int n1) {
  fld_0x68_u32() = n1;
  return;
}

// ---- setCurWorldName @ 009ad740  (_ZN12WorldManager15setCurWorldNameEPKc)
void WorldManager::setCurWorldName(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    uVar1 = stub_func_0x00642430(__b_p1);
    stub_func_0x0187157c(((uintptr_t)this + ((0x23c) * 4)),__b_p1,uVar1,0x23c,v3);
  }
  return;
}

// ---- getPlayerPermit @ 009ad760  (_ZN12WorldManager15getPlayerPermitEii)
uint32_t WorldManager::getPlayerPermit(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;

  if ((fld_0x20_i32() == 0) || (iVar1 = isGameMakerRunMode(), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = stub_BaseSettingManager_getPlayerPermit(fld_0x20_u32(), n1, n2);
  }
  return uVar2;
}

// ---- getNeedShowIntroFrame @ 009ad788  (_ZN12WorldManager21getNeedShowIntroFrameEv)
void WorldManager::getNeedShowIntroFrame() {
  int iVar1;

  iVar1 = isGameMakerRunMode();
  if ((iVar1 != 0) && (fld_0x20_i32() != 0)) {
    stub_BaseSettingManager_getNeedShowIntroFrame();
  }
  return;
}

// ---- IsRentServerHost @ 009ad7a0  (_ZN12WorldManager16IsRentServerHostEv)
uint32_t WorldManager::IsRentServerHost() {
  return 0;
}

// ---- recordPlayerGameTime @ 009ad7a4  (_ZN12WorldManager20recordPlayerGameTimeEv)
void WorldManager::recordPlayerGameTime() {
  uint8_t bVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;

  if ((((**(int **)((uintptr_t)iRam009ad908) != 0) &&
       (iVar2 = stub_SpringFestivalActivityMgr_getSFActivityState(**(int **)((uintptr_t)iRam009ad908)),
       iVar2 != 0)) && (piVar8 = *(int **)((uintptr_t)iRam009ad90c), *piVar8 != 0)) &&
     (__idivmod(fld_0x134_u32(), 0x96), extraout_r1 == 1)) {
    getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
    if (fld_0x2c8_i32() == 0) {
      iVar2 = stub_ClientAccountMgr_getSvrTime(*piVar8);
      fld_0x2c8_i32() = iVar2 + -0x1e;
    }
    iVar2 = stub_ClientAccountMgr_getSvrTime(*piVar8);
    uVar11 = 0;
    iVar2 = iVar2 - fld_0x2c8_i32();
    uVar3 = stub_ClientAccountMgr_getSvrTime(*piVar8);
    fld_0x2c8_u32() = uVar3;
    iVar6 = fld_0x180_i32();
    if (fld_0x184_i32() - iVar6 >> 2 != 0) {
      do {
        piVar9 = *(int **)(uVar11 * 4 + iVar6);
        piVar8 = (int *)stub_ClientActor_getPosition(piVar9);
        iVar6 = piVar8[2];
        iVar10 = *piVar8;
        iVar7 = piVar9[0x24];
        if (iVar7 != 0) {
          iVar4 = __idiv(iVar10, 100);
          iVar5 = __idiv(iVar6, 100);
          iVar6 = stub_World_getBiomeType(iVar7, iVar4 + (iVar10 + iVar4 * -100 >> 0x1f), iVar5 + (iVar5 * -100 + iVar6 >> 0x1f));
          if (iVar6 == 0x28) {
            iVar6 = -1;
          }
          bVar1 = ((FnPtr_t)(*(void **)(*piVar9 + 0x300)))(piVar9);
          stub_ClientPlayer_addSFActivity(piVar9, 0xb, 1, iVar2, bVar1 ^ 1);
          bVar1 = ((FnPtr_t)(*(void **)(*piVar9 + 0x300)))(piVar9);
          stub_ClientPlayer_addSFActivity(piVar9, 9, iVar6, iVar2, bVar1 ^ 1);
        }
        iVar6 = fld_0x180_i32();
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(fld_0x184_i32() - iVar6 >> 2));
    }
  }
  return;
}

// ---- clearWorldChunk @ 009b405c  (_ZN12WorldManager15clearWorldChunkEib)
void WorldManager::clearWorldChunk(int n1, bool b2) {
  int iVar1;
  uint32_t auStack_14 [2];

  auStack_14[0] = n1;
  iVar1 = stub_func_0x009b4028(((uintptr_t)this + ((0x11c) * 4)),auStack_14);
  if (iVar1 != ((uintptr_t)this + ((0x120) * 4))) {
    ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x14) + 0xcc)))(*(int **)(iVar1 + 0x14),b2);
  }
  return;
}

// ---- getWorld @ 009b4088  (_ZN12WorldManager8getWorldEi)
uint32_t WorldManager::getWorld(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uStack_c;

  uStack_c = n1;
  iVar1 = stub_func_0x009b4028(((uintptr_t)this + ((0x11c) * 4)),&uStack_c);
  if (iVar1 == ((uintptr_t)this + ((0x120) * 4))) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  return uVar2;
}

// ---- getTeamSpawnPoint @ 009b40ac  (_ZN12WorldManager17getTeamSpawnPointEP12ClientPlayeri)
uint32_t * WorldManager::getTeamSpawnPoint(uintptr_t p1, uintptr_t n2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __sret[16];
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (fld_0x18_i32() != 0) {
    if (v3 < 1) {
      v3 = *(int *)(n2 + 0x1c4);
    }
    stub_GameMakerManager_getSpawnPoint_2(&iStack_4c, fld_0x18_i32(), v3, n2);
    if ((0 < v3) && (iStack_48 < 0)) {
      stub_GameMakerManager_getSpawnPoint_2(&iStack_60, fld_0x18_u32(), 0, n2);
      iStack_4c = iStack_60;
      iStack_48 = iStack_5c;
      iStack_44 = iStack_58;
    }
    if (-1 < iStack_48) {
      iVar1 = getWorld(0);
      if (iVar1 != 0) {
        stub_World_syncLoadChunk(iVar1, &iStack_4c, 1);
        iVar2 = GenRandomInt(8);
        iVar6 = iVar2 + 8;
        iVar3 = *(int *)((uintptr_t)iRam009b4250);
        iVar4 = (uintptr_t)iRam009b4254;
        do {
          iVar5 = (iVar2 % 8) * 8;
          iStack_38 = *(int *)(iVar4 + iVar5 + 4) + iStack_44;
          iStack_40 = *(int *)(iVar5 + iVar4) + iStack_4c;
          iStack_3c = iStack_48;
          iVar5 = stub_func_0x009aa624(iVar1,&iStack_40);
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar3 + 0x40);
            iVar1 = *(int *)(iVar3 + 0x44);
            *__sret = iStack_40 + *(int *)(iVar3 + 0x3c);
            __sret[1] = iStack_3c + iVar2;
            __sret[2] = iStack_38 + iVar1;
            return __sret;
          }
          iStack_30 = iStack_3c + *(int *)(iVar3 + 0x34);
          iStack_2c = iStack_38 + *(int *)(iVar3 + 0x38);
          iStack_34 = iStack_40 + *(int *)(iVar3 + 0x30);
          iVar5 = stub_func_0x009aa624(iVar1,&iStack_34);
          if (iVar5 != 0) {
            *__sret = iStack_40;
            __sret[1] = iStack_3c;
            __sret[2] = iStack_38;
            return __sret;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar6);
      }
      *__sret = iStack_4c;
      __sret[1] = iStack_48;
      __sret[2] = iStack_44;
      return __sret;
    }
  }
  iVar1 = *(int *)(n2 + 0x388);
  iVar3 = *(int *)(n2 + 0x38c);
  iVar2 = *(int *)(n2 + 0x390);
  if (iVar3 < 0) {
    iVar1 = fld_0x108_i32();
    iVar3 = fld_0x10c_i32();
    iVar2 = fld_0x110_i32();
    if (iVar3 < 0) {
      iVar1 = fld_0xfc_i32();
      iVar3 = fld_0x100_i32();
      iVar2 = fld_0x104_i32();
    }
  }
  *__sret = iVar1;
  __sret[1] = iVar3;
  __sret[2] = iVar2;
  return __sret;
}

// ---- getTeamPrePoint @ 009b4258  (_ZN12WorldManager15getTeamPrePointEP12ClientPlayeri)
uint32_t * WorldManager::getTeamPrePoint(uintptr_t p1, uintptr_t n2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __sret[16];
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar2 = fld_0x18_i32();
  if ((iVar2 == 0) || (n2 == 0)) goto LAB_009b4388;
  if (v3 < 1) {
    iVar1 = *(int *)(n2 + 0x1c4);
    stub_GameMakerManager_getPrePoint(&iStack_4c, iVar2, iVar1, n2);
    if ((0 < iVar1) && (iStack_48 < 0)) goto LAB_009b436a;
LAB_009b4384:
    if (iStack_48 < 0) goto LAB_009b4388;
  }
  else {
    stub_GameMakerManager_getPrePoint(&iStack_4c, iVar2, v3, n2);
    if (iStack_48 < 0) {
LAB_009b436a:
      stub_GameMakerManager_getPrePoint(&iStack_60, fld_0x18_u32(), 0, n2);
      iStack_4c = iStack_60;
      iStack_48 = iStack_5c;
      iStack_44 = iStack_58;
      goto LAB_009b4384;
    }
  }
  iVar2 = getWorld(0);
  if (iVar2 != 0) {
    stub_World_syncLoadChunk(iVar2, &iStack_4c, 1);
    iVar1 = GenRandomInt(8);
    iVar6 = iVar1 + 8;
    iVar3 = *(int *)((uintptr_t)iRam009b43dc);
    iVar4 = (uintptr_t)iRam009b43e0;
    while( true ) {
      iVar5 = (iVar1 % 8) * 8;
      iStack_38 = *(int *)(iVar4 + iVar5 + 4) + iStack_44;
      iStack_40 = *(int *)(iVar5 + iVar4) + iStack_4c;
      iStack_3c = iStack_48;
      iVar5 = stub_func_0x009aa624(iVar2,&iStack_40);
      if (iVar5 != 0) {
        iVar1 = *(int *)(iVar3 + 0x40);
        iVar2 = *(int *)(iVar3 + 0x44);
        *__sret = iStack_40 + *(int *)(iVar3 + 0x3c);
        __sret[1] = iStack_3c + iVar1;
        __sret[2] = iStack_38 + iVar2;
        return __sret;
      }
      iStack_30 = iStack_3c + *(int *)(iVar3 + 0x34);
      iStack_2c = iStack_38 + *(int *)(iVar3 + 0x38);
      iStack_34 = iStack_40 + *(int *)(iVar3 + 0x30);
      iVar5 = stub_func_0x009aa624(iVar2,&iStack_34);
      if (iVar5 != 0) break;
      iVar1 = iVar1 + 1;
      if (iVar1 == iVar6) {
        *__sret = iStack_4c;
        __sret[1] = iStack_48;
        __sret[2] = iStack_44;
        return __sret;
      }
    }
    *__sret = iStack_40;
    __sret[1] = iStack_3c;
    __sret[2] = iStack_38;
    return __sret;
  }
LAB_009b4388:
  *__sret = 0;
  __sret[1] = -1;
  __sret[2] = 0;
  return __sret;
}

// ---- collectGlobalData @ 009b4a4c  (_ZN12WorldManager17collectGlobalDataEv)
void WorldManager::collectGlobalData() {
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint8_t auStack_40 [12];
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  piVar6 = *(int **)((uintptr_t)iRam009b4bc8);
  iVar7 = *piVar6;
  if (iVar7 != 0) {
    uVar4 = *(uint32_t *)(iVar7 + 0x38c);
    uVar5 = *(uint32_t *)(iVar7 + 0x390);
    fld_0x108_u32() = *(uint32_t *)(iVar7 + 0x388);
    fld_0x10c_u32() = uVar4;
    fld_0x110_u32() = uVar5;
  }
  iVar7 = fld_0x128_i32();
  if (((uintptr_t)this + ((0x120) * 4)) != iVar7) {
    do {
      piVar8 = *(int **)(iVar7 + 0x14);
      if (piVar8 != (int *)0x0) {
        uVar4 = ((FnPtr_t)(*(void **)(*piVar8 + 0xac)))(piVar8);
        iVar1 =(int)(uintptr_t)(getMapData(uVar4, 1));
        if (iVar1 != 0) {
          stub_World_getPortalPoint(&uStack_50, piVar8);
          *(uint32_t *)(iVar1 + 4) = uStack_50;
          *(uint32_t *)(iVar1 + 8) = uStack_4c;
          *(uint32_t *)(iVar1 + 0xc) = uStack_48;
          if (piVar8[4] != 0) {
            stub_Environment_save(piVar8[4], iVar1);
          }
          iVar2 = ((FnPtr_t)(*(void **)(*piVar8 + 0xa8)))(piVar8);
          if (iVar2 != 0) {
            uVar9 = 0;
            while( true ) {
              iVar2 = ((FnPtr_t)(*(void **)(*piVar8 + 0xa8)))(piVar8);
              if ((uint)(*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28) >> 2) <= uVar9) break;
              iVar2 = ((FnPtr_t)(*(void **)(*piVar8 + 0xa8)))(piVar8);
              piVar3 = *(int **)(uVar9 * 4 + *(int *)(iVar2 + 0x28));
              if (piVar3 != (int *)0x0) {
                uStack_34 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
                ((FnPtr_t)(*(void **)(*piVar3 + 0x2d4)))(piVar3,auStack_40);
                AddBossToMapData(iVar1,auStack_40);
              }
              uVar9 = uVar9 + 1;
            }
          }
        }
      }
      iVar7 = stub_func_0x0185ead8(iVar7);
    } while (((uintptr_t)this + ((0x120) * 4)) != iVar7);
  }
  piVar8 = *(int **)((uintptr_t)iRam009b4bcc);
  iVar7 = *piVar8;
  if (iVar7 == 0) {
    iVar7 = (uintptr_t)::operator new(0x124);
    stub_StatisticRainforest_StatisticRainforest();
    *piVar8 = iVar7;
  }
  if (((*(char *)(iVar7 + 0x108) != '\0') && (iVar1 = *piVar6, iVar1 != 0)) &&
     (piVar6 = *(int **)(iVar1 + 0x90), piVar6 != (int *)0x0)) {
    uVar4 = ((FnPtr_t)(*(void **)(*piVar6 + 0xac)))();
    uVar4 =(uint32_t)(uintptr_t)(getMapData(uVar4, 0));
    stub_StatisticRainforest_save(iVar7, uVar4);
  }
  return;
}

// ---- ~WorldManager @ 009b4f94  (_ZN12WorldManagerD2Ev)
WorldManager::~WorldManager() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_34;
  uint8_t auStack_2c [8];

  iVar2 = (uintptr_t)iRam009b5190;
  iVar4 = fld_0x4_u32();
  if (iVar4 != 0) {
    stub_ChunkIOMgr_ChunkIOMgr(iVar4);
    ::operator delete((void *)iVar4);
    fld_0x4_u32() = 0;
  }
  if (fld_0x14_u32() != 0) {
    stub_OSThread_shutdown();
    if ((int *)fld_0x14_u32() != 0) {
      ((FnPtr_t)(*(void **)(*(int *)fld_0x14_u32() + 4)))();
      fld_0x14_u32() = 0;
    }
  }
  iVar4 = fld_0x18_u32();
  if (iVar4 == 0) {
    iVar4 = fld_0x1c_u32();
  }
  else {
    stub_GameMakerManager_GameMakerManager(iVar4);
    ::operator delete((void *)iVar4);
    iVar4 = fld_0x1c_u32();
    fld_0x18_u32() = 0;
  }
  if (iVar4 != 0) {
    stub_CameraConfig_CameraConfig(iVar4);
    ::operator delete((void *)iVar4);
    fld_0x1c_u32() = 0;
  }
  iVar4 = fld_0x20_u32();
  if (iVar4 != 0) {
    stub_BaseSettingManager_BaseSettingManager(iVar4);
    ::operator delete((void *)iVar4);
    fld_0x20_u32() = 0;
  }
  iVar4 = fld_0x168_u32();
  uVar8 = 0;
  if (fld_0x16c_u32() - iVar4 >> 2 != 0) {
    do {
      iVar4 = *(int *)(iVar4 + uVar8 * 4);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x80) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x74) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x68) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x5c) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x50) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x44) != 0) {
          ::operator delete((void *)0);
        }
        if (*(int *)(iVar4 + 0x38) != 0) {
          ::operator delete((void *)0);
        }
        ::operator delete((void *)iVar4);
        *(uint32_t *)(fld_0x168_u32() + uVar8 * 4) = 0;
      }
      iVar4 = fld_0x168_u32();
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(fld_0x16c_u32() - iVar4 >> 2));
  }
  if (**(int **)(iVar2 + iRam009b5198) != 0) {
    stub_FullyCustomModelMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b519c) != 0) {
    stub_CustomMotionMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b51a0) != 0) {
    stub_ImportCustomModelMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b51a4) != 0) {
    stub_ResourceCenter_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b51a8) != 0) {
    stub_BluePrintMgr_leaveWorld();
  }
  for (piVar5 = (int *)fld_0x128_u32(); (uintptr_t)piVar5 != ((uintptr_t)this + ((0x48) * 4));
      piVar5 = (int *)stub_func_0x0185ead8(piVar5)) {
    ((FnPtr_t)(*(void **)(*(int *)piVar5[5] + 200)))();
    if ((int *)piVar5[5] != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*(int *)piVar5[5] + 4)))();
      piVar5[5] = 0;
    }
  }
  iVar4 = fld_0x1a4_u32();
  if (iVar4 != 0) {
    stub_ParticleManager_ParticleManager(iVar4);
    ::operator delete((void *)iVar4);
    fld_0x1a4_u32() = 0;
  }
  if (fld_0x40_u32() != 0) {
    ::operator delete((void *)0);
    fld_0x40_u32() = 0;
  }
  iVar4 = fld_0x48_u32();
  if (iVar4 == 0) {
    iStack_34 = *(int *)(iVar2 + iRam009b5578);
  }
  else {
    iVar3 = *(int *)(iVar4 + iRam009b51ac);
    iVar10 = iRam009b51b0 + iVar4;
    iStack_34 = *(int *)(iVar2 + iRam009b51b4);
    while (iVar6 = iVar3, iVar3 != 0) {
      while( true ) {
        stub_func_0x009b3fc0(iVar10,*(uint32_t *)(iVar6 + 0xc));
        iVar3 = *(int *)(iVar6 + 8);
        iVar9 = *(int *)(iVar6 + 0x10) + -0xc;
        if ((iVar9 == iStack_34) ||
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar9,auStack_2c);
        ::operator delete((void *)iVar6);
        iVar6 = iVar3;
        if (iVar3 == 0) goto LAB_009b51fe;
      }
      ::operator delete((void *)iVar6);
    }
LAB_009b51fe:
    stub_VehicleConfig_VehicleConfig(iVar4 + 0x240);
    ::operator delete((void *)iVar4);
    fld_0x48_u32() = 0;
  }
  if (**(int **)(iVar2 + iRam009b5528) != 0) {
    stub_CustomModelMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b552c) != 0) {
    stub_TransferMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b5530) != 0) {
    stub_VehicleMgr_leaveWorld();
  }
  if (**(int **)(iVar2 + iRam009b5534) != 0) {
    stub_CTriggerLivingToolMgr_leaveWorld();
  }
  iVar4 = stub_ChangeModelMgr_GetInstancePtr();
  if (iVar4 != 0) {
    stub_ChangeModelMgr_GetInstancePtr();
    stub_ChangeModelMgr_Clear();
  }
  iVar4 = fld_0x4c_u32();
  if (iVar4 == 0) {
    piVar5 = (int *)fld_0x2a8_u32();
  }
  else {
    stub_CTriggerObjLibManager_CTriggerObjLibManager(iVar4);
    ::operator delete((void *)iVar4);
    fld_0x4c_u32() = 0;
    piVar5 = (int *)fld_0x2a8_u32();
  }
  if (piVar5 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar5 + 4)))();
    fld_0x2a8_u32() = 0;
  }
  if ((int *)fld_0x2ac_u32() != 0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x2ac_u32() + 4)))();
    fld_0x2ac_u32() = 0;
  }
  stub_GenCustomModelManager_gcCustomModel(**(uint32_t **)(iVar2 + iRam009b5538), 0);
  clearHostTrunk();
  iVar2 = fld_0x2b0_u32();
  if (iVar2 != 0) {
    stub_MpGameSurviveCdnResMgr_MpGameSurviveCdnResMgr(iVar2);
    ::operator delete((void *)iVar2);
    fld_0x2b0_u32() = 0;
  }
  if ((int *)fld_0x2cc_u32() != 0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0x2cc_u32() + 4)))();
    fld_0x2cc_u32() = 0;
  }
  iVar2 = fld_0x298_u32();
  while (iVar2 != 0) {
    stub_func_0x0094b1b8(((uintptr_t)this + ((0xa4) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar4 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar4;
  }
  iVar2 = fld_0x280_u32();
  while (iVar2 != 0) {
    stub_func_0x00951784(((uintptr_t)this + ((0x9e) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar4 = *(int *)(iVar2 + 8);
    stub_VillageInfo_VillageInfo(iVar2 + 0x14);
    ::operator delete((void *)iVar2);
    iVar2 = iVar4;
  }
  stub_NpcShopDef_NpcShopDef(((uintptr_t)this + ((0x96) * 4)));
  iVar2 = fld_0x248_u32();
  while (iVar2 != 0) {
    stub_func_0x009b4f48(((uintptr_t)this + ((0x90) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    iVar4 = *(int *)(iVar2 + 0x1c);
    while (iVar4 != 0) {
      stub_func_0x009b4f28(iVar2 + 0x14,*(uint32_t *)(iVar4 + 0xc));
      iVar10 = *(int *)(iVar4 + 8);
      ::operator delete((void *)iVar4);
      iVar4 = iVar10;
    }
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = fld_0x23c_u32() + -0xc;
  if ((iVar2 != iStack_34) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x23c_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar2,auStack_2c);
  }
  if (fld_0x200_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar2 = fld_0x1f0_u32();
  while (iVar4 = iVar2, iVar2 != 0) {
    while( true ) {
      stub_func_0x009b3f58(((uintptr_t)this + ((0x7a) * 4)),*(uint32_t *)(iVar4 + 0xc));
      iVar2 = *(int *)(iVar4 + 8);
      iVar3 = *(int *)(iVar4 + 0x10) + -0xc;
      if ((iVar3 == iStack_34) ||
         (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar4 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar10)) break;
      stub_func_0x01871148(iVar3,auStack_2c);
      ::operator delete((void *)iVar4);
      iVar4 = iVar2;
      if (iVar2 == 0) goto LAB_009b5410;
    }
    ::operator delete((void *)iVar4);
  }
LAB_009b5410:
  if (fld_0x1b8_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x1a8_u32() != 0) {
    ::operator delete((void *)0);
  }
  piVar7 = (int *)fld_0x198_u32();
  piVar5 = (int *)fld_0x19c_u32();
  if (piVar7 != piVar5) {
    do {
      while( true ) {
        iVar2 = *piVar7 + -0xc;
        if ((iVar2 == iStack_34) || (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar7 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar4))
        break;
        piVar7 = piVar7 + 1;
        stub_func_0x01871148(iVar2,auStack_2c);
        if (piVar5 == piVar7) goto LAB_009b5474;
      }
      piVar7 = piVar7 + 1;
    } while (piVar5 != piVar7);
LAB_009b5474:
    piVar5 = (int *)fld_0x198_u32();
  }
  if (piVar5 != (int *)0x0) {
    ::operator delete((void *)piVar5);
  }
  if (fld_0x18c_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x180_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x168_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x15c_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x150_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar2 = fld_0x124_u32();
  while (iVar2 != 0) {
    stub_func_0x009b3f38(((uintptr_t)this + ((0x47) * 4)),*(uint32_t *)(iVar2 + 0xc));
    iVar4 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar4;
  }
  iVar2 = fld_0x6c_u32() + -0xc;
  if ((iVar2 != iStack_34) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x6c_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar2,auStack_2c);
  }
  return;
}

// ---- getAllVillageTotems @ 009b5b04  (_ZN12WorldManager19getAllVillageTotemsEi)
uint32_t * WorldManager::getAllVillageTotems(uintptr_t n1, uintptr_t v2) {
  uint32_t __sret[16];
  uint uVar1;
  int iVar2;
  uint32_t *puVar3;
  int *piVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  uint32_t *puVar8;
  int iVar9;
  uint64_t uVar10;
  uint8_t auStack_7ffffffe [2147483602];
  int *apiStack_2c [4];
  uint32_t auStack_1c [2];

  auStack_1c[0] = v2;
  iVar2 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_1c);
  if (iVar2 == ((uintptr_t)this + ((0x27c) * 4))) {
    *__sret = 0;
    __sret[1] = 0;
    __sret[2] = 0;
  }
  else {
    iVar9 = *(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20);
    uVar1 = (iVar9 >> 2) * -0x55555555;
    *__sret = 0;
    __sret[1] = 0;
    __sret[2] = 0;
    if (uVar1 == 0) {
      puVar8 = (uint32_t *)0x0;
    }
    else {
      if (uRam009b5bc4 < uVar1) {
        uVar10 = stub_func_0x018700cc();
        apiStack_2c[0] = (int *)((uint64_t)uVar10 >> 0x20);
        *(char *)((intptr_t)register0x00000054 + ((uintptr_t)this + ((0x508) * 4))) = (char)(((uintptr_t)this + ((0x27c) * 4)));
        apiStack_2c[2] = (int *)0x9b5bbf;
        apiStack_2c[1] =(int *)(__sret);
        piVar4 = (int *)stub_func_0x009b5ad0((int)uVar10 + 0x278,apiStack_2c);
        if (piVar4 != (int *)((int)uVar10 + 0x27c)) {
          piVar4[9] = piVar4[8];
        }
        return (uint32_t *)(uintptr_t)(piVar4);
      }
      puVar8 = (uint32_t *)(uintptr_t)::operator new(iVar9);
    }
    *__sret = (intptr_t)puVar8;
    __sret[1] = (intptr_t)puVar8;
    __sret[2] = (intptr_t)puVar8 + iVar9;
    puVar3 = *(uint32_t **)(iVar2 + 0x20);
    puVar5 = *(uint32_t **)(iVar2 + 0x24);
    if (puVar3 != puVar5) {
      puVar6 = puVar3;
      puVar7 = puVar8;
      do {
        if (puVar7 != (uint32_t *)0x0) {
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
          puVar7[2] = puVar6[2];
        }
        puVar6 = puVar6 + 3;
        puVar7 = puVar7 + 3;
      } while (puVar5 != puVar6);
      puVar8 = puVar8 + ((((uint)((intptr_t)puVar5 - (intptr_t)(puVar3 + 3)) >> 2) * iRam009b5bc0 & 0x3fffffff
                         ) + 1) * 3;
    }
    __sret[1] = (intptr_t)puVar8;
  }
  return __sret;
}

// ---- removeAllVillageTotem @ 009b5bc8  (_ZN12WorldManager21removeAllVillageTotemEi)
void WorldManager::removeAllVillageTotem(int n1) {
  int iVar1;
  uint32_t uStack_c;

  uStack_c = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    *(uint32_t *)(iVar1 + 0x24) = *(uint32_t *)(iVar1 + 0x20);
  }
  return;
}

// ---- removeVillager @ 009b5bf0  (_ZN12WorldManager14removeVillagerEix)
void WorldManager::removeVillager(int n1, int64_t v2, uintptr_t v3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uStack_24;

  uStack_24 = n1;
  iVar3 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_24);
  if (iVar3 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar8 = *(int *)(iVar3 + 0x4c);
    iVar9 = iVar3 + 0x48;
    if (iVar8 == 0) {
      if (iVar9 != *(int *)(iVar3 + 0x50)) {
        return;
      }
    }
    else {
      iVar5 = iVar8;
      iVar6 = iVar9;
      do {
        iVar4 = *(int *)(iVar5 + 0x14);
        if ((v3 <= iVar4) && ((v3 != iVar4 || (v2 <= *(uint *)(iVar5 + 0x10))))) {
          if ((v3 < iVar4) || ((iVar4 == v3 && (v2 < *(uint *)(iVar5 + 0x10))))) {
            iVar4 = *(int *)(iVar5 + 8);
            iVar6 = iVar5;
            goto LAB_009b5c44;
          }
          piVar1 = (int *)(iVar5 + 0xc);
          iVar4 = *(int *)(iVar5 + 8);
          while (iVar2 = *piVar1, iVar7 = iVar5, iVar4 != 0) {
            while ((iVar7 = iVar4, v3 <= *(int *)(iVar7 + 0x14) &&
                   ((*(int *)(iVar7 + 0x14) != v3 || (v2 <= *(uint *)(iVar7 + 0x10)))))) {
              iVar4 = *(int *)(iVar7 + 8);
              iVar5 = iVar7;
              if (*(int *)(iVar7 + 8) == 0) goto joined_r0x009b5c8a;
            }
            iVar4 = *(int *)(iVar7 + 0xc);
          }
joined_r0x009b5c8a:
          while (iVar5 = iVar2, iVar5 != 0) {
            if ((v3 < *(int *)(iVar5 + 0x14)) ||
               ((*(int *)(iVar5 + 0x14) == v3 && (v2 < *(uint *)(iVar5 + 0x10))))) {
              iVar2 = *(int *)(iVar5 + 8);
              iVar6 = iVar5;
            }
            else {
              iVar2 = *(int *)(iVar5 + 0xc);
            }
          }
          if ((iVar6 != iVar9) || (iVar7 != *(int *)(iVar3 + 0x50))) {
            while (iVar6 != iVar7) {
              iVar8 = stub_func_0x0185eb44(iVar7);
              stub_func_0x0185eda4(iVar7,iVar9);
              ::operator delete((void *)0);
              *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + -1;
              iVar7 = iVar8;
            }
            return;
          }
          goto LAB_009b5cac;
        }
        iVar4 = *(int *)(iVar5 + 0xc);
LAB_009b5c44:
        iVar5 = iVar4;
      } while (iVar4 != 0);
      if (iVar9 != iVar6) {
        return;
      }
      if (iVar6 != *(int *)(iVar3 + 0x50)) {
        return;
      }
LAB_009b5cac:
      do {
        stub_func_0x00726b24(iVar3 + 0x44,*(uint32_t *)(iVar8 + 0xc));
        iVar6 = *(int *)(iVar8 + 8);
        ::operator delete((void *)iVar8);
        iVar8 = iVar6;
      } while (iVar6 != 0);
    }
    *(int *)(iVar3 + 0x50) = iVar9;
    *(int *)(iVar3 + 0x54) = iVar9;
    *(uint32_t *)(iVar3 + 0x4c) = 0;
    *(uint32_t *)(iVar3 + 0x58) = 0;
  }
  return;
}

// ---- hadVillageHelperRelationship @ 009b5d08  (_ZN12WorldManager28hadVillageHelperRelationshipEix)
uint32_t WorldManager::hadVillageHelperRelationship(int n1, int64_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  uint32_t auStack_1c [2];

  auStack_1c[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_1c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar2 = *(int *)(iVar1 + 0x68);
    while (iVar2 != iVar1 + 0x60) {
      if ((*(int *)(iVar2 + 0x18) == v2) && (*(int *)(iVar2 + 0x1c) == v3)) {
        return 1;
      }
      iVar2 = stub_func_0x0185ead8();
    }
  }
  return 0;
}

// ---- getVillageHelperId @ 009b5d58  (_ZN12WorldManager18getVillageHelperIdEix)
uint64_t WorldManager::getVillageHelperId(int n1, int64_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t auStack_1c [2];

  auStack_1c[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_1c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar2 = *(int *)(iVar1 + 0x68);
    while (iVar2 != iVar1 + 0x60) {
      if ((*(int *)(iVar2 + 0x18) == v2) && (*(int *)(iVar2 + 0x1c) == v3)) {
        uVar4 = *(uint32_t *)(iVar2 + 0x14);
        uVar3 = *(uint32_t *)(iVar2 + 0x10);
        goto LAB_009b5da6;
      }
      iVar2 = stub_func_0x0185ead8();
    }
  }
  uVar3 = 0;
  uVar4 = 0;
LAB_009b5da6:
  return CONCAT44(uVar4,uVar3);
}

// ---- getVillagePoint @ 009b5dac  (_ZN12WorldManager15getVillagePointEi)
uint32_t * WorldManager::getVillagePoint(uintptr_t n1, uintptr_t v2) {
  uint32_t __sret[16];
  int iVar1;
  uint32_t auStack_14 [2];

  auStack_14[0] = v2;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_14);
  if (iVar1 == ((uintptr_t)this + ((0x27c) * 4))) {
    iVar1 = getPlayerByUin(auStack_14[0]);
    if (iVar1 == 0) {
      *__sret = 0;
      __sret[1] = 7;
      __sret[2] = 0;
    }
    else {
      getTeamSpawnPoint((uintptr_t)(__sret),(uintptr_t)(this), iVar1);
    }
  }
  else {
    *__sret = *(uint32_t *)(iVar1 + 0x14);
    __sret[1] = *(uint32_t *)(iVar1 + 0x18);
    __sret[2] = *(uint32_t *)(iVar1 + 0x1c);
  }
  return __sret;
}

// ---- isActiveFlag @ 009b5e04  (_ZN12WorldManager12isActiveFlagEiRK6WCoord)
bool WorldManager::isActiveFlag(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  getVillagePoint((uintptr_t)(&iStack_24),(uintptr_t)(this));
  __fb((float)(int32_t)__w32((iStack_24 - __fldd((uintptr_t)__b_p2, 0)) * (iStack_24 - __fldd((uintptr_t)__b_p2, 0)) +
              (iStack_20 - __fldd((uintptr_t)__b_p2, (1) * 4)) * (iStack_20 - __fldd((uintptr_t)__b_p2, (1) * 4)) +
              (iStack_1c - __fldd((uintptr_t)__b_p2, (2) * 4)) * (iStack_1c - __fldd((uintptr_t)__b_p2, (2) * 4))));
  uVar1 = stub_func_0x00642544();
  iVar2 = (__asf(uVar1) < __asf(0x42800000));
  return iVar2 != 0;
}

// ---- removeVillageHelperRelationship @ 009b5e54  (_ZN12WorldManager31removeVillageHelperRelationshipEix)
void WorldManager::removeVillageHelperRelationship(int n1, int64_t v2, uintptr_t v3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uStack_24;

  uStack_24 = n1;
  iVar3 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_24);
  if (iVar3 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar8 = *(int *)(iVar3 + 100);
    iVar9 = iVar3 + 0x60;
    if (iVar8 == 0) {
      if (iVar9 != *(int *)(iVar3 + 0x68)) {
        return;
      }
    }
    else {
      iVar5 = iVar8;
      iVar6 = iVar9;
      do {
        iVar4 = *(int *)(iVar5 + 0x14);
        if ((v3 <= iVar4) && ((v3 != iVar4 || (v2 <= *(uint *)(iVar5 + 0x10))))) {
          if ((v3 < iVar4) || ((iVar4 == v3 && (v2 < *(uint *)(iVar5 + 0x10))))) {
            iVar4 = *(int *)(iVar5 + 8);
            iVar6 = iVar5;
            goto LAB_009b5ea8;
          }
          piVar1 = (int *)(iVar5 + 0xc);
          iVar4 = *(int *)(iVar5 + 8);
          while (iVar2 = *piVar1, iVar7 = iVar5, iVar4 != 0) {
            while ((iVar7 = iVar4, v3 <= *(int *)(iVar7 + 0x14) &&
                   ((*(int *)(iVar7 + 0x14) != v3 || (v2 <= *(uint *)(iVar7 + 0x10)))))) {
              iVar4 = *(int *)(iVar7 + 8);
              iVar5 = iVar7;
              if (*(int *)(iVar7 + 8) == 0) goto joined_r0x009b5eee;
            }
            iVar4 = *(int *)(iVar7 + 0xc);
          }
joined_r0x009b5eee:
          while (iVar5 = iVar2, iVar5 != 0) {
            if ((v3 < *(int *)(iVar5 + 0x14)) ||
               ((*(int *)(iVar5 + 0x14) == v3 && (v2 < *(uint *)(iVar5 + 0x10))))) {
              iVar2 = *(int *)(iVar5 + 8);
              iVar6 = iVar5;
            }
            else {
              iVar2 = *(int *)(iVar5 + 0xc);
            }
          }
          if ((iVar6 != iVar9) || (iVar7 != *(int *)(iVar3 + 0x68))) {
            while (iVar6 != iVar7) {
              iVar8 = stub_func_0x0185eb44(iVar7);
              stub_func_0x0185eda4(iVar7,iVar9);
              ::operator delete((void *)0);
              *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + -1;
              iVar7 = iVar8;
            }
            return;
          }
          goto LAB_009b5f10;
        }
        iVar4 = *(int *)(iVar5 + 0xc);
LAB_009b5ea8:
        iVar5 = iVar4;
      } while (iVar4 != 0);
      if (iVar9 != iVar6) {
        return;
      }
      if (iVar6 != *(int *)(iVar3 + 0x68)) {
        return;
      }
LAB_009b5f10:
      do {
        stub_func_0x0094b178(iVar3 + 0x5c,*(uint32_t *)(iVar8 + 0xc));
        iVar6 = *(int *)(iVar8 + 8);
        ::operator delete((void *)iVar8);
        iVar8 = iVar6;
      } while (iVar6 != 0);
    }
    *(int *)(iVar3 + 0x68) = iVar9;
    *(int *)(iVar3 + 0x6c) = iVar9;
    *(uint32_t *)(iVar3 + 100) = 0;
    *(uint32_t *)(iVar3 + 0x70) = 0;
  }
  return;
}

// ---- removeVillageTotem @ 009b5f6c  (_ZN12WorldManager18removeVillageTotemEiRK6WCoord)
void WorldManager::removeVillageTotem(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  uint32_t uStack_14;

  uStack_14 = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_14);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    piVar2 = *(int **)(iVar1 + 0x20);
    if (piVar2 != *(int **)(iVar1 + 0x24)) {
      do {
        if (((*piVar2 == __fldd((uintptr_t)__b_p2, 0)) && (__fldd((uintptr_t)__b_p2, (1) * 4) == piVar2[1])) && (__fldd((uintptr_t)__b_p2, (2) * 4) == piVar2[2])) {
          stub_func_0x006e5070(iVar1 + 0x20);
          return;
        }
        piVar2 = piVar2 + 3;
      } while (*(int **)(iVar1 + 0x24) != piVar2);
    }
  }
  return;
}

// ---- getVillageFlags @ 009b5ff4  (_ZN12WorldManager15getVillageFlagsEii)
uint32_t * WorldManager::getVillageFlags(uintptr_t n1, uintptr_t n2, uintptr_t v3) {
  uintptr_t p_this = (uintptr_t)this;
  uint32_t __sret[16];
  uint uVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  int *piVar6;
  uint32_t *puVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  int *extraout_r3;
  uint32_t *puVar10;
  uint64_t uVar11;
  uint8_t auStack_7ffffffe [2147483590];
  int iStack_38;
  uint32_t uStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t auStack_1c [2];

  uStack_20 = v3;
  auStack_1c[0] = n2;
  iVar2 = stub_func_0x009b5ad0(((uintptr_t)p_this + ((0x278) * 4)),auStack_1c);
  p_this = ((uintptr_t)p_this + ((0x27c) * 4));
  if (((uintptr_t)(iVar2) == p_this) ||
     (iVar3 = stub_func_0x009b5fc0(iVar2 + 0x2c,&uStack_20), iVar3 == iVar2 + 0x30)) {
    *__sret = 0;
    __sret[1] = 0;
    __sret[2] = 0;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14);
    uVar1 = (iVar2 >> 2) * -0x55555555;
    *__sret = 0;
    __sret[1] = 0;
    __sret[2] = 0;
    if (uVar1 == 0) {
      puVar10 = (uint32_t *)0x0;
    }
    else {
      if (uRam009b60c4 < uVar1) {
        uVar11 = stub_func_0x018700cc();
        uStack_34 = (uint32_t)((uint64_t)uVar11 >> 0x20);
        iStack_38 = (intptr_t)register0x00000054 + 0x28c;
        *(char *)(iStack_38 + ((uintptr_t)p_this)) = (char)p_this;
        iStack_2c = iStack_38 >> 0x15;
        uStack_24 = 0x9b60c1;
        piStack_30 =(int *)(__sret);
        iStack_28 = iVar2;
        piVar5 = (int *)stub_func_0x009b5ad0((int)uVar11 + 0x278,&uStack_34);
        piVar6 = piVar5;
        if ((piVar5 != (int *)((int)uVar11 + 0x27c)) &&
           (piVar6 = (int *)stub_func_0x009b5fc0(piVar5 + 0xb,&iStack_38), piVar6 != piVar5 + 0xc)) {
          piVar5 = (int *)piVar6[5];
          if (piVar5 != (int *)piVar6[6]) {
            do {
              if (((*piVar5 == *extraout_r3) && (piVar5[1] == extraout_r3[1])) &&
                 (piVar5[2] == extraout_r3[2])) {
                piVar6 = (int *)stub_func_0x006e5070(piVar6 + 5);
                return (uint32_t *)(uintptr_t)(piVar6);
              }
              piVar5 = piVar5 + 3;
            } while ((int *)piVar6[6] != piVar5);
          }
        }
        return (uint32_t *)(uintptr_t)(piVar6);
      }
      puVar10 = (uint32_t *)(uintptr_t)::operator new(iVar2);
    }
    *__sret = (intptr_t)puVar10;
    __sret[1] = (intptr_t)puVar10;
    __sret[2] = (intptr_t)puVar10 + iVar2;
    puVar4 = *(uint32_t **)(iVar3 + 0x14);
    puVar7 = *(uint32_t **)(iVar3 + 0x18);
    if (puVar4 != puVar7) {
      puVar8 = puVar4;
      puVar9 = puVar10;
      do {
        if (puVar9 != (uint32_t *)0x0) {
          *puVar9 = *puVar8;
          puVar9[1] = puVar8[1];
          puVar9[2] = puVar8[2];
        }
        puVar8 = puVar8 + 3;
        puVar9 = puVar9 + 3;
      } while (puVar7 != puVar8);
      puVar10 = puVar10 + ((((uint)((intptr_t)puVar7 - (intptr_t)(puVar4 + 3)) >> 2) * iRam009b60c0 &
                           0x3fffffff) + 1) * 3;
    }
    __sret[1] = (intptr_t)puVar10;
  }
  return __sret;
}

// ---- removeVillageFlag @ 009b60c8  (_ZN12WorldManager17removeVillageFlagEiiRK6WCoord)
void WorldManager::removeVillageFlag(int n1, int n2, uintptr_t p3) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_18 = n2;
  uStack_14 = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_14);
  if ((iVar1 != ((uintptr_t)this + ((0x27c) * 4))) &&
     (iVar2 = stub_func_0x009b5fc0(iVar1 + 0x2c,&uStack_18), iVar2 != iVar1 + 0x30)) {
    piVar3 = *(int **)(iVar2 + 0x14);
    if (piVar3 != *(int **)(iVar2 + 0x18)) {
      do {
        if (((*piVar3 == __fldd((uintptr_t)__b_p3, 0)) && (piVar3[1] == __fldd((uintptr_t)__b_p3, (1) * 4))) && (piVar3[2] == __fldd((uintptr_t)__b_p3, (2) * 4))) {
          stub_func_0x006e5070(iVar2 + 0x14);
          return;
        }
        piVar3 = piVar3 + 3;
      } while (*(int **)(iVar2 + 0x18) != piVar3);
    }
  }
  return;
}

// ---- isExistFlag @ 009b6130  (_ZN12WorldManager11isExistFlagEiRK6WCoordi)
uint32_t WorldManager::isExistFlag(int n1, uintptr_t p2, int n3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_20;
  uint32_t auStack_1c [2];

  iStack_20 = n3;
  auStack_1c[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_1c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    if (iStack_20 == 0) {
      iStack_20 = 0;
      iVar2 = *(int *)(iVar1 + 0x38);
      while (iVar2 != iVar1 + 0x30) {
        piVar3 = *(int **)(iVar2 + 0x14);
        if (0 < ((intptr_t)*(int **)(iVar2 + 0x18) - (intptr_t)piVar3 >> 2) * -0x55555555) {
          do {
            if (((*piVar3 == __fldd((uintptr_t)__b_p2, 0)) && (__fldd((uintptr_t)__b_p2, (1) * 4) == piVar3[1])) && (__fldd((uintptr_t)__b_p2, (2) * 4) == piVar3[2])) {
              return 1;
            }
            piVar3 = piVar3 + 3;
          } while (*(int **)(iVar2 + 0x18) != piVar3);
        }
        iVar2 = stub_func_0x0185ead8();
      }
    }
    else {
      iVar2 = stub_func_0x009b5fc0(iVar1 + 0x2c,&iStack_20);
      if (iVar2 != iVar1 + 0x30) {
        piVar3 = *(int **)(iVar2 + 0x14);
        if (0 < ((intptr_t)*(int **)(iVar2 + 0x18) - (intptr_t)piVar3 >> 2) * -0x55555555) {
          do {
            if (((*piVar3 == __fldd((uintptr_t)__b_p2, 0)) && (__fldd((uintptr_t)__b_p2, (1) * 4) == piVar3[1])) && (__fldd((uintptr_t)__b_p2, (2) * 4) == piVar3[2])) {
              return 1;
            }
            piVar3 = piVar3 + 3;
          } while (*(int **)(iVar2 + 0x18) != piVar3);
        }
      }
    }
  }
  return 0;
}

// ---- getAllVillagers @ 009b6208  (_ZN12WorldManager15getAllVillagersEi)
uint32_t * WorldManager::getAllVillagers(uintptr_t n1, uintptr_t v2) {
  uint32_t __sret[16];
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uStack_1c;

  *__sret = 0;
  __sret[1] = 0;
  __sret[2] = 0;
  uStack_1c = v2;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_1c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    for (iVar4 = *(int *)(iVar1 + 0x50); iVar4 != iVar1 + 0x48; iVar4 = stub_func_0x0185eb44(iVar4)) {
      while (puVar3 = (uint32_t *)__sret[1], puVar3 == (uint32_t *)__sret[2]) {
        stub_func_0x00727ed8(__sret,iVar4 + 0x10);
        iVar4 = stub_func_0x0185eb44(iVar4);
        if (iVar4 == iVar1 + 0x48) {
          return __sret;
        }
      }
      uVar5 = *(uint32_t *)(iVar4 + 0x14);
      iVar2 = 0;
      if (puVar3 != (uint32_t *)0x0) {
        *puVar3 = *(uint32_t *)(iVar4 + 0x10);
        puVar3[1] = uVar5;
        iVar2 = __sret[1];
      }
      __sret[1] = iVar2 + 8;
    }
  }
  return __sret;
}

// ---- getVillagersByProfession @ 009b6298  (_ZN12WorldManager24getVillagersByProfessionEii)
uint32_t * WorldManager::getVillagersByProfession(uintptr_t n1, uintptr_t n2, uintptr_t v3) {
  uint32_t __sret[16];
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  int iVar5;
  int *piVar6;
  uint64_t uVar7;
  uint32_t auStack_24 [2];

  *__sret = 0;
  __sret[1] = 0;
  __sret[2] = 0;
  auStack_24[0] = n2;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_24);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    piVar6 = *(int **)((uintptr_t)iRam009b6370);
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar1 + 0x50);
      if (iVar5 != iVar1 + 0x48) {
        do {
          uVar7 = stub_ClientActor_getActorMgr(iVar2);
          iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar7, (int)((uint64_t)uVar7 >> 0x20), *(uint32_t *)(iVar5 + 0x10), *(uint32_t *)(iVar5 + 0x14));
          if (((iVar2 == 0) ||
              (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam009b6374),
                                      *(uint32_t *)((uintptr_t)iRam009b6378),0), iVar2 == 0)) ||
             (*(short *)(iVar2 + 0x2f0) != v3)) {
LAB_009b62e8:
            iVar5 = stub_func_0x0185eb44(iVar5);
          }
          else {
            puVar4 = (uint32_t *)__sret[1];
            if (puVar4 == (uint32_t *)__sret[2]) {
              stub_func_0x00727ed8(__sret,iVar5 + 0x10);
              goto LAB_009b62e8;
            }
            uVar3 = *(uint32_t *)(iVar5 + 0x14);
            iVar2 = 0;
            if (puVar4 != (uint32_t *)0x0) {
              *puVar4 = *(uint32_t *)(iVar5 + 0x10);
              puVar4[1] = uVar3;
              iVar2 = __sret[1];
            }
            __sret[1] = iVar2 + 8;
            iVar5 = stub_func_0x0185eb44(iVar5);
          }
          if (iVar5 == iVar1 + 0x48) {
            return __sret;
          }
          iVar2 = *piVar6;
        } while( true );
      }
    }
  }
  return __sret;
}

// ---- getVillagersByFlag @ 009b637c  (_ZN12WorldManager18getVillagersByFlagEiRK6WCoord)
uint32_t * WorldManager::getVillagersByFlag(uintptr_t n1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t __sret[16];
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t *puVar5;
  int iVar6;
  uint64_t uVar7;
  uint32_t auStack_2c [2];

  *__sret = 0;
  __sret[1] = 0;
  __sret[2] = 0;
  auStack_2c[0] = __b_p2;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_2c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    piVar4 = *(int **)((uintptr_t)iRam009b6488);
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar1 + 0x50);
      if (iVar6 != iVar1 + 0x48) {
        do {
          uVar7 = stub_ClientActor_getActorMgr(iVar2);
          iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar7, (int)((uint64_t)uVar7 >> 0x20), *(uint32_t *)(iVar6 + 0x10), *(uint32_t *)(iVar6 + 0x14));
          if ((iVar2 == 0) ||
             (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam009b648c),
                                     *(uint32_t *)((uintptr_t)iRam009b6490),0), iVar2 == 0)) {
LAB_009b63e2:
            iVar6 = stub_func_0x0185eb44(iVar6);
          }
          else {
            if ((__fldd((uintptr_t)v3, 0) != *(int *)(iVar2 + 0x2e4)) ||
               ((__fldd((uintptr_t)v3, (1) * 4) != *(int *)(iVar2 + 0x2e8) || (*(int *)(iVar2 + 0x2ec) != __fldd((uintptr_t)v3, (2) * 4)))))
            goto LAB_009b63e2;
            puVar5 = (uint32_t *)__sret[1];
            if (puVar5 == (uint32_t *)__sret[2]) {
              stub_func_0x00727ed8(__sret,iVar6 + 0x10);
              goto LAB_009b63e2;
            }
            uVar3 = *(uint32_t *)(iVar6 + 0x14);
            iVar2 = 0;
            if (puVar5 != (uint32_t *)0x0) {
              *puVar5 = *(uint32_t *)(iVar6 + 0x10);
              puVar5[1] = uVar3;
              iVar2 = __sret[1];
            }
            __sret[1] = iVar2 + 8;
            iVar6 = stub_func_0x0185eb44(iVar6);
          }
          if (iVar6 == iVar1 + 0x48) {
            return __sret;
          }
          iVar2 = *piVar4;
        } while( true );
      }
    }
  }
  return __sret;
}

// ---- redistributeVillagersByProfession @ 009b6494  (_ZN12WorldManager33redistributeVillagersByProfessionEii)
uintptr_t WorldManager::redistributeVillagersByProfession(int n1, int n2) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  uint32_t *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  int iStack_9c;
  int iStack_98;
  uint32_t uStack_8c;
  int iStack_88;
  int iStack_7c;
  uint32_t *puStack_78;
  uint32_t *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  uint32_t *puStack_60;
  uint32_t *puStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  int iStack_4c;
  uint32_t *puStack_48;
  uint32_t *puStack_44;
  int iStack_40;
  uint32_t *puStack_3c;
  uint32_t *puStack_38;
  int iStack_34;
  uint32_t *puStack_30;
  uint32_t *puStack_2c;

  iVar9 = (uintptr_t)iRam009b67a4;
  iStack_7c = 0;
  puStack_78 = (uint32_t *)0x0;
  puStack_74 = (uint32_t *)0x0;
  if (n2 == 3) {
    getVillagersByProfession((uintptr_t)(&iStack_4c),(uintptr_t)(this), n1);
    iVar10 = iStack_7c;
    iStack_7c = iStack_4c;
    puStack_78 = puStack_48;
    iStack_4c = 0;
    puStack_48 = (uint32_t *)0x0;
    puStack_74 = puStack_44;
    puStack_44 = (uint32_t *)0x0;
    if ((iVar10 != 0) && (::operator delete((void *)0), iStack_4c != 0)) {
      ::operator delete((void *)0);
    }
    uStack_8c = uRam009b6a3c;
    iVar10 = iRam009b6a34;
  }
  else if (n2 == 1) {
    getVillagersByProfession((uintptr_t)(&iStack_40),(uintptr_t)(this), n1);
    iVar10 = iStack_7c;
    iStack_7c = iStack_40;
    puStack_78 = puStack_3c;
    iStack_40 = 0;
    puStack_3c = (uint32_t *)0x0;
    puStack_74 = puStack_38;
    puStack_38 = (uint32_t *)0x0;
    if ((iVar10 != 0) && (::operator delete((void *)0), iStack_40 != 0)) {
      ::operator delete((void *)0);
    }
    uStack_8c = uRam009b6a38;
    iVar10 = iRam009b6a34;
  }
  else if ((n2 - 2U & 0xfffffffd) == 0) {
    getVillagersByProfession((uintptr_t)(&iStack_34),(uintptr_t)(this), n1);
    iVar10 = iStack_7c;
    iStack_7c = iStack_34;
    puStack_78 = puStack_30;
    iStack_34 = 0;
    puStack_30 = (uint32_t *)0x0;
    puStack_74 = puStack_2c;
    puStack_2c = (uint32_t *)0x0;
    if ((iVar10 != 0) && (::operator delete((void *)0), iStack_34 != 0)) {
      ::operator delete((void *)0);
    }
    getVillagersByProfession((uintptr_t)(&iStack_34),(uintptr_t)(this), n1);
    iVar10 = iStack_34;
    if (7 < (intptr_t)puStack_30 - iStack_34) {
      iVar3 = 0;
      puVar7 = puStack_30;
      do {
        while (puVar6 = (uint32_t *)(iVar10 + iVar3 * 8), puStack_78 == puStack_74) {
          stub_func_0x00727ed8(&iStack_7c);
          iVar3 = iVar3 + 1;
          iVar10 = iStack_34;
          puVar7 = puStack_30;
          if ((intptr_t)puStack_30 - iStack_34 >> 3 <= iVar3) goto LAB_009b6940;
        }
        uVar4 = puVar6[1];
        if (puStack_78 != (uint32_t *)0x0) {
          *puStack_78 = *puVar6;
          puStack_78[1] = uVar4;
          iVar10 = iStack_34;
          puVar7 = puStack_30;
        }
        puStack_78 = puStack_78 + 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (intptr_t)puVar7 - iVar10 >> 3);
    }
LAB_009b6940:
    if (iVar10 != 0) {
      ::operator delete((void *)iVar10);
    }
    iVar10 = 5;
    uStack_8c = uRam009b6a30;
  }
  else {
    uStack_8c = 0;
    iVar10 = iRam009b67a8;
  }
  getVillageFlags((uintptr_t)(&iStack_70),(uintptr_t)(this), n1);
  iStack_64 = 0;
  puStack_60 = (uint32_t *)0x0;
  puStack_5c = (uint32_t *)0x0;
  if (iStack_6c - iStack_70 < 0xc) {
    piVar8 = *(int **)(iVar9 + iRam009b6a24);
    if (*piVar8 == 0) goto LAB_009b67f6;
LAB_009b682e:
    getVillagePoint((uintptr_t)(&iStack_34),(uintptr_t)(this));
    iVar10 = 0;
    if (7 < (intptr_t)puStack_78 - iStack_7c) {
      do {
        uVar12 = stub_ClientActor_getActorMgr(*piVar8);
        puVar7 = (uint32_t *)(iVar10 * 8 + iStack_7c);
        iVar3 = stub_ClientActorMgr_findActorByWID((int)uVar12, (int)((uint64_t)uVar12 >> 0x20), *puVar7, puVar7[1]);
        if ((iVar3 != 0) &&
           (iVar3 = __dynamic_cast(iVar3,*(uint32_t *)(iVar9 + iRam009b6a28),
                                   *(uint32_t *)(iVar9 + iRam009b6a2c),0), iVar3 != 0)) {
          *(int *)(iVar3 + 0x2e4) = iStack_34;
          *(uint32_t **)(iVar3 + 0x2e8) = (uint32_t *)(puStack_30);
          *(uint32_t **)(iVar3 + 0x2ec) = (uint32_t *)(puStack_2c);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (intptr_t)puStack_78 - iStack_7c >> 3);
    }
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = isActiveFlag(n1, iStack_70 + iVar3 * 0xc);
      if (iVar1 != 0) {
        puVar7 = (uint32_t *)(iStack_70 + iVar3 * 0xc);
        if (puStack_60 == puStack_5c) {
          stub_func_0x006e4f48(&iStack_64);
        }
        else {
          if (puStack_60 != (uint32_t *)0x0) {
            *puStack_60 = *puVar7;
            puStack_60[1] = puVar7[1];
            puStack_60[2] = puVar7[2];
          }
          puStack_60 = puStack_60 + 3;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (iStack_6c - iStack_70 >> 2) * -0x55555555);
    iVar3 = ((intptr_t)puStack_60 - iStack_64 >> 2) * -0x55555555;
    if (iVar3 == 0) {
      piVar8 = *(int **)(iVar9 + iRam009b6a24);
      if (*piVar8 != 0) goto LAB_009b682e;
    }
    else {
      uVar12 = __db((double)__w32((intptr_t)puStack_78 - iStack_7c >> 3));
      uVar11 = __db((double)__w32(iVar3));
      __db(__asd((uint64_t)CONCAT44((int)uVar12, (int)((uint64_t)uVar12 >> 0x20))) / __asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))));
      stub_func_0x00642700();
      iStack_98 = ((int32_t)__asd(0));
      if (iVar10 < iStack_98) {
        iStack_98 = iVar10;
      }
      getVillagePoint((uintptr_t)(&uStack_58),(uintptr_t)(this));
      if (0xb < (intptr_t)puStack_60 - iStack_64) {
        iStack_9c = 0;
        do {
          getVillagersByFlag((uintptr_t)(&iStack_34),(uintptr_t)(this), n1);
          iVar10 = (intptr_t)puStack_30 - iStack_34 >> 3;
          if (iStack_98 < iVar10) {
            puVar7 = *(uint32_t **)(iVar9 + iRam009b67ac);
            iVar3 = iStack_98;
            iVar1 = iStack_98 << 3;
            do {
              uVar12 = stub_ClientActor_getActorMgr(*puVar7);
              iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar12, (int)((uint64_t)uVar12 >> 0x20), *(uint32_t *)(iStack_34 + iVar1), ((uint32_t *)(iStack_34 + iVar1))[1]);
              if ((iVar2 != 0) &&
                 (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)(iVar9 + iRam009b67b0),
                                         *(uint32_t *)(iVar9 + iRam009b67b4),0), iVar2 != 0)) {
                *(uint32_t *)(iVar2 + 0x2e4) = uStack_58;
                *(uint32_t *)(iVar2 + 0x2e8) = uStack_54;
                *(uint32_t *)(iVar2 + 0x2ec) = uStack_50;
              }
              iVar3 = iVar3 + 1;
              iVar1 = iVar1 + 8;
            } while (iVar3 != iVar10);
          }
          if (iStack_34 != 0) {
            ::operator delete((void *)0);
          }
          iStack_9c = iStack_9c + 1;
        } while (iStack_9c < ((intptr_t)puStack_60 - iStack_64 >> 2) * -0x55555555);
        if (0xb < (intptr_t)puStack_60 - iStack_64) {
          iStack_88 = 0;
          iVar10 = 0;
          do {
            getVillagersByFlag((uintptr_t)(&iStack_4c),(uintptr_t)(this), n1);
            iStack_9c = (intptr_t)puStack_48 - iStack_4c >> 3;
            if ((iStack_9c < iStack_98) && (iVar10 < (intptr_t)puStack_78 - iStack_7c >> 3)) {
              iVar3 = iVar10 << 3;
              puVar7 = *(uint32_t **)(iVar9 + iRam009b67ac);
              do {
                uVar12 = stub_ClientActor_getActorMgr(*puVar7);
                iVar1 = stub_ClientActorMgr_findActorByWID((int)uVar12, (int)((uint64_t)uVar12 >> 0x20), *(uint32_t *)(iStack_7c + iVar3), ((uint32_t *)(iStack_7c + iVar3))[1]);
                if ((iVar1 != 0) &&
                   (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)(iVar9 + iRam009b67b0),
                                           *(uint32_t *)(iVar9 + iRam009b67b4),0), iVar1 != 0)) {
                  iStack_40 = *(int *)(iVar1 + 0x2e4);
                  puStack_3c = *(uint32_t **)(iVar1 + 0x2e8);
                  puStack_38 = *(uint32_t **)(iVar1 + 0x2ec);
                  iVar2 = isActiveFlag(n1,(uintptr_t)(&iStack_40));
                  if (iVar2 != 0) {
                    iStack_34 = *(int *)(iVar1 + 0x2e4);
                    puStack_30 = *(uint32_t **)(iVar1 + 0x2e8);
                    puStack_2c = *(uint32_t **)(iVar1 + 0x2ec);
                    iVar2 = isExistFlag(n1,(uintptr_t)(&iStack_34), uStack_8c);
                    if (iVar2 != 0) goto LAB_009b670c;
                  }
                  puVar6 = (uint32_t *)(iStack_64 + iStack_88 * 0xc);
                  uVar4 = puVar6[1];
                  uVar5 = puVar6[2];
                  *(uint32_t *)(iVar1 + 0x2e4) = *puVar6;
                  *(uint32_t *)(iVar1 + 0x2e8) = uVar4;
                  *(uint32_t *)(iVar1 + 0x2ec) = uVar5;
                  iStack_9c = iStack_9c + 1;
                  if (iStack_98 <= iStack_9c) break;
                }
LAB_009b670c:
                iVar10 = iVar10 + 1;
                iVar3 = iVar3 + 8;
              } while (iVar10 < (intptr_t)puStack_78 - iStack_7c >> 3);
            }
            if (iStack_4c != 0) {
              ::operator delete((void *)0);
            }
            iStack_88 = iStack_88 + 1;
          } while (iStack_88 < ((intptr_t)puStack_60 - iStack_64 >> 2) * -0x55555555);
        }
      }
    }
  }
  if (iStack_64 != 0) {
    ::operator delete((void *)0);
  }
LAB_009b67f6:
  if (iStack_70 != 0) {
    ::operator delete((void *)0);
  }
  if (iStack_7c != 0) {
    ::operator delete((void *)0);
  }
  return 0;
}

// ---- redistributeVillagersByFlag @ 009b6a40  (_ZN12WorldManager27redistributeVillagersByFlagEii)
void WorldManager::redistributeVillagersByFlag(int n1, int n2, uintptr_t v3) {
  if (n2 == iRam009b6a70) {
    redistributeVillagersByProfession(n1, 3);
  }
  else if (n2 == iRam009b6a74) {
    redistributeVillagersByProfession(n1, 1);
  }
  else if (n2 == iRam009b6a78) {
    redistributeVillagersByProfession(n1, 2);
  }
  return;
}

// ---- redistributeAllVillages @ 009b6a7c  (_ZN12WorldManager23redistributeAllVillagesEi)
void WorldManager::redistributeAllVillages(int n1, uintptr_t v2, uintptr_t v3) {
  redistributeVillagersByProfession(n1, 3);
  redistributeVillagersByProfession(n1, 1);
  redistributeVillagersByProfession(n1, 2);
  return;
}

// ---- getVillageHelperRelationship @ 009b6aec  (_ZN12WorldManager28getVillageHelperRelationshipEixRxRiS1_)
uint32_t WorldManager::getVillageHelperRelationship(int n1, int64_t v2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t v6) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t auStack_14 [2];

  uStack_20 = v2;
  uStack_1c = __b_p3;
  auStack_14[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_14);
  if ((iVar1 == ((uintptr_t)this + ((0x27c) * 4))) ||
     (iVar2 = stub_func_0x009b6aa0(iVar1 + 0x5c,&uStack_20), iVar2 == iVar1 + 0x60)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint32_t *)(iVar2 + 0x1c);
    __fldd((uintptr_t)__b_p4, 0) = *(uint32_t *)(iVar2 + 0x18);
    __fldd((uintptr_t)__b_p4, (1) * 4) = uVar3;
    __fldd((uintptr_t)__b_p5, 0) = *(uint32_t *)(iVar2 + 0x24);
    uVar3 = 1;
    __fldd((uintptr_t)v6, 0) = *(uint32_t *)(iVar2 + 0x20);
  }
  return uVar3;
}

// ---- getFreeVillageHelper @ 009b6b40  (_ZN12WorldManager20getFreeVillageHelperEi)
uint64_t WorldManager::getFreeVillageHelper(int n1) {
  int iVar1;
  int iVar2;
  uint uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  uint32_t auStack_2c [2];
  int iStack_24;
  int iStack_20;

  auStack_2c[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_2c);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    getVillagersByProfession((uintptr_t)(&iStack_24),(uintptr_t)(this), auStack_2c[0]);
    if (iStack_20 - iStack_24 >> 3 != 0) {
      uVar3 = 0;
      do {
        iVar2 = stub_func_0x009b6aa0(iVar1 + 0x5c,iStack_24 + uVar3 * 8);
        if (iVar1 + 0x60 == iVar2) {
          puVar5 = (uint32_t *)(iStack_24 + uVar3 * 8);
          uVar4 = *puVar5;
          uVar6 = puVar5[1];
          if (iStack_24 != 0) {
            ::operator delete((void *)0);
          }
          goto LAB_009b6bba;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(iStack_20 - iStack_24 >> 3));
    }
    if (iStack_24 != 0) {
      ::operator delete((void *)0);
    }
  }
  uVar4 = 0;
  uVar6 = 0;
LAB_009b6bba:
  return CONCAT44(uVar6,uVar4);
}

// ---- getVillageBedStatus @ 009b6c10  (_ZN12WorldManager19getVillageBedStatusE6WCoordxi)
int WorldManager::getVillageBedStatus(uintptr_t v1, int64_t v2, int n3, uintptr_t v4, uintptr_t v5, uintptr_t v6) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  char cVar1;
  int iVar2;
  int iVar3;
  uint8_t uStack00000000;

  iVar2 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&v6);
  if (((uintptr_t)this + ((0x27c) * 4)) == iVar2) {
    for (iVar2 = fld_0x284_i32(); ((uintptr_t)this + ((0x27c) * 4)) != iVar2; iVar2 = stub_func_0x0185ead8(iVar2)
        ) {
      iVar3 = stub_func_0x009b6bc4(iVar2 + 0x74,&v4);
      if (iVar3 != iVar2 + 0x78) {
        __b_v1 = (uintptr_t) __b_v1 - *(int *)(iVar3 + 0x18);
        goto LAB_009b6c52;
      }
    }
  }
  else {
    iVar3 = stub_func_0x009b6bc4(iVar2 + 0x74,&v4);
    if (iVar3 != iVar2 + 0x78) {
      __b_v1 = (uintptr_t) *(int *)(iVar3 + 0x18) - __b_v1;
LAB_009b6c52:
      if ((*(int *)(iVar3 + 0x1c) == v2 && __b_v1 == 0) && (*(int *)(iVar3 + 0x20) == n3)
         ) {
        cVar1 = *(char *)(iVar3 + 0x24);
        goto LAB_009b6c72;
      }
    }
  }
  cVar1 = '\0';
LAB_009b6c72:
  return (int)cVar1;
}

// ---- setScriptVar @ 009b6e50  (_ZN12WorldManager12setScriptVarEif)
void WorldManager::setScriptVar(int n1, float f2) {
  uintptr_t __v_f2 = __fb(f2);
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint32_t uStack_1c;

  iVar2 = fld_0x1a8_i32();
  uVar3 = fld_0x1ac_i32() - iVar2 >> 2;
  if ((int)uVar3 <= n1) {
    uVar1 = n1 + 1;
    uStack_1c = 0;
    if (uVar3 < uVar1) {
      stub_func_0x009b6cb0(((uintptr_t)this + ((0x1a8) * 4)),fld_0x1ac_i32(),uVar1 - uVar3,&uStack_1c);
      iVar2 = fld_0x1a8_i32();
    }
    else if (uVar1 < uVar3) {
      fld_0x1ac_u32() = iVar2 + uVar1 * 4;
    }
  }
  *(uint32_t *)(n1 * 4 + iVar2) = __v_f2;
  return;
}

// ---- checkAndCreateNewVillageData @ 009b6f40  (_ZN12WorldManager28checkAndCreateNewVillageDataEi)
void WorldManager::checkAndCreateNewVillageData(int n1) {
  int iVar1;
  uint32_t uStack_130;
  uint32_t uStack_12c;
  uint32_t uStack_128;
  uint32_t auStack_11c [2];
  uint8_t auStack_114 [8];
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint32_t uStack_f8;
  uint32_t uStack_f0;
  uint32_t uStack_ec;
  uint32_t *puStack_e8;
  uint32_t *puStack_e4;
  uint32_t uStack_e0;
  uint32_t uStack_d8;
  uint32_t uStack_d4;
  uint32_t *puStack_d0;
  uint32_t *puStack_cc;
  uint32_t uStack_c8;
  uint32_t uStack_c0;
  uint32_t uStack_bc;
  uint32_t *puStack_b8;
  uint32_t *puStack_b4;
  uint32_t uStack_b0;
  uint32_t uStack_a8;
  uint32_t uStack_a4;
  uint32_t *puStack_a0;
  uint32_t *puStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint8_t auStack_90 [124];

  auStack_11c[0] = n1;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_11c);
  if (((uintptr_t)this + ((0x27c) * 4)) == iVar1) {
    uStack_10c = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_98 = 0;
    puStack_a0 = &uStack_a8;
    puStack_e8 = &uStack_f0;
    puStack_d0 = &uStack_d8;
    puStack_b8 = &uStack_c0;
    uStack_108 = 6;
    puStack_e4 = puStack_e8;
    puStack_cc = puStack_d0;
    puStack_b4 = puStack_b8;
    puStack_9c = puStack_a0;
    iVar1 = getPlayerByUin(auStack_11c[0]);
    if (iVar1 != 0) {
      getTeamSpawnPoint((uintptr_t)(&uStack_130),(uintptr_t)(this), iVar1);
      uStack_10c = uStack_130;
      uStack_108 = uStack_12c;
      uStack_104 = uStack_128;
    }
    uStack_94 = auStack_11c[0];
    stub_VillageInfo_VillageInfo(auStack_90, &uStack_10c);
    stub_func_0x009b5898(auStack_114,((uintptr_t)this + ((0x278) * 4)),&uStack_94);
    stub_VillageInfo_VillageInfo(auStack_90);
    stub_VillageInfo_VillageInfo(&uStack_10c);
  }
  return;
}

// ---- setVillagePoint @ 009b7004  (_ZN12WorldManager15setVillagePointEiRK6WCoord)
void WorldManager::setVillagePoint(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t auStack_14 [2];

  auStack_14[0] = n1;
  checkAndCreateNewVillageData(0);
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_14);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    *(uint32_t *)(iVar1 + 0x14) = __fldd((uintptr_t)__b_p2, 0);
    *(uint32_t *)(iVar1 + 0x18) = __fldd((uintptr_t)__b_p2, (1) * 4);
    *(uint32_t *)(iVar1 + 0x1c) = __fldd((uintptr_t)__b_p2, (2) * 4);
  }
  return;
}

// ---- addNewVillager @ 009b703c  (_ZN12WorldManager14addNewVillagerEix)
void WorldManager::addNewVillager(int n1, int64_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int iStack_2c;
  uint32_t uStack_24;
  uint8_t auStack_20 [12];

  iStack_30 = v2;
  iStack_2c = v3;
  uStack_24 = n1;
  checkAndCreateNewVillageData((intptr_t)(this));
  iVar3 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_24);
  iVar2 = iStack_2c;
  iVar1 = iStack_30;
  if (iVar3 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar4 = *(int *)(iVar3 + 0x50);
    if (iVar4 != iVar3 + 0x48) {
      iVar5 = *(int *)(iVar4 + 0x10);
      while( true ) {
        if ((iVar5 == iVar1) && (*(int *)(iVar4 + 0x14) == iVar2)) {
          return;
        }
        iVar4 = stub_func_0x0185eb44();
        if (iVar4 == iVar3 + 0x48) break;
        iVar5 = *(int *)(iVar4 + 0x10);
      }
    }
    stub_func_0x00727c34(auStack_20,iVar3 + 0x44,&iStack_30);
  }
  return;
}

// ---- addNewVillageHelperRelationship @ 009b70a4  (_ZN12WorldManager31addNewVillageHelperRelationshipEixxii)
void WorldManager::addNewVillageHelperRelationship(int n1, int64_t v2, int64_t v3, int n4, int n5, uintptr_t v6, uintptr_t v7) {
  int iVar1;
  uint32_t uStack_34;
  uint8_t auStack_30 [8];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_34 = n1;
  checkAndCreateNewVillageData((intptr_t)(this));
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_34);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    uStack_20 = n4;
    uStack_1c = n5;
    uStack_18 = v7;
    uStack_14 = v6;
    uStack_28 = v2;
    uStack_24 = v3;
    stub_func_0x009b56ac(auStack_30,iVar1 + 0x5c,&uStack_28);
  }
  return;
}

// ---- changeVillageBedRelationship @ 009b70f4  (_ZN12WorldManager28changeVillageBedRelationshipEix6WCoordc)
void WorldManager::changeVillageBedRelationship(int n1, int64_t v2, uintptr_t v3, char c4, uintptr_t v5, uintptr_t v6, uintptr_t v7) {
  uintptr_t __b_v3 = (uintptr_t)v3;
  int iVar1;
  int iVar2;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_44;
  uint8_t auStack_40 [8];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint8_t uStack_24;

  uStack_50 = v2;
  uStack_4c = __b_v3;
  uStack_44 = n1;
  checkAndCreateNewVillageData((intptr_t)(this));
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_44);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar2 = stub_func_0x009b6bc4(iVar1 + 0x74,&uStack_50);
    if (iVar2 == iVar1 + 0x78) {
      uStack_38 = uStack_50;
      uStack_34 = uStack_4c;
      uStack_30 = c4;
      uStack_24 = v7;
      uStack_2c = v5;
      uStack_28 = v6;
      stub_func_0x009b57a0(auStack_40,iVar1 + 0x74);
    }
    else {
      *(uint32_t *)(iVar2 + 0x18) = c4;
      *(uint32_t *)(iVar2 + 0x1c) = v5;
      *(uint32_t *)(iVar2 + 0x20) = v6;
      *(uint8_t *)(iVar2 + 0x24) = v7;
    }
  }
  return;
}

// ---- addNewVillageTotem @ 009b7180  (_ZN12WorldManager18addNewVillageTotemEiRK6WCoord)
void WorldManager::addNewVillageTotem(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint32_t uStack_14;

  uStack_14 = n1;
  checkAndCreateNewVillageData(0);
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&uStack_14);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    piVar2 = *(int **)(iVar1 + 0x20);
    piVar4 = *(int **)(iVar1 + 0x24);
    if (0 < ((intptr_t)piVar4 - (intptr_t)piVar2 >> 2) * -0x55555555) {
      do {
        if (((__fldd((uintptr_t)__b_p2, 0) == *piVar2) && (__fldd((uintptr_t)__b_p2, (1) * 4) == piVar2[1])) && (__fldd((uintptr_t)__b_p2, (2) * 4) == piVar2[2])) {
          return;
        }
        piVar2 = piVar2 + 3;
      } while (piVar4 != piVar2);
    }
    if (piVar4 == *(int **)(iVar1 + 0x28)) {
      stub_func_0x006e4f48(iVar1 + 0x20,__b_p2);
    }
    else {
      if (piVar4 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        *piVar4 = __fldd((uintptr_t)__b_p2, 0);
        piVar4[1] = __fldd((uintptr_t)__b_p2, (1) * 4);
        piVar4[2] = __fldd((uintptr_t)__b_p2, (2) * 4);
        iVar3 = *(int *)(iVar1 + 0x24);
      }
      *(int *)(iVar1 + 0x24) = iVar3 + 0xc;
    }
  }
  return;
}

// ---- addNewVillageFlag @ 009b7218  (_ZN12WorldManager17addNewVillageFlagEiiRK6WCoord)
void WorldManager::addNewVillageFlag(int n1, int n2, uintptr_t p3) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  int *piVar6;
  uint uVar7;
  uint32_t *puVar8;
  uint32_t uVar9;
  int *piVar10;
  uint32_t *puVar11;
  uint32_t *puVar12;
  uint uVar13;
  uint64_t uVar14;
  uint8_t auStack_7ffffffe [2147483542];
  uint32_t *puStack_48;
  uint32_t auStack_44 [2];
  uint8_t auStack_3c [8];
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;
  uint32_t *apuStack_28 [3];
  int iStack_1c;

  puStack_48 =(uint32_t *)(n2);
  auStack_44[0] = n1;
  checkAndCreateNewVillageData((intptr_t)(this));
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),auStack_44);
  if (iVar1 != ((uintptr_t)this + ((0x27c) * 4))) {
    iVar2 = stub_func_0x009b5fc0(iVar1 + 0x2c,&puStack_48);
    if (iVar2 != iVar1 + 0x30) {
      piVar6 = *(int **)(iVar2 + 0x14);
      piVar10 = *(int **)(iVar2 + 0x18);
      if (0 < ((intptr_t)piVar10 - (intptr_t)piVar6 >> 2) * -0x55555555) {
        do {
          if (((*piVar6 == __fldd((uintptr_t)__b_p3, 0)) && (piVar6[1] == __fldd((uintptr_t)__b_p3, (1) * 4))) && (piVar6[2] == __fldd((uintptr_t)__b_p3, (2) * 4))) {
            return;
          }
          piVar6 = piVar6 + 3;
        } while (piVar10 != piVar6);
      }
      if (*(int **)(iVar2 + 0x1c) == piVar10) {
        stub_func_0x006e4f48(iVar2 + 0x14,__b_p3);
        return;
      }
      if (piVar10 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        *piVar10 = __fldd((uintptr_t)__b_p3, 0);
        piVar10[1] = __fldd((uintptr_t)__b_p3, (1) * 4);
        piVar10[2] = __fldd((uintptr_t)__b_p3, (2) * 4);
        iVar1 = *(int *)(iVar2 + 0x18);
      }
      *(int *)(iVar2 + 0x18) = iVar1 + 0xc;
      return;
    }
    puStack_30 = (uint32_t *)0x0;
    uStack_2c = 0;
    puStack_34 = (uint32_t *)0x0;
    stub_func_0x006e4f48(&puStack_34,__b_p3);
    iVar2 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
    apuStack_28[0] = puStack_48;
    uVar13 = (iVar2 >> 2) * -0x55555555;
    puVar3 = (uint32_t *)0x0;
    apuStack_28[1] = (uint32_t *)0x0;
    apuStack_28[2] = (uint32_t *)0x0;
    iStack_1c = 0;
    if (uVar13 != 0) {
      if (uRam009b739c < uVar13) {
        uVar14 = stub_func_0x018700cc();
        puVar8 = (uint32_t *)((uint64_t)uVar14 >> 0x20);
        piVar6 = (int *)uVar14;
        *(char *)((intptr_t)register0x00000054 + 0x264 + (intptr_t)apuStack_28) = (char)(intptr_t)apuStack_28;
        puVar3 = (uint32_t *)*piVar6;
        puVar5 = (uint32_t *)piVar6[1];
        iVar1 = (intptr_t)puVar5 - (intptr_t)puVar3;
        uVar13 = iVar1 >> 3;
        if (uVar13 == 0) {
          iVar2 = 8;
        }
        else {
          uVar7 = uVar13 * 2;
          if ((uVar7 < uVar13) || (uRam009b7448 < uVar7)) {
            iVar2 = -8;
          }
          else {
            iVar2 = uVar13 << 4;
            puVar4 = (uint32_t *)0x0;
            puVar11 = (uint32_t *)&SupervisorCall;
            if (uVar7 == 0) goto code_r0x009b73d4;
          }
        }
        puVar4 = (uint32_t *)(uintptr_t)::operator new(iVar2);
        puVar3 = (uint32_t *)*piVar6;
        puVar5 = (uint32_t *)piVar6[1];
        puVar11 = puVar4 + 2;
        iVar1 = (intptr_t)puVar5 - (intptr_t)puVar3;
code_r0x009b73d4:
        puVar12 = (uint32_t *)((intptr_t)puVar4 + iVar1);
        uVar9 = puVar8[1];
        if (puVar12 != (uint32_t *)0x0) {
          *puVar12 = *puVar8;
          puVar12[1] = uVar9;
          puVar3 = (uint32_t *)*piVar6;
          puVar5 = (uint32_t *)piVar6[1];
        }
        if (puVar3 != puVar5) {
          puVar8 = puVar4;
          puVar11 = puVar3;
          do {
            uVar9 = puVar11[1];
            if (puVar8 != (uint32_t *)0x0) {
              *puVar8 = *puVar11;
              puVar8[1] = uVar9;
            }
            puVar11 = puVar11 + 2;
            puVar8 = puVar8 + 2;
          } while (puVar5 != puVar11);
          uVar13 = (intptr_t)puVar5 - (intptr_t)(puVar3 + 2);
          puVar5 = (uint32_t *)*piVar6;
          puVar11 = (uint32_t *)((intptr_t)puVar4 + (uVar13 & 0xfffffff8) + 0x10);
        }
        if (puVar5 != (uint32_t *)0x0) {
          ::operator delete((void *)puVar5);
        }
        *piVar6 = (intptr_t)puVar4;
        piVar6[2] = (intptr_t)puVar4 + iVar2;
        piVar6[1] = (intptr_t)puVar11;
        return;
      }
      puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar2);
    }
    iStack_1c = (intptr_t)puVar3 + iVar2;
    apuStack_28[2] = puVar3;
    if (puStack_34 != puStack_30) {
      puVar8 = puVar3;
      puVar5 = puStack_34;
      do {
        if (puVar8 != (uint32_t *)0x0) {
          *puVar8 = *puVar5;
          puVar8[1] = puVar5[1];
          puVar8[2] = puVar5[2];
        }
        puVar5 = puVar5 + 3;
        puVar8 = puVar8 + 3;
      } while (puStack_30 != puVar5);
      apuStack_28[2] =
           puVar3 + ((((uint)((intptr_t)puStack_30 - (intptr_t)(puStack_34 + 3)) >> 2) * iRam009b7398 &
                     0x3fffffff) + 1) * 3;
    }
    apuStack_28[1] = puVar3;
    stub_func_0x009b55c4(auStack_3c,iVar1 + 0x2c,apuStack_28);
    if (apuStack_28[1] != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
    if (puStack_34 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
  }
  return;
}

// ---- saveToFlatBuffer @ 009b744c  (_ZN12WorldManager16saveToFlatBufferERN11flatbuffers17FlatBufferBuilderE)
uintptr_t WorldManager::saveToFlatBuffer(uintptr_t p1, uintptr_t v2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37, uintptr_t v38, uintptr_t v39, uintptr_t v40, uintptr_t v41, uintptr_t v42, uintptr_t v43, uintptr_t v44, uintptr_t v45, uintptr_t v46, uintptr_t v47, uintptr_t v48, uintptr_t v49, uintptr_t v50, uintptr_t v51, uintptr_t v52, uintptr_t v53, uintptr_t v54, uintptr_t v55, uintptr_t v56, uintptr_t v57, uintptr_t v58, uintptr_t v59, uintptr_t v60, uintptr_t v61, uintptr_t v62, uintptr_t v63, uintptr_t v64, uintptr_t v65, uintptr_t v66, uintptr_t v67, uintptr_t v68, uintptr_t v69, uintptr_t v70, uintptr_t v71, uintptr_t v72, uintptr_t v73, uintptr_t v74, uintptr_t v75, uintptr_t v76, uintptr_t v77, uintptr_t v78, uintptr_t v79, uintptr_t v80, uintptr_t v81, uintptr_t v82, uintptr_t v83, uintptr_t v84, uintptr_t v85, uintptr_t v86, uintptr_t v87, uintptr_t v88, uintptr_t v89, uintptr_t v90, uintptr_t v91, uintptr_t v92, uintptr_t v93, uintptr_t v94, uintptr_t v95, uintptr_t v96, uintptr_t v97, uintptr_t v98, uintptr_t v99, uintptr_t v100, uintptr_t v101, uintptr_t v102, uintptr_t v103, uintptr_t v104, uintptr_t v105, uintptr_t v106, uintptr_t v107, uintptr_t v108, uintptr_t v109, uintptr_t v110, uintptr_t v111, uintptr_t v112, uintptr_t v113, uintptr_t v114, uintptr_t v115, uintptr_t v116) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint8_t uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t *puVar11;
  int extraout_r1;
  int iVar12;
  uint32_t uVar13;
  uint uVar14;
  uint32_t uVar15;
  uint8_t *puVar16;
  int iVar17;
  uint8_t *puVar18;
  int iVar19;
  int iVar20;
  uint32_t uVar21;
  int iVar22;
  uint32_t uVar23;
  int iVar24;
  uint32_t *puVar25;
  uint32_t *puVar26;
  int iVar27;
  uint32_t uVar28;
  uint32_t uVar29;
  uint32_t *puVar30;
  int iVar31;
  uint uVar32;
  uint32_t *puVar33;
  int iVar34;
  uint32_t *puVar35;
  uint8_t *puVar36;
  int *piVar37;
  int iVar38;
  bool bVar39;
  uint64_t uVar40;
  uint8_t uStack00000000;
  uint8_t uStack000001d0;
  uint8_t uStack000001d8;
  uint8_t uStack000001e8;
  uint8_t uStack000001f0;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar6 = iRam009b77dc;
  iVar7 = (uintptr_t)iRam009b77dc;
  iVar24 = (uintptr_t)iRam009b77dc;
  iVar17 = (uintptr_t)iRam009b77dc;
  iVar38 = (uintptr_t)iRam009b77dc;
  iVar34 = (uintptr_t)iRam009b77dc;
  iVar19 = (uintptr_t)iRam009b77dc;
  iVar27 = (uintptr_t)iRam009b77dc;
  iVar4 = (uintptr_t)iRam009b77dc;
  iVar5 = (uintptr_t)iRam009b77dc;
  *(int *)(((uintptr_t)&v36 + (uintptr_t)iRam009b77dc)) = (uintptr_t)iRam009b77d8;
  *(uint32_t *)(((uintptr_t)&v52 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint32_t *)(((uintptr_t)&v53 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint32_t *)(((uintptr_t)&v54 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint32_t *)(((uintptr_t)&v55 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint32_t *)(((uintptr_t)&v56 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint32_t *)(((uintptr_t)&v57 + (uintptr_t)iRam009b77dc)) = 0;
  *(uint8_t **)(((uintptr_t)&v41 + (uintptr_t)iRam009b77dc)) = (uint8_t *)(((uintptr_t)&v52 + (uintptr_t)iRam009b77dc));
  *(uint8_t **)(((uintptr_t)&v48 + (uintptr_t)iRam009b77dc)) = (uint8_t *)(((uintptr_t)&v55 + (uintptr_t)iRam009b77dc));
  iVar12 = fld_0x168_i32();
  iVar20 = fld_0x16c_i32();
  *(int *)(((uintptr_t)&v35 + (uintptr_t)iRam009b77dc)) =(int)(uintptr_t)(this);
  *(uint32_t *)(((uintptr_t)&v26 + (uintptr_t)iRam009b77dc)) = __b_p1;
  if (iVar20 - iVar12 >> 2 != 0) {
    iVar31 = 0;
    iVar20 = 0;
    *(uint32_t *)(((uintptr_t)&v38 + (uintptr_t)iRam009b77dc)) = 0;
    *(uint8_t **)(((uintptr_t)&v37 + (uintptr_t)iRam009b77dc)) = (uint8_t *)(((uintptr_t)&v85 + (uintptr_t)iRam009b77dc));
    puVar25 = (uint32_t *)(((uintptr_t)&v107 + (uintptr_t)iRam009b77dc));
    piVar37 = (int *)(((uintptr_t)&v88 + (uintptr_t)iRam009b77dc));
    while( true ) {
      puVar11 = *(uint32_t **)(&v37 + iVar6);
      puVar35 = *(uint32_t **)(*(int *)(&v38 + iVar6) * 4 + iVar12);
      uVar13 = puVar35[2];
      uVar21 = puVar35[3];
      *puVar11 = puVar35[1];
      puVar11[1] = uVar13;
      puVar11[2] = uVar21;
      iVar22 = puVar35[0xe];
      iVar12 = puVar35[0xf] - iVar22 >> 3;
      uVar32 = iVar12 * -0x55555555;
      uVar14 = iVar20 - iVar31 >> 2;
      if (uVar14 < uVar32) {
        stub_func_0x009b43e4(*(uint32_t *)(&v48 + iVar6),uVar32 - uVar14);
        iVar22 = puVar35[0xe];
        uVar32 = (puVar35[0xf] - iVar22 >> 3) * -0x55555555;
      }
      else if (uVar32 < uVar14) {
        *(int *)(&v56 + iVar6) = iVar31 + iVar12 * -0x55555554;
      }
      uVar14 = 0;
      if (uVar32 != 0) {
        do {
          puVar11 = (uint32_t *)(iVar22 + uVar14 * 0x18);
          uVar21 = puVar11[5];
          uVar13 = puVar11[3];
          *(uint32_t *)(&v108 + iVar6) = puVar11[4];
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          *puVar25 = uVar13;
          uVar21 = *puVar11;
          uVar15 = puVar11[1];
          uVar13 = *(uint32_t *)(&v26 + iVar6);
          uVar23 = puVar11[2];
          *(uint32_t **)((intptr_t)aiStack_7ffffffc + iVar7) = (uint32_t *)(puVar25);
          uVar13 = stub_FBSave_CreateWorldMapBoss(uVar13, uVar21, uVar15, uVar23);
          iVar12 = uVar14 * 4;
          uVar14 = uVar14 + 1;
          *(uint32_t *)(iVar12 + *(int *)(&v55 + iVar6)) = uVar13;
          iVar22 = puVar35[0xe];
        } while (uVar14 < (uint)((puVar35[0xf] - iVar22 >> 3) * -0x55555555));
      }
      *piVar37 = 0;
      *(uint32_t *)(&v89 + iVar6) = 0;
      *(uint32_t *)(&v90 + iVar6) = 0;
      iVar12 = puVar35[0x11];
      if ((puVar35[0x12] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar20 = 0;
        uVar32 = 0;
        iVar31 = 0;
        while( true ) {
          puVar11 = (uint32_t *)(iVar12 + uVar32 * 0xc);
          uVar13 = puVar11[1];
          uVar21 = puVar11[2];
          *puVar25 = *puVar11;
          *(uint32_t *)(&v108 + iVar6) = uVar13;
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          if (iVar20 == iVar31) {
            stub_func_0x007a35dc(piVar37,puVar25);
          }
          else {
            iVar12 = 0;
            if (iVar20 != 0) {
              stub_func_0x0064237c(iVar20,puVar25,0xc);
              iVar12 = *(int *)(&v89 + iVar6);
            }
            *(int *)(&v89 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar35[0x11];
          uVar32 = uVar32 + 1;
          if ((uint)((puVar35[0x12] - iVar12 >> 2) * -0x55555555) <= uVar32) break;
          iVar31 = *(int *)(&v90 + iVar6);
          iVar20 = *(int *)(&v89 + iVar6);
        }
      }
      *(uint32_t *)(&v91 + iVar6) = 0;
      *(uint32_t *)(&v92 + iVar6) = 0;
      *(uint32_t *)(&v93 + iVar6) = 0;
      iVar12 = puVar35[0x14];
      if ((puVar35[0x15] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar31 = 0;
        iVar20 = 0;
        uVar32 = 0;
        while( true ) {
          puVar11 = (uint32_t *)(iVar12 + uVar32 * 0xc);
          uVar13 = *puVar11;
          uVar21 = puVar11[2];
          *(uint32_t *)(&v108 + iVar6) = puVar11[1];
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          *puVar25 = uVar13;
          if (iVar20 == iVar31) {
            stub_func_0x007a35dc(&v91 + iVar6,puVar25);
          }
          else {
            iVar12 = 0;
            if (iVar20 != 0) {
              stub_func_0x0064237c(iVar20,puVar25,0xc);
              iVar12 = *(int *)(&v92 + iVar6);
            }
            *(int *)(&v92 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar35[0x14];
          uVar32 = uVar32 + 1;
          if ((uint)((puVar35[0x15] - iVar12 >> 2) * -0x55555555) <= uVar32) break;
          iVar20 = *(int *)(&v92 + iVar6);
          iVar31 = *(int *)(&v93 + iVar6);
        }
      }
      *(uint32_t *)(&v94 + iVar6) = 0;
      *(uint32_t *)(&v95 + iVar6) = 0;
      *(uint32_t *)(&v96 + iVar6) = 0;
      iVar12 = puVar35[0x17];
      if ((puVar35[0x18] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar31 = 0;
        iVar20 = 0;
        uVar32 = 0;
        while( true ) {
          puVar11 = (uint32_t *)(iVar12 + uVar32 * 0xc);
          uVar13 = *puVar11;
          uVar21 = puVar11[2];
          *(uint32_t *)(&v108 + iVar6) = puVar11[1];
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          *puVar25 = uVar13;
          if (iVar20 == iVar31) {
            stub_func_0x007a35dc(&v94 + iVar6,puVar25);
          }
          else {
            iVar12 = 0;
            if (iVar20 != 0) {
              stub_func_0x0064237c(iVar20,puVar25,0xc);
              iVar12 = *(int *)(&v95 + iVar6);
            }
            *(int *)(&v95 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar35[0x17];
          uVar32 = uVar32 + 1;
          if ((uint)((puVar35[0x18] - iVar12 >> 2) * -0x55555555) <= uVar32) break;
          iVar20 = *(int *)(&v95 + iVar6);
          iVar31 = *(int *)(&v96 + iVar6);
        }
      }
      *(uint32_t *)(&v97 + iVar6) = 0;
      *(uint32_t *)(&v98 + iVar6) = 0;
      *(uint32_t *)(&v99 + iVar6) = 0;
      iVar12 = puVar35[0x1a];
      if ((puVar35[0x1b] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar31 = 0;
        iVar20 = 0;
        uVar32 = 0;
        while( true ) {
          puVar11 = (uint32_t *)(iVar12 + uVar32 * 0xc);
          uVar13 = *puVar11;
          uVar21 = puVar11[2];
          *(uint32_t *)(&v108 + iVar6) = puVar11[1];
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          *puVar25 = uVar13;
          if (iVar20 == iVar31) {
            stub_func_0x007a35dc(&v97 + iVar6,puVar25);
          }
          else {
            iVar12 = 0;
            if (iVar20 != 0) {
              stub_func_0x0064237c(iVar20,puVar25,0xc);
              iVar12 = *(int *)(&v98 + iVar6);
            }
            *(int *)(&v98 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar35[0x1a];
          uVar32 = uVar32 + 1;
          if ((uint)((puVar35[0x1b] - iVar12 >> 2) * -0x55555555) <= uVar32) break;
          iVar20 = *(int *)(&v98 + iVar6);
          iVar31 = *(int *)(&v99 + iVar6);
        }
      }
      *(uint32_t *)(&v100 + iVar6) = 0;
      *(uint32_t *)(&v101 + iVar6) = 0;
      *(uint32_t *)(&v102 + iVar6) = 0;
      iVar12 = puVar35[0x1d];
      if ((puVar35[0x1e] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar31 = 0;
        iVar20 = 0;
        uVar32 = 0;
        while( true ) {
          puVar11 = (uint32_t *)(iVar12 + uVar32 * 0xc);
          uVar13 = *puVar11;
          uVar21 = puVar11[2];
          *(uint32_t *)(&v108 + iVar6) = puVar11[1];
          *(uint32_t *)(&v109 + iVar6) = uVar21;
          *puVar25 = uVar13;
          if (iVar20 == iVar31) {
            stub_func_0x007a35dc(&v100 + iVar6,puVar25);
          }
          else {
            iVar12 = 0;
            if (iVar20 != 0) {
              stub_func_0x0064237c(iVar20,puVar25,0xc);
              iVar12 = *(int *)(&v101 + iVar6);
            }
            *(int *)(&v101 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar35[0x1d];
          uVar32 = uVar32 + 1;
          if ((uint)((puVar35[0x1e] - iVar12 >> 2) * -0x55555555) <= uVar32) break;
          iVar20 = *(int *)(&v101 + iVar6);
          iVar31 = *(int *)(&v102 + iVar6);
        }
      }
      iVar12 = puVar35[0x20];
      *(uint32_t **)(&v32 + iVar6) = (uint32_t *)(puVar35 + 0x22);
      *(uint32_t *)(&v27 + iVar6) = puVar35[0x23];
      if ((*(int *)(&v27 + iVar6) - puVar35[0x21]) + (puVar35[0x22] - iVar12) * 8 == 0) {
        *(uint32_t *)(&v27 + iVar6) = 0;
        *(uint32_t *)(&v33 + iVar6) = 0;
      }
      else {
        *(uint32_t *)(&v31 + iVar6) = 0;
        *(uint32_t *)(&v27 + iVar6) = 0;
        *(uint32_t *)(&v33 + iVar6) = 0;
        *(uint32_t *)(&v29 + iVar6) = 0;
        do {
          bVar39 = (1 << (*(uint *)(&v29 + iVar6) & 0x1f) &
                   *(uint *)((*(uint *)(&v29 + iVar6) >> 5) * 4 + iVar12)) != 0;
          *(uint *)(&v30 + iVar6) = (uint)bVar39;
          iVar12 = *(int *)(&v27 + iVar6);
          if (*(int *)(&v31 + iVar6) == iVar12) {
            *(int *)(&v39 + iVar6) = *(int *)(&v31 + iVar6) - *(int *)(&v33 + iVar6);
            if (*(int *)(&v31 + iVar6) - *(int *)(&v33 + iVar6) == -1) {
              stub_func_0x0187020c((uintptr_t)iRam009b7fa0);
              goto SUB_009b7d14;
            }
            *(uint32_t *)(&v27 + iVar6) = 1;
            uVar32 = *(uint *)(&v39 + iVar6);
            if ((uVar32 != 0) && (*(uint *)(&v27 + iVar6) = uVar32 * 2, uVar32 * 2 < uVar32)) {
              *(uint32_t *)(&v27 + iVar6) = 0xffffffff;
            }
            iVar12 = (uintptr_t)::operator new(*(uint32_t *)(&v27 + iVar6));
            *(int *)(&v40 + iVar6) = iVar12;
            *(int *)(&v42 + iVar6) = *(int *)(&v27 + iVar6) + iVar12;
            if ((uint8_t *)(*(int *)(&v39 + iVar6) + iVar12) != (uint8_t *)0x0) {
              *(uint8_t *)(*(int *)(&v39 + iVar6) + iVar12) = (&v30)[iVar6];
            }
            puVar36 = *(uint8_t **)(&v33 + iVar6);
            puVar18 = *(uint8_t **)(&v31 + iVar6);
            if (puVar36 == puVar18) {
              *(int *)(&v27 + iVar6) = iVar12 + 1;
            }
            else {
              puVar16 = *(uint8_t **)(&v40 + iVar6);
              do {
                if (puVar16 != (uint8_t *)0x0) {
                  *puVar16 = *puVar36;
                }
                puVar36 = puVar36 + 1;
                puVar16 = puVar16 + 1;
              } while (puVar18 != puVar36);
              *(int *)(&v27 + iVar6) =
                   (*(int *)(&v31 + iVar6) - *(int *)(&v33 + iVar6)) + 1 +
                   *(int *)(&v40 + iVar6);
            }
            if (*(int *)(&v33 + iVar6) != 0) {
              ::operator delete((void *)0);
            }
            *(uint32_t *)(&v31 + iVar6) = *(uint32_t *)(&v42 + iVar6);
            *(uint32_t *)(&v33 + iVar6) = *(uint32_t *)(&v40 + iVar6);
          }
          else {
            if (iVar12 != 0) {
              *(bool *)iVar12 = bVar39;
            }
            *(int *)(&v27 + iVar6) = *(int *)(&v27 + iVar6) + 1;
          }
          iVar12 = puVar35[0x20];
          iVar20 = *(int *)(&v29 + iVar6);
          uVar13 = *(uint32_t *)(*(int *)(&v32 + iVar6) + 4);
          *(uint *)(&v29 + iVar6) = iVar20 + 1U;
          *(uint32_t *)(&v30 + iVar6) = uVar13;
        } while (iVar20 + 1U <
                 (uint)((*(int *)(&v30 + iVar6) - puVar35[0x21]) + (puVar35[0x22] - iVar12) * 8
                       ));
      }
      iVar12 = *(int *)(&v91 + iVar6);
      if (iVar12 == *(int *)(&v92 + iVar6)) {
        iVar20 = 0;
      }
      else {
        iVar20 = iVar12;
      }
      uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar20, (*(int *)(&v92 + iVar6) - iVar12 >> 2) * -0x55555555);
      iVar12 = *(int *)(&v94 + iVar6);
      *(uint32_t *)(&v43 + iVar6) = uVar13;
      if (iVar12 == *(int *)(&v95 + iVar6)) {
        iVar20 = 0;
      }
      else {
        iVar20 = iVar12;
      }
      uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar20, (*(int *)(&v95 + iVar6) - iVar12 >> 2) * -0x55555555);
      iVar12 = *(int *)(&v97 + iVar6);
      *(uint32_t *)(&v42 + iVar6) = uVar13;
      if (iVar12 == *(int *)(&v98 + iVar6)) {
        iVar20 = 0;
      }
      else {
        iVar20 = iVar12;
      }
      uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar20, (*(int *)(&v98 + iVar6) - iVar12 >> 2) * -0x55555555);
      iVar12 = *(int *)(&v100 + iVar6);
      *(uint32_t *)(&v40 + iVar6) = uVar13;
      if (iVar12 == *(int *)(&v101 + iVar6)) {
        iVar20 = 0;
      }
      else {
        iVar20 = iVar12;
      }
      uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar20, (*(int *)(&v101 + iVar6) - iVar12 >> 2) * -0x55555555);
      *(uint32_t *)(&v39 + iVar6) = uVar13;
      iVar12 = *(int *)(&v33 + iVar6);
      if (*(int *)(&v27 + iVar6) == iVar12) {
        iVar12 = 0;
      }
      *(int *)(&v30 + iVar6) = iVar12;
      iVar12 = *(int *)(&v27 + iVar6) - *(int *)(&v33 + iVar6);
      *(int *)(&v31 + iVar6) = iVar12;
      stub_FlatBufferBuilder_StartVector(*(uint32_t *)(&v26 + iVar6), iVar12, 1);
      *(int *)(&v32 + iVar6) = *(int *)(&v26 + iVar6) + 4;
      while (iVar12 != 0) {
        iVar12 = iVar12 + -1;
        *(uint *)(&v27 + iVar6) = (uint)*(uint8_t *)(*(int *)(&v30 + iVar6) + iVar12);
        iVar20 = *(int *)(*(int *)(&v26 + iVar6) + 0x30);
        *(int *)(&v29 + iVar6) = iVar20;
        if (iVar20 == 0) {
          *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 1;
        }
        iVar31 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        iVar20 = *(int *)(*(int *)(&v26 + iVar6) + 8);
        *(int *)(&v29 + iVar6) = iVar20;
        if (iVar31 == iVar20) {
          stub_vector_downward_reallocate(*(uint32_t *)(&v32 + iVar6), 1);
          iVar31 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        }
        *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(iVar31 + -1);
        *(uint8_t *)(iVar31 + -1) = (&v27)[iVar6];
      }
      iVar12 = *(int *)(&v26 + iVar6);
      *(uint8_t *)(iVar12 + 0x20) = 0;
      uVar13 = stub_func_0x0068842c(iVar12,*(uint32_t *)(&v31 + iVar6));
      uVar21 = *(uint32_t *)(&v39 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar13;
      uVar13 = *(uint32_t *)(&v43 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar24) = uVar21;
      uVar13 = stub_FBSave_CreateRainforestArchitectures(iVar12, uVar13, *(uint32_t *)(&v42 + iVar6), *(uint32_t *)(&v40 + iVar6));
      uVar21 = puVar35[0x27];
      uVar15 = puVar35[0x28];
      *(uint32_t *)(&v103 + iVar6) = puVar35[0x26];
      *(uint32_t *)(&v105 + iVar6) = uVar15;
      *(uint32_t *)(&v104 + iVar6) = uVar21;
      uVar15 = puVar35[0x2a];
      uVar23 = puVar35[0x2b];
      uVar21 = puVar35[0x29];
      *(uint32_t *)(&v47 + iVar6) = uVar13;
      *(uint32_t *)(&v109 + iVar6) = uVar23;
      *(uint32_t *)(&v27 + iVar6) = 0;
      *puVar25 = uVar21;
      *(uint32_t *)(&v108 + iVar6) = uVar15;
      if (*(char *)(puVar35 + 0x25) != '\0') {
        cVar3 = *(char *)(puVar35 + 0x2c);
        uVar13 = *(uint32_t *)(&v26 + iVar6);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar38) = (int)*(char *)(puVar35 + 0x2d);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = (int)*(char *)(puVar35 + 0x2e);
        uVar13 = stub_FBSave_CreateCreatingGodTemple(uVar13, &v103 + iVar6, puVar25, (int)cVar3);
        *(uint32_t *)(&v27 + iVar6) = uVar13;
      }
      iVar20 = *(int *)(&v55 + iVar6);
      *(uint32_t *)(&v29 + iVar6) = *puVar35;
      *(uint *)(&v30 + iVar6) = (uint)*(uint8_t *)(puVar35 + 4);
      *(uint *)(&v31 + iVar6) = (uint)*(uint8_t *)((intptr_t)puVar35 + 0x11);
      *(uint32_t *)(&v32 + iVar6) = puVar35[5];
      *(uint32_t *)(&v39 + iVar6) = puVar35[6];
      *(uint32_t *)(&v40 + iVar6) = puVar35[7];
      *(uint32_t *)(&v42 + iVar6) = puVar35[8];
      iVar12 = iVar20;
      if (*(int *)(&v56 + iVar6) == iVar20) {
        iVar12 = 0;
      }
      uVar13 = stub_func_0x009b3750(*(uint32_t *)(&v26 + iVar6),iVar12,
                               *(int *)(&v56 + iVar6) - iVar20 >> 2);
      iVar12 = *(int *)(&v88 + iVar6);
      *(uint *)(&v43 + iVar6) = (uint)*(uint8_t *)((intptr_t)puVar35 + 0x12);
      *(uint32_t *)(&v44 + iVar6) = puVar35[9];
      *(uint32_t *)(&v45 + iVar6) = puVar35[10];
      *(uint *)(&v46 + iVar6) = (uint)*(uint16_t *)(puVar35 + 0xb);
      if (iVar12 == *(int *)(&v89 + iVar6)) {
        iVar20 = 0;
      }
      else {
        iVar20 = iVar12;
      }
      uVar21 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar20, (*(int *)(&v89 + iVar6) - iVar12 >> 2) * -0x55555555);
      *(uint32_t *)(&v5 + iVar6) = uVar21;
      uVar15 = *(uint32_t *)(&v30 + iVar6);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar17) = (int)(char)*(uint32_t *)(&v31 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) =
           *(uint32_t *)(&v32 + iVar6);
      uVar21 = *(uint32_t *)(&v26 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) =
           *(uint32_t *)(&v39 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) =
           *(uint32_t *)(&v40 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) =
           *(uint32_t *)(&v42 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = uVar13;
      *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) =
           (int)(char)*(uint32_t *)(&v43 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) =
           *(uint32_t *)(&v44 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) =
           *(uint32_t *)(&v45 + iVar6);
      *(int *)(&v4 + iVar6) = (int)(short)*(uint32_t *)(&v46 + iVar6);
      *(uint32_t *)(&v6 + iVar6) = *(uint32_t *)(&v47 + iVar6);
      *(uint32_t *)(&v7 + iVar6) = *(uint32_t *)(&v27 + iVar6);
      *(uint32_t *)(&v8 + iVar6) = puVar35[0xc];
      *(int *)(&v9 + iVar6) = (int)*(short *)(puVar35 + 0xd);
      uVar13 = stub_FBSave_CreateWorldMap(uVar21, *(uint32_t *)(&v29 + iVar6), *(uint32_t *)(&v37 + iVar6), (int)(char)uVar15);
      iVar12 = *(int *)(&v41 + iVar6);
      *(uint32_t *)(&v82 + iVar6) = uVar13;
      puVar11 = *(uint32_t **)(iVar12 + 8);
      puVar35 = *(uint32_t **)(iVar12 + 4);
      *(uint32_t **)(&v27 + iVar6) = (uint32_t *)(puVar11);
      if (puVar35 == puVar11) {
        stub_func_0x009b44cc(*(uint32_t *)(&v41 + iVar6),&v82 + iVar6);
      }
      else {
        iVar20 = 0;
        if (puVar35 != (uint32_t *)0x0) {
          *puVar35 = uVar13;
          iVar20 = *(int *)(iVar12 + 4);
        }
        *(int *)(*(int *)(&v41 + iVar6) + 4) = iVar20 + 4;
      }
      if (*(int *)(&v33 + iVar6) != 0) {
        ::operator delete((void *)0);
      }
      if (*(int *)(&v100 + iVar6) != 0) {
        ::operator delete((void *)0);
      }
      if (*(int *)(&v97 + iVar6) != 0) {
        ::operator delete((void *)0);
      }
      if (*(int *)(&v94 + iVar6) != 0) {
        ::operator delete((void *)0);
      }
      if (*(int *)(&v91 + iVar6) != 0) {
        ::operator delete((void *)0);
      }
      if (*piVar37 != 0) {
        ::operator delete((void *)0);
      }
      iVar20 = *(int *)(&v38 + iVar6);
      iVar12 = *(int *)(*(int *)(&v35 + iVar6) + 0x168);
      iVar31 = *(int *)(*(int *)(&v35 + iVar6) + 0x16c);
      *(uint *)(&v38 + iVar6) = iVar20 + 1U;
      if ((uint)(iVar31 - iVar12 >> 2) <= iVar20 + 1U) break;
      iVar20 = *(int *)(&v56 + iVar6);
      iVar31 = *(int *)(&v55 + iVar6);
    }
  }
SUB_009b7d14:
  iVar7 = *(int *)(*(int *)(&v35 + iVar6) + 0x18);
  if (iVar7 == 0) {
    iVar7 = stub_func_0x009b8dac();
  }
  uVar13 = stub_GameMakerManager_save(iVar7, *(uint32_t *)(&v26 + iVar6));
  *(uint32_t *)(&v39 + iVar6) = uVar13;
  if (*(int *)(*(int *)(&v35 + iVar6) + 0x1c) == 0) {
    *(uint32_t *)(&v40 + iVar6) = 0;
  }
  else {
    uVar13 = stub_CameraConfig_save(*(int *)(*(int *)(&v35 + iVar6) + 0x1c), *(uint32_t *)(&v26 + iVar6));
    *(uint32_t *)(&v40 + iVar6) = uVar13;
  }
  iVar7 = *(int *)(*(int *)(&v35 + iVar6) + 0x20);
  if (iVar7 == 0) {
    iVar7 = stub_func_0x009b8d9c();
  }
  uVar13 = stub_BaseSettingManager_save(iVar7, *(uint32_t *)(&v26 + iVar6));
  *(uint32_t *)(&v41 + iVar6) = uVar13;
  stub_PermitsManager_getBanItems(&v58 + iVar6, **(uint32_t **)(*(int *)(&v36 + iVar6) + iRam009b7fa4));
  iVar7 = *(int *)(&v35 + iVar6);
  uVar13 = *(uint32_t *)(iVar7 + 0x100);
  *(uint8_t **)(&v47 + iVar6) = (uint8_t *)(&v61 + iVar6);
  *(uint32_t *)(&v62 + iVar6) = uVar13;
  uVar13 = *(uint32_t *)(iVar7 + 0x104);
  *(uint32_t *)(&v61 + iVar6) = *(uint32_t *)(iVar7 + 0xfc);
  *(uint32_t *)(&v63 + iVar6) = uVar13;
  *(uint8_t **)(&v48 + iVar6) = (uint8_t *)(&v64 + iVar6);
  uVar13 = *(uint32_t *)(iVar7 + 0x108);
  *(uint32_t *)(&v66 + iVar6) = *(uint32_t *)(iVar7 + 0x110);
  uVar21 = *(uint32_t *)(iVar7 + 0xc);
  *(uint32_t *)(&v64 + iVar6) = uVar13;
  uVar13 = *(uint32_t *)(iVar7 + 8);
  *(uint32_t *)(&v27 + iVar6) = uVar21;
  uVar21 = *(uint32_t *)(iVar7 + 0x10);
  *(uint32_t *)(&v30 + iVar6) = uVar13;
  *(uint32_t *)(&v67 + iVar6) = uVar13;
  *(uint32_t *)(&v29 + iVar6) = uVar21;
  *(uint32_t *)(&v68 + iVar6) = *(uint32_t *)(&v27 + iVar6);
  *(uint8_t **)(&v49 + iVar6) = (uint8_t *)(&v67 + iVar6);
  *(uint32_t *)(&v69 + iVar6) = *(uint32_t *)(&v29 + iVar6);
  *(uint32_t *)(&v65 + iVar6) = *(uint32_t *)(iVar7 + 0x10c);
  *(uint32_t *)(&v70 + iVar6) = 0;
  *(uint32_t *)(&v71 + iVar6) = 0;
  *(uint32_t *)(&v72 + iVar6) = 0;
  *(uint32_t *)(&v73 + iVar6) = 0;
  *(uint32_t *)(&v74 + iVar6) = 0;
  *(uint32_t *)(&v75 + iVar6) = 0;
  iVar24 = *(int *)(iVar7 + 0x1b8);
  iVar7 = *(int *)(iVar7 + 0x1bc);
  *(int *)(&v27 + iVar6) = iVar7;
  if (iVar7 - iVar24 < 0x10) {
    *(uint8_t **)(&v31 + iVar6) = (uint8_t *)(&v107 + iVar6);
  }
  else {
    iVar38 = 0;
    iVar17 = 0;
    iVar7 = 0;
    *(uint8_t **)(&v31 + iVar6) = (uint8_t *)(&v107 + iVar6);
    while( true ) {
      puVar25 = (uint32_t *)(iVar24 + iVar38 * 0x10);
      uVar13 = *puVar25;
      uVar21 = puVar25[1];
      *(uint32_t *)(&v27 + iVar6) = puVar25[2];
      puVar25 = *(uint32_t **)(&v31 + iVar6);
      puVar25[1] = uVar21;
      *puVar25 = uVar13;
      puVar25[2] = *(uint32_t *)(&v27 + iVar6);
      if (iVar7 == iVar17) {
        stub_func_0x007a35dc(&v70 + iVar6,*(uint32_t *)(&v31 + iVar6));
      }
      else {
        iVar24 = 0;
        if (iVar7 != 0) {
          stub_func_0x0064237c(iVar7,puVar25,0xc);
          iVar24 = *(int *)(&v71 + iVar6);
        }
        *(int *)(&v71 + iVar6) = iVar24 + 0xc;
      }
      iVar7 = *(int *)(&v35 + iVar6);
      puVar36 = *(uint8_t **)(&v75 + iVar6);
      iVar24 = *(int *)(iVar7 + 0x1b8);
      uVar2 = *(uint8_t *)(iVar24 + iVar38 * 0x10 + 0xc);
      **(uint8_t **)(&v31 + iVar6) = uVar2;
      puVar18 = *(uint8_t **)(&v74 + iVar6);
      if (puVar18 == puVar36) {
        stub_func_0x009b6ea8(&v73 + iVar6,*(uint32_t *)(&v31 + iVar6));
        iVar24 = *(int *)(*(int *)(&v35 + iVar6) + 0x1b8);
      }
      else {
        iVar17 = 0;
        if (puVar18 != (uint8_t *)0x0) {
          *puVar18 = uVar2;
          iVar17 = *(int *)(&v74 + iVar6);
          iVar24 = *(int *)(iVar7 + 0x1b8);
        }
        *(int *)(&v74 + iVar6) = iVar17 + 1;
      }
      iVar38 = iVar38 + 1;
      iVar7 = *(int *)(*(int *)(&v35 + iVar6) + 0x1bc);
      *(int *)(&v27 + iVar6) = iVar7;
      if (iVar7 - iVar24 >> 4 <= iVar38) break;
      iVar7 = *(int *)(&v71 + iVar6);
      iVar17 = *(int *)(&v72 + iVar6);
    }
  }
  *(uint32_t *)(&v76 + iVar6) = 0;
  *(uint32_t *)(&v77 + iVar6) = 0;
  *(uint32_t *)(&v78 + iVar6) = 0;
  iVar24 = *(int *)(&v35 + iVar6);
  iVar7 = 0;
  puVar11 = (uint32_t *)(iVar24 + 0x1c4);
  iVar17 = 0;
  puVar25 = *(uint32_t **)(&v31 + iVar6);
  while( true ) {
    *puVar25 = *puVar11;
    puVar25[1] = puVar11[1];
    puVar25[2] = puVar11[2];
    if (iVar7 == iVar17) {
      stub_func_0x007a35dc(&v76 + iVar6,puVar25);
    }
    else {
      iVar17 = 0;
      if (iVar7 != 0) {
        stub_func_0x0064237c(iVar7,puVar25,0xc);
        iVar17 = *(int *)(&v77 + iVar6);
      }
      *(int *)(&v77 + iVar6) = iVar17 + 0xc;
    }
    if (puVar11 + 3 == (uint32_t *)(iVar24 + 0x1e8)) break;
    puVar11 = puVar11 + 3;
    iVar7 = *(int *)(&v77 + iVar6);
    iVar17 = *(int *)(&v78 + iVar6);
  }
  *(uint32_t *)(&v79 + iVar6) = 0;
  *(uint32_t *)(&v80 + iVar6) = 0;
  *(uint32_t *)(&v81 + iVar6) = 0;
  iVar7 = **(int **)(*(int *)(&v36 + iVar6) + iRam009b7fa8);
  if (iVar7 == 0) {
    iVar7 = stub_func_0x009b8d90();
  }
  stub_BluePrintMgr_saveWaitLoadBluePrintAreas(iVar7, *(uint32_t *)(&v26 + iVar6));
  iVar24 = *(int *)(&v79 + iVar6);
  iVar7 = *(int *)(&v80 + iVar6) - iVar24 >> 2;
  if (iVar24 == *(int *)(&v80 + iVar6)) {
    iVar24 = 0;
  }
  stub_FlatBufferBuilder_StartVector(*(uint32_t *)(&v26 + iVar6), iVar7, 4);
  if (iVar7 != 0) {
    iVar17 = *(int *)(&v26 + iVar6);
    piVar37 = (int *)(iVar24 + (iVar7 + iRam009b7fac) * 4);
    iVar24 = iVar7;
    do {
      iVar38 = *piVar37;
      iVar24 = iVar24 + -1;
      uVar32 = *(uint *)(*(int *)(&v26 + iVar6) + 0x30);
      *(uint *)(&v27 + iVar6) = uVar32;
      if (uVar32 < 4) {
        *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 4;
      }
      iVar31 = *(int *)(&v26 + iVar6);
      iVar20 = *(int *)(iVar31 + 8);
      iVar12 = *(int *)(iVar31 + 0xc);
      iVar31 = *(int *)(iVar31 + 4);
      uVar32 = (iVar12 - iVar20) - iVar31 & 3;
      if ((uint)(iVar12 - iVar20) < uVar32) {
        stub_vector_downward_reallocate(iVar17 + 4, uVar32);
        iVar12 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        puVar18 = (uint8_t *)(iVar12 - uVar32);
        *(int *)(&v27 + iVar6) = iVar12;
        *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
LAB_009b7f34:
        *puVar18 = 0;
        if ((uVar32 != 1) && (puVar18[1] = 0, uVar32 == 3)) {
          puVar18[2] = 0;
        }
        iVar12 = *(int *)(&v26 + iVar6);
        puVar18 = *(uint8_t **)(iVar12 + 0xc);
        iVar20 = *(int *)(iVar12 + 8);
        iVar31 = *(int *)(iVar12 + 4);
      }
      else {
        puVar18 = (uint8_t *)(iVar12 - uVar32);
        *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
        if (uVar32 != 0) goto LAB_009b7f34;
      }
      stub_func_0x0068842c(*(uint32_t *)(&v26 + iVar6),
                      ((iVar31 + 4) - iVar38) + (iVar20 - (intptr_t)puVar18));
      piVar37 = piVar37 + -1;
    } while (iVar24 != 0);
  }
  iVar24 = *(int *)(&v26 + iVar6);
  *(uint8_t *)(iVar24 + 0x20) = 0;
  uVar13 = stub_func_0x0068842c(iVar24,iVar7);
  *(uint32_t *)(&v45 + iVar6) = uVar13;
  *(uint32_t *)(&v43 + iVar6) =
       *(uint32_t *)(**(int **)(*(int *)(&v36 + iVar6) + iRam009b830c) + 0x44);
  stub_FlatBufferBuilder_StartVector(iVar24, 0, 4);
  iVar7 = *(int *)(&v26 + iVar6);
  *(uint8_t *)(iVar7 + 0x20) = 0;
  uVar13 = stub_func_0x0068842c(iVar7,0);
  *(uint32_t *)(&v82 + iVar6) = 0;
  *(uint32_t *)(&v83 + iVar6) = 0;
  *(uint32_t *)(&v84 + iVar6) = 0;
  *(uint32_t *)(&v46 + iVar6) = uVar13;
  piVar37 = *(int **)(*(int *)(&v36 + iVar6) + iRam009b8310);
  *(int **)(&v50 + iVar6) = (int *)(piVar37);
  iVar7 = *piVar37;
  if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x18), iVar7 != 0)) {
    uVar13 = stub_GameMakerManager_getRuleOptionVal(iVar7, 0x17);
    iVar7 = (__asf(uVar13) == __asf(0x3f800000));
    if (iVar7 == 0) {
      stub_func_0x009b8d7a();
    }
  }
  iVar7 = *(int *)(*(int *)(&v35 + iVar6) + 0x24c);
  iVar24 = *(int *)(&v35 + iVar6) + 0x244;
  *(int *)(&v27 + iVar6) = iVar24;
  if (iVar24 == iVar7) {
    stub_func_0x009b8d6c();
  }
  puVar11 = (uint32_t *)0x0;
  puVar25 = (uint32_t *)0x0;
  *(uint32_t *)(&v32 + iVar6) = 0;
  do {
    for (iVar24 = *(int *)(iVar7 + 0x20); iVar24 != iVar7 + 0x18; iVar24 = stub_func_0x0185ead8(iVar24))
    {
      uVar13 = *(uint32_t *)(iVar7 + 0x10);
      uVar21 = *(uint32_t *)(iVar24 + 0x10);
      uVar15 = *(uint32_t *)(iVar24 + 0x14);
      *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar34) = *(uint32_t *)(iVar24 + 0x18);
      uVar13 = stub_FBSave_CreateNpcShopSkuData_w(*(uint32_t *)(&v26 + iVar6), uVar13, uVar21, uVar15);
      if (puVar11 == puVar25) {
        iVar17 = *(int *)(&v32 + iVar6);
        uVar32 = (intptr_t)puVar11 - iVar17 >> 2;
        if (uVar32 == 0) {
          iVar38 = 4;
LAB_009b8152:
          puVar35 = (uint32_t *)(uintptr_t)::operator new(iVar38);
          puVar25 = puVar35 + 1;
        }
        else {
          uVar14 = uVar32 * 2;
          if ((uVar14 < uVar32) || (uRam009b8314 < uVar14)) {
            iVar38 = -4;
            goto LAB_009b8152;
          }
          iVar38 = uVar32 << 3;
          puVar25 = (uint32_t *)&UndefinedInstruction;
          puVar35 = (uint32_t *)0x0;
          if (uVar14 != 0) goto LAB_009b8152;
        }
        puVar26 = (uint32_t *)(((intptr_t)puVar11 - iVar17) + (intptr_t)puVar35);
        if (puVar26 != (uint32_t *)0x0) {
          *puVar26 = uVar13;
        }
        puVar26 = *(uint32_t **)(&v32 + iVar6);
        if (puVar11 != puVar26) {
          puVar25 = puVar35;
          do {
            if (puVar25 != (uint32_t *)0x0) {
              *puVar25 = *puVar26;
            }
            puVar26 = puVar26 + 1;
            puVar25 = puVar25 + 1;
          } while (puVar11 != puVar26);
          puVar25 = (uint32_t *)
                    (((intptr_t)puVar11 - (*(int *)(&v32 + iVar6) + 4) & 0xfffffffcU) + 8 +
                    (intptr_t)puVar35);
        }
        if (*(int *)(&v32 + iVar6) != 0) {
          ::operator delete((void *)0);
        }
        puVar11 = (uint32_t *)(iVar38 + (intptr_t)puVar35);
        *(uint32_t **)(&v32 + iVar6) = (uint32_t *)(puVar35);
      }
      else {
        if (puVar25 != (uint32_t *)0x0) {
          *puVar25 = uVar13;
        }
        puVar25 = puVar25 + 1;
      }
    }
    iVar7 = stub_func_0x0185ead8(iVar7);
  } while (*(int *)(&v27 + iVar6) != iVar7);
  *(uint32_t *)(&v38 + iVar6) = 0;
  puVar11 = *(uint32_t **)(&v32 + iVar6);
  iVar7 = (intptr_t)puVar25 - (intptr_t)puVar11 >> 2;
  if (iVar7 != 0) {
    stub_FlatBufferBuilder_StartVector(*(uint32_t *)(&v26 + iVar6), iVar7, 4);
    if (iVar7 != 0) {
      iVar17 = *(int *)(&v26 + iVar6);
      piVar37 = (int *)(((intptr_t)puVar11 & -(intptr_t)(puVar11 != puVar25)) + (iVar7 + uRam009b8314) * 4);
      iVar24 = iVar7;
      do {
        iVar38 = *piVar37;
        iVar24 = iVar24 + -1;
        uVar32 = *(uint *)(*(int *)(&v26 + iVar6) + 0x30);
        *(uint *)(&v27 + iVar6) = uVar32;
        if (uVar32 < 4) {
          *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 4;
        }
        iVar20 = *(int *)(&v26 + iVar6);
        iVar12 = *(int *)(iVar20 + 8);
        iVar34 = *(int *)(iVar20 + 0xc);
        iVar20 = *(int *)(iVar20 + 4);
        uVar32 = (iVar34 - iVar12) - iVar20 & 3;
        if ((uint)(iVar34 - iVar12) < uVar32) {
          stub_vector_downward_reallocate(iVar17 + 4, uVar32);
          iVar34 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
          puVar18 = (uint8_t *)(iVar34 - uVar32);
          *(int *)(&v27 + iVar6) = iVar34;
          *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
LAB_009b80d0:
          *puVar18 = 0;
          if ((uVar32 != 1) && (puVar18[1] = 0, uVar32 == 3)) {
            puVar18[2] = 0;
          }
          iVar34 = *(int *)(&v26 + iVar6);
          puVar18 = *(uint8_t **)(iVar34 + 0xc);
          iVar12 = *(int *)(iVar34 + 8);
          iVar20 = *(int *)(iVar34 + 4);
        }
        else {
          puVar18 = (uint8_t *)(iVar34 - uVar32);
          *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
          if (uVar32 != 0) goto LAB_009b80d0;
        }
        stub_func_0x0068842c(*(uint32_t *)(&v26 + iVar6),
                        ((iVar20 + 4) - iVar38) + (iVar12 - (intptr_t)puVar18));
        piVar37 = piVar37 + -1;
      } while (iVar24 != 0);
    }
    iVar24 = *(int *)(&v26 + iVar6);
    *(uint8_t *)(iVar24 + 0x20) = 0;
    uVar13 = stub_func_0x0068842c(iVar24,iVar7);
    *(uint32_t *)(&v38 + iVar6) = uVar13;
  }
  *(uint32_t *)(&v85 + iVar6) = 0;
  *(uint32_t *)(&v86 + iVar6) = 0;
  *(uint32_t *)(&v87 + iVar6) = 0;
  *(uint8_t **)(&v37 + iVar6) = (uint8_t *)(&v85 + iVar6);
  iVar7 = *(int *)(*(int *)(&v35 + iVar6) + 0x284);
  iVar24 = *(int *)(&v35 + iVar6) + 0x27c;
  *(int *)(&v33 + iVar6) = iVar7;
  *(int *)(&v44 + iVar6) = iVar24;
  if (iVar7 == iVar24) {
    stub_func_0x009b8d62();
  }
  *(uint8_t **)(&v42 + iVar6) = (uint8_t *)(&v88 + iVar6);
  piVar37 = (int *)(&v91 + iVar6);
  do {
    puVar25 = *(uint32_t **)(&v31 + iVar6);
    stub_VillageInfo_VillageInfo(puVar25, *(int *)(&v33 + iVar6) + 0x14);
    uVar21 = *puVar25;
    iVar24 = *(int *)(&v111 + iVar6);
    *(uint32_t *)(&v27 + iVar6) = puVar25[1];
    uVar13 = puVar25[2];
    *(uint32_t *)(&v30 + iVar6) = uVar21;
    puVar25 = *(uint32_t **)(&v42 + iVar6);
    *(uint32_t *)(&v29 + iVar6) = uVar13;
    *puVar25 = *(uint32_t *)(&v30 + iVar6);
    puVar25[1] = *(uint32_t *)(&v27 + iVar6);
    puVar25[2] = *(uint32_t *)(&v29 + iVar6);
    *piVar37 = 0;
    *(uint32_t *)(&v92 + iVar6) = 0;
    *(uint32_t *)(&v93 + iVar6) = 0;
    iVar7 = *(int *)(&v110 + iVar6);
    if ((iVar24 - iVar7 >> 2) * -0x55555555 != 0) {
      puVar25 = (uint32_t *)(&v103 + iVar6);
      iVar17 = 0;
      uVar32 = 0;
      iVar38 = 0;
      while( true ) {
        puVar11 = (uint32_t *)(iVar7 + uVar32 * 0xc);
        uVar13 = *puVar11;
        uVar21 = puVar11[2];
        *(uint32_t *)(&v104 + iVar6) = puVar11[1];
        *(uint32_t *)(&v105 + iVar6) = uVar21;
        *puVar25 = uVar13;
        if (iVar17 == iVar38) {
          stub_func_0x009b4574(piVar37,puVar25);
          iVar7 = *(int *)(&v110 + iVar6);
          iVar24 = *(int *)(&v111 + iVar6);
        }
        else {
          iVar38 = 0;
          if (iVar17 != 0) {
            stub_func_0x0064237c(iVar17,puVar25,0xc);
            iVar38 = *(int *)(&v92 + iVar6);
            iVar7 = *(int *)(&v110 + iVar6);
            iVar24 = *(int *)(&v111 + iVar6);
          }
          *(int *)(&v92 + iVar6) = iVar38 + 0xc;
        }
        uVar32 = uVar32 + 1;
        if ((uint)((iVar24 - iVar7 >> 2) * -0x55555555) <= uVar32) break;
        iVar38 = *(int *)(&v93 + iVar6);
        iVar17 = *(int *)(&v92 + iVar6);
      }
    }
    iVar7 = 0;
    *(uint32_t *)(&v94 + iVar6) = 0;
    puVar18 = *(uint8_t **)(&v116 + iVar6);
    *(uint32_t *)(&v95 + iVar6) = 0;
    *(uint32_t *)(&v96 + iVar6) = 0;
    *(uint8_t **)(&v30 + iVar6) = (uint8_t *)(&v114 + iVar6);
    piVar1 = (int *)(&v100 + iVar6);
    puVar25 = (uint32_t *)(&v103 + iVar6);
    if ((uintptr_t)puVar18 == (uintptr_t)(&v114 + iVar6)) {
LAB_009b894c:
      iVar24 = 0;
    }
    else {
      do {
        *piVar1 = 0;
        *(uint32_t *)(&v101 + iVar6) = 0;
        *(uint32_t *)(&v102 + iVar6) = 0;
        iVar7 = *(int *)(puVar18 + 0x14);
        if ((*(int *)(puVar18 + 0x18) - iVar7 >> 2) * -0x55555555 == 0) {
          iVar38 = *(int *)(puVar18 + 0x10);
          iVar7 = 0;
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          iVar24 = 0;
          uVar32 = 0;
          while( true ) {
            puVar11 = (uint32_t *)(iVar7 + uVar32 * 0xc);
            uVar13 = *puVar11;
            uVar21 = puVar11[2];
            *(uint32_t *)(&v104 + iVar6) = puVar11[1];
            *(uint32_t *)(&v105 + iVar6) = uVar21;
            *puVar25 = uVar13;
            if (iVar24 == iVar17) {
              stub_func_0x009b4574(piVar1,puVar25);
              iVar24 = *(int *)(&v101 + iVar6);
            }
            else {
              iVar7 = 0;
              if (iVar24 != 0) {
                stub_func_0x0064237c(iVar24,puVar25,0xc);
                iVar7 = *(int *)(&v101 + iVar6);
              }
              iVar24 = iVar7 + 0xc;
              *(int *)(&v101 + iVar6) = iVar24;
            }
            iVar7 = *(int *)(puVar18 + 0x14);
            uVar32 = uVar32 + 1;
            if ((uint)((*(int *)(puVar18 + 0x18) - iVar7 >> 2) * -0x55555555) <= uVar32) break;
            iVar17 = *(int *)(&v102 + iVar6);
          }
          iVar17 = *(int *)(&v100 + iVar6);
          iVar38 = *(int *)(puVar18 + 0x10);
          iVar7 = (iVar24 - iVar17 >> 2) * -0x55555555;
          if (iVar17 == iVar24) {
            iVar17 = 0;
          }
        }
        iVar34 = *(int *)(&v26 + iVar6);
        uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(iVar34, iVar17, iVar7);
        *(uint8_t *)(iVar34 + 0x20) = 1;
        *(uint32_t *)(&v27 + iVar6) = *(uint32_t *)(iVar34 + 8);
        *(uint32_t *)(&v29 + iVar6) = *(uint32_t *)(iVar34 + 0xc);
        iVar7 = *(int *)(&v29 + iVar6);
        iVar17 = *(int *)(&v27 + iVar6);
        iVar24 = *(int *)(iVar34 + 4);
        *(int *)(&v27 + iVar6) = iVar24;
        stub_func_0x009af8d4(iVar34,6,uVar13);
        if ((iVar38 != 0) || (*(char *)(iVar34 + 0x34) != '\0')) {
          iVar34 = *(int *)(&v26 + iVar6);
          uVar13 = stub_FlatBufferBuilder_PushElement(iVar34, iVar38);
          *(uint16_t *)(&v98 + iVar6) = 4;
          puVar35 = *(uint32_t **)(iVar34 + 0x1c);
          puVar11 = *(uint32_t **)(iVar34 + 0x18);
          *(uint32_t *)(&v97 + iVar6) = uVar13;
          *(uint32_t **)(&v27 + iVar6) = (uint32_t *)(puVar35);
          if (puVar11 == puVar35) {
            stub_func_0x00688924(*(int *)(&v26 + iVar6) + 0x14);
          }
          else {
            iVar38 = 0;
            if (puVar11 != (uint32_t *)0x0) {
              *puVar11 = uVar13;
              puVar11[1] = *(uint32_t *)(&v98 + iVar6);
              iVar38 = *(int *)(iVar34 + 0x18);
            }
            *(int *)(*(int *)(&v26 + iVar6) + 0x18) = iVar38 + 8;
          }
        }
        uVar13 = stub_FlatBufferBuilder_EndTable(*(uint32_t *)(&v26 + iVar6), iVar24 + (iVar17 - iVar7), 2);
        puVar11 = *(uint32_t **)(&v95 + iVar6);
        *(uint32_t *)(&v103 + iVar6) = uVar13;
        if (puVar11 == *(uint32_t **)(&v96 + iVar6)) {
          stub_func_0x009b4634(&v94 + iVar6,puVar25);
        }
        else {
          iVar7 = 0;
          if (puVar11 != (uint32_t *)0x0) {
            *puVar11 = uVar13;
            iVar7 = *(int *)(&v95 + iVar6);
          }
          *(int *)(&v95 + iVar6) = iVar7 + 4;
        }
        if (*piVar1 != 0) {
          ::operator delete((void *)0);
        }
        puVar18 = (uint8_t *)stub_func_0x0185ead8(puVar18);
      } while (puVar18 != *(uint8_t **)(&v30 + iVar6));
      iVar24 = *(int *)(&v94 + iVar6);
      iVar7 = *(int *)(&v95 + iVar6) - iVar24 >> 2;
      if (iVar24 == *(int *)(&v95 + iVar6)) goto LAB_009b894c;
    }
    uVar13 = stub_func_0x009b3878(*(uint32_t *)(&v26 + iVar6),iVar24,iVar7);
    puVar25 = (uint32_t *)0x0;
    *(uint32_t *)(&v97 + iVar6) = 0;
    puVar18 = *(uint8_t **)(&uStack000001d8 + iVar6);
    *(uint32_t *)(&v29 + iVar6) = uVar13;
    *(uint32_t *)(&v98 + iVar6) = 0;
    *(uint32_t *)(&v99 + iVar6) = 0;
    if (puVar18 != &uStack000001d0 + iVar6) {
      puVar11 = (uint32_t *)0x0;
      while( true ) {
        uVar13 = *(uint32_t *)(puVar18 + 0x10);
        uVar21 = *(uint32_t *)(puVar18 + 0x14);
        *(uint32_t *)(&v103 + iVar6) = uVar13;
        *(uint32_t *)(&v104 + iVar6) = uVar21;
        if (puVar11 == puVar25) {
          stub_func_0x009b73a0(&v97 + iVar6,&v103 + iVar6);
          puVar18 = (uint8_t *)stub_func_0x0185eb44(puVar18);
        }
        else {
          iVar7 = 0;
          if (puVar11 != (uint32_t *)0x0) {
            *puVar11 = uVar13;
            puVar11[1] = uVar21;
            iVar7 = *(int *)(&v98 + iVar6);
          }
          *(int *)(&v98 + iVar6) = iVar7 + 8;
          puVar18 = (uint8_t *)stub_func_0x0185eb44(puVar18);
        }
        if (puVar18 == &uStack000001d0 + iVar6) break;
        puVar11 = *(uint32_t **)(&v98 + iVar6);
        puVar25 = *(uint32_t **)(&v99 + iVar6);
      }
    }
    puVar18 = *(uint8_t **)(&uStack000001f0 + iVar6);
    *(uint32_t *)(&v100 + iVar6) = 0;
    *(uint32_t *)(&v101 + iVar6) = 0;
    *(uint32_t *)(&v102 + iVar6) = 0;
    for (; puVar18 != &uStack000001e8 + iVar6; puVar18 = (uint8_t *)stub_func_0x0185ead8(puVar18)) {
      while( true ) {
        uVar13 = *(uint32_t *)(puVar18 + 0x1c);
        uVar15 = *(uint32_t *)(puVar18 + 0x10);
        uVar23 = *(uint32_t *)(puVar18 + 0x14);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar19) = *(uint32_t *)(puVar18 + 0x18);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar13;
        uVar13 = *(uint32_t *)(&v26 + iVar6);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) =
             *(uint32_t *)(puVar18 + 0x20);
        uVar21 = *(uint32_t *)(puVar18 + 0x24);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = (int)(char)uVar21;
        uVar13 = stub_FBSave_CreateVillageHelperRelationship(uVar13, (int)(char)uVar21, uVar15, uVar23);
        puVar25 = *(uint32_t **)(&v101 + iVar6);
        *(uint32_t *)(&v103 + iVar6) = uVar13;
        if (puVar25 != *(uint32_t **)(&v102 + iVar6)) break;
        stub_func_0x009b46dc(&v100 + iVar6,&v103 + iVar6);
        puVar18 = (uint8_t *)stub_func_0x0185ead8(puVar18);
        if (puVar18 == &uStack000001e8 + iVar6) goto LAB_009b8594;
      }
      iVar7 = 0;
      if (puVar25 != (uint32_t *)0x0) {
        *puVar25 = uVar13;
        iVar7 = *(int *)(&v101 + iVar6);
      }
      *(int *)(&v101 + iVar6) = iVar7 + 4;
    }
LAB_009b8594:
    *(uint32_t *)(&v103 + iVar6) = 0;
    iVar7 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x208);
    *(uint32_t *)(&v104 + iVar6) = 0;
    *(uint32_t *)(&v105 + iVar6) = 0;
    *(uint8_t **)(&v27 + iVar6) = (uint8_t *)(&v51 + iVar6);
    for (; iVar7 != (intptr_t)register0x00000054 + iVar6 + 0x200; iVar7 = stub_func_0x0185ead8(iVar7)) {
      while( true ) {
        uVar21 = *(uint32_t *)(iVar7 + 0x10);
        uVar15 = *(uint32_t *)(iVar7 + 0x14);
        uVar13 = *(uint32_t *)(&v26 + iVar6);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar27) = *(uint32_t *)(iVar7 + 0x18);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = *(uint32_t *)(iVar7 + 0x1c);
        *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = *(uint32_t *)(iVar7 + 0x20);
        cVar3 = *(char *)(iVar7 + 0x24);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = (int)cVar3;
        uVar13 = stub_FBSave_CreateVillageBedRelationship(uVar13, (int)cVar3, uVar21, uVar15);
        puVar25 = *(uint32_t **)(&v104 + iVar6);
        *(uint32_t *)(&v51 + iVar6) = uVar13;
        if (puVar25 != *(uint32_t **)(&v105 + iVar6)) break;
        stub_func_0x009b4784(&v103 + iVar6,*(uint32_t *)(&v27 + iVar6));
        iVar7 = stub_func_0x0185ead8(iVar7);
        if (iVar7 == (intptr_t)register0x00000054 + iVar6 + 0x200) goto LAB_009b860c;
      }
      iVar24 = 0;
      if (puVar25 != (uint32_t *)0x0) {
        *puVar25 = uVar13;
        iVar24 = *(int *)(&v104 + iVar6);
      }
      *(int *)(&v104 + iVar6) = iVar24 + 4;
    }
LAB_009b860c:
    iVar24 = *(int *)(&v91 + iVar6);
    iVar17 = *(int *)(*(int *)(&v33 + iVar6) + 0x10);
    *(int *)(&v30 + iVar6) = iVar17 >> 0x1f;
    iVar7 = iVar24;
    if (iVar24 == *(int *)(&v92 + iVar6)) {
      iVar7 = 0;
    }
    uVar13 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar7, (*(int *)(&v92 + iVar6) - iVar24 >> 2) * -0x55555555);
    iVar7 = *(int *)(&v97 + iVar6);
    if (iVar7 == *(int *)(&v98 + iVar6)) {
      iVar24 = 0;
    }
    else {
      iVar24 = iVar7;
    }
    uVar21 = stub_func_0x009b39a0(*(uint32_t *)(&v26 + iVar6),iVar24,
                             *(int *)(&v98 + iVar6) - iVar7 >> 3);
    iVar7 = *(int *)(&v100 + iVar6);
    if (iVar7 == *(int *)(&v101 + iVar6)) {
      iVar24 = 0;
    }
    else {
      iVar24 = iVar7;
    }
    uVar15 = stub_func_0x009b3a98(*(uint32_t *)(&v26 + iVar6),iVar24,
                             *(int *)(&v101 + iVar6) - iVar7 >> 2);
    iVar7 = *(int *)(&v103 + iVar6);
    *(uint32_t *)(&v27 + iVar6) = uVar15;
    if (iVar7 == *(int *)(&v104 + iVar6)) {
      iVar24 = 0;
    }
    else {
      iVar24 = iVar7;
    }
    uVar40 = stub_func_0x009b3bc0(*(uint32_t *)(&v26 + iVar6),iVar24,
                             *(int *)(&v104 + iVar6) - iVar7 >> 2);
    uVar15 = *(uint32_t *)(&v42 + iVar6);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = (int)uVar40;
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar13;
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar4) = uVar15;
    uVar15 = *(uint32_t *)(&v29 + iVar6);
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = uVar21;
    uVar13 = *(uint32_t *)(&v26 + iVar6);
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar15;
    *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = *(uint32_t *)(&v27 + iVar6)
    ;
    uVar13 = stub_FBSave_CreateVillageData(uVar13, (int)((uint64_t)uVar40 >> 0x20), iVar17, *(uint32_t *)(&v30 + iVar6));
    iVar7 = *(int *)(&v37 + iVar6);
    *(uint32_t *)(&v51 + iVar6) = uVar13;
    puVar25 = *(uint32_t **)(iVar7 + 8);
    puVar11 = *(uint32_t **)(iVar7 + 4);
    *(uint32_t **)(&v27 + iVar6) = (uint32_t *)(puVar25);
    if (puVar11 == puVar25) {
      stub_func_0x009b482c(*(uint32_t *)(&v37 + iVar6),&v51 + iVar6);
    }
    else {
      iVar24 = 0;
      if (puVar11 != (uint32_t *)0x0) {
        *puVar11 = uVar13;
        iVar24 = *(int *)(iVar7 + 4);
      }
      *(int *)(*(int *)(&v37 + iVar6) + 4) = iVar24 + 4;
    }
    if (*(int *)(&v103 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v100 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v97 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v94 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*piVar37 != 0) {
      ::operator delete((void *)0);
    }
    stub_VillageInfo_VillageInfo(*(uint32_t *)(&v31 + iVar6));
    iVar7 = stub_func_0x0185ead8(*(uint32_t *)(&v33 + iVar6));
    *(int *)(&v33 + iVar6) = iVar7;
  } while (iVar7 != *(int *)(&v44 + iVar6));
  iVar7 = *(int *)(&v85 + iVar6);
  iVar24 = *(int *)(&v86 + iVar6) - iVar7;
  if (iVar7 == *(int *)(&v86 + iVar6)) {
    iVar7 = 0;
  }
  uVar13 = stub_func_0x009b3e10(*(uint32_t *)(&v26 + iVar6),iVar7,iVar24 >> 2);
  *(uint32_t *)(&v37 + iVar6) = uVar13;
  if ((**(int **)(&v50 + iVar6) == 0) ||
     (iVar7 = *(int *)(**(int **)(&v50 + iVar6) + 0x18), iVar7 == 0)) {
LAB_009b8d50:
    iVar7 = 0;
    puVar11 = (uint32_t *)0x0;
    puVar25 = (uint32_t *)0x0;
  }
  else {
    uVar13 = stub_GameMakerManager_getRuleOptionVal(iVar7, 0x17);
    iVar7 = (__asf(uVar13) == __asf(0x3f800000));
    if ((iVar7 != 0) ||
       (((**(int **)(*(int *)(&v36 + iVar6) + iRam009b89bc) == 0 ||
         (iVar7 = *(int *)(**(int **)(*(int *)(&v36 + iVar6) + iRam009b89bc) + 0x90),
         iVar7 == 0)) || (iVar24 = *(int *)(iVar7 + 0x6c), iVar24 < 1)))) goto LAB_009b8d50;
    puVar25 = (uint32_t *)0x0;
    puVar11 = (uint32_t *)0x0;
    iVar17 = 0;
    puVar35 = (uint32_t *)0x0;
    *(uint32_t *)(&v27 + iVar6) = 0;
    do {
      puVar26 = *(uint32_t **)(iVar7 + 100);
      if (puVar35 == (uint32_t *)0x0) {
        puVar35 = (uint32_t *)*puVar26;
        iVar38 = 0;
      }
      else {
        __uidivmod(puVar35[3], *(uint32_t *)(iVar7 + 0x68));
        puVar35 = (uint32_t *)puVar35[5];
        iVar38 = extraout_r1;
      }
      if (puVar35 == (uint32_t *)0x0) {
        iVar38 = iVar38 + 1;
        if (iVar38 != *(int *)(iVar7 + 0x68)) {
          puVar26 = puVar26 + iVar38;
          do {
            puVar35 = (uint32_t *)*puVar26;
            if (puVar35 != (uint32_t *)0x0) goto LAB_009b87b6;
            iVar38 = iVar38 + 1;
            puVar26 = puVar26 + 1;
          } while (iVar38 != *(int *)(iVar7 + 0x68));
        }
      }
      else {
LAB_009b87b6:
        uVar13 = puVar35[1];
        uVar21 = puVar35[2];
        puVar26 = *(uint32_t **)(&v31 + iVar6);
        *puVar26 = *puVar35;
        puVar26[1] = uVar13;
        puVar26[2] = uVar21;
        iVar19 = *(int *)(&v26 + iVar6);
        iVar34 = puVar35[4];
        *(uint8_t *)(iVar19 + 0x20) = 1;
        *(uint32_t *)(&v29 + iVar6) = *(uint32_t *)(iVar19 + 8);
        *(uint32_t *)(&v30 + iVar6) = *(uint32_t *)(iVar19 + 0xc);
        iVar24 = *(int *)(&v30 + iVar6);
        iVar27 = *(int *)(&v29 + iVar6);
        iVar38 = *(int *)(iVar19 + 4);
        *(int *)(&v29 + iVar6) = iVar38;
        if ((iVar34 != 0) || (*(char *)(iVar19 + 0x34) != '\0')) {
          iVar34 = *(int *)(&v26 + iVar6);
          uVar13 = stub_FlatBufferBuilder_PushElement(iVar34);
          *(uint16_t *)(&v104 + iVar6) = 6;
          puVar26 = *(uint32_t **)(iVar34 + 0x18);
          puVar33 = *(uint32_t **)(iVar34 + 0x1c);
          *(uint32_t *)(&v103 + iVar6) = uVar13;
          *(uint32_t **)(&v29 + iVar6) = (uint32_t *)(puVar33);
          if (puVar26 == puVar33) {
            stub_func_0x00688924(*(int *)(&v26 + iVar6) + 0x14);
          }
          else {
            iVar19 = 0;
            if (puVar26 != (uint32_t *)0x0) {
              *puVar26 = uVar13;
              puVar26[1] = *(uint32_t *)(&v104 + iVar6);
              iVar19 = *(int *)(iVar34 + 0x18);
            }
            *(int *)(*(int *)(&v26 + iVar6) + 0x18) = iVar19 + 8;
          }
        }
        uVar13 = *(uint32_t *)(&v26 + iVar6);
        stub_FlatBufferBuilder_AddStruct(uVar13, 4, *(uint32_t *)(&v31 + iVar6));
        uVar13 = stub_FlatBufferBuilder_EndTable(uVar13, iVar38 + (iVar27 - iVar24), 2);
        if (puVar25 == *(uint32_t **)(&v27 + iVar6)) {
          *(int *)(&v27 + iVar6) = (intptr_t)puVar25 - (intptr_t)puVar11;
          uVar32 = (intptr_t)puVar25 - (intptr_t)puVar11 >> 2;
          if (uVar32 == 0) {
            iVar24 = 4;
LAB_009b8ce6:
            puVar33 = (uint32_t *)(uintptr_t)::operator new(iVar24);
            puVar26 = puVar33 + 1;
          }
          else {
            uVar14 = uVar32 * 2;
            if ((uVar14 < uVar32) || (uRam009b8db8 < uVar14)) {
              iVar24 = -4;
              goto LAB_009b8ce6;
            }
            iVar24 = uVar32 << 3;
            if (uVar14 != 0) goto LAB_009b8ce6;
            puVar26 = (uint32_t *)&UndefinedInstruction;
            puVar33 = (uint32_t *)0x0;
          }
          if ((uint32_t *)(*(int *)(&v27 + iVar6) + (intptr_t)puVar33) != (uint32_t *)0x0) {
            *(uint32_t *)(*(int *)(&v27 + iVar6) + (intptr_t)puVar33) = uVar13;
          }
          if (puVar25 != puVar11) {
            puVar26 = puVar33;
            puVar30 = puVar11;
            do {
              if (puVar26 != (uint32_t *)0x0) {
                *puVar26 = *puVar30;
              }
              puVar30 = puVar30 + 1;
              puVar26 = puVar26 + 1;
            } while (puVar25 != puVar30);
            puVar26 = (uint32_t *)
                      (((intptr_t)puVar25 - (intptr_t)(puVar11 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar33);
          }
          if (puVar11 != (uint32_t *)0x0) {
            ::operator delete((void *)puVar11);
          }
          *(uint8_t **)(&v27 + iVar6) = (uint8_t *)(iVar24 + (intptr_t)puVar33);
          puVar11 = puVar33;
        }
        else {
          if (puVar25 != (uint32_t *)0x0) {
            *puVar25 = uVar13;
          }
          puVar26 = puVar25 + 1;
        }
        iVar24 = *(int *)(iVar7 + 0x6c);
        puVar25 = puVar26;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar24);
    if (puVar11 == puVar25) {
      iVar7 = 0;
      puVar25 = (uint32_t *)0x0;
    }
    else {
      iVar7 = (intptr_t)puVar25 - (intptr_t)puVar11 >> 2;
      puVar25 = puVar11;
    }
  }
  stub_FlatBufferBuilder_StartVector(*(uint32_t *)(&v26 + iVar6), iVar7, 4);
  if (iVar7 != 0) {
    iVar17 = *(int *)(&v26 + iVar6);
    piVar37 =(int *)(puVar25 + iVar7 + iRam009b89c0);
    iVar24 = iVar7;
    do {
      iVar38 = *piVar37;
      iVar24 = iVar24 + -1;
      uVar32 = *(uint *)(*(int *)(&v26 + iVar6) + 0x30);
      *(uint *)(&v27 + iVar6) = uVar32;
      if (uVar32 < 4) {
        *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 4;
      }
      iVar27 = *(int *)(&v26 + iVar6);
      iVar19 = *(int *)(iVar27 + 8);
      iVar34 = *(int *)(iVar27 + 0xc);
      iVar27 = *(int *)(iVar27 + 4);
      uVar32 = (iVar34 - iVar19) - iVar27 & 3;
      if ((uint)(iVar34 - iVar19) < uVar32) {
        stub_vector_downward_reallocate(iVar17 + 4, uVar32);
        iVar34 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        puVar18 = (uint8_t *)(iVar34 - uVar32);
        *(int *)(&v27 + iVar6) = iVar34;
        *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
LAB_009b8896:
        *puVar18 = 0;
        if ((uVar32 != 1) && (puVar18[1] = 0, uVar32 == 3)) {
          puVar18[2] = 0;
        }
        iVar34 = *(int *)(&v26 + iVar6);
        puVar18 = *(uint8_t **)(iVar34 + 0xc);
        iVar19 = *(int *)(iVar34 + 8);
        iVar27 = *(int *)(iVar34 + 4);
      }
      else {
        puVar18 = (uint8_t *)(iVar34 - uVar32);
        *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
        if (uVar32 != 0) goto LAB_009b8896;
      }
      stub_func_0x0068842c(*(uint32_t *)(&v26 + iVar6),
                      ((iVar27 + 4) - iVar38) + (iVar19 - (intptr_t)puVar18));
      piVar37 = piVar37 + -1;
    } while (iVar24 != 0);
  }
  iVar24 = *(int *)(&v26 + iVar6);
  *(uint8_t *)(iVar24 + 0x20) = 0;
  uVar13 = stub_func_0x0068842c(iVar24,iVar7);
  iVar24 = *(int *)(&v52 + iVar6);
  *(uint32_t *)(&v42 + iVar6) = uVar13;
  iVar7 = iVar24;
  if (iVar24 == *(int *)(&v53 + iVar6)) {
    iVar7 = 0;
  }
  uVar13 = stub_func_0x009b3ce8(*(uint32_t *)(&v26 + iVar6),iVar7,
                           *(int *)(&v53 + iVar6) - iVar24 >> 2);
  *(uint32_t *)(&v36 + iVar6) = uVar13;
  uVar40 = stub_ClientActor_getCurObjId();
  *(int *)(&v27 + iVar6) = (int)uVar40;
  *(int *)(&v28 + iVar6) = (int)((uint64_t)uVar40 >> 0x20);
  iVar7 = *(int *)(&v35 + iVar6);
  *(uint32_t *)(&v29 + iVar6) = *(uint32_t *)(iVar7 + 0x174);
  *(uint32_t *)(&v30 + iVar6) = *(uint32_t *)(iVar7 + 0x134);
  iVar24 = *(int *)(iVar7 + 0x18c);
  if (iVar24 == *(int *)(iVar7 + 400)) {
    iVar17 = 0;
  }
  else {
    iVar17 = iVar24;
  }
  uVar13 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar17, *(int *)(iVar7 + 400) - iVar24 >> 2)
  ;
  iVar7 = *(int *)(&v35 + iVar6);
  *(uint32_t *)(&v31 + iVar6) = *(uint32_t *)(iVar7 + 0x138);
  uVar21 = GetGameVersionInt();
  uVar15 = *(uint32_t *)(iVar7 + 0x40);
  *(uint32_t *)(&v33 + iVar6) = uVar15;
  uVar40 = stub_ChunkRandGen_getSeed(uVar15);
  iVar7 = *(int *)(&v58 + iVar6);
  *(int *)(&v33 + iVar6) = (int)uVar40;
  *(int *)(&v34 + iVar6) = (int)((uint64_t)uVar40 >> 0x20);
  if (iVar7 == *(int *)(&v59 + iVar6)) {
    iVar24 = 0;
  }
  else {
    iVar24 = iVar7;
  }
  uVar15 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar24, *(int *)(&v59 + iVar6) - iVar7 >> 2);
  iVar7 = *(int *)(&v70 + iVar6);
  if (iVar7 == *(int *)(&v71 + iVar6)) {
    iVar24 = 0;
  }
  else {
    iVar24 = iVar7;
  }
  uVar23 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar24, (*(int *)(&v71 + iVar6) - iVar7 >> 2) * -0x55555555);
  iVar7 = *(int *)(&v76 + iVar6);
  uVar28 = *(uint32_t *)(*(int *)(&v35 + iVar6) + 0x44);
  if (iVar7 == *(int *)(&v77 + iVar6)) {
    iVar24 = 0;
  }
  else {
    iVar24 = iVar7;
  }
  uVar8 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar24, (*(int *)(&v77 + iVar6) - iVar7 >> 2) * -0x55555555);
  iVar7 = *(int *)(&v73 + iVar6);
  if (iVar7 == *(int *)(&v74 + iVar6)) {
    iVar24 = 0;
  }
  else {
    iVar24 = iVar7;
  }
  uVar9 = stub_func_0x0072352c(*(uint32_t *)(&v26 + iVar6),iVar24,
                          *(int *)(&v74 + iVar6) - iVar7);
  *(uint32_t *)(&v35 + iVar6) = *(uint32_t *)(*(int *)(&v35 + iVar6) + 0x178);
  uVar10 = getIsEmptyFlatCreated();
  iVar7 = *(int *)(&v82 + iVar6);
  *(uint32_t *)(&v44 + iVar6) = uVar10;
  if (*(int *)(&v83 + iVar6) - iVar7 >> 2 == 0) {
    uVar10 = 0;
  }
  else {
    if (iVar7 == *(int *)(&v83 + iVar6)) {
      iVar7 = 0;
    }
    uVar10 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar7);
  }
  uVar29 = *(uint32_t *)(&v29 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = uVar13;
  *(uint32_t *)(&v12 + iVar6) = uVar28;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar5) = uVar29;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = 0;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = 0;
  *(uint32_t *)(&v6 + iVar6) = uVar21;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = *(uint32_t *)(&v30 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = *(uint32_t *)(&v47 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = *(uint32_t *)(&v48 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = 0;
  *(uint32_t *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = *(uint32_t *)(&v49 + iVar6);
  *(uint32_t *)(&v4 + iVar6) = *(uint32_t *)(&v39 + iVar6);
  *(uint32_t *)(&v5 + iVar6) = *(uint32_t *)(&v31 + iVar6);
  *(uint32_t *)(&v7 + iVar6) = *(uint32_t *)(&v33 + iVar6);
  *(uint32_t *)(&v8 + iVar6) = *(uint32_t *)(&v34 + iVar6);
  *(uint32_t *)(&v9 + iVar6) = *(uint32_t *)(&v40 + iVar6);
  *(uint32_t *)(&v10 + iVar6) = uVar15;
  *(uint32_t *)(&v11 + iVar6) = uVar23;
  *(uint32_t *)(&v13 + iVar6) = uVar8;
  *(uint32_t *)(&v14 + iVar6) = uVar9;
  *(uint32_t *)(&v15 + iVar6) = *(uint32_t *)(&v45 + iVar6);
  *(uint32_t *)(&v16 + iVar6) = *(uint32_t *)(&v43 + iVar6);
  *(uint32_t *)(&v17 + iVar6) = *(uint32_t *)(&v46 + iVar6);
  iVar34 = *(int *)(&v26 + iVar6);
  *(uint32_t *)(&v20 + iVar6) = uVar10;
  *(uint32_t *)(&v18 + iVar6) = *(uint32_t *)(&v35 + iVar6);
  *(uint32_t *)(&v19 + iVar6) = *(uint32_t *)(&v44 + iVar6);
  *(uint32_t *)(&v21 + iVar6) = *(uint32_t *)(&v38 + iVar6);
  *(uint32_t *)(&v22 + iVar6) = *(uint32_t *)(&v41 + iVar6);
  *(uint32_t *)(&v23 + iVar6) = *(uint32_t *)(&v37 + iVar6);
  *(uint32_t *)(&v24 + iVar6) = *(uint32_t *)(&v42 + iVar6);
  iVar7 = stub_FBSave_CreateWorldGlobal(iVar34, *(uint32_t *)(&v36 + iVar6), *(uint32_t *)(&v27 + iVar6), *(uint32_t *)(&v28 + iVar6));
  iVar17 = *(int *)(iVar34 + 8);
  iVar24 = *(int *)(iVar34 + 0xc);
  iVar38 = *(int *)(iVar34 + 4);
  uVar32 = *(uint *)(iVar34 + 0x30);
  uVar14 = (iVar24 - iVar17) - (iVar38 + 4) & uVar32 - 1;
  if ((uint)(iVar24 - iVar17) < uVar14) {
    stub_vector_downward_reallocate(iVar34 + 4, uVar14);
    iVar24 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
    puVar18 = (uint8_t *)(iVar24 - uVar14);
    *(int *)(&v27 + iVar6) = iVar24;
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
LAB_009b8b9c:
    puVar36 = puVar18 + uVar14;
    do {
      *puVar18 = 0;
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar36);
    iVar24 = *(int *)(&v26 + iVar6);
    puVar18 = *(uint8_t **)(iVar24 + 0xc);
    uVar32 = *(uint *)(iVar24 + 0x30);
    iVar17 = *(int *)(iVar24 + 8);
    iVar38 = *(int *)(iVar24 + 4);
  }
  else {
    puVar18 = (uint8_t *)(iVar24 - uVar14);
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
    if (uVar14 != 0) goto LAB_009b8b9c;
  }
  if (uVar32 < 4) {
    *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 4;
  }
  uVar32 = (intptr_t)(puVar18 + (-iVar38 - iVar17)) & 3;
  if ((uint)((intptr_t)puVar18 - iVar17) < uVar32) {
    stub_vector_downward_reallocate(iVar34 + 4, uVar32);
    iVar24 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
    puVar18 = (uint8_t *)(iVar24 - uVar32);
    *(int *)(&v27 + iVar6) = iVar24;
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
  }
  else {
    puVar18 = puVar18 + -uVar32;
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar18);
    if (uVar32 == 0) goto LAB_009b8bf0;
  }
  *puVar18 = 0;
  if ((uVar32 != 1) && (puVar18[1] = 0, uVar32 == 3)) {
    puVar18[2] = 0;
  }
  iVar24 = *(int *)(&v26 + iVar6);
  puVar18 = *(uint8_t **)(iVar24 + 0xc);
  iVar17 = *(int *)(iVar24 + 8);
  iVar38 = *(int *)(iVar24 + 4);
LAB_009b8bf0:
  iVar24 = *(int *)(&v26 + iVar6);
  stub_func_0x0068842c(iVar24,((iVar38 + 4) - iVar7) + (iVar17 - (intptr_t)puVar18));
  *(uint8_t *)(iVar24 + 0x21) = 1;
  if (puVar11 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar11);
  }
  if (*(int *)(&v85 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v32 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v82 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v79 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v76 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v73 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v70 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v58 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v55 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v52 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  return 0;
}

// ---- saveToFile @ 009b8dc0  (_ZN12WorldManager10saveToFileEx)
int WorldManager::saveToFile(int64_t v1) {
  int iVar1;
  uint uVar2;
  int iVar3;
  uint8_t auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int *piStack_48;

  collectGlobalData();
  stub_FlatBufferBuilder_FlatBufferBuilder(auStack_54, 0x400, 0);
  saveToFlatBuffer((uintptr_t)(this),(uintptr_t)(auStack_54));
  uVar2 = (iStack_4c - (intptr_t)piStack_48) + iStack_50;
  if (((3 < uVar2) && (piStack_48 <= (int *)((intptr_t)piStack_48 + (uVar2 - 4)))) &&
     (iVar3 = stub_WorldGlobal_Verify((intptr_t)piStack_48 + *piStack_48), iVar3 != 0)) {
    iVar1 = IsFlatBufferCompleteZero(piStack_48,(iStack_4c - (intptr_t)piStack_48) + iStack_50);
    if (iVar1 == 0) {
      if (fld_0x4_i32() != 0) {
        stub_ChunkIOMgr_pushCmd(fld_0x4_i32(), 3, piStack_48, (iStack_4c - (intptr_t)piStack_48) + iStack_50, 0);
      }
      goto LAB_009b8e0e;
    }
  }
  iVar3 = 0;
LAB_009b8e0e:
  stub_FlatBufferBuilder_FlatBufferBuilder(auStack_54);
  return iVar3;
}

// ---- saveGlobalAndPlayers @ 009b8e6c  (_ZN12WorldManager20saveGlobalAndPlayersEv)
int WorldManager::saveGlobalAndPlayers() {
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint64_t uVar8;

  if ((**(int **)((uintptr_t)iRam009b8f8c) == 0) ||
     (iVar1 = stub_DefManager_checkCrcCode(**(int **)((uintptr_t)iRam009b8f8c), 2), iVar1 == 0)) {
LAB_009b8e94:
    iVar1 = 0;
  }
  else {
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar3 = (**(FnPtr_t *)*puVar2)();
    if ((iVar3 == 0) || (fld_0x60_i32() != 4)) {
      uVar8 = isRemote();
      if ((int)uVar8 == 0) {
        uVar8 = CONCAT44((int)((uint64_t)uVar8 >> 0x20),(fld_0x14c_u32() & 7) >> 2);
        goto LAB_009b8ece;
      }
    }
    else {
      stub_MiniCodeManager_getInstance();
      uVar8 = stub_MiniCodeManager_getAutoSaveFlag();
LAB_009b8ece:
      if (((int)uVar8 != 0) &&
         (iVar3 = saveToFile((int)((uint64_t)uVar8 >> 0x20)), iVar3 == 0)) goto LAB_009b8e94;
    }
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    iVar3 = (**(FnPtr_t *)*puVar2)();
    if ((iVar3 == 0) || (fld_0x60_i32() != 4)) {
      iVar3 = isRemote();
      if (iVar3 != 0) {
        return iVar1;
      }
      uVar4 = (fld_0x14c_u32() & 3) >> 1;
    }
    else {
      stub_MiniCodeManager_getInstance();
      uVar4 = stub_MiniCodeManager_getAutoSaveFlag();
    }
    if (uVar4 != 0) {
      for (iVar3 = fld_0x128_i32(); ((uintptr_t)this + ((0x120) * 4)) != iVar3;
          iVar3 = stub_func_0x0185ead8(iVar3)) {
        if ((*(int **)(iVar3 + 0x14) != (int *)0x0) &&
           (iVar5 = ((FnPtr_t)(*(void **)(**(int **)(iVar3 + 0x14) + 0xa8)))(), iVar5 != 0)) {
          uVar4 = 0;
          iVar6 = stub_ClientActorMgr_getNumPlayer(iVar5);
          if (iVar6 != 0) {
            do {
              uVar8 = stub_ClientActorMgr_getIthPlayer(iVar5, uVar4);
              if (((int)uVar8 != 0) && (fld_0x4_i32() != 0)) {
                stub_ClientPlayer_saveToFile((int)uVar8, (int)((uint64_t)uVar8 >> 0x20), 0, 0, fld_0x4_i32());
              }
              uVar4 = uVar4 + 1;
              uVar7 = stub_ClientActorMgr_getNumPlayer(iVar5);
            } while (uVar4 < uVar7);
          }
        }
      }
    }
  }
  return iVar1;
}

// ---- save @ 009b8f90  (_ZN12WorldManager4saveEv)
void WorldManager::save() {
  int iVar1;
  uint32_t *puVar2;
  uint uVar3;
  uint32_t uVar4;
  int *piVar5;
  uint64_t uVar6;

  iVar1 = stub_ClientManager_getApiId(**(uint32_t **)((uintptr_t)iRam009b9094));
  if (iVar1 == 0x139) {
    stub_Ogre_OppoHyperBoostGameActionBurst(800);
    stub_Ogre_LogSetCurParam((uintptr_t)iRam009b909c, uRam009b90a0, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam009b90a4);
  }
  iVar1 = saveGlobalAndPlayers();
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar1 = (**(FnPtr_t *)*puVar2)();
  if ((iVar1 == 0) || (fld_0x60_i32() != 4)) {
    uVar6 = isRemote();
    uVar4 = (uint32_t)((uint64_t)uVar6 >> 0x20);
    if (((int)uVar6 != 0) || (-1 < fld_0x14c_i32() << 0x1d)) goto LAB_009b9004;
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar6 = stub_MiniCodeManager_getAutoSaveFlag();
    uVar4 = (uint32_t)((uint64_t)uVar6 >> 0x20);
    if ((int)uVar6 == 0) goto LAB_009b9004;
  }
  piVar5 = *(int **)((uintptr_t)iRam009b9098);
  iVar1 = *piVar5;
  if ((*(char *)(iVar1 + 0x1c) != '\0') && (fld_0x4_i32() != 0)) {
    stub_AchievementManager_saveWorldAchievements(iVar1, uVar4, fld_0x50_u32(), fld_0x54_u32(), fld_0x4_i32(), fld_0x148_u32());
    *(uint8_t *)(*piVar5 + 0x1c) = 0;
  }
LAB_009b9004:
  puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar1 = (**(FnPtr_t *)*puVar2)();
  if ((iVar1 == 0) || (fld_0x60_i32() != 4)) {
    iVar1 = isRemote();
    if (iVar1 != 0) {
      return;
    }
    uVar3 = (fld_0x14c_u32() & 0xf) >> 3;
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
  }
  if (uVar3 != 0) {
    for (iVar1 = fld_0x128_i32(); iVar1 != ((uintptr_t)this + ((0x120) * 4)); iVar1 = stub_func_0x0185ead8(iVar1)
        ) {
      stub_World_saveChunks(*(uint32_t *)(iVar1 + 0x14), 1);
    }
  }
  return;
}

// ---- saveForMiniCode @ 009b90a8  (_ZN12WorldManager15saveForMiniCodeEv)
void WorldManager::saveForMiniCode() {
  save();
  return;
}

// ---- tickSave @ 009b90b0  (_ZN12WorldManager8tickSaveEv)
void WorldManager::tickSave() {
  uint32_t *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar2 = (**(FnPtr_t *)*puVar1)();
  if ((iVar2 == 0) || (fld_0x60_i32() != 4)) {
    iVar2 = isRemote();
    if (iVar2 == 0) {
      uVar3 = (fld_0x14c_u32() & 0xf) >> 3;
      goto LAB_009b90de;
    }
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
LAB_009b90de:
    if (uVar3 != 0) {
      for (iVar2 = fld_0x128_i32(); iVar2 != ((uintptr_t)this + ((0x120) * 4));
          iVar2 = stub_func_0x0185ead8(iVar2)) {
        if (*(int *)(iVar2 + 0x14) != 0) {
          stub_World_saveChunks(*(int *)(iVar2 + 0x14), 0);
        }
      }
    }
  }
  iVar2 = fld_0x140_i32() + 1;
  if (iVar2 < 0x40) {
    fld_0x140_i32() = iVar2;
  }
  else {
    fld_0x140_u32() = 0;
    saveGlobalAndPlayers();
  }
  puVar1 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar2 = (**(FnPtr_t *)*puVar1)();
  if ((iVar2 == 0) || (fld_0x60_i32() != 4)) {
    iVar2 = isRemote();
    if (iVar2 != 0) goto LAB_009b9170;
    uVar3 = (fld_0x14c_u32() & 7) >> 2;
  }
  else {
    stub_MiniCodeManager_getInstance();
    uVar3 = stub_MiniCodeManager_getAutoSaveFlag();
  }
  if (uVar3 != 0) {
    piVar4 = *(int **)((uintptr_t)iRam009b91b0);
    iVar2 = *piVar4;
    if ((*(char *)(iVar2 + 0x1c) != '\0') && (fld_0x4_i32() != 0)) {
      stub_AchievementManager_saveWorldAchievements(iVar2, fld_0x148_u32(), fld_0x50_u32(), fld_0x54_u32(), fld_0x4_i32(), fld_0x148_u32());
      *(uint8_t *)(*piVar4 + 0x1c) = 0;
    }
  }
LAB_009b9170:
  piVar4 = *(int **)((uintptr_t)iRam009b91b4);
  if ((*piVar4 != 0) && (iVar2 = stub_CTriggerObjLibManager_NeedSave(), iVar2 != 0)) {
    stub_CTriggerObjLibManager_Save(*piVar4);
  }
  return;
}

// ---- saveToFlatBufferFromNet @ 009b91b8  (_ZN12WorldManager23saveToFlatBufferFromNetERN11flatbuffers17FlatBufferBuilderE)
void WorldManager::saveToFlatBufferFromNet(uintptr_t p1, uintptr_t v2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37, uintptr_t v38, uintptr_t v39, uintptr_t v40, uintptr_t v41, uintptr_t v42, uintptr_t v43, uintptr_t v44, uintptr_t v45, uintptr_t v46, uintptr_t v47, uintptr_t v48, uintptr_t v49, uintptr_t v50, uintptr_t v51, uintptr_t v52, uintptr_t v53, uintptr_t v54, uintptr_t v55, uintptr_t v56, uintptr_t v57, uintptr_t v58, uintptr_t v59, uintptr_t v60, uintptr_t v61, uintptr_t v62, uintptr_t v63, uintptr_t v64, uintptr_t v65, uintptr_t v66, uintptr_t v67, uintptr_t v68, uintptr_t v69, uintptr_t v70, uintptr_t v71, uintptr_t v72, uintptr_t v73, uintptr_t v74, uintptr_t v75, uintptr_t v76, uintptr_t v77, uintptr_t v78, uintptr_t v79, uintptr_t v80, uintptr_t v81, uintptr_t v82, uintptr_t v83, uintptr_t v84, uintptr_t v85, uintptr_t v86, uintptr_t v87, uintptr_t v88, uintptr_t v89, uintptr_t v90, uintptr_t v91, uintptr_t v92, uintptr_t v93, uintptr_t v94, uintptr_t v95, uintptr_t v96, uintptr_t v97, uintptr_t v98, uintptr_t v99, uintptr_t v100, uintptr_t v101, uintptr_t v102, uintptr_t v103, uintptr_t v104, uintptr_t v105, uintptr_t v106) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  uint8_t uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;
  uint8_t *puVar13;
  uint32_t *puVar14;
  uint32_t uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint32_t *puVar19;
  uint32_t uVar20;
  uint32_t uVar21;
  int iVar22;
  uint32_t *puVar23;
  uint32_t *puVar24;
  int iVar25;
  uint32_t uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint8_t *puVar30;
  int iVar31;
  uint64_t uVar32;
  uint8_t uStack00000000;
  uint8_t uStack000001a8;
  uint8_t uStack000001b0;
  uint8_t uStack000001c0;
  uint8_t uStack000001c8;
  uint8_t uStack000001d8;
  uint8_t uStack000001e0;
  int aiStack_224 [128];

  iVar6 = iRam009b949c;
  iVar7 = iRam009b949c + 0x200;
  iVar22 = iRam009b949c + 0x200;
  iVar16 = iRam009b949c + 0x200;
  iVar27 = iRam009b949c + 0x200;
  iVar31 = iRam009b949c + 0x200;
  iVar5 = iRam009b949c + 0x200;
  puVar13 =(uint8_t *)(((uintptr_t)&v48 + (uintptr_t)iRam009b949c));
  *(uint32_t *)(((uintptr_t)&v26 + (uintptr_t)iRam009b949c)) = __b_p1;
  *(uint32_t *)(((uintptr_t)&v48 + (uintptr_t)iRam009b949c)) = 0;
  *(uint32_t *)(((uintptr_t)&v49 + (uintptr_t)iRam009b949c)) = 0;
  *(uint32_t *)(((uintptr_t)&v50 + (uintptr_t)iRam009b949c)) = 0;
  *(uint32_t *)(((uintptr_t)&v51 + (uintptr_t)iRam009b949c)) = 0;
  *(uint32_t *)(((uintptr_t)&v52 + (uintptr_t)iRam009b949c)) = 0;
  *(uint32_t *)(((uintptr_t)&v53 + (uintptr_t)iRam009b949c)) = 0;
  *(uint8_t **)(((uintptr_t)&v40 + (uintptr_t)iRam009b949c)) = (uint8_t *)(((uintptr_t)&v51 + (uintptr_t)iRam009b949c));
  iVar12 = fld_0x168_i32();
  iVar17 = fld_0x16c_i32();
  *(int *)(((uintptr_t)&v33 + (uintptr_t)iRam009b949c)) =(int)(uintptr_t)(this);
  if (iVar17 - iVar12 >> 2 != 0) {
    iVar25 = 0;
    iVar17 = 0;
    *(uint32_t *)(((uintptr_t)&v27 + (uintptr_t)iRam009b949c)) = 0;
    puVar23 = (uint32_t *)(((uintptr_t)&v90 + (uintptr_t)iRam009b949c));
    puVar14 = (uint32_t *)(((uintptr_t)&v97 + (uintptr_t)iRam009b949c));
    piVar1 = (int *)(((uintptr_t)&v93 + (uintptr_t)iRam009b949c));
    while( true ) {
      puVar24 = *(uint32_t **)(*(int *)(&v27 + iVar6) * 4 + iVar12);
      uVar20 = puVar24[3];
      uVar8 = puVar24[1];
      *(uint32_t *)(&v91 + iVar6) = puVar24[2];
      *(uint32_t *)(&v92 + iVar6) = uVar20;
      *puVar23 = uVar8;
      iVar18 = puVar24[0xe];
      iVar12 = puVar24[0xf] - iVar18 >> 3;
      uVar28 = iVar12 * -0x55555555;
      uVar29 = iVar17 - iVar25 >> 2;
      if (uVar29 < uVar28) {
        stub_func_0x009b43e4(*(uint32_t *)(&v40 + iVar6),uVar28 - uVar29);
        iVar18 = puVar24[0xe];
        uVar28 = (puVar24[0xf] - iVar18 >> 3) * -0x55555555;
      }
      else if (uVar28 < uVar29) {
        *(int *)(&v52 + iVar6) = iVar25 + iVar12 * -0x55555554;
      }
      uVar29 = 0;
      if (uVar28 != 0) {
        do {
          puVar19 = (uint32_t *)(iVar18 + uVar29 * 0x18);
          uVar20 = puVar19[5];
          uVar8 = puVar19[3];
          *(uint32_t *)(&v98 + iVar6) = puVar19[4];
          *(uint32_t *)(&v99 + iVar6) = uVar20;
          *puVar14 = uVar8;
          uVar20 = *puVar19;
          uVar21 = puVar19[1];
          uVar8 = *(uint32_t *)(&v26 + iVar6);
          uVar26 = puVar19[2];
          *(uint32_t **)((intptr_t)aiStack_224 + iVar7) = (uint32_t *)(puVar14);
          uVar8 = stub_FBSave_CreateWorldMapBoss(uVar8, uVar20, uVar21, uVar26);
          iVar12 = uVar29 * 4;
          uVar29 = uVar29 + 1;
          *(uint32_t *)(iVar12 + *(int *)(&v51 + iVar6)) = uVar8;
          iVar18 = puVar24[0xe];
        } while (uVar29 < (uint)((puVar24[0xf] - iVar18 >> 3) * -0x55555555));
      }
      *piVar1 = 0;
      *(uint32_t *)(&v94 + iVar6) = 0;
      *(uint32_t *)(&v95 + iVar6) = 0;
      iVar12 = puVar24[0x11];
      if ((puVar24[0x12] - iVar12 >> 2) * -0x55555555 != 0) {
        iVar25 = 0;
        iVar17 = 0;
        uVar28 = 0;
        while( true ) {
          puVar19 = (uint32_t *)(iVar12 + uVar28 * 0xc);
          uVar8 = *puVar19;
          uVar20 = puVar19[2];
          *(uint32_t *)(&v98 + iVar6) = puVar19[1];
          *(uint32_t *)(&v99 + iVar6) = uVar20;
          *puVar14 = uVar8;
          if (iVar17 == iVar25) {
            stub_func_0x007a35dc(piVar1,puVar14);
          }
          else {
            iVar12 = 0;
            if (iVar17 != 0) {
              stub_func_0x0064237c(iVar17,puVar14,0xc);
              iVar12 = *(int *)(&v94 + iVar6);
            }
            *(int *)(&v94 + iVar6) = iVar12 + 0xc;
          }
          iVar12 = puVar24[0x11];
          uVar28 = uVar28 + 1;
          if ((uint)((puVar24[0x12] - iVar12 >> 2) * -0x55555555) <= uVar28) break;
          iVar17 = *(int *)(&v94 + iVar6);
          iVar25 = *(int *)(&v95 + iVar6);
        }
      }
      uVar8 = *puVar24;
      iVar17 = *(int *)(&v51 + iVar6);
      *(uint *)(&v29 + iVar6) = (uint)*(uint8_t *)(puVar24 + 4);
      *(uint *)(&v30 + iVar6) = (uint)*(uint8_t *)((intptr_t)puVar24 + 0x11);
      *(uint32_t *)(&v31 + iVar6) = puVar24[5];
      *(uint32_t *)(&v32 + iVar6) = puVar24[6];
      *(uint32_t *)(&v34 + iVar6) = puVar24[7];
      *(uint32_t *)(&v35 + iVar6) = puVar24[8];
      iVar12 = iVar17;
      if (iVar17 == *(int *)(&v52 + iVar6)) {
        iVar12 = 0;
      }
      uVar20 = stub_func_0x009b3750(*(uint32_t *)(&v26 + iVar6),iVar12,
                               *(int *)(&v52 + iVar6) - iVar17 >> 2);
      iVar12 = *(int *)(&v93 + iVar6);
      *(uint *)(&v36 + iVar6) = (uint)*(uint8_t *)((intptr_t)puVar24 + 0x12);
      *(uint32_t *)(&v37 + iVar6) = puVar24[9];
      *(uint32_t *)(&v38 + iVar6) = puVar24[10];
      *(uint *)(&v39 + iVar6) = (uint)*(uint16_t *)(puVar24 + 0xb);
      if (iVar12 == *(int *)(&v94 + iVar6)) {
        iVar17 = 0;
      }
      else {
        iVar17 = iVar12;
      }
      uVar21 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar17, (*(int *)(&v94 + iVar6) - iVar12 >> 2) * -0x55555555);
      uVar26 = *(uint32_t *)(&v30 + iVar6);
      *(uint32_t *)(&v5 + iVar6) = uVar21;
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x214) = uVar20;
      *(int *)((intptr_t)aiStack_224 + iVar22) = (int)(char)uVar26;
      uVar21 = *(uint32_t *)(&v29 + iVar6);
      uVar20 = *(uint32_t *)(&v26 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x204) = *(uint32_t *)(&v31 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x208) = *(uint32_t *)(&v32 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = *(uint32_t *)(&v34 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x210) = *(uint32_t *)(&v35 + iVar6);
      *(int *)((intptr_t)aiStack_224 + iVar6 + 0x218) = (int)(char)*(uint32_t *)(&v36 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x21c) = *(uint32_t *)(&v37 + iVar6);
      *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x220) = *(uint32_t *)(&v38 + iVar6);
      *(int *)(&v4 + iVar6) = (int)(short)*(uint32_t *)(&v39 + iVar6);
      *(uint32_t *)(&v6 + iVar6) = 0;
      *(uint32_t *)(&v7 + iVar6) = 0;
      *(uint32_t *)(&v8 + iVar6) = puVar24[0xc];
      *(int *)(&v9 + iVar6) = (int)*(short *)(puVar24 + 0xd);
      uVar8 = stub_FBSave_CreateWorldMap(uVar20, uVar8, puVar23, (int)(char)uVar21);
      puVar24 = *(uint32_t **)(&v49 + iVar6);
      *(uint32_t *)(&v97 + iVar6) = uVar8;
      if (*(uint32_t **)(&v50 + iVar6) == puVar24) {
        stub_func_0x009b44cc(puVar13,puVar14);
      }
      else {
        iVar12 = 0;
        if (puVar24 != (uint32_t *)0x0) {
          *puVar24 = uVar8;
          iVar12 = *(int *)(&v49 + iVar6);
        }
        *(int *)(&v49 + iVar6) = iVar12 + 4;
      }
      if (*piVar1 != 0) {
        ::operator delete((void *)0);
      }
      iVar17 = *(int *)(&v27 + iVar6);
      *(uint *)(&v27 + iVar6) = iVar17 + 1U;
      iVar12 = *(int *)(*(int *)(&v33 + iVar6) + 0x168);
      if ((uint)(*(int *)(*(int *)(&v33 + iVar6) + 0x16c) - iVar12 >> 2) <= iVar17 + 1U) break;
      iVar17 = *(int *)(&v52 + iVar6);
      iVar25 = *(int *)(&v51 + iVar6);
    }
  }
  iVar7 = *(int *)(*(int *)(&v33 + iVar6) + 0x18);
  if (iVar7 == 0) {
    iVar7 = stub_func_0x009b9fa8();
  }
  uVar8 = stub_GameMakerManager_save(iVar7, *(uint32_t *)(&v26 + iVar6));
  *(uint32_t *)(&v37 + iVar6) = uVar8;
  if (*(int *)(*(int *)(&v33 + iVar6) + 0x1c) == 0) {
    *(uint32_t *)(&v38 + iVar6) = 0;
  }
  else {
    uVar8 = stub_CameraConfig_save(*(int *)(*(int *)(&v33 + iVar6) + 0x1c), *(uint32_t *)(&v26 + iVar6));
    *(uint32_t *)(&v38 + iVar6) = uVar8;
  }
  iVar7 = *(int *)(*(int *)(&v33 + iVar6) + 0x20);
  if (iVar7 == 0) {
    iVar7 = stub_func_0x009b9f96();
  }
  uVar8 = stub_BaseSettingManager_save(iVar7, *(uint32_t *)(&v26 + iVar6));
  *(uint32_t *)(&v39 + iVar6) = uVar8;
  stub_PermitsManager_getBanItems(&v54 + iVar6, **(uint32_t **)((uintptr_t)iRam009b9840));
  iVar7 = *(int *)(&v33 + iVar6);
  *(uint8_t **)(&v44 + iVar6) = (uint8_t *)(&v57 + iVar6);
  uVar20 = *(uint32_t *)(iVar7 + 0x104);
  uVar8 = *(uint32_t *)(iVar7 + 0xfc);
  *(uint32_t *)(&v58 + iVar6) = *(uint32_t *)(iVar7 + 0x100);
  *(uint32_t *)(&v59 + iVar6) = uVar20;
  *(uint32_t *)(&v57 + iVar6) = uVar8;
  *(uint8_t **)(&v45 + iVar6) = (uint8_t *)(&v60 + iVar6);
  uVar20 = *(uint32_t *)(iVar7 + 0x110);
  *(uint32_t *)(&v61 + iVar6) = *(uint32_t *)(iVar7 + 0x10c);
  uVar8 = *(uint32_t *)(iVar7 + 0xc);
  *(uint32_t *)(&v62 + iVar6) = uVar20;
  uVar21 = *(uint32_t *)(iVar7 + 8);
  *(uint32_t *)(&v27 + iVar6) = uVar8;
  uVar20 = *(uint32_t *)(iVar7 + 0x10);
  *(uint32_t *)(&v30 + iVar6) = uVar21;
  *(uint32_t *)(&v63 + iVar6) = uVar21;
  uVar8 = *(uint32_t *)(iVar7 + 0x108);
  *(uint32_t *)(&v29 + iVar6) = uVar20;
  *(uint32_t *)(&v64 + iVar6) = *(uint32_t *)(&v27 + iVar6);
  *(uint32_t *)(&v60 + iVar6) = uVar8;
  *(uint32_t *)(&v65 + iVar6) = *(uint32_t *)(&v29 + iVar6);
  *(uint8_t **)(&v46 + iVar6) = (uint8_t *)(&v63 + iVar6);
  *(uint32_t *)(&v66 + iVar6) = 0;
  *(uint32_t *)(&v67 + iVar6) = 0;
  *(uint32_t *)(&v68 + iVar6) = 0;
  *(uint32_t *)(&v69 + iVar6) = 0;
  *(uint32_t *)(&v70 + iVar6) = 0;
  *(uint32_t *)(&v71 + iVar6) = 0;
  iVar22 = *(int *)(iVar7 + 0x1b8);
  iVar7 = *(int *)(iVar7 + 0x1bc);
  *(int *)(&v27 + iVar6) = iVar7;
  if (iVar7 - iVar22 < 0x10) {
    *(uint8_t **)(&v34 + iVar6) = (uint8_t *)(&v97 + iVar6);
  }
  else {
    iVar17 = 0;
    iVar12 = 0;
    iVar7 = 0;
    *(uint8_t **)(&v34 + iVar6) = (uint8_t *)(&v97 + iVar6);
    while( true ) {
      puVar23 = (uint32_t *)(iVar22 + iVar17 * 0x10);
      uVar8 = *puVar23;
      uVar20 = puVar23[1];
      *(uint32_t *)(&v27 + iVar6) = puVar23[2];
      puVar23 = *(uint32_t **)(&v34 + iVar6);
      puVar23[1] = uVar20;
      uVar20 = *(uint32_t *)(&v27 + iVar6);
      *puVar23 = uVar8;
      puVar23[2] = uVar20;
      if (iVar7 == iVar12) {
        stub_func_0x007a35dc(&v66 + iVar6,*(uint32_t *)(&v34 + iVar6));
      }
      else {
        iVar22 = 0;
        if (iVar7 != 0) {
          stub_func_0x0064237c(iVar7,puVar23,0xc);
          iVar22 = *(int *)(&v67 + iVar6);
        }
        *(int *)(&v67 + iVar6) = iVar22 + 0xc;
      }
      iVar7 = *(int *)(&v33 + iVar6);
      puVar30 = *(uint8_t **)(&v71 + iVar6);
      iVar22 = *(int *)(iVar7 + 0x1b8);
      uVar3 = *(uint8_t *)(iVar22 + iVar17 * 0x10 + 0xc);
      **(uint8_t **)(&v34 + iVar6) = uVar3;
      puVar13 = *(uint8_t **)(&v70 + iVar6);
      if (puVar13 == puVar30) {
        stub_func_0x009b6ea8(&v69 + iVar6,*(uint32_t *)(&v34 + iVar6));
        iVar22 = *(int *)(*(int *)(&v33 + iVar6) + 0x1b8);
      }
      else {
        iVar12 = 0;
        if (puVar13 != (uint8_t *)0x0) {
          *puVar13 = uVar3;
          iVar12 = *(int *)(&v70 + iVar6);
          iVar22 = *(int *)(iVar7 + 0x1b8);
        }
        *(int *)(&v70 + iVar6) = iVar12 + 1;
      }
      iVar17 = iVar17 + 1;
      iVar7 = *(int *)(*(int *)(&v33 + iVar6) + 0x1bc);
      *(int *)(&v27 + iVar6) = iVar7;
      if (iVar7 - iVar22 >> 4 <= iVar17) break;
      iVar7 = *(int *)(&v67 + iVar6);
      iVar12 = *(int *)(&v68 + iVar6);
    }
  }
  iVar12 = *(int *)(&v33 + iVar6);
  iVar22 = 0;
  *(uint32_t *)(&v72 + iVar6) = 0;
  *(uint32_t *)(&v73 + iVar6) = 0;
  *(uint32_t *)(&v74 + iVar6) = 0;
  puVar23 = (uint32_t *)(iVar12 + 0x1c4);
  iVar7 = 0;
  while( true ) {
    puVar14 = *(uint32_t **)(&v34 + iVar6);
    *puVar14 = *puVar23;
    puVar14[1] = puVar23[1];
    puVar14[2] = puVar23[2];
    if (iVar7 == iVar22) {
      stub_func_0x007a35dc(&v72 + iVar6,*(uint32_t *)(&v34 + iVar6));
    }
    else {
      iVar22 = 0;
      if (iVar7 != 0) {
        stub_func_0x0064237c(iVar7,puVar14,0xc);
        iVar22 = *(int *)(&v73 + iVar6);
      }
      *(int *)(&v73 + iVar6) = iVar22 + 0xc;
    }
    if (puVar23 + 3 == (uint32_t *)(iVar12 + 0x1e8)) break;
    puVar23 = puVar23 + 3;
    iVar7 = *(int *)(&v73 + iVar6);
    iVar22 = *(int *)(&v74 + iVar6);
  }
  iVar7 = *(int *)(&v26 + iVar6);
  *(uint32_t *)(&v42 + iVar6) = *(uint32_t *)(**(int **)((uintptr_t)iRam009b9844) + 0x44);
  stub_FlatBufferBuilder_StartVector(iVar7, 0, 4);
  *(uint8_t *)(iVar7 + 0x20) = 0;
  uVar8 = stub_func_0x0068842c(iVar7,0);
  *(uint8_t **)(&v36 + iVar6) = (uint8_t *)(&v75 + iVar6);
  *(uint32_t *)(&v76 + iVar6) = 0;
  *(uint32_t *)(&v77 + iVar6) = 0;
  *(uint32_t *)(&v75 + iVar6) = 0;
  *(uint32_t *)(&v43 + iVar6) = uVar8;
  iVar7 = *(int *)(*(int *)(&v33 + iVar6) + 0x284);
  *(int *)(&v35 + iVar6) = iVar7;
  iVar22 = *(int *)(&v33 + iVar6) + 0x27c;
  *(int *)(&v41 + iVar6) = iVar22;
  if (iVar22 == iVar7) {
    stub_func_0x009b9f8e();
  }
  *(uint8_t **)(&v40 + iVar6) = (uint8_t *)(&v78 + iVar6);
  piVar1 = (int *)(&v81 + iVar6);
  do {
    puVar23 = *(uint32_t **)(&v34 + iVar6);
    stub_VillageInfo_VillageInfo(puVar23, *(int *)(&v35 + iVar6) + 0x14);
    uVar20 = *puVar23;
    iVar22 = *(int *)(&v101 + iVar6);
    *(uint32_t *)(&v27 + iVar6) = puVar23[1];
    uVar8 = puVar23[2];
    *(uint32_t *)(&v30 + iVar6) = uVar20;
    puVar23 = *(uint32_t **)(&v40 + iVar6);
    *(uint32_t *)(&v29 + iVar6) = uVar8;
    *puVar23 = *(uint32_t *)(&v30 + iVar6);
    puVar23[1] = *(uint32_t *)(&v27 + iVar6);
    puVar23[2] = *(uint32_t *)(&v29 + iVar6);
    *piVar1 = 0;
    *(uint32_t *)(&v82 + iVar6) = 0;
    *(uint32_t *)(&v83 + iVar6) = 0;
    iVar7 = *(int *)(&v100 + iVar6);
    if ((iVar22 - iVar7 >> 2) * -0x55555555 != 0) {
      iVar12 = 0;
      uVar28 = 0;
      puVar23 = (uint32_t *)(&v93 + iVar6);
      iVar17 = 0;
      while( true ) {
        puVar14 = (uint32_t *)(iVar7 + uVar28 * 0xc);
        uVar8 = *puVar14;
        uVar20 = puVar14[2];
        *(uint32_t *)(&v94 + iVar6) = puVar14[1];
        *(uint32_t *)(&v95 + iVar6) = uVar20;
        *puVar23 = uVar8;
        if (iVar12 == iVar17) {
          stub_func_0x009b4574(piVar1,puVar23);
          iVar7 = *(int *)(&v100 + iVar6);
          iVar22 = *(int *)(&v101 + iVar6);
        }
        else {
          iVar17 = 0;
          if (iVar12 != 0) {
            stub_func_0x0064237c(iVar12,puVar23,0xc);
            iVar17 = *(int *)(&v82 + iVar6);
            iVar7 = *(int *)(&v100 + iVar6);
            iVar22 = *(int *)(&v101 + iVar6);
          }
          *(int *)(&v82 + iVar6) = iVar17 + 0xc;
        }
        uVar28 = uVar28 + 1;
        if ((uint)((iVar22 - iVar7 >> 2) * -0x55555555) <= uVar28) break;
        iVar17 = *(int *)(&v83 + iVar6);
        iVar12 = *(int *)(&v82 + iVar6);
      }
    }
    *(uint32_t *)(&v84 + iVar6) = 0;
    *(uint32_t *)(&v85 + iVar6) = 0;
    *(uint32_t *)(&v86 + iVar6) = 0;
    puVar13 = *(uint8_t **)(&v106 + iVar6);
    *(int *)(&v32 + iVar6) = *(int *)(&v26 + iVar6) + 4;
    *(uint8_t **)(&v31 + iVar6) = (uint8_t *)(&v104 + iVar6);
    piVar2 = (int *)(&v90 + iVar6);
    puVar23 = (uint32_t *)(&v93 + iVar6);
    iVar22 = 0;
    iVar7 = 0;
    if ((uintptr_t)puVar13 != (uintptr_t)(&v104 + iVar6)) {
      do {
        *piVar2 = 0;
        *(uint32_t *)(&v91 + iVar6) = 0;
        *(uint32_t *)(&v92 + iVar6) = 0;
        iVar7 = *(int *)(puVar13 + 0x14);
        if ((*(int *)(puVar13 + 0x18) - iVar7 >> 2) * -0x55555555 == 0) {
          uVar28 = 0;
          *(uint32_t *)(&v27 + iVar6) = *(uint32_t *)(puVar13 + 0x10);
          *(uint32_t *)(&v29 + iVar6) = 0;
          uVar29 = 0;
          iVar7 = 0;
        }
        else {
          iVar12 = 0;
          iVar22 = 0;
          uVar28 = 0;
          while( true ) {
            puVar14 = (uint32_t *)(iVar7 + uVar28 * 0xc);
            uVar8 = *puVar14;
            uVar20 = puVar14[2];
            *(uint32_t *)(&v94 + iVar6) = puVar14[1];
            *(uint32_t *)(&v95 + iVar6) = uVar20;
            *puVar23 = uVar8;
            if (iVar22 == iVar12) {
              stub_func_0x009b4574(piVar2,puVar23);
              iVar22 = *(int *)(&v91 + iVar6);
            }
            else {
              iVar7 = 0;
              if (iVar22 != 0) {
                stub_func_0x0064237c(iVar22,puVar23,0xc);
                iVar7 = *(int *)(&v91 + iVar6);
              }
              iVar22 = iVar7 + 0xc;
              *(int *)(&v91 + iVar6) = iVar22;
            }
            iVar7 = *(int *)(puVar13 + 0x14);
            uVar28 = uVar28 + 1;
            if ((uint)((*(int *)(puVar13 + 0x18) - iVar7 >> 2) * -0x55555555) <= uVar28) break;
            iVar12 = *(int *)(&v92 + iVar6);
          }
          iVar7 = *(int *)(&v90 + iVar6);
          uVar28 = iVar22 - iVar7;
          *(int *)(&v29 + iVar6) = ((int)uVar28 >> 2) * -0x55555555;
          uVar29 = uVar28 >> 2;
          *(uint32_t *)(&v27 + iVar6) = *(uint32_t *)(puVar13 + 0x10);
          if (iVar7 == iVar22) {
            iVar7 = 0;
          }
        }
        stub_FlatBufferBuilder_StartVector(*(uint32_t *)(&v26 + iVar6), uVar29, 4);
        iVar22 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        iVar12 = *(int *)(*(int *)(&v26 + iVar6) + 8);
        *(int *)(&v30 + iVar6) = iVar12;
        if ((uint)(iVar22 - iVar12) < uVar28) {
          stub_vector_downward_reallocate(*(uint32_t *)(&v32 + iVar6), uVar28);
          iVar22 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
        }
        *(uint *)(*(int *)(&v26 + iVar6) + 0xc) = iVar22 - uVar28;
        stub_func_0x0064237c(iVar22 - uVar28,iVar7,uVar28);
        iVar17 = *(int *)(&v26 + iVar6);
        uVar8 = *(uint32_t *)(&v29 + iVar6);
        *(uint8_t *)(iVar17 + 0x20) = 0;
        uVar8 = stub_func_0x0068842c(iVar17,uVar8);
        *(uint8_t *)(iVar17 + 0x20) = 1;
        *(uint32_t *)(&v29 + iVar6) = *(uint32_t *)(iVar17 + 8);
        *(uint32_t *)(&v30 + iVar6) = *(uint32_t *)(iVar17 + 0xc);
        iVar7 = *(int *)(&v30 + iVar6);
        iVar12 = *(int *)(&v29 + iVar6);
        iVar22 = *(int *)(iVar17 + 4);
        *(int *)(&v29 + iVar6) = iVar22;
        stub_func_0x009af8d4(iVar17,6,uVar8);
        if ((*(int *)(&v27 + iVar6) != 0) || (*(char *)(iVar17 + 0x34) != '\0')) {
          iVar17 = *(int *)(&v26 + iVar6);
          uVar8 = stub_FlatBufferBuilder_PushElement(iVar17, *(uint32_t *)(&v27 + iVar6));
          puVar14 = *(uint32_t **)(iVar17 + 0x1c);
          *(uint16_t *)(&v94 + iVar6) = 4;
          puVar24 = *(uint32_t **)(iVar17 + 0x18);
          *puVar23 = uVar8;
          *(uint32_t **)(&v27 + iVar6) = (uint32_t *)(puVar14);
          if (puVar24 == puVar14) {
            stub_func_0x00688924(*(int *)(&v26 + iVar6) + 0x14,puVar23);
          }
          else {
            iVar25 = 0;
            if (puVar24 != (uint32_t *)0x0) {
              *puVar24 = uVar8;
              puVar24[1] = *(uint32_t *)(&v94 + iVar6);
              iVar25 = *(int *)(iVar17 + 0x18);
            }
            *(int *)(*(int *)(&v26 + iVar6) + 0x18) = iVar25 + 8;
          }
        }
        uVar8 = stub_FlatBufferBuilder_EndTable(*(uint32_t *)(&v26 + iVar6), iVar22 + (iVar12 - iVar7), 2);
        puVar14 = *(uint32_t **)(&v85 + iVar6);
        *(uint32_t *)(&v87 + iVar6) = uVar8;
        if (puVar14 == *(uint32_t **)(&v86 + iVar6)) {
          stub_func_0x009b4634(&v84 + iVar6,&v87 + iVar6);
        }
        else {
          iVar7 = 0;
          if (puVar14 != (uint32_t *)0x0) {
            *puVar14 = uVar8;
            iVar7 = *(int *)(&v85 + iVar6);
          }
          *(int *)(&v85 + iVar6) = iVar7 + 4;
        }
        if (*piVar2 != 0) {
          ::operator delete((void *)0);
        }
        puVar13 = (uint8_t *)stub_func_0x0185ead8(puVar13);
      } while (puVar13 != *(uint8_t **)(&v31 + iVar6));
      iVar7 = *(int *)(&v84 + iVar6);
      iVar22 = *(int *)(&v85 + iVar6) - iVar7 >> 2;
      if (iVar7 == *(int *)(&v85 + iVar6)) {
        iVar7 = 0;
      }
    }
    uVar8 = stub_func_0x009b3878(*(uint32_t *)(&v26 + iVar6),iVar7,iVar22);
    *(uint32_t *)(&v87 + iVar6) = 0;
    puVar13 = *(uint8_t **)(&uStack000001b0 + iVar6);
    *(uint32_t *)(&v30 + iVar6) = uVar8;
    *(uint32_t *)(&v88 + iVar6) = 0;
    *(uint32_t *)(&v89 + iVar6) = 0;
    if (puVar13 != &uStack000001a8 + iVar6) {
      puVar23 = (uint32_t *)0x0;
      puVar14 = (uint32_t *)0x0;
      while( true ) {
        uVar8 = *(uint32_t *)(puVar13 + 0x10);
        uVar20 = *(uint32_t *)(puVar13 + 0x14);
        *(uint32_t *)(&v93 + iVar6) = uVar8;
        *(uint32_t *)(&v94 + iVar6) = uVar20;
        if (puVar14 == puVar23) {
          stub_func_0x009b73a0(&v87 + iVar6,&v93 + iVar6);
          puVar13 = (uint8_t *)stub_func_0x0185eb44(puVar13);
        }
        else {
          iVar7 = 0;
          if (puVar14 != (uint32_t *)0x0) {
            *puVar14 = uVar8;
            puVar14[1] = uVar20;
            iVar7 = *(int *)(&v88 + iVar6);
          }
          *(int *)(&v88 + iVar6) = iVar7 + 8;
          puVar13 = (uint8_t *)stub_func_0x0185eb44(puVar13);
        }
        if (puVar13 == &uStack000001a8 + iVar6) break;
        puVar14 = *(uint32_t **)(&v88 + iVar6);
        puVar23 = *(uint32_t **)(&v89 + iVar6);
      }
    }
    puVar13 = *(uint8_t **)(&uStack000001c8 + iVar6);
    *(uint32_t *)(&v90 + iVar6) = 0;
    *(uint32_t *)(&v91 + iVar6) = 0;
    *(uint32_t *)(&v92 + iVar6) = 0;
    for (; puVar13 != &uStack000001c0 + iVar6; puVar13 = (uint8_t *)stub_func_0x0185ead8(puVar13)) {
      while( true ) {
        uVar8 = *(uint32_t *)(puVar13 + 0x1c);
        uVar21 = *(uint32_t *)(puVar13 + 0x10);
        uVar26 = *(uint32_t *)(puVar13 + 0x14);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar16) = *(uint32_t *)(puVar13 + 0x18);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x204) = uVar8;
        uVar8 = *(uint32_t *)(&v26 + iVar6);
        *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x208) = *(uint32_t *)(puVar13 + 0x20);
        uVar20 = *(uint32_t *)(puVar13 + 0x24);
        *(int *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = (int)(char)uVar20;
        uVar8 = stub_FBSave_CreateVillageHelperRelationship(uVar8, (int)(char)uVar20, uVar21, uVar26);
        puVar23 = *(uint32_t **)(&v91 + iVar6);
        *(uint32_t *)(&v93 + iVar6) = uVar8;
        if (puVar23 != *(uint32_t **)(&v92 + iVar6)) break;
        stub_func_0x009b46dc(&v90 + iVar6,&v93 + iVar6);
        puVar13 = (uint8_t *)stub_func_0x0185ead8(puVar13);
        if (puVar13 == &uStack000001c0 + iVar6) goto LAB_009b9a3a;
      }
      iVar7 = 0;
      if (puVar23 != (uint32_t *)0x0) {
        *puVar23 = uVar8;
        iVar7 = *(int *)(&v91 + iVar6);
      }
      *(int *)(&v91 + iVar6) = iVar7 + 4;
    }
LAB_009b9a3a:
    puVar13 = *(uint8_t **)(&uStack000001e0 + iVar6);
    *(uint32_t *)(&v93 + iVar6) = 0;
    *(uint32_t *)(&v94 + iVar6) = 0;
    *(uint32_t *)(&v95 + iVar6) = 0;
    *(uint8_t **)(&v27 + iVar6) = (uint8_t *)(&uStack000001d8 + iVar6);
    if (puVar13 != &uStack000001d8 + iVar6) {
      do {
        while( true ) {
          uVar20 = *(uint32_t *)(puVar13 + 0x10);
          uVar21 = *(uint32_t *)(puVar13 + 0x14);
          uVar8 = *(uint32_t *)(&v26 + iVar6);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar27) = *(uint32_t *)(puVar13 + 0x18);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x204) = *(uint32_t *)(puVar13 + 0x1c);
          *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x208) = *(uint32_t *)(puVar13 + 0x20);
          cVar4 = puVar13[0x24];
          *(int *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = (int)cVar4;
          uVar8 = stub_FBSave_CreateVillageBedRelationship(uVar8, (int)cVar4, uVar20, uVar21);
          puVar23 = *(uint32_t **)(&v94 + iVar6);
          *(uint32_t *)(&v47 + iVar6) = uVar8;
          if (puVar23 != *(uint32_t **)(&v95 + iVar6)) break;
          stub_func_0x009b4784(&v93 + iVar6,&v47 + iVar6);
          puVar13 = (uint8_t *)stub_func_0x0185ead8(puVar13);
          if (puVar13 == *(uint8_t **)(&v27 + iVar6)) goto LAB_009b9aa8;
        }
        iVar7 = 0;
        if (puVar23 != (uint32_t *)0x0) {
          *puVar23 = uVar8;
          iVar7 = *(int *)(&v94 + iVar6);
        }
        *(int *)(&v94 + iVar6) = iVar7 + 4;
        puVar13 = (uint8_t *)stub_func_0x0185ead8(puVar13);
      } while (puVar13 != *(uint8_t **)(&v27 + iVar6));
    }
LAB_009b9aa8:
    iVar22 = *(int *)(&v81 + iVar6);
    iVar12 = *(int *)(*(int *)(&v35 + iVar6) + 0x10);
    *(int *)(&v31 + iVar6) = iVar12 >> 0x1f;
    iVar7 = iVar22;
    if (iVar22 == *(int *)(&v82 + iVar6)) {
      iVar7 = 0;
    }
    uVar8 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar7, (*(int *)(&v82 + iVar6) - iVar22 >> 2) * -0x55555555);
    iVar7 = *(int *)(&v87 + iVar6);
    *(uint32_t *)(&v29 + iVar6) = uVar8;
    if (iVar7 == *(int *)(&v88 + iVar6)) {
      iVar22 = 0;
    }
    else {
      iVar22 = iVar7;
    }
    uVar8 = stub_func_0x009b39a0(*(uint32_t *)(&v26 + iVar6),iVar22,
                            *(int *)(&v88 + iVar6) - iVar7 >> 3);
    iVar7 = *(int *)(&v90 + iVar6);
    *(uint32_t *)(&v27 + iVar6) = uVar8;
    if (iVar7 == *(int *)(&v91 + iVar6)) {
      iVar22 = 0;
    }
    else {
      iVar22 = iVar7;
    }
    uVar8 = stub_func_0x009b3a98(*(uint32_t *)(&v26 + iVar6),iVar22,
                            *(int *)(&v91 + iVar6) - iVar7 >> 2);
    iVar7 = *(int *)(&v93 + iVar6);
    if (iVar7 == *(int *)(&v94 + iVar6)) {
      iVar22 = 0;
    }
    else {
      iVar22 = iVar7;
    }
    uVar32 = stub_func_0x009b3bc0(*(uint32_t *)(&v26 + iVar6),iVar22,
                             *(int *)(&v94 + iVar6) - iVar7 >> 2);
    uVar20 = *(uint32_t *)(&v40 + iVar6);
    *(int *)((intptr_t)aiStack_224 + iVar6 + 0x214) = (int)uVar32;
    *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x210) = uVar8;
    *(uint32_t *)((intptr_t)aiStack_224 + iVar31) = uVar20;
    uVar8 = *(uint32_t *)(&v26 + iVar6);
    *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x204) = *(uint32_t *)(&v29 + iVar6);
    *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x208) = *(uint32_t *)(&v30 + iVar6);
    *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = *(uint32_t *)(&v27 + iVar6);
    uVar8 = stub_FBSave_CreateVillageData(uVar8, (int)((uint64_t)uVar32 >> 0x20), iVar12, *(uint32_t *)(&v31 + iVar6));
    iVar7 = *(int *)(&v36 + iVar6);
    *(uint32_t *)(&v47 + iVar6) = uVar8;
    puVar23 = *(uint32_t **)(iVar7 + 8);
    puVar14 = *(uint32_t **)(iVar7 + 4);
    *(uint32_t **)(&v27 + iVar6) = (uint32_t *)(puVar23);
    if (puVar14 == puVar23) {
      stub_func_0x009b482c(*(uint32_t *)(&v36 + iVar6),&v47 + iVar6);
    }
    else {
      iVar22 = 0;
      if (puVar14 != (uint32_t *)0x0) {
        *puVar14 = uVar8;
        iVar22 = *(int *)(iVar7 + 4);
      }
      *(int *)(*(int *)(&v36 + iVar6) + 4) = iVar22 + 4;
    }
    if (*(int *)(&v93 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v90 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v87 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*(int *)(&v84 + iVar6) != 0) {
      ::operator delete((void *)0);
    }
    if (*piVar1 != 0) {
      ::operator delete((void *)0);
    }
    stub_VillageInfo_VillageInfo(*(uint32_t *)(&v34 + iVar6));
    iVar7 = stub_func_0x0185ead8(*(uint32_t *)(&v35 + iVar6));
    *(int *)(&v35 + iVar6) = iVar7;
  } while (*(int *)(&v41 + iVar6) != iVar7);
  iVar7 = *(int *)(&v75 + iVar6);
  iVar22 = *(int *)(&v76 + iVar6) - iVar7;
  if (iVar7 == *(int *)(&v76 + iVar6)) {
    iVar7 = 0;
  }
  uVar8 = stub_func_0x009b3e10(*(uint32_t *)(&v26 + iVar6),iVar7,iVar22 >> 2);
  iVar7 = *(int *)(&v34 + iVar6);
  *(uint32_t *)(&v97 + iVar6) = 0;
  *(uint32_t *)(&v36 + iVar6) = uVar8;
  *(uint32_t *)(iVar7 + 4) = 0;
  *(uint32_t *)(iVar7 + 8) = 0;
  if ((**(int **)((uintptr_t)iRam009b9ef0) != 0) &&
     (iVar7 = *(int *)(**(int **)((uintptr_t)iRam009b9ef0) + 0x18), iVar7 != 0)) {
    uVar8 = stub_GameMakerManager_getRuleOptionVal(iVar7, 0x17);
    iVar7 = (__asf(uVar8) == __asf(0x3f800000));
    if (iVar7 == 0) {
      stub_BlockMaterialMgr_saveBlockSettingAtt(**(uint32_t **)((uintptr_t)iRam009b9ff4), *(uint32_t *)(&v34 + iVar6));
    }
  }
  iVar7 = *(int *)(&v48 + iVar6);
  if (iVar7 == *(int *)(&v49 + iVar6)) {
    iVar22 = 0;
  }
  else {
    iVar22 = iVar7;
  }
  uVar8 = stub_func_0x009b3ce8(*(uint32_t *)(&v26 + iVar6),iVar22,
                          *(int *)(&v49 + iVar6) - iVar7 >> 2);
  *(uint32_t *)(&v35 + iVar6) = uVar8;
  uVar32 = stub_ClientActor_getCurObjId();
  *(int *)(&v27 + iVar6) = (int)uVar32;
  *(int *)(&v28 + iVar6) = (int)((uint64_t)uVar32 >> 0x20);
  iVar7 = *(int *)(&v33 + iVar6);
  uVar8 = *(uint32_t *)(iVar7 + 0x174);
  *(uint32_t *)(&v29 + iVar6) = *(uint32_t *)(iVar7 + 0x134);
  iVar22 = *(int *)(iVar7 + 0x18c);
  if (iVar22 == *(int *)(iVar7 + 400)) {
    iVar16 = 0;
  }
  else {
    iVar16 = iVar22;
  }
  uVar20 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar16, *(int *)(iVar7 + 400) - iVar22 >> 2)
  ;
  iVar7 = *(int *)(&v33 + iVar6);
  *(uint32_t *)(&v30 + iVar6) = *(uint32_t *)(iVar7 + 0x138);
  uVar21 = GetGameVersionInt();
  uVar26 = *(uint32_t *)(iVar7 + 0x40);
  *(uint32_t *)(&v31 + iVar6) = uVar26;
  uVar32 = stub_ChunkRandGen_getSeed(uVar26);
  iVar7 = *(int *)(&v54 + iVar6);
  if (iVar7 == *(int *)(&v55 + iVar6)) {
    iVar22 = 0;
  }
  else {
    iVar22 = iVar7;
  }
  uVar26 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar22, *(int *)(&v55 + iVar6) - iVar7 >> 2);
  iVar7 = *(int *)(&v66 + iVar6);
  if (iVar7 == *(int *)(&v67 + iVar6)) {
    iVar22 = 0;
  }
  else {
    iVar22 = iVar7;
  }
  uVar9 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar22, (*(int *)(&v67 + iVar6) - iVar7 >> 2) * -0x55555555);
  iVar7 = *(int *)(&v72 + iVar6);
  *(uint32_t *)(&v31 + iVar6) = *(uint32_t *)(*(int *)(&v33 + iVar6) + 0x44);
  if (iVar7 == *(int *)(&v73 + iVar6)) {
    iVar22 = 0;
  }
  else {
    iVar22 = iVar7;
  }
  uVar10 = stub_FlatBufferBuilder_CreateVectorOfStructs(*(uint32_t *)(&v26 + iVar6), iVar22, (*(int *)(&v73 + iVar6) - iVar7 >> 2) * -0x55555555);
  iVar7 = *(int *)(&v69 + iVar6);
  if (iVar7 == *(int *)(&v70 + iVar6)) {
    iVar22 = 0;
  }
  else {
    iVar22 = iVar7;
  }
  uVar11 = stub_func_0x0072352c(*(uint32_t *)(&v26 + iVar6),iVar22,
                           *(int *)(&v70 + iVar6) - iVar7);
  *(uint32_t *)(&v34 + iVar6) = uVar11;
  *(uint32_t *)(&v32 + iVar6) = *(uint32_t *)(*(int *)(&v33 + iVar6) + 0x178);
  uVar11 = getIsEmptyFlatCreated();
  iVar7 = *(int *)(&v97 + iVar6);
  *(uint32_t *)(&v33 + iVar6) = uVar11;
  if (*(int *)(&v98 + iVar6) - iVar7 >> 2 == 0) {
    uVar11 = 0;
  }
  else {
    if (iVar7 == *(int *)(&v98 + iVar6)) {
      iVar7 = 0;
    }
    uVar11 = stub_FlatBufferBuilder_CreateVector(*(uint32_t *)(&v26 + iVar6), iVar7);
  }
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x204) = 0;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x208) = 0;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = *(uint32_t *)(&v29 + iVar6);
  uVar15 = *(uint32_t *)(&v44 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_224 + iVar5) = uVar8;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x218) = 0;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x210) = uVar15;
  uVar8 = *(uint32_t *)(&v45 + iVar6);
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x220) = uVar20;
  *(int *)(&v7 + iVar6) = (int)uVar32;
  *(int *)(&v8 + iVar6) = (int)((uint64_t)uVar32 >> 0x20);
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x214) = uVar8;
  *(uint32_t *)((intptr_t)aiStack_224 + iVar6 + 0x21c) = *(uint32_t *)(&v46 + iVar6);
  *(uint32_t *)(&v4 + iVar6) = *(uint32_t *)(&v37 + iVar6);
  *(uint32_t *)(&v5 + iVar6) = *(uint32_t *)(&v30 + iVar6);
  *(uint32_t *)(&v6 + iVar6) = uVar21;
  *(uint32_t *)(&v9 + iVar6) = *(uint32_t *)(&v38 + iVar6);
  *(uint32_t *)(&v10 + iVar6) = uVar26;
  *(uint32_t *)(&v11 + iVar6) = uVar9;
  *(uint32_t *)(&v12 + iVar6) = *(uint32_t *)(&v31 + iVar6);
  *(uint32_t *)(&v13 + iVar6) = uVar10;
  *(uint32_t *)(&v14 + iVar6) = *(uint32_t *)(&v34 + iVar6);
  *(uint32_t *)(&v15 + iVar6) = 0;
  *(uint32_t *)(&v16 + iVar6) = *(uint32_t *)(&v42 + iVar6);
  *(uint32_t *)(&v17 + iVar6) = *(uint32_t *)(&v43 + iVar6);
  iVar31 = *(int *)(&v26 + iVar6);
  *(uint32_t *)(&v20 + iVar6) = uVar11;
  *(uint32_t *)(&v18 + iVar6) = *(uint32_t *)(&v32 + iVar6);
  *(uint32_t *)(&v21 + iVar6) = 0;
  *(uint32_t *)(&v24 + iVar6) = 0;
  *(uint32_t *)(&v19 + iVar6) = *(uint32_t *)(&v33 + iVar6);
  *(uint32_t *)(&v22 + iVar6) = *(uint32_t *)(&v39 + iVar6);
  *(uint32_t *)(&v23 + iVar6) = *(uint32_t *)(&v36 + iVar6);
  iVar7 = stub_FBSave_CreateWorldGlobal(iVar31, *(uint32_t *)(&v35 + iVar6), *(uint32_t *)(&v27 + iVar6), *(uint32_t *)(&v28 + iVar6));
  iVar16 = *(int *)(iVar31 + 8);
  iVar27 = *(int *)(iVar31 + 0xc);
  iVar22 = *(int *)(iVar31 + 4);
  uVar28 = *(uint *)(iVar31 + 0x30);
  uVar29 = (iVar27 - iVar16) - (iVar22 + 4) & uVar28 - 1;
  if ((uint)(iVar27 - iVar16) < uVar29) {
    stub_vector_downward_reallocate(iVar31 + 4, uVar29);
    iVar22 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
    *(int *)(&v27 + iVar6) = iVar22;
    puVar13 = (uint8_t *)(iVar22 - uVar29);
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar13);
LAB_009b9db6:
    puVar30 = puVar13 + uVar29;
    do {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    } while (puVar13 != puVar30);
    iVar27 = *(int *)(&v26 + iVar6);
    puVar13 = *(uint8_t **)(iVar27 + 0xc);
    iVar16 = *(int *)(iVar27 + 8);
    iVar22 = *(int *)(iVar27 + 4);
    uVar28 = *(uint *)(iVar27 + 0x30);
  }
  else {
    puVar13 = (uint8_t *)(iVar27 - uVar29);
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar13);
    if (uVar29 != 0) goto LAB_009b9db6;
  }
  if (uVar28 < 4) {
    *(uint32_t *)(*(int *)(&v26 + iVar6) + 0x30) = 4;
  }
  uVar28 = (intptr_t)(puVar13 + (-iVar22 - iVar16)) & 3;
  if ((uint)((intptr_t)puVar13 - iVar16) < uVar28) {
    stub_vector_downward_reallocate(iVar31 + 4, uVar28);
    iVar22 = *(int *)(*(int *)(&v26 + iVar6) + 0xc);
    *(int *)(&v27 + iVar6) = iVar22;
    puVar13 = (uint8_t *)(iVar22 - uVar28);
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar13);
  }
  else {
    puVar13 = puVar13 + -uVar28;
    *(uint8_t **)(*(int *)(&v26 + iVar6) + 0xc) = (uint8_t *)(puVar13);
    if (uVar28 == 0) goto LAB_009b9e08;
  }
  *puVar13 = 0;
  if ((uVar28 != 1) && (puVar13[1] = 0, uVar28 == 3)) {
    puVar13[2] = 0;
  }
  iVar22 = *(int *)(&v26 + iVar6);
  puVar13 = *(uint8_t **)(iVar22 + 0xc);
  iVar16 = *(int *)(iVar22 + 8);
  iVar22 = *(int *)(iVar22 + 4);
LAB_009b9e08:
  iVar27 = *(int *)(&v26 + iVar6);
  stub_func_0x0068842c(iVar27,((iVar22 + 4) - iVar7) + (iVar16 - (intptr_t)puVar13));
  iVar7 = *(int *)(&v97 + iVar6);
  *(uint8_t *)(iVar27 + 0x21) = 1;
  if (iVar7 != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v75 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v72 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v69 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v66 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v54 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v51 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  if (*(int *)(&v48 + iVar6) != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- saveGlobal @ 009b9ff8  (_ZN12WorldManager10saveGlobalEPN4game6common11PB_OWGlobalE)
uint32_t WorldManager::saveGlobal(uintptr_t p1, uintptr_t v2, uintptr_t v3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int iVar10;
  uint8_t uStack00000000;
  uint8_t uStack00000034;
  int aiStack_21c [128];

  iVar1 = iRam009ba214;
  iVar2 = iRam009ba214 + 0x200;
  collectGlobalData();
  ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x10)))(__b_p1);
  iVar7 = __fldd((uintptr_t)__b_p1, (10) * 4);
  __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) | 0x20;
  if (iVar7 == 0) {
    iVar7 = (uintptr_t)::operator new(0x2c);
    stub_PB_OWGlobalMisc_PB_OWGlobalMisc();
    __fldd((uintptr_t)__b_p1, (10) * 4) = iVar7;
    iVar8 = *(int *)(iVar7 + 0x18);
    uVar5 = *(uint *)(iVar7 + 8) | 8;
    *(uint *)(iVar7 + 8) = uVar5;
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x18);
    uVar5 = *(uint *)(iVar7 + 8) | 8;
    *(uint *)(iVar7 + 8) = uVar5;
  }
  if (iVar8 == 0) {
    iVar8 = (uintptr_t)::operator new(0x20);
    stub_PB_Pos_PB_Pos();
    iVar10 = *(int *)(iVar7 + 0x1c);
    *(int *)(iVar7 + 0x18) = iVar8;
    uVar5 = *(uint *)(iVar7 + 8) | 0x10;
    *(uint *)(iVar7 + 8) = uVar5;
  }
  else {
    iVar10 = *(int *)(iVar7 + 0x1c);
    uVar5 = uVar5 | 0x10;
    *(uint *)(iVar7 + 8) = uVar5;
  }
  if (iVar10 == 0) {
    iVar10 = (uintptr_t)::operator new(0x20);
    stub_PB_Pos_PB_Pos();
    *(int *)(iVar7 + 0x1c) = iVar10;
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 0x40;
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  else {
    *(uint *)(iVar7 + 8) = uVar5 | 0x40;
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  if (iVar6 == 0) {
    iVar6 = (uintptr_t)::operator new(0x18);
    stub_PB_GlobalBin_PB_GlobalBin();
    *(int *)(iVar7 + 0x24) = iVar6;
  }
  *(uint32_t *)(iVar8 + 0x10) = fld_0xfc_u32();
  uVar5 = *(uint *)(iVar8 + 8);
  *(uint *)(iVar8 + 8) = uVar5 | 1;
  *(uint32_t *)(iVar8 + 0x14) = fld_0x100_u32();
  *(uint *)(iVar8 + 8) = uVar5 | 3;
  *(uint32_t *)(iVar8 + 0x18) = fld_0x104_u32();
  *(uint *)(iVar8 + 8) = uVar5 | 0xf;
  *(uint32_t *)(iVar8 + 0x1c) = 0;
  *(uint32_t *)(iVar10 + 0x14) = 0xffffffff;
  *(uint32_t *)(iVar10 + 0x10) = 0;
  *(uint32_t *)(iVar10 + 0x18) = 0;
  *(uint32_t *)(iVar10 + 0x1c) = 0;
  *(uint *)(iVar10 + 8) = *(uint *)(iVar10 + 8) | 0xf;
  __fldd((uintptr_t)__b_p1, (8) * 4) = fld_0x134_i32();
  iVar8 = (intptr_t)aiStack_21c + iVar1 + 0x214;
  __fldd((uintptr_t)__b_p1, (2) * 4) = __fldd((uintptr_t)__b_p1, (2) * 4) | 8;
  stub_FlatBufferBuilder_FlatBufferBuilder(iVar8, 0x400, 0);
  saveToFlatBufferFromNet((uintptr_t)(this),iVar8);
  iVar10 = (intptr_t)aiStack_21c + iVar1 + 0x20c;
  stub_CompressTool_CompressTool(iVar10, 2);
  iVar4 = *(int *)(&v5 + iVar1);
  *(uint32_t *)((intptr_t)aiStack_21c + iVar1 + 0x210) = uRam009ba218;
  *(int *)((intptr_t)aiStack_21c + iVar2) =
       (*(int *)(&v4 + iVar1) - iVar4) + *(int *)((intptr_t)aiStack_21c + iVar1 + 0x218);
  *(uint32_t *)((intptr_t)aiStack_21c + iVar1 + 0x204) = 0xffffffff;
  iVar2 = stub_CompressTool_compress(iVar10, &uStack00000034 + iVar1, (intptr_t)aiStack_21c + iVar1 + 0x210, *(uint32_t *)(&v5 + iVar1));
  if (iVar2 == 0) {
    uVar9 = 1;
    *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) | 1;
    *(uint32_t *)(iVar6 + 0x14) = 0;
  }
  else {
    uVar9 = *(uint32_t *)((intptr_t)aiStack_21c + iVar1 + 0x210);
    *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) | 2;
    piVar3 = *(int **)(iVar6 + 0x10);
    if (piVar3 == (int *)**(int **)((uintptr_t)iRam009ba21c)) {
      piVar3 = (int *)(uintptr_t)::operator new(4);
      *piVar3 = *(int *)((uintptr_t)iRam009ba224) + 0xc;
      *(int **)(iVar6 + 0x10) = (int *)(piVar3);
    }
    stub_func_0x0187157c(piVar3,&uStack00000034 + iVar1,uVar9);
    *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) | 1;
    *(uint32_t *)(iVar6 + 0x14) = *(uint32_t *)((intptr_t)aiStack_21c + iVar1 + 0x210);
    *(int *)(iVar7 + 0x10) =
         (*(int *)(&v4 + iVar1) - *(int *)(&v5 + iVar1)) +
         *(int *)((intptr_t)aiStack_21c + iVar1 + 0x218);
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 1;
    uVar9 = 0;
  }
  stub_FlatBufferBuilder_FlatBufferBuilder(iVar8);
  return uVar9;
}

// ---- buyNpcShopSku @ 009ba754  (_ZN12WorldManager13buyNpcShopSkuEiiiR11NpcShopInfo)
uint32_t WorldManager::buyNpcShopSku(int n1, int n2, int n3, uintptr_t p4) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint32_t *puVar13;
  bool bVar14;
  int iStack_58;
  int iStack_54;
  uint8_t auStack_50 [4];
  uint8_t auStack_4c [4];
  int *piStack_48;
  int *piStack_44;
  uint8_t auStack_40 [4];
  uint32_t uStack_3c;
  uint32_t *puStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  __fldd((uintptr_t)__b_p4, 0) = 0;
  __fldd((uintptr_t)__b_p4, (1) * 4) = 0;
  iStack_58 = n2;
  iStack_54 = n1;
  iVar2 = stub_DefManager_getNpcShopDef(**(uint32_t **)((uintptr_t)iRam009ba9d8));
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  piVar10 = __ptr<int *>(fld_0x26c_u32());
  if (((intptr_t)__ptr<int *>(fld_0x270_u32()) - (intptr_t)piVar10 >> 3) * -0x33333333 < 1) {
    return 0xffffffff;
  }
  if (iStack_58 != *piVar10) {
    do {
      piVar10 = piVar10 + 10;
      if (__ptr<int *>(fld_0x270_u32()) == piVar10) {
        return 0xffffffff;
      }
    } while (iStack_58 != *piVar10);
  }
  uStack_2c = 0;
  uStack_3c = 0;
  puStack_38 = (uint32_t *)0x0;
  puVar8 = &uStack_3c;
  iVar2 = piVar10[3];
  __fldd((uintptr_t)__b_p4, 0) = iVar2;
  puStack_34 = puVar8;
  puStack_30 = puVar8;
  if (300 < iVar2) {
    iVar3 = __fldd((uintptr_t)__b_p4, (1) * 4);
    goto LAB_009ba8b4;
  }
  iVar2 = stub_func_0x009b5590(((uintptr_t)this + ((0x240) * 4)),&iStack_54);
  if (iVar2 != ((uintptr_t)this + ((0x244) * 4))) {
    stub_func_0x009ba2e0(auStack_40,iVar2 + 0x14);
    iVar3 = stub_func_0x009b5a9c(iVar2 + 0x14,&iStack_58);
    if (iVar3 != iVar2 + 0x18) {
      __fldd((uintptr_t)__b_p4, 0) = *(int *)(iVar3 + 0x14);
      __fldd((uintptr_t)__b_p4, (1) * 4) = *(int *)(iVar3 + 0x18);
    }
  }
  piStack_44 = (int *)stub_ClientAccountMgr_getSvrTime(**(uint32_t **)((uintptr_t)iRam009ba9dc));
  uVar4 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar4, (uintptr_t)iRam009ba9e0, (uintptr_t)iRam009ba9e4, &piStack_44);
  iVar3 = piVar10[4];
  if (iVar3 < 1) {
    iVar2 = __fldd((uintptr_t)__b_p4, 0);
    iVar3 = 0;
LAB_009ba8d6:
    __fldd((uintptr_t)__b_p4, (1) * 4) = iVar3;
  }
  else {
    iVar2 = __fldd((uintptr_t)__b_p4, 0);
    iVar11 = piVar10[3];
    if (iVar11 <= iVar2) {
      iVar3 = (intptr_t)piStack_44 + iVar3;
      goto LAB_009ba8d6;
    }
    iVar7 = __fldd((uintptr_t)__b_p4, (1) * 4);
    if ((0 < iVar7) && (iVar7 <= (intptr_t)piStack_44)) {
      iVar5 = __idiv((intptr_t)piStack_44 - iVar7, iVar3);
      iVar9 = iVar2 + iVar5 + 1;
      iVar12 = 0;
      if (iVar9 < iVar11) {
        iVar12 = iVar7 + (iVar5 + 1) * iVar3;
      }
      __fldd((uintptr_t)__b_p4, (1) * 4) = iVar12;
      if ((iVar2 <= iVar9) && (iVar2 = piVar10[3], (uintptr_t)(iVar9) < piVar10[3])) {
        iVar2 = iVar9;
      }
      __fldd((uintptr_t)__b_p4, 0) = iVar2;
    }
  }
  if (iVar2 < n3) {
    uVar4 = 1;
    puVar8 = puStack_38;
    goto joined_r0x009ba8e4;
  }
  iVar2 = iVar2 - n3;
  __fldd((uintptr_t)__b_p4, 0) = iVar2;
  iVar3 = __fldd((uintptr_t)__b_p4, (1) * 4);
  if ((0 < piVar10[4]) && (iVar3 == 0)) {
    iVar3 = piVar10[4] + (intptr_t)piStack_44;
    __fldd((uintptr_t)__b_p4, (1) * 4) = iVar3;
  }
  if (puStack_38 == (uint32_t *)0x0) {
LAB_009ba8b4:
    piStack_48 = &iStack_58;
    puVar6 = (uint32_t *)
             stub_func_0x009ba6e8(auStack_40,puVar8,(uintptr_t)iRam009ba9e8,&piStack_48,auStack_50);
  }
  else {
    puVar13 = puVar8;
    puVar1 = puStack_38;
    do {
      while (puVar6 = puVar1, (intptr_t)puVar6[4] < iStack_58) {
        piVar10 =(int *)(puVar6 + 3);
        puVar6 = puVar13;
        puVar1 = (uint32_t *)*piVar10;
        if ((uint32_t *)*piVar10 == (uint32_t *)0x0) goto LAB_009ba93a;
      }
      puVar13 = puVar6;
      puVar1 = (uint32_t *)puVar6[2];
    } while ((uint32_t *)puVar6[2] != (uint32_t *)0x0);
LAB_009ba93a:
    bVar14 = puVar6 == puVar8;
    puVar8 = puVar6;
    if ((bVar14) || (iStack_58 < (intptr_t)puVar6[4])) goto LAB_009ba8b4;
  }
  iVar11 = ((uintptr_t)this + ((0x244) * 4));
  puVar6[5] = iVar2;
  puVar6[6] = iVar3;
  if (fld_0x248_i32() == 0) {
LAB_009ba98a:
    piStack_44 = &iStack_54;
    iVar7 = stub_func_0x009ba554(((uintptr_t)this + ((0x240) * 4)),iVar11,(uintptr_t)iRam009ba9ec,&piStack_44,auStack_4c);
  }
  else {
    iVar2 = iVar11;
    iVar3 = fld_0x248_i32();
    do {
      while (iVar7 = iVar3, *(int *)(iVar7 + 0x10) < iStack_54) {
        piVar10 = (int *)(iVar7 + 0xc);
        iVar7 = iVar2;
        iVar3 = *piVar10;
        if (*piVar10 == 0) goto LAB_009ba970;
      }
      iVar2 = iVar7;
      iVar3 = *(int *)(iVar7 + 8);
    } while (*(int *)(iVar7 + 8) != 0);
LAB_009ba970:
    bVar14 = iVar7 == iVar11;
    iVar11 = iVar7;
    if ((bVar14) || (iStack_54 < *(int *)(iVar7 + 0x10))) goto LAB_009ba98a;
  }
  stub_func_0x009ba2e0(iVar7 + 0x14,auStack_40);
  uVar4 = 0;
  puVar8 = puStack_38;
joined_r0x009ba8e4:
  while (puVar8 != (uint32_t *)0x0) {
    stub_func_0x009b4f28(auStack_40,puVar8[3]);
    puVar13 = (uint32_t *)puVar8[2];
    ::operator delete((void *)puVar8);
    puVar8 = puVar13;
  }
  return uVar4;
}

// ---- setNpcShopInfo @ 009ba9f0  (_ZN12WorldManager14setNpcShopInfoEi)
void WorldManager::setNpcShopInfo(int n1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  uint uVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint32_t uVar14;
  uint32_t uVar15;
  uint32_t uVar16;
  uint32_t uVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint32_t *puVar23;
  int iVar24;
  int iVar25;
  int iStack_78;
  int iStack_68;
  int iStack_64;
  int aiStack_5c [2];
  uint8_t auStack_54 [4];
  uint8_t auStack_50 [4];
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  uint8_t auStack_40 [4];
  uint32_t uStack_3c;
  uint32_t *puStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  aiStack_5c[0] = n1;
  iVar2 = stub_DefManager_getNpcShopDef(**(uint32_t **)((uintptr_t)iRam009bacf0));
  if (iVar2 != 0) {
    fld_0x258_i32() = aiStack_5c[0];
    stub_func_0x01871e84(((uintptr_t)this + ((0x25c) * 4)),iVar2 + 4);
    stub_func_0x01871e84(((uintptr_t)this + ((0x260) * 4)),iVar2 + 8);
    stub_func_0x01871e84(((uintptr_t)this + ((0x268) * 4)),iVar2 + 0x10);
    fld_0x270_u32() = fld_0x26c_u32();
    iVar3 = stub_func_0x009b5590(((uintptr_t)this + ((0x240) * 4)),aiStack_5c);
    iVar10 = ((uintptr_t)this + ((0x244) * 4));
    iStack_4c = stub_ClientAccountMgr_getSvrTime(**(uint32_t **)((uintptr_t)iRam009bacf4));
    uVar4 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar4, (uintptr_t)iRam009bacf8, (uintptr_t)iRam009bacfc, &iStack_4c);
    iVar5 = *(int *)(iVar2 + 0x14);
    if (0x27 < *(int *)(iVar2 + 0x18) - iVar5) {
      iVar21 = 0;
      do {
        iVar19 = iVar21 * 0x28;
        puVar9 = (uint32_t *)(iVar5 + iVar19);
        uVar4 = *puVar9;
        iVar22 = puVar9[3];
        uVar12 = puVar9[1];
        uVar13 = puVar9[2];
        uVar14 = puVar9[4];
        uVar15 = puVar9[5];
        uVar16 = puVar9[6];
        uVar17 = puVar9[7];
        iVar25 = iVar22;
        if (iVar22 < 0x12d) {
          if (iVar10 != iVar3) {
            iVar6 = stub_func_0x009b5a9c(iVar3 + 0x14);
            if (iVar6 == iVar3 + 0x18) {
              iVar24 = 0;
              iVar5 = *(int *)(iVar2 + 0x14);
            }
            else {
              iVar24 = *(int *)(iVar6 + 0x18);
              iVar5 = *(int *)(iVar2 + 0x14);
              iVar25 = *(int *)(iVar6 + 0x14);
            }
          }
          else {
            iVar24 = 0;
          }
          iVar6 = *(int *)(iVar5 + iVar19 + 0x10);
          if (0 < iVar6) {
            iVar5 = *(int *)(iVar5 + iVar19 + 0xc);
            if (iVar25 < iVar5) {
              if (iVar24 == 0) {
                iVar24 = iVar6 + iStack_4c;
              }
              else if (iVar24 <= iStack_4c) {
                iVar8 = __idiv(iStack_4c - iVar24, iVar6);
                iVar18 = iVar8 + 1 + iVar25;
                if (iVar18 < iVar5) {
                  iVar24 = iVar24 + (iVar8 + 1) * iVar6;
                }
                else {
                  iVar24 = 0;
                }
                if ((iVar25 <= iVar18) && (iVar25 = iVar18, iVar5 < iVar18)) {
                  iVar25 = iVar5;
                }
              }
            }
          }
        }
        else {
          iVar24 = 0;
        }
        uStack_3c = 0;
        puStack_38 = (uint32_t *)0x0;
        uStack_2c = 0;
        puStack_34 = &uStack_3c;
        puStack_30 = &uStack_3c;
        if (iVar10 != iVar3) {
          stub_func_0x009ba2e0(auStack_40,iVar3 + 0x14);
          piVar20 = (int *)(iVar19 + *(int *)(iVar2 + 0x14));
          if (puStack_38 == (uint32_t *)0x0) goto LAB_009bac74;
          puVar9 = &uStack_3c;
          puVar23 = puStack_38;
          do {
            while (puVar7 = puVar23, *piVar20 <= (intptr_t)puVar7[4]) {
              puVar9 = puVar7;
              puVar23 = (uint32_t *)puVar7[2];
              if ((uint32_t *)puVar7[2] == (uint32_t *)0x0) goto LAB_009bab6e;
            }
            piVar1 =(int *)(puVar7 + 3);
            puVar7 = puVar9;
            puVar23 = (uint32_t *)*piVar1;
          } while ((uint32_t *)*piVar1 != (uint32_t *)0x0);
LAB_009bab6e:
          if ((puVar7 == &uStack_3c) || (*piVar20 < (intptr_t)puVar7[4])) goto LAB_009bac76;
        }
        else {
          piVar20 = (int *)(iVar19 + *(int *)(iVar2 + 0x14));
LAB_009bac74:
          puVar7 = &uStack_3c;
LAB_009bac76:
          piStack_48 = piVar20;
          puVar7 = (uint32_t *)
                   stub_func_0x009ba6e8(auStack_40,puVar7,(uintptr_t)iRam009bad04,&piStack_48,auStack_54)
          ;
        }
        puVar7[5] = iVar25;
        puVar7[6] = iVar24;
        if (fld_0x248_i32() == 0) {
          iVar6 = iVar10;
LAB_009babbc:
          piStack_44 = aiStack_5c;
          iVar6 = stub_func_0x009ba554(((uintptr_t)this + ((0x240) * 4)),iVar6,(uintptr_t)iRam009bad00,&piStack_44,
                                  auStack_50);
        }
        else {
          iVar5 = iVar10;
          iVar19 = fld_0x248_i32();
          do {
            while (iVar6 = iVar19, aiStack_5c[0] <= *(int *)(iVar6 + 0x10)) {
              iVar5 = iVar6;
              iVar19 = *(int *)(iVar6 + 8);
              if (*(int *)(iVar6 + 8) == 0) goto LAB_009babae;
            }
            piVar20 = (int *)(iVar6 + 0xc);
            iVar6 = iVar5;
            iVar19 = *piVar20;
          } while (*piVar20 != 0);
LAB_009babae:
          if ((iVar10 == iVar6) || (aiStack_5c[0] < *(int *)(iVar6 + 0x10))) goto LAB_009babbc;
        }
        stub_func_0x009ba2e0(iVar6 + 0x14,auStack_40);
        puVar9 = __ptr<uint32_t *>(fld_0x270_u32());
        if (puVar9 == __ptr<uint32_t *>(fld_0x274_u32())) {
          iVar5 = fld_0x26c_i32();
          iStack_78 = (intptr_t)puVar9 - iVar5;
          iStack_64 = iStack_78 >> 3;
          if (iStack_64 * -0x33333333 == 0) {
            iStack_64 = 0x28;
LAB_009bad3a:
            iStack_68 = (uintptr_t)::operator new(iStack_64);
            iVar5 = fld_0x26c_i32();
            iStack_78 = fld_0x270_i32() - iVar5;
          }
          else {
            uVar11 = iStack_64 * -0x66666666;
            if ((uVar11 < (uint)(iStack_64 * -0x33333333)) || (uRam009bae3c < uVar11)) {
              iStack_64 = -0x10;
              goto LAB_009bad3a;
            }
            iStack_64 = iStack_64 * 0x10;
            iStack_68 = 0;
            if (uVar11 != 0) goto LAB_009bad3a;
          }
          puVar9 = (uint32_t *)(iStack_68 + iStack_78);
          if (puVar9 != (uint32_t *)0x0) {
            puVar9[3] = iVar22;
            *puVar9 = uVar4;
            puVar9[1] = uVar12;
            puVar9[2] = uVar13;
            puVar9[4] = uVar14;
            puVar9[5] = uVar15;
            puVar9[6] = uVar16;
            puVar9[7] = uVar17;
            puVar9[8] = iVar25;
            puVar9[9] = iVar24;
            iVar5 = fld_0x26c_i32();
            iStack_78 = fld_0x270_i32() - iVar5;
          }
          if ((iStack_78 >> 3) * -0x33333333 != 0) {
            stub_func_0x006424e4(iStack_68,iVar5,iStack_78);
            iVar5 = fld_0x26c_i32();
          }
          if (iVar5 != 0) {
            ::operator delete((void *)iVar5);
          }
          fld_0x26c_i32() = iStack_68;
          fld_0x270_i32() = iStack_78 + 0x28 + iStack_68;
          fld_0x274_i32() = iStack_64 + iStack_68;
          puVar9 = puStack_38;
        }
        else {
          iVar5 = 0;
          if (puVar9 != (uint32_t *)0x0) {
            puVar9[3] = iVar22;
            *puVar9 = uVar4;
            puVar9[1] = uVar12;
            puVar9[2] = uVar13;
            puVar9[4] = uVar14;
            puVar9[5] = uVar15;
            puVar9[6] = uVar16;
            puVar9[7] = uVar17;
            puVar9[8] = iVar25;
            puVar9[9] = iVar24;
            iVar5 = fld_0x270_i32();
          }
          fld_0x270_i32() = iVar5 + 0x28;
          puVar9 = puStack_38;
        }
        while (puVar9 != (uint32_t *)0x0) {
          stub_func_0x009b4f28(auStack_40,puVar9[3]);
          puVar23 = (uint32_t *)puVar9[2];
          ::operator delete((void *)puVar9);
          puVar9 = puVar23;
        }
        iVar5 = *(int *)(iVar2 + 0x14);
        iVar21 = iVar21 + 1;
      } while (iVar21 < (*(int *)(iVar2 + 0x18) - iVar5 >> 3) * -0x33333333);
    }
  }
  return;
}

// ---- getNpcShopInfo @ 009bae40  (_ZN12WorldManager14getNpcShopInfoEiPN4game6common14PB_NpcShopDataE)
uint32_t WorldManager::getNpcShopInfo(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  setNpcShopInfo(0);
  iVar7 = (uintptr_t)iRam009bb068;
  if (fld_0x258_i32() == n1) {
    *(int *)(__b_p2 + 0x2c) = fld_0x258_i32();
    *(uint *)(__b_p2 + 8) = *(uint *)(__b_p2 + 8) | 3;
    piVar1 = *(int **)(__b_p2 + 0x10);
    piVar6 = *(int **)(iVar7 + iRam009bb06c);
    if (piVar1 == (int *)*piVar6) {
      piVar1 = (int *)(uintptr_t)::operator new(4);
      *piVar1 = *(int *)(iVar7 + iRam009bb078) + 0xc;
      *(int **)(__b_p2 + 0x10) = (int *)(piVar1);
    }
    stub_func_0x01871e84(piVar1,((uintptr_t)this + ((0x25c) * 4)));
    *(uint *)(__b_p2 + 8) = *(uint *)(__b_p2 + 8) | 4;
    piVar1 = *(int **)(__b_p2 + 0x14);
    if (piVar1 == (int *)*piVar6) {
      piVar1 = (int *)(uintptr_t)::operator new(4);
      *piVar1 = *(int *)(iVar7 + iRam009bb078) + 0xc;
      *(int **)(__b_p2 + 0x14) = (int *)(piVar1);
    }
    stub_func_0x01871e84(piVar1,((uintptr_t)this + ((0x260) * 4)));
    *(uint *)(__b_p2 + 8) = *(uint *)(__b_p2 + 8) | 8;
    piVar1 = *(int **)(__b_p2 + 0x18);
    if (piVar1 == (int *)*piVar6) {
      piVar1 = (int *)(uintptr_t)::operator new(4);
      *piVar1 = *(int *)(iVar7 + iRam009bb078) + 0xc;
      *(int **)(__b_p2 + 0x18) = (int *)(piVar1);
    }
    stub_func_0x01871e84(piVar1,((uintptr_t)this + ((0x268) * 4)));
    if (0x27 < fld_0x270_i32() - fld_0x26c_i32()) {
      iVar8 = 0;
      iVar7 = 0;
      do {
        iVar5 = *(int *)(__b_p2 + 0x20);
        iVar3 = *(int *)(__b_p2 + 0x24);
        if (iVar5 < iVar3) {
          *(int *)(__b_p2 + 0x20) = iVar5 + 1;
          iVar3 = *(int *)(iVar5 * 4 + *(int *)(__b_p2 + 0x1c));
        }
        else {
          if (iVar3 == *(int *)(__b_p2 + 0x28)) {
            stub_RepeatedPtrFieldBase_Reserve(__b_p2 + 0x1c, iVar3 + 1);
          }
          iVar3 = (uintptr_t)::operator new(0x38);
          stub_PB_NpcShopItemData_PB_NpcShopItemData();
          *(int *)(__b_p2 + 0x24) = *(int *)(__b_p2 + 0x24) + 1;
          iVar5 = *(int *)(__b_p2 + 0x20);
          *(int *)(__b_p2 + 0x20) = iVar5 + 1;
          *(int *)(iVar5 * 4 + *(int *)(__b_p2 + 0x1c)) = iVar3;
        }
        *(uint32_t *)(iVar3 + 0x10) = *(uint32_t *)(fld_0x26c_i32() + iVar7);
        uVar4 = *(uint *)(iVar3 + 8);
        *(uint *)(iVar3 + 8) = uVar4 | 1;
        *(uint32_t *)(iVar3 + 0x14) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 4);
        *(uint *)(iVar3 + 8) = uVar4 | 3;
        *(uint32_t *)(iVar3 + 0x18) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 8);
        *(uint *)(iVar3 + 8) = uVar4 | 7;
        *(uint32_t *)(iVar3 + 0x1c) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0xc);
        *(uint *)(iVar3 + 8) = uVar4 | 0xf;
        *(uint32_t *)(iVar3 + 0x20) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0x10);
        *(uint *)(iVar3 + 8) = uVar4 | 0x1f;
        *(uint32_t *)(iVar3 + 0x24) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0x14);
        *(uint *)(iVar3 + 8) = uVar4 | 0x3f;
        *(uint32_t *)(iVar3 + 0x28) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0x18);
        *(uint *)(iVar3 + 8) = uVar4 | 0x7f;
        *(uint32_t *)(iVar3 + 0x2c) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0x1c);
        *(uint *)(iVar3 + 8) = uVar4 | 0xff;
        *(uint32_t *)(iVar3 + 0x30) = *(uint32_t *)(fld_0x26c_i32() + iVar7 + 0x20);
        *(uint *)(iVar3 + 8) = uRam009bb070 | uVar4;
        iVar5 = fld_0x26c_i32() + iVar7;
        iVar7 = iVar7 + 0x28;
        *(uint32_t *)(iVar3 + 0x34) = *(uint32_t *)(iVar5 + 0x24);
        *(uint *)(iVar3 + 8) = uVar4 | uRam009bb074;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (fld_0x270_i32() - fld_0x26c_i32() >> 3) * -0x33333333);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- createWorld @ 009bb0f8  (_ZN12WorldManager11createWorldEi)
int * WorldManager::createWorld(int n1) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iStack_30;
  int iStack_2c;

  piVar2 = (int *)(uintptr_t)::operator new(0x610);
  stub_World_World();
  if ((**(int **)((uintptr_t)iRam009bb344) != 0) &&
     (*(int *)(**(int **)((uintptr_t)iRam009bb344) + 0xd4) == 2)) {
    stub_World_setRemoteMode(piVar2, 1);
  }
  iVar7 = fld_0x54_i32();
  piVar2[2] = fld_0x50_i32();
  piVar2[3] = iVar7;
  ((FnPtr_t)(*(void **)(*piVar2 + 0xd0)))
            (piVar2,((uintptr_t)this + ((0x70) * 4)),n1 & 0xffff,fld_0x64_u32(),
             fld_0x148_u32());
  iVar7 = ((uintptr_t)this + ((0x120) * 4));
  if (fld_0x124_i32() == 0) {
LAB_009bb290:
    iVar4 = (uintptr_t)::operator new(0x18);
    *(uint *)(iVar4 + 0x10) = n1;
    *(uint32_t *)(iVar4 + 0x14) = 0;
    if ((fld_0x130_i32() == 0) ||
       ((int)n1 <= *(int *)(fld_0x12c_i32() + 0x10))) {
      stub_func_0x009bb07c(&iStack_30,((uintptr_t)this + ((0x11c) * 4)),iVar4 + 0x10);
      iVar6 = iStack_30;
      iVar3 = iStack_2c;
LAB_009bb2c4:
      if (iVar3 == 0) {
        iVar10 = iVar6;
LAB_009bb288:
        ::operator delete((void *)iVar4);
        goto LAB_009bb20a;
      }
    }
    else {
      iVar6 = 0;
      iVar3 = fld_0x12c_i32();
    }
LAB_009bb1d6:
    if ((iVar6 == 0) && (iVar7 != iVar3)) {
      iVar8 = *(int *)(iVar3 + 0x10);
      uVar5 = *(uint *)(iVar4 + 0x10);
      goto LAB_009bb1e8;
    }
    bVar1 = true;
    iVar10 = iVar4;
  }
  else {
    iVar3 = fld_0x124_i32();
    iVar4 = iVar7;
    do {
      while (iVar10 = iVar3, *(int *)(iVar10 + 0x10) < (int)n1) {
        piVar9 = (int *)(iVar10 + 0xc);
        iVar3 = *piVar9;
        iVar10 = iVar4;
        if (*piVar9 == 0) goto LAB_009bb18e;
      }
      iVar3 = *(int *)(iVar10 + 8);
      iVar4 = iVar10;
    } while (*(int *)(iVar10 + 8) != 0);
LAB_009bb18e:
    if (iVar7 == iVar10) goto LAB_009bb290;
    if (*(int *)(iVar10 + 0x10) <= (int)n1) goto LAB_009bb20a;
    iVar4 = (uintptr_t)::operator new(0x18);
    *(uint *)(iVar4 + 0x10) = n1;
    *(uint32_t *)(iVar4 + 0x14) = 0;
    iVar8 = *(int *)(iVar10 + 0x10);
    iVar3 = iVar10;
    if ((int)n1 < iVar8) {
      iVar6 = fld_0x128_i32();
      if (iVar10 != fld_0x128_i32()) {
        iVar8 = stub_func_0x0185ebb0(iVar10);
        if (*(int *)(iVar8 + 0x10) < (int)n1) {
          iVar6 = iVar10;
          if (*(int *)(iVar8 + 0xc) == 0) {
            iVar6 = 0;
            iVar3 = iVar8;
          }
          goto LAB_009bb1d6;
        }
LAB_009bb2fa:
        stub_func_0x009bb07c(&iStack_30,((uintptr_t)this + ((0x11c) * 4)),iVar4 + 0x10);
        iVar6 = iStack_30;
        iVar3 = iStack_2c;
        goto LAB_009bb2c4;
      }
      goto LAB_009bb1d6;
    }
    if ((int)n1 <= iVar8) goto LAB_009bb288;
    if (iVar10 != fld_0x12c_i32()) {
      iVar6 = stub_func_0x0185ead8(iVar10);
      if (*(int *)(iVar6 + 0x10) <= (int)n1) goto LAB_009bb2fa;
      if (*(int *)(iVar10 + 0xc) != 0) {
        iVar3 = iVar6;
        goto LAB_009bb1d6;
      }
    }
    uVar5 = n1;
LAB_009bb1e8:
    bVar1 = (int)uVar5 < iVar8;
    iVar10 = iVar4;
  }
  stub_func_0x0185ec2c(bVar1,iVar10,iVar3,iVar7);
  fld_0x130_i32() = fld_0x130_i32() + 1;
LAB_009bb20a:
  *(int **)(iVar10 + 0x14) = (int *)(piVar2);
  iVar7 = ((FnPtr_t)(*(void **)(*piVar2 + 8)))(piVar2);
  if (iVar7 == 0) {
    iVar7 =(int)(uintptr_t)(getMapData(n1, 0));
    if (iVar7 != 0) {
      ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,iVar7 + 4);
      if (piVar2[4] != 0) {
        stub_Environment_load(piVar2[4], iVar7);
      }
      piVar9 = *(int **)((uintptr_t)iRam009bb348);
      iVar3 = *piVar9;
      if (iVar3 == 0) {
        iVar3 = (uintptr_t)::operator new(0x124);
        stub_StatisticRainforest_StatisticRainforest();
        *piVar9 = iVar3;
      }
      stub_StatisticRainforest_load(iVar3, iVar7);
    }
    piVar9 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x18)))(piVar2);
    if (*(FnPtr_t *)(*piVar9 + 0x30) != *(FnPtr_t *)((uintptr_t)iRam009bb34c)) {
      ((FnPtr_t)(*(void **)(*piVar9 + 0x30)))(piVar9,0);
    }
  }
  return piVar2;
}

// ---- getOrCreateWorld @ 009bb350  (_ZN12WorldManager16getOrCreateWorldEi)
int * WorldManager::getOrCreateWorld(int n1) {
  int *piVar1;
  uint uVar2;
  uint8_t auStack_18 [8];

  piVar1 = (int *)getWorld(0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)createWorld(n1);
  }
  if (**(int **)((uintptr_t)iRam009bb39c) != 0) {
    uVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 8)))(piVar1);
    if (uVar2 < (uint)-((n1 >> 0x1f) - n1 >> 0x1f)) {
      stub_func_0x00642448(auStack_18,(uintptr_t)iRam009bb3a0,n1);
    }
  }
  return piVar1;
}

// ---- doActualTeleport @ 009bb3a4  (_ZN12WorldManager16doActualTeleportEP12ClientPlayerib)
void WorldManager::doActualTeleport(uintptr_t p1, int n2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint32_t uVar4;
  bool bVar5;
  uint32_t uStack_48;
  int iStack_44;
  uint32_t uStack_40;
  uint32_t uStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  iVar1 = stub_MiniCodeManager_getInstance();
  if (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2 != 0) {
    iVar1 = stub_MiniCodeManager_getInstance();
    *(uint8_t *)(iVar1 + 0xd) = 1;
  }
  stub_ClientActor_addRef(__b_p1);
  piVar2 = (int *)getOrCreateWorld(n2);
  stub_World_getPortalPoint(&uStack_38, piVar2);
  if (b3 != 0) {
    stub_ClientPlayer_getRealLandingPoint(&uStack_48, __b_p1, n2, piVar2);
    uStack_38 = uStack_48;
    iStack_34 = iStack_44;
    uStack_30 = uStack_40;
  }
  piVar3 = *(int **)(__b_p1 + 0x90);
  bVar5 = piVar2 != piVar3;
  if ((bVar5) && (piVar3 != (int *)0x0)) {
    uVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa8)))();
    stub_ClientActorMgr_despawnActor(uVar4, __b_p1);
  }
  if ((n2 != 0) && (iStack_34 < 0)) {
    piVar3 = (int *)((FnPtr_t)(*(void **)(*piVar2 + 0x18)))(piVar2);
    uStack_28 = 0x3f;
    if (*(FnPtr_t *)(*piVar3 + 0x18) != *(FnPtr_t *)((uintptr_t)iRam009bb4e0)) {
      uStack_28 = ((FnPtr_t)(*(void **)(*piVar3 + 0x18)))();
    }
    uStack_2c = 0;
    uStack_24 = 0;
    stub_World_syncLoadChunk(piVar2, &uStack_2c, 0x10);
    stub_World_createPortal(piVar2, &uStack_2c);
    saveGlobalAndPlayers();
    stub_World_getPortalPoint(&uStack_48, piVar2);
    uStack_38 = uStack_48;
    iStack_34 = iStack_44;
    uStack_30 = uStack_40;
  }
  if (iStack_34 < 0) {
    piVar2 = (int *)getWorld(0);
    if (piVar2 != (int *)0x0) {
      stub_ClientPlayer_gotoSpawnPoint(__b_p1, piVar2);
    }
  }
  else {
    stub_ClientPlayer_gotoTeleportPos(__b_p1, piVar2, &uStack_38);
  }
  if (bVar5) {
    uVar4 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    stub_ClientActorMgr_spawnPlayerAddRef(uVar4, __b_p1);
  }
  stub_ClientActor_release(__b_p1);
  return;
}

// ---- doActualTransfer @ 009bb4e4  (_ZN12WorldManager16doActualTransferEP12ClientPlayeriR6WCoord)
void WorldManager::doActualTransfer(uintptr_t p1, int n2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int *piVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  stub_ClientActor_addRef(__b_p1);
  piVar1 = (int *)getOrCreateWorld(n2);
  piVar2 = *(int **)(__b_p1 + 0x90);
  if ((piVar1 != piVar2) && (piVar2 != (int *)0x0)) {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))();
    stub_ClientActorMgr_despawnActor(uVar3, __b_p1);
  }
  if (n2 != 0) {
    uVar3 = __idiv(__fldd((uintptr_t)__b_p3, (1) * 4), 100);
    uVar4 = __idiv(__fldd((uintptr_t)__b_p3, (2) * 4), 100);
    uStack_34 = __idiv(__fldd((uintptr_t)__b_p3, 0), 100);
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    stub_World_syncLoadChunk(piVar1, &uStack_34, 0x10);
    saveGlobalAndPlayers();
  }
  uVar3 = __idiv(__fldd((uintptr_t)__b_p3, (1) * 4), 100);
  uVar4 = __idiv(__fldd((uintptr_t)__b_p3, (2) * 4), 100);
  uStack_34 = __idiv(__fldd((uintptr_t)__b_p3, 0), 100);
  uStack_30 = uVar3;
  uStack_2c = uVar4;
  stub_ClientPlayer_gotoTransferPos(__b_p1, piVar1, &uStack_34);
  if (piVar1 != piVar2) {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar1 + 0xa8)))(piVar1);
    stub_ClientActorMgr_spawnPlayerAddRef(uVar3, __b_p1);
  }
  stub_ClientActor_release(__b_p1);
  return;
}

// ---- removeVillageBedRelationship @ 009bb63c  (_ZN12WorldManager28removeVillageBedRelationshipExi)
void WorldManager::removeVillageBedRelationship(int64_t v1, int n2, uintptr_t v3, uintptr_t v4) {
  int iVar1;
  uint8_t uStack00000000;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_28 = n2;
  uStack_24 = v3;
  iVar1 = stub_func_0x009b5ad0(((uintptr_t)this + ((0x278) * 4)),&v4);
  if (((uintptr_t)this + ((0x27c) * 4)) == iVar1) {
    for (iVar1 = fld_0x284_i32(); ((uintptr_t)this + ((0x27c) * 4)) != iVar1; iVar1 = stub_func_0x0185ead8(iVar1)
        ) {
      stub_func_0x009ba340(&uStack_20,iVar1 + 0x74,&uStack_28);
      stub_func_0x009bb5c8(iVar1 + 0x74,uStack_20,uStack_1c);
    }
  }
  else {
    stub_func_0x009ba340(&uStack_20,iVar1 + 0x74,&uStack_28);
    stub_func_0x009bb5c8(iVar1 + 0x74,uStack_20,uStack_1c);
  }
  return;
}

// ---- sendScriptVars2Client @ 009bb6b8  (_ZN12WorldManager21sendScriptVars2ClientEv)
void WorldManager::sendScriptVars2Client() {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint8_t auStack_44 [16];
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  stub_PB_ScriptVarHC_PB_ScriptVarHC(auStack_44);
  iVar2 = fld_0x1a8_i32();
  iVar5 = fld_0x1ac_i32() - iVar2 >> 2;
  if (iVar5 < 0x21) {
    if (iVar5 < 1) goto LAB_009bb768;
  }
  else {
    iVar5 = 0x20;
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = iStack_34;
    uVar4 = *(uint32_t *)(iVar2 + iVar3);
    if (iStack_30 == iStack_2c) {
      iStack_2c = iStack_30 * 2;
      if (iStack_30 * 2 < iStack_30 + 1) {
        iStack_2c = iStack_30 + 1;
      }
      if (iStack_2c < 5) {
        iVar2 = 0x10;
        iStack_2c = 4;
      }
      else {
        iVar2 = iStack_2c << 2;
        if (0x1fc00000 < iStack_2c) {
          iVar2 = -1;
        }
      }
      iStack_34 = new__(iVar2);
      if (iVar1 != 0) {
        stub_func_0x0064237c(iStack_34,iVar1,iStack_30 << 2);
        delete__(iVar1);
      }
      *(uint32_t *)(iStack_30 * 4 + iStack_34) = uVar4;
    }
    else {
      *(uint32_t *)(iStack_30 * 4 + iStack_34) = uVar4;
    }
    iStack_30 = iStack_30 + 1;
    if (iVar3 + 4 == iVar5 * 4) break;
    iVar3 = iVar3 + 4;
    iVar2 = fld_0x1a8_i32();
  }
LAB_009bb768:
  uVar4 = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendBroadCast(uVar4, uRam009bb7ac, auStack_44, 0, 1, 3);
  stub_PB_ScriptVarHC_PB_ScriptVarHC(auStack_44);
  return;
}

// ---- sendWGlobalUpdate @ 009bb7b0  (_ZN12WorldManager17sendWGlobalUpdateEv)
void WorldManager::sendWGlobalUpdate() {
  uint uVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint32_t uStack_64;
  uint32_t *puStack_60;
  uint32_t *puStack_5c;
  uint32_t *puStack_58;
  uint8_t auStack_54 [8];
  uint uStack_4c;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint uStack_38;
  uint32_t uStack_34;
  uint uStack_30;
  uint32_t uStack_2c;

  stub_PB_WGlobalUpdateHC_PB_WGlobalUpdateHC(auStack_54);
  uStack_44 = fld_0x134_u32();
  uStack_34 = fld_0x138_u32();
  uStack_40 = **(uint32_t **)((uintptr_t)iRam009bb918);
  uStack_4c = uStack_4c | 0x13;
  puStack_60 = (uint32_t *)0x0;
  puStack_5c = (uint32_t *)0x0;
  puStack_58 = (uint32_t *)0x0;
  iVar3 = fld_0x128_i32();
  if (iVar3 != ((uintptr_t)this + ((0x120) * 4))) {
    do {
      piVar4 = *(int **)(iVar3 + 0x14);
      uStack_3c = ((FnPtr_t)(*(void **)(*piVar4 + 0xac)))(piVar4);
      uStack_38 = (uint)(*(int *)(piVar4[4] + 0x78) - 1U < 2);
      uStack_30 = (uint)*(uint8_t *)(piVar4[4] + 0x4e);
      uStack_2c = *(uint32_t *)(piVar4[4] + 0x78);
      uStack_4c = uStack_4c | 0x6c;
      if ((intptr_t)puStack_5c - (intptr_t)puStack_60 >> 2 != 0) {
        puStack_5c = puStack_60;
      }
      uVar5 = 0;
      while( true ) {
        uVar2 = (uintptr_t)((FnPtr_t)(*(void **)(*piVar4 + 0xa8)))(piVar4);
        uVar1 = stub_ClientActorMgr_getNumPlayer(uVar2);
        if (uVar1 <= uVar5) break;
        uVar2 = ((FnPtr_t)(*(void **)(*piVar4 + 0xa8)))(piVar4);
        stub_ClientActorMgr_getIthPlayer(uVar2, uVar5);
        uStack_64 = stub_ClientPlayer_getUin();
        if (puStack_5c == puStack_58) {
          stub_func_0x006a76cc(&puStack_60,&uStack_64);
          uVar5 = uVar5 + 1;
        }
        else {
          if (puStack_5c != (uint32_t *)0x0) {
            *puStack_5c = uStack_64;
          }
          puStack_5c = puStack_5c + 1;
          uVar5 = uVar5 + 1;
        }
      }
      if (puStack_60 != puStack_5c) {
        uVar2 = stub_GameNetManager_getInstance();
        stub_GameNetManager_sendToClientMulti(uVar2, puStack_60, (intptr_t)puStack_5c - (intptr_t)puStack_60 >> 2, uRam009bb91c, auStack_54, 0, 1, 3, 1, 0);
      }
      iVar3 = stub_func_0x0185ead8(iVar3);
    } while (iVar3 != ((uintptr_t)this + ((0x120) * 4)));
    if (puStack_60 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
  }
  stub_PB_WGlobalUpdateHC_PB_WGlobalUpdateHC(auStack_54);
  return;
}

// ---- syncAllPlayerInfo @ 009bb920  (_ZN12WorldManager17syncAllPlayerInfoEib)
void WorldManager::syncAllPlayerInfo(int n1, bool b2) {
  uint16_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  int *piVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  uint8_t auStack_60 [16];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar9 = (uintptr_t)iRam009bbcc4;
  stub_PB_PlayersUpdateInfoHC_PB_PlayersUpdateInfoHC(auStack_60);
  getAllPlayers(((uintptr_t)this + ((0x180) * 4)));
  if ((fld_0x184_i32() - (intptr_t)__ptr<uint32_t *>(fld_0x180_u32()) >> 2 != 0) &&
     (piVar13 = (int *)*__ptr<uint32_t *>(fld_0x180_u32()), iStack_34 < 0x28)) {
    uVar7 = 0;
    do {
      if (iStack_34 < iStack_30) {
        iVar12 = *(int *)(iStack_34 * 4 + iStack_38);
      }
      else {
        if (iStack_30 == iStack_2c) {
          stub_RepeatedPtrFieldBase_Reserve(&iStack_38, iStack_30 + 1);
        }
        iVar12 = (uintptr_t)::operator new(0x54);
        stub_PB_PlayerBriefInfo_PB_PlayerBriefInfo();
        iStack_30 = iStack_30 + 1;
        *(int *)(iStack_34 * 4 + iStack_38) = iVar12;
      }
      iStack_34 = iStack_34 + 1;
      uVar6 = stub_ClientPlayer_getUin(piVar13);
      uVar10 = *(uint *)(iVar12 + 8);
      *(uint32_t *)(iVar12 + 0x10) = uVar6;
      *(uint *)(iVar12 + 8) = uVar10 | 1;
      uVar1 = *(uint16_t *)(piVar13 + 0x25);
      *(uint *)(iVar12 + 8) = uVar10 | 3;
      *(uint *)(iVar12 + 0x14) = (uint)uVar1;
      uVar6 = ((int32_t)__asf(*(uint32_t *)(piVar13[0x2c] + 8)));
      *(uint *)(iVar12 + 8) = uVar10 | 7;
      *(uint32_t *)(iVar12 + 0x1c) = uVar6;
      *(int *)(iVar12 + 0x30) = piVar13[0x71];
      *(uint *)(iVar12 + 8) = uVar10 | 0x127;
      iVar8 = *(int *)(iVar12 + 0x38);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        *(int *)(iVar12 + 0x38) = iVar8;
      }
      puVar2 = (uint32_t *)stub_ClientActor_getPosition(piVar13);
      *(uint32_t *)(iVar8 + 0x10) = *puVar2;
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 1;
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x100;
      iVar8 = *(int *)(iVar12 + 0x38);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        *(int *)(iVar12 + 0x38) = iVar8;
      }
      iVar3 = stub_ClientActor_getPosition(piVar13);
      *(uint32_t *)(iVar8 + 0x14) = *(uint32_t *)(iVar3 + 4);
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 2;
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x100;
      iVar8 = *(int *)(iVar12 + 0x38);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        *(int *)(iVar12 + 0x38) = iVar8;
      }
      iVar3 = stub_ClientActor_getPosition(piVar13);
      *(uint32_t *)(iVar8 + 0x18) = *(uint32_t *)(iVar3 + 8);
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 4;
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x200;
      iVar8 = *(int *)(iVar12 + 0x3c);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_PlayerVipInfo_PB_PlayerVipInfo();
        *(int *)(iVar12 + 0x3c) = iVar8;
      }
      puVar2 = (uint32_t *)((FnPtr_t)(*(void **)(*piVar13 + 0x39c)))(piVar13);
      *(uint32_t *)(iVar8 + 0x10) = *puVar2;
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 1;
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x200;
      iVar8 = *(int *)(iVar12 + 0x3c);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_PlayerVipInfo_PB_PlayerVipInfo();
        *(int *)(iVar12 + 0x3c) = iVar8;
      }
      iVar3 = ((FnPtr_t)(*(void **)(*piVar13 + 0x39c)))(piVar13);
      *(uint32_t *)(iVar8 + 0x14) = *(uint32_t *)(iVar3 + 4);
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 2;
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x200;
      iVar8 = *(int *)(iVar12 + 0x3c);
      if (iVar8 == 0) {
        iVar8 = (uintptr_t)::operator new(0x1c);
        stub_PB_PlayerVipInfo_PB_PlayerVipInfo();
        *(int *)(iVar12 + 0x3c) = iVar8;
      }
      iVar3 = ((FnPtr_t)(*(void **)(*piVar13 + 0x39c)))(piVar13);
      *(uint32_t *)(iVar8 + 0x18) = *(uint32_t *)(iVar3 + 8);
      *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 4;
      iVar3 = piVar13[0x95];
      uVar10 = piVar13[0x94];
      iVar8 = *(int *)(iVar12 + 0x28);
      if (iVar8 == *(int *)(iVar12 + 0x2c)) {
        stub_RepeatedField_Reserve(iVar12 + 0x24, iVar8 + 1);
        iVar8 = *(int *)(iVar12 + 0x28);
      }
      *(int *)(iVar12 + 0x28) = iVar8 + 1;
      *(uint *)(iVar8 * 4 + *(int *)(iVar12 + 0x24)) = iVar3 << 0x18 | uVar10;
      uVar6 = stub_ClientPlayer_getGameResults(piVar13);
      iVar8 = *(int *)(iVar12 + 0x28);
      if (iVar8 == *(int *)(iVar12 + 0x2c)) {
        stub_RepeatedField_Reserve(iVar12 + 0x24, iVar8 + 1);
        iVar8 = *(int *)(iVar12 + 0x28);
      }
      *(int *)(iVar12 + 0x28) = iVar8 + 1;
      *(uint32_t *)(iVar8 * 4 + *(int *)(iVar12 + 0x24)) = uVar6;
      *(uint *)(iVar12 + 0x34) = (intptr_t)(piVar13[0x118] != 0);
      uVar10 = *(uint *)(iVar12 + 8);
      *(uint *)(iVar12 + 8) = uVar10 | 0x80;
      *(int *)(iVar12 + 0x50) = piVar13[0xd8];
      *(uint *)(iVar12 + 8) = uVar10 | 0x4080;
      if (b2 == 0) {
        piVar4 = *(int **)(iVar12 + 0x18);
        *(uint *)(iVar12 + 8) = uVar10 | uRam009bbcc8;
        piVar11 = *(int **)(iVar9 + iRam009bbccc);
        if (piVar4 == (int *)*piVar11) {
          piVar4 = (int *)(uintptr_t)::operator new(4);
          *piVar4 = *(int *)(iVar9 + iRam009bbcd8) + 0xc;
          *(int **)(iVar12 + 0x18) = (int *)(piVar4);
        }
        stub_func_0x0187157c(piVar4,(uintptr_t)iRam009bbcd0,0);
        uVar10 = *(uint *)(iVar12 + 8) | 0x10;
        *(uint *)(iVar12 + 8) = uVar10;
        *(uint32_t *)(iVar12 + 0x20) = 0;
      }
      else {
        uVar6 = stub_ClientPlayer_getNickname(piVar13);
        *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 8;
        piVar4 = *(int **)(iVar12 + 0x18);
        piVar11 = *(int **)(iVar9 + iRam009bbccc);
        if (piVar4 == (int *)*piVar11) {
          piVar4 = (int *)(uintptr_t)::operator new(4);
          *piVar4 = *(int *)(iVar9 + iRam009bbe8c) + 0xc;
          *(int **)(iVar12 + 0x18) = (int *)(piVar4);
        }
        uVar5 = stub_func_0x00642430(uVar6);
        stub_func_0x0187157c(piVar4,uVar6,uVar5);
        *(uint32_t *)(iVar12 + 0x20) = *(uint32_t *)(piVar13[0x1c] + 0x110);
        *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x10;
        iVar3 = *(int *)(iVar12 + 0x10);
        puVar2 = *(uint32_t **)(iVar9 + iRam009bbcd4);
        iVar8 = stub_ClientAccountMgr_getUin(*puVar2);
        if (iVar3 == iVar8) {
          uVar6 = stub_ClientAccountMgr_getHeadFrameId(*puVar2);
          *(uint32_t *)(iVar12 + 0x48) = uVar6;
          uVar10 = *(uint *)(iVar12 + 8) | 0x1000;
          *(uint *)(iVar12 + 8) = uVar10;
        }
        else {
          *(uint32_t *)(iVar12 + 0x48) = *(uint32_t *)(piVar13[0x1c] + 0x114);
          uVar10 = *(uint *)(iVar12 + 8) | 0x1000;
          *(uint *)(iVar12 + 8) = uVar10;
        }
      }
      pcVar14 = (char *)piVar13[0x146];
      if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
        *(uint *)(iVar12 + 8) = uVar10 | 0x400;
        piVar13 = *(int **)(iVar12 + 0x40);
        if (piVar13 == (int *)*piVar11) {
          piVar13 = (int *)(uintptr_t)::operator new(4);
          *piVar13 = *(int *)(iVar9 + iRam009bbe8c) + 0xc;
          *(int **)(iVar12 + 0x40) = (int *)(piVar13);
        }
        uVar6 = stub_func_0x00642430(pcVar14);
        stub_func_0x0187157c(piVar13,pcVar14,uVar6);
      }
      uVar7 = uVar7 + 1;
    } while ((uVar7 < (uint)(fld_0x184_i32() - fld_0x180_i32() >> 2)) &&
            (piVar13 = *(int **)(uVar7 * 4 + fld_0x180_i32()), iStack_34 < 0x28));
  }
  iVar9 = isGameMakerRunMode();
  if (iVar9 != 0) {
    stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 0x1f);
    iVar9 = ((int32_t)__asf(0));
    iVar12 = 0;
    do {
      uVar7 = stub_GameMakerManager_getTeamResults(fld_0x18_u32(), iVar12);
      if (0 < iVar9) {
        iVar8 = stub_GameMakerManager_getTeamDieTimes(fld_0x18_u32(), iVar12);
        uVar7 = uVar7 | iVar8 << 2;
      }
      if (iStack_40 == iStack_3c) {
        stub_RepeatedField_Reserve(&iStack_44, iStack_40 + 1);
      }
      *(uint *)(iStack_40 * 4 + iStack_44) = uVar7;
      iStack_40 = iStack_40 + 1;
      uVar6 = stub_GameMakerManager_getTeamScore(fld_0x18_u32(), iVar12);
      if (iStack_4c == iStack_48) {
        stub_RepeatedField_Reserve(&iStack_50, iStack_4c + 1);
      }
      iVar8 = iStack_4c + 1;
      iVar12 = iVar12 + 1;
      *(uint32_t *)(iStack_4c * 4 + iStack_50) = uVar6;
      iStack_4c = iVar8;
    } while (iVar12 != 7);
  }
  if (n1 == 0) {
    uVar6 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar6, uRam009bbe90, auStack_60, 0, 0, 3);
  }
  else {
    uVar6 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendToClient(uVar6, n1, uRam009bbe90, auStack_60, 0, 0, 3, 1, 0);
  }
  stub_PB_PlayersUpdateInfoHC_PB_PlayersUpdateInfoHC(auStack_60);
  return;
}

// ---- addTotemPoint @ 009bbe94  (_ZN12WorldManager13addTotemPointERK6WCoordi)
void WorldManager::addTotemPoint(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  int iStack_24;
  int iStack_20;
  uint32_t uStack_1c;

  iVar1 = checkIsTotemPoint(0, 0);
  if (iVar1 == 0) {
    puVar5 = __ptr<uint32_t *>(fld_0x1bc_u32());
    if (0x9f < (uint)((intptr_t)puVar5 - fld_0x1b8_i32())) {
      stub_func_0x009b5a60(((uintptr_t)this + ((0x1b8) * 4)));
      puVar5 = __ptr<uint32_t *>(fld_0x1bc_u32());
    }
    uVar3 = __fldd((uintptr_t)__b_p1, (1) * 4);
    uVar4 = __fldd((uintptr_t)__b_p1, (2) * 4);
    if (puVar5 == __ptr<uint32_t *>(fld_0x1c0_u32())) {
      stub_func_0x009b4e5c(((uintptr_t)this + ((0x1b8) * 4)));
    }
    else {
      iVar1 = 0;
      if (puVar5 != (uint32_t *)0x0) {
        *puVar5 = __fldd((uintptr_t)__b_p1, 0);
        puVar5[1] = uVar3;
        puVar5[2] = uVar4;
        puVar5[3] = n2;
        iVar1 = fld_0x1bc_i32();
      }
      fld_0x1bc_i32() = iVar1 + 0x10;
    }
    iStack_20 = isRemote();
    if (iStack_20 == 0) {
      stub_PB_TotemPointHC_PB_TotemPointHC(auStack_34);
      uStack_2c = uStack_2c | 7;
      uStack_1c = n2;
      if (iStack_24 == 0) {
        iVar1 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        iStack_24 = iVar1;
      }
      uVar2 = *(uint *)(iStack_24 + 8);
      *(uint32_t *)(iStack_24 + 0x10) = __fldd((uintptr_t)__b_p1, 0);
      *(uint *)(iStack_24 + 8) = uVar2 | 1;
      *(uint32_t *)(iStack_24 + 0x14) = __fldd((uintptr_t)__b_p1, (1) * 4);
      *(uint *)(iStack_24 + 8) = uVar2 | 3;
      *(uint32_t *)(iStack_24 + 0x18) = __fldd((uintptr_t)__b_p1, (2) * 4);
      *(uint *)(iStack_24 + 8) = uVar2 | 7;
      uVar3 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendBroadCast(uVar3, 0x13a0, auStack_34, 0, 1, 3);
      stub_PB_TotemPointHC_PB_TotemPointHC(auStack_34);
    }
  }
  return;
}

// ---- addTotemPoint @ 009bbfa0  (_ZN12WorldManager13addTotemPointEiiii)
void WorldManager::addTotemPoint(int n1, int n2, int n3, int n4) {
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  uStack_14 = n1;
  uStack_10 = n2;
  uStack_c = n3;
  addTotemPoint((uintptr_t)(&uStack_14), (int)(n4));
  return;
}

// ---- removeTotemPoint @ 009bbfb8  (_ZN12WorldManager16removeTotemPointERK6WCoordi)
void WorldManager::removeTotemPoint(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint uVar3;
  int *piVar4;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  int iStack_24;
  uint32_t uStack_20;
  int iStack_1c;

  piVar4 = __ptr<int *>(fld_0x1b8_u32());
  if (0xf < (intptr_t)__ptr<int *>(fld_0x1bc_u32()) - (intptr_t)piVar4) {
    do {
      if ((((*piVar4 == __fldd((uintptr_t)__b_p1, 0)) && (piVar4[1] == __fldd((uintptr_t)__b_p1, (1) * 4))) && (piVar4[2] == __fldd((uintptr_t)__b_p1, (2) * 4))) &&
         (piVar4[3] == n2)) {
        stub_func_0x009b5a60(((uintptr_t)this + ((0x1b8) * 4)),piVar4);
        iVar1 = isRemote();
        if (iVar1 != 0) {
          return;
        }
        stub_PB_TotemPointHC_PB_TotemPointHC(auStack_34);
        uStack_20 = 1;
        uStack_2c = uStack_2c | 7;
        iStack_1c = n2;
        if (iStack_24 == 0) {
          iVar1 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_24 = iVar1;
        }
        uVar3 = *(uint *)(iStack_24 + 8);
        *(int *)(iStack_24 + 0x10) = __fldd((uintptr_t)__b_p1, 0);
        *(uint *)(iStack_24 + 8) = uVar3 | 1;
        *(int *)(iStack_24 + 0x14) = __fldd((uintptr_t)__b_p1, (1) * 4);
        *(uint *)(iStack_24 + 8) = uVar3 | 3;
        *(int *)(iStack_24 + 0x18) = __fldd((uintptr_t)__b_p1, (2) * 4);
        *(uint *)(iStack_24 + 8) = uVar3 | 7;
        uVar2 = stub_GameNetManager_getInstance();
        stub_GameNetManager_sendBroadCast(uVar2, 0x13a0, auStack_34, 0, 1, 3);
        stub_PB_TotemPointHC_PB_TotemPointHC(auStack_34);
        return;
      }
      piVar4 = piVar4 + 4;
    } while (__ptr<int *>(fld_0x1bc_u32()) != piVar4);
  }
  return;
}

// ---- UpdateRentStateMsg @ 009bc094  (_ZN12WorldManager18UpdateRentStateMsgEi)
void WorldManager::UpdateRentStateMsg(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_24 [8];
  uint uStack_1c;
  uint32_t uStack_14;

  stub_PB_CloudServerChangeHC_PB_CloudServerChangeHC(auStack_24);
  uStack_1c = uStack_1c | 1;
  uStack_14 = n1;
  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam009bc0f4, auStack_24, 0, 1, 3);
  }
  stub_Ogre_LogSetCurParam((uintptr_t)iRam009bc0f8, uRam009bc0fc, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam009bc100);
  stub_PB_CloudServerChangeHC_PB_CloudServerChangeHC(auStack_24);
  return;
}

// ---- setTimeHour @ 009bc104  (_ZN12WorldManager11setTimeHourEi)
void WorldManager::setTimeHour(int n1) {
  uint8_t auStack_e8 [220];

  if (fld_0x230_i32() != n1) {
    fld_0x230_i32() = n1;
    stub_ObserverEvent_ObserverEvent(auStack_e8);
    stub_ObserverEvent_SetData_Time(auStack_e8, 0xffffffff, n1);
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam009bc150), (uintptr_t)iRam009bc154, auStack_e8);
    stub_ObserverEvent_ObserverEvent(auStack_e8);
  }
  return;
}

// ---- loadFileByToggleGameMakerMode @ 009bc158  (_ZN12WorldManager29loadFileByToggleGameMakerModeExi)
uintptr_t WorldManager::loadFileByToggleGameMakerMode(int64_t v1, int n2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37, uintptr_t v38, uintptr_t v39, uintptr_t v40, uintptr_t v41, uintptr_t v42, uintptr_t v43, uintptr_t v44, uintptr_t v45, uintptr_t v46) {
  uint8_t *puVar1;
  FnPtr_t pcVar2;
  uint16_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  int iVar8;
  int *piVar9;
  uint16_t uVar10;
  uint32_t uVar11;
  uint32_t *puVar12;
  int *piVar13;
  int *piVar14;
  uint16_t *puVar15;
  uint uVar16;
  uint32_t *puVar17;
  uint32_t uVar18;
  int *piVar19;
  uint32_t *puVar20;
  uint32_t uVar21;
  int iVar22;
  int iVar23;
  uint8_t *puVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  uint8_t uVar28;
  int *piVar29;
  int64_t lVar30;
  uint8_t uStack00000000;
  uint8_t uStack000000bc;
  uint8_t uStack000000c0;
  uint8_t uStack000000d4;
  uint8_t uStack000000d8;
  uint8_t uStack000000ec;
  uint8_t uStack000000f0;
  uint8_t uStack00000104;
  uint8_t uStack00000108;
  uint8_t uStack0000010c;
  uint8_t uStack00000110;
  uint8_t uStack00000114;
  uint8_t uStack00000118;
  uint8_t uStack00000184;
  int aiStack_7ffffffc [536870890];
  int aiStack_54 [12];

  iVar8 = iRam009bc220;
  iVar4 = iRam009bc220 + 0x30;
  puVar24 =(uint8_t *)(((uintptr_t)&v16 + (uintptr_t)iRam009bc220));
  puVar1 =(uint8_t *)(((uintptr_t)&uStack00000184 + (uintptr_t)iRam009bc220));
  stub_func_0x018722e4(puVar24,(uintptr_t)iRam009bc224,puVar1);
  if (*(int *)((intptr_t)register0x00000054 + iVar8 + 0x2ac) == 1) {
    stub_func_0x01871c44(puVar24,(uintptr_t)iRam009bc234);
  }
  *(uint32_t *)((intptr_t)aiStack_54 + iVar4) = n2;
  *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x34) = v3;
  stub_func_0x00642448(puVar1,(uintptr_t)iRam009bc228,*(uint32_t *)(&v16 + iVar8));
  *(uint32_t *)(&v17 + iVar8) = 0;
  iVar4 = ReadWholeFile(puVar1,&v17 + iVar8);
  *(int *)((intptr_t)aiStack_54 + iVar8 + 0x50) = iVar4;
  if (iVar4 == 0) {
    *(uint32_t *)(&v4 + iVar8) = 0;
    goto LAB_009bc1e2;
  }
  iVar4 = *(int *)((intptr_t)aiStack_54 + iVar8 + 0x50);
  *(uint32_t *)(&v35 + iVar8) = 0;
  *(uint32_t *)(&v37 + iVar8) = 0;
  *(int *)(&v33 + iVar8) = iVar4;
  iVar4 = iVar4 + *(uint *)(&v17 + iVar8);
  *(int *)(&v34 + iVar8) = iVar4;
  *(uint32_t *)(&v36 + iVar8) = 0x40;
  *(uint32_t *)(&v38 + iVar8) = uRam009bc22c;
  if ((3 < *(uint *)(&v17 + iVar8)) &&
     (*(uint *)((intptr_t)aiStack_54 + iVar8 + 0x50) <= iVar4 - 4U)) {
    piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x50);
    iVar4 = *piVar13;
    *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
    iVar4 = stub_WorldGlobal_Verify(iVar4 + (intptr_t)piVar13);
    *(int *)(&v4 + iVar8) = iVar4;
    if (iVar4 != 0) {
      piVar14 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x50);
      iVar4 = *piVar14;
      *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
      piVar13 = (int *)(iVar4 + (intptr_t)piVar14);
      if (piVar13 == (int *)0x0) {
        stub_func_0x006424a8(piVar14);
        *(uint32_t *)(&v4 + iVar8) = 0;
        goto LAB_009bc1e2;
      }
      puVar15 = (uint16_t *)((intptr_t)piVar13 - *piVar13);
      uVar10 = *puVar15;
      if (uVar10 < 0xf) {
LAB_009bc6ce:
        setDayTime(fld_0x134_u32());
      }
      else {
        if ((puVar15[7] != 0) && (iVar4 = *(int *)((intptr_t)piVar13 + (intptr_t)puVar15[7]), 0 < iVar4)) {
          fld_0x134_i32() = iVar4;
          puVar15 = (uint16_t *)((intptr_t)piVar13 - *piVar13);
          uVar10 = *puVar15;
        }
        if (((uVar10 < 0x1d) || (puVar15[0xe] == 0)) ||
           (*(int *)((intptr_t)piVar13 + (intptr_t)puVar15[0xe]) < 0)) goto LAB_009bc6ce;
        setDayTime((intptr_t)(this));
      }
      if (((0x1a < *(uint16_t *)((intptr_t)piVar13 - *piVar13)) &&
          (uVar16 = (uint)((uint16_t *)((intptr_t)piVar13 - *piVar13))[0xd],
          piVar14 = (int *)((intptr_t)piVar13 + uVar16), uVar16 != 0)) &&
         (((intptr_t)piVar14 + *piVar14 != 0 && (fld_0x18_i32() != 0)))) {
        stub_GameMakerManager_loadFileByToggleGameMakerMode();
      }
      *(int *)(&v7 + iVar8) = ((uintptr_t)this + ((0x278) * 4));
      iVar4 = fld_0x280_i32();
      while (iVar4 != 0) {
        stub_func_0x00951784(*(uint32_t *)(&v7 + iVar8),*(uint32_t *)(iVar4 + 0xc));
        iVar26 = *(int *)(iVar4 + 8);
        stub_VillageInfo_VillageInfo(iVar4 + 0x14);
        ::operator delete((void *)iVar4);
        iVar4 = iVar26;
      }
      fld_0x284_i32() = ((uintptr_t)this + ((0x27c) * 4));
      fld_0x280_u32() = 0;
      fld_0x288_i32() = ((uintptr_t)this + ((0x27c) * 4));
      *(uint32_t *)(*(int *)(&v7 + iVar8) + 0x14) = 0;
      if ((0x3e < *(uint16_t *)((intptr_t)piVar13 - *piVar13)) &&
         (uVar16 = (uint)((uint16_t *)((intptr_t)piVar13 - *piVar13))[0x1f],
         piVar13 = (int *)((intptr_t)piVar13 + uVar16), uVar16 != 0)) {
        piVar13 = (int *)((intptr_t)piVar13 + *piVar13);
        *(int **)(&v10 + iVar8) = (int *)(piVar13);
        if ((piVar13 != (int *)0x0) &&
           (iVar4 = *piVar13, *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4, 0 < iVar4)) {
          *(int **)(&v6 + iVar8) = (int *)(piVar13 + 1);
          *(uint32_t *)(&v8 + iVar8) = 0;
          *(uint8_t **)(&v5 + iVar8) = (uint8_t *)(&v39 + iVar8);
          *(uint8_t **)(&v11 + iVar8) = (uint8_t *)(&v46 + iVar8);
          *(uint8_t **)(&v12 + iVar8) = (uint8_t *)(&uStack000000c0 + iVar8);
          *(uint8_t **)(&v13 + iVar8) = (uint8_t *)(&uStack000000d8 + iVar8);
          *(uint8_t **)(&v14 + iVar8) = (uint8_t *)(&uStack000000f0 + iVar8);
          do {
            iVar4 = **(int **)(&v6 + iVar8);
            *(uint32_t *)(&v9 + iVar8) = 0;
            piVar13 = (int *)(iVar4 + (intptr_t)*(int **)(&v6 + iVar8));
            *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c) = (int *)(piVar13);
            puVar15 = (uint16_t *)((intptr_t)piVar13 - *piVar13);
            *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = *piVar13;
            if ((4 < *puVar15) && (uVar16 = (intptr_t)puVar15[2], uVar16 != 0)) {
              *(uint32_t *)(&v9 + iVar8) =
                   *(uint32_t *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + uVar16);
            }
            puVar17 = *(uint32_t **)(&v5 + iVar8);
            *puVar17 = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[4] = 0;
            puVar17[5] = 0;
            puVar17[7] = 0;
            puVar17[8] = 0;
            puVar17[0xb] = 0;
            uVar11 = *(uint32_t *)(&v11 + iVar8);
            puVar17[9] = uVar11;
            puVar17[10] = uVar11;
            puVar17[0xd] = 0;
            puVar17[0xe] = 0;
            puVar17[0x11] = 0;
            uVar11 = *(uint32_t *)(&v12 + iVar8);
            puVar17[0xf] = uVar11;
            puVar17[0x10] = uVar11;
            puVar17[0x13] = 0;
            puVar17[0x14] = 0;
            puVar17[0x17] = 0;
            uVar11 = *(uint32_t *)(&v13 + iVar8);
            puVar17[0x15] = uVar11;
            puVar17[0x16] = uVar11;
            puVar17[0x19] = 0;
            puVar17[0x1a] = 0;
            puVar17[0x1d] = 0;
            uVar11 = *(uint32_t *)(&v14 + iVar8);
            puVar17[0x1b] = uVar11;
            puVar17[0x1c] = uVar11;
            *(uint32_t *)(&v40 + iVar8) = 6;
            piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
            iVar4 = *piVar13;
            puVar15 = (uint16_t *)((intptr_t)piVar13 - iVar4);
            *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
            if (*puVar15 < 7) {
LAB_009bc78e:
                    /* WARNING: Does not return */
              pcVar2 = ((FnPtr_t)0);
              (*pcVar2)();
            }
            uVar16 = (intptr_t)puVar15[3];
            piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
            puVar17 = (uint32_t *)((intptr_t)piVar13 + uVar16);
            if (uVar16 == 0) goto LAB_009bc78e;
            uVar11 = *puVar17;
            uVar18 = puVar17[2];
            *(uint32_t *)(&v40 + iVar8) = puVar17[1];
            *(uint32_t *)(&v39 + iVar8) = uVar11;
            *(uint32_t *)(&v41 + iVar8) = uVar18;
            puVar15 = (uint16_t *)((intptr_t)piVar13 - *piVar13);
            *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = *piVar13;
            uVar10 = *puVar15;
            if (uVar10 < 9) {
LAB_009bc748:
              puVar17 = (uint32_t *)(&uStack00000104 + iVar8);
            }
            else {
              piVar13 = (int *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + (intptr_t)puVar15[4]);
              if (((puVar15[4] != 0) &&
                  (piVar13 = (int *)((intptr_t)piVar13 + *piVar13), piVar13 != (int *)0x0)) &&
                 (*piVar13 == 1)) {
                iVar4 = 0;
                piVar14 = piVar13 + 1;
                do {
                  iVar26 = piVar14[1];
                  iVar22 = piVar14[2];
                  *(int *)(&uStack00000104 + iVar8) = *piVar14;
                  *(int *)(&uStack00000108 + iVar8) = iVar26;
                  *(int *)(&uStack0000010c + iVar8) = iVar22;
                  stub_func_0x006a6b34(&v42 + iVar8,&uStack00000104 + iVar8);
                  iVar4 = iVar4 + 1;
                  piVar14 = piVar14 + 3;
                } while (iVar4 < *piVar13);
                piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
                iVar4 = *piVar13;
                puVar15 = (uint16_t *)((intptr_t)piVar13 - iVar4);
                *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
                uVar10 = *puVar15;
              }
              if (uVar10 < 0xb) goto LAB_009bc748;
              piVar13 = (int *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + (intptr_t)puVar15[5]);
              if (((puVar15[5] != 0) &&
                  (piVar13 = (int *)(*piVar13 + (intptr_t)piVar13), piVar13 != (int *)0x0)) &&
                 (0 < *piVar13)) {
                piVar14 = (int *)(&v26 + iVar8);
                *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x40) = 0;
                piVar25 = (int *)(&uStack00000104 + iVar8);
                piVar29 = piVar13;
                do {
                  piVar29 = piVar29 + 1;
                  piVar19 = (int *)(*piVar29 + (intptr_t)piVar29);
                  puVar15 = (uint16_t *)((intptr_t)piVar19 - *piVar19);
                  uVar10 = *puVar15;
                  if (uVar10 < 7) {
                    piVar27 = (int *)0x0;
                    *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                    if (4 < uVar10) goto LAB_009bc488;
                    *piVar14 = 0;
                    *(uint32_t *)(&v27 + iVar8) = 0;
                    *(uint32_t *)(&v28 + iVar8) = 0;
                    if (0 < (uintptr_t)_Reset) goto LAB_009bc4a8;
LAB_009bc724:
                    puVar24 =(uint8_t *)(&v29 + iVar8);
                    iVar4 = 0;
                    *(uint32_t *)(&v29 + iVar8) =
                         *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38);
                    puVar17 = (uint32_t *)0x0;
                    puVar6 = (uint32_t *)0x0;
LAB_009bc4fe:
                    puVar5 = (uint32_t *)0x0;
                  }
                  else {
                    piVar27 = (int *)0x0;
                    piVar9 = (int *)((intptr_t)piVar19 + (intptr_t)puVar15[3]);
                    if (puVar15[3] != 0) {
                      piVar27 = (int *)(*piVar9 + (intptr_t)piVar9);
                    }
LAB_009bc488:
                    uVar10 = puVar15[2];
                    *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                    if (uVar10 != 0) {
                      *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) =
                           *(uint32_t *)((intptr_t)piVar19 + (uint)uVar10);
                    }
                    *piVar14 = 0;
                    *(uint32_t *)(&v27 + iVar8) = 0;
                    *(uint32_t *)(&v28 + iVar8) = 0;
                    if (*piVar27 < 1) goto LAB_009bc724;
LAB_009bc4a8:
                    iVar4 = 0;
                    piVar19 = piVar27 + 1;
                    do {
                      iVar26 = piVar19[1];
                      iVar22 = piVar19[2];
                      *piVar25 = *piVar19;
                      *(int *)(&uStack00000108 + iVar8) = iVar26;
                      *(int *)(&uStack0000010c + iVar8) = iVar22;
                      stub_func_0x006a6b34(piVar14,piVar25);
                      iVar4 = iVar4 + 1;
                      piVar19 = piVar19 + 3;
                    } while (iVar4 < *piVar27);
                    puVar6 = (uint32_t *)*piVar14;
                    puVar17 = *(uint32_t **)(&v27 + iVar8);
                    iVar4 = (intptr_t)puVar17 - (intptr_t)puVar6;
                    uVar16 = (iVar4 >> 2) * -0x55555555;
                    puVar24 =(uint8_t *)(&v29 + iVar8);
                    *(uint32_t *)(&v29 + iVar8) =
                         *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38);
                    *(uint32_t *)(&v30 + iVar8) = 0;
                    *(uint32_t *)(&v31 + iVar8) = 0;
                    *(uint32_t *)(&v32 + iVar8) = 0;
                    if (uVar16 == 0) goto LAB_009bc4fe;
                    if (uRam009bc7d8 < uVar16) {
                      iVar26 = stub_func_0x018700cc();
                      *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x2c) = 0x9bc905;
                      *(int **)((intptr_t)aiStack_54 + iVar8 + 0x28) = (int *)(piVar14);
                      *(int *)((intptr_t)aiStack_54 + iVar8 + 0x24) = iVar4;
                      *(int **)((intptr_t)aiStack_54 + iVar8 + 0x20) = (int *)(piVar25);
                      *(uint8_t **)((intptr_t)aiStack_54 + iVar8 + 0x1c) = (uint8_t *)(puVar24);
                      *(int **)((intptr_t)aiStack_54 + iVar8 + 0x18) = (int *)(piVar13);
                      *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x14) = 0;
                      *(int **)((intptr_t)aiStack_54 + iVar8 + 0x10) = (int *)(piVar29);
                      *(int **)((intptr_t)aiStack_54 + iVar8 + 0xc) = (int *)(piVar27);
                      puVar17 = *(uint32_t **)((uintptr_t)iRam009bca7c);
                      piVar13 = (int *)*puVar17;
                      if ((piVar13 != (int *)0x0) &&
                         (piVar14 = (int *)piVar13[0x24], piVar14 != (int *)0x0)) {
                        if (piVar13[0xe] != 0 || piVar13[0xf] != 0) {
                          ((FnPtr_t)(*(void **)(*piVar13 + 0x110)))(piVar13,0,0,0xffffffff);
                          piVar13 = (int *)*puVar17;
                        }
                        stub_ClientActor_stopSoundByTrigger(piVar13, 0, 1);
                        stub_ClientPlayer_stopMusicByTrigger(*puVar17, 0);
                        for (iVar4 = *(int *)(iVar26 + 0x128); iVar4 != iVar26 + 0x120;
                            iVar4 = stub_func_0x0185ead8(iVar4)) {
                          piVar25 = *(int **)(iVar4 + 0x14);
                          piVar13 = (int *)((FnPtr_t)(*(void **)(*piVar25 + 0xa4)))(piVar25);
                          if (piVar13 != (int *)0x0) {
                            ((FnPtr_t)(*(void **)(*piVar13 + 0x10)))();
                          }
                          iVar22 = ((FnPtr_t)(*(void **)(*piVar25 + 0xa8)))(piVar25);
                          if (iVar22 != 0) {
                            stub_ClientActorMgr_resetByToggleGameMakerMode();
                          }
                          ((FnPtr_t)(*(void **)(*piVar25 + 0x20)))(piVar25);
                          stub_EffectManager_clearParticleEffect();
                          uVar11 = ((FnPtr_t)(*(void **)(*piVar25 + 0xac)))(piVar25);
                          clearWorldChunk(iVar26, uVar11);
                          ((FnPtr_t)(*(void **)(*piVar25 + 0x20)))(piVar25);
                          stub_EffectManager_stopAllSoundEffects();
                        }
                        iVar4 = piVar14[0x27];
                        iVar22 = piVar14[2];
                        iVar23 = piVar14[3];
                        *(int *)((intptr_t)aiStack_54 + iVar8) = iVar4;
                        loadFileByToggleGameMakerMode(iVar26,iVar4,iVar22,iVar23);
                        uVar11 = ((FnPtr_t)(*(void **)(*piVar14 + 0xac)))(piVar14);
                        iVar4 =(int)(uintptr_t)(getMapData(iVar26, uVar11));
                        if ((iVar4 != 0) && (piVar14[4] != 0)) {
                          stub_Environment_load(piVar14[4], iVar4);
                        }
                        piVar13 = *(int **)((uintptr_t)iRam009bca80);
                        iVar8 = *piVar13;
                        if (iVar8 == 0) {
                          iVar8 = (uintptr_t)::operator new(0x124);
                          stub_StatisticRainforest_StatisticRainforest();
                          *piVar13 = iVar8;
                        }
                        stub_StatisticRainforest_load(iVar8, iVar4);
                        stub_PlayerControl_resetByToggleGameMakerMode(*puVar17);
                        stub_BlockMaterialMgr_resetBlockSettingAtt(**(uint32_t **)((uintptr_t)iRam009bca84));
                        iVar26 = clearHostTrunk();
                      }
                      return iVar26;
                    }
                    puVar5 = (uint32_t *)(uintptr_t)::operator new(iVar4);
                    puVar6 = (uint32_t *)*piVar14;
                    puVar17 = *(uint32_t **)(&v27 + iVar8);
                  }
                  *(uint32_t **)(puVar24 + 4) = (uint32_t *)(puVar5);
                  *(uint32_t **)(puVar24 + 8) = (uint32_t *)(puVar5);
                  *(int *)(puVar24 + 0xc) = (intptr_t)puVar5 + iVar4;
                  if (puVar6 != puVar17) {
                    puVar12 = puVar5;
                    puVar20 = puVar6;
                    do {
                      if (puVar12 != (uint32_t *)0x0) {
                        *puVar12 = *puVar20;
                        puVar12[1] = puVar20[1];
                        puVar12[2] = puVar20[2];
                      }
                      puVar20 = puVar20 + 3;
                      puVar12 = puVar12 + 3;
                    } while (puVar20 != puVar17);
                    puVar5 = puVar5 + ((iRam009bc7d0 *
                                        ((uint)((intptr_t)puVar20 - (intptr_t)(puVar6 + 3)) >> 2) & 0x3fffffff
                                       ) + 1) * 3;
                  }
                  *(uint32_t **)(puVar24 + 8) = (uint32_t *)(puVar5);
                  stub_func_0x009b55c4(&v18 + iVar8,&v45 + iVar8,puVar24);
                  if (*(int *)(puVar24 + 4) != 0) {
                    ::operator delete((void *)0);
                  }
                  if (*piVar14 != 0) {
                    ::operator delete((void *)0);
                  }
                  iVar4 = *piVar13;
                  iVar26 = *(int *)((intptr_t)aiStack_54 + iVar8 + 0x40) + 1;
                  *(int *)((intptr_t)aiStack_54 + iVar8 + 0x40) = iVar26;
                } while (iVar26 < iVar4);
                piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
                iVar4 = *piVar13;
                puVar15 = (uint16_t *)((intptr_t)piVar13 - iVar4);
                *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
                uVar10 = *puVar15;
              }
              if (uVar10 < 0xd) goto LAB_009bc748;
              piVar13 = (int *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + (intptr_t)puVar15[6]);
              if (((puVar15[6] == 0) ||
                  (piVar13 = (int *)(*piVar13 + (intptr_t)piVar13), piVar13 == (int *)0x0)) ||
                 (*piVar13 < 1)) {
                puVar17 = (uint32_t *)(&uStack00000104 + iVar8);
              }
              else {
                piVar14 = piVar13 + 1;
                iVar4 = 0;
                puVar17 = (uint32_t *)(&uStack00000104 + iVar8);
                do {
                  iVar26 = piVar14[1];
                  *(int *)(&uStack00000104 + iVar8) = *piVar14;
                  *(int *)(&uStack00000108 + iVar8) = iVar26;
                  stub_func_0x00727c34(&v26 + iVar8,&uStack000000bc + iVar8,puVar17);
                  iVar4 = iVar4 + 1;
                  piVar14 = piVar14 + 2;
                } while (iVar4 < *piVar13);
                piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
                iVar4 = *piVar13;
                puVar15 = (uint16_t *)((intptr_t)piVar13 - iVar4);
                *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
                uVar10 = *puVar15;
              }
              if (0xe < uVar10) {
                piVar13 = (int *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + (intptr_t)puVar15[7]);
                if (puVar15[7] != 0) {
                  piVar13 = (int *)((intptr_t)piVar13 + *piVar13);
                  *(int **)((intptr_t)aiStack_54 + iVar8 + 0x40) = (int *)(piVar13);
                  if ((piVar13 != (int *)0x0) && (0 < *piVar13)) {
                    *(uint8_t **)((intptr_t)aiStack_54 + iVar8 + 0x44) = (uint8_t *)(&v20 + iVar8);
                    iVar4 = 0;
                    *(uint8_t **)((intptr_t)aiStack_54 + iVar8 + 0x48) = (uint8_t *)(&uStack000000d4 + iVar8);
                    do {
                      piVar13 = piVar13 + 1;
                      piVar14 = (int *)(*piVar13 + (intptr_t)piVar13);
                      puVar15 = (uint16_t *)((intptr_t)piVar14 - *piVar14);
                      uVar10 = *puVar15;
                      if (uVar10 < 7) {
                        uVar11 = 0;
                        uVar18 = 0;
LAB_009bc6b8:
                        iVar26 = 0;
                        if (8 < uVar10) goto LAB_009bc64a;
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                        uVar7 = 0;
                        uVar21 = 0;
                        if (4 < uVar10) goto LAB_009bc65c;
                      }
                      else {
                        uVar11 = 0;
                        uVar18 = 0;
                        if (puVar15[3] != 0) {
                          puVar6 = (uint32_t *)((intptr_t)puVar15[3] + (intptr_t)piVar14);
                          uVar11 = *puVar6;
                          uVar18 = puVar6[1];
                        }
                        if (uVar10 < 0xb) goto LAB_009bc6b8;
                        iVar26 = 0;
                        if (puVar15[5] != 0) {
                          iVar26 = (int)*(char *)((intptr_t)piVar14 + (intptr_t)puVar15[5]);
                        }
LAB_009bc64a:
                        uVar10 = puVar15[4];
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                        if (uVar10 != 0) {
                          *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) =
                               *(uint32_t *)((intptr_t)piVar14 + (uint)uVar10);
                        }
LAB_009bc65c:
                        uVar7 = 0;
                        uVar21 = 0;
                        if (puVar15[2] != 0) {
                          puVar6 = (uint32_t *)((intptr_t)piVar14 + (intptr_t)puVar15[2]);
                          uVar7 = *puVar6;
                          uVar21 = puVar6[1];
                        }
                      }
                      *puVar17 = uVar7;
                      puVar17[1] = uVar21;
                      *(uint32_t *)(&uStack0000010c + iVar8) = uVar11;
                      *(uint32_t *)(&uStack00000110 + iVar8) = uVar18;
                      uVar11 = *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x44);
                      uVar18 = *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x48);
                      *(uint32_t *)(&uStack00000114 + iVar8) =
                           *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38);
                      *(int *)(&uStack00000118 + iVar8) = iVar26;
                      stub_func_0x009b56ac(uVar11,uVar18,puVar17);
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < **(int **)((intptr_t)aiStack_54 + iVar8 + 0x40));
                    piVar13 = *(int **)((intptr_t)aiStack_54 + iVar8 + 0x4c);
                    iVar4 = *piVar13;
                    puVar15 = (uint16_t *)((intptr_t)piVar13 - iVar4);
                    *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
                    uVar10 = *puVar15;
                  }
                }
                if ((0x10 < uVar10) &&
                   (piVar13 = (int *)(*(int *)((intptr_t)aiStack_54 + iVar8 + 0x4c) + (intptr_t)puVar15[8]),
                   puVar15[8] != 0)) {
                  piVar13 = (int *)((intptr_t)piVar13 + *piVar13);
                  *(int **)((intptr_t)aiStack_54 + iVar8 + 0x44) = (int *)(piVar13);
                  if ((piVar13 != (int *)0x0) && (0 < *piVar13)) {
                    *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x40) = 0;
                    *(uint8_t **)((intptr_t)aiStack_54 + iVar8 + 0x48) = (uint8_t *)(&uStack000000ec + iVar8);
                    do {
                      piVar13 = piVar13 + 1;
                      piVar14 = (int *)((intptr_t)piVar13 + *piVar13);
                      puVar15 = (uint16_t *)((intptr_t)piVar14 - *piVar14);
                      uVar10 = *puVar15;
                      if (uVar10 < 5) {
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x3c) = 0;
                        uVar11 = 0;
LAB_009bc888:
                        uVar18 = 0;
LAB_009bc88c:
                        uVar7 = 0;
                        uVar28 = 0;
                      }
                      else {
                        uVar3 = puVar15[2];
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = 0;
                        *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x3c) = 0;
                        if (uVar3 != 0) {
                          puVar6 = (uint32_t *)((intptr_t)piVar14 + (uint)uVar3);
                          uVar11 = puVar6[1];
                          *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38) = *puVar6;
                          *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x3c) = uVar11;
                        }
                        if (uVar10 < 7) {
                          uVar11 = 0;
                          goto LAB_009bc888;
                        }
                        uVar11 = 0;
                        if (puVar15[3] != 0) {
                          uVar11 = *(uint32_t *)((intptr_t)piVar14 + (intptr_t)puVar15[3]);
                        }
                        if (uVar10 < 9) goto LAB_009bc888;
                        uVar18 = 0;
                        if (puVar15[4] != 0) {
                          uVar18 = *(uint32_t *)((intptr_t)piVar14 + (intptr_t)puVar15[4]);
                        }
                        if (uVar10 < 0xb) goto LAB_009bc88c;
                        uVar7 = 0;
                        if (puVar15[5] != 0) {
                          uVar7 = *(uint32_t *)((intptr_t)piVar14 + (intptr_t)puVar15[5]);
                        }
                        uVar28 = 0;
                        if ((0xc < uVar10) && (puVar15[6] != 0)) {
                          uVar28 = *(uint8_t *)((intptr_t)piVar14 + (intptr_t)puVar15[6]);
                        }
                      }
                      uVar21 = *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x3c);
                      *puVar17 = *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x38);
                      puVar17[1] = uVar21;
                      *(uint32_t *)(&uStack0000010c + iVar8) = uVar11;
                      *(uint32_t *)(&uStack00000110 + iVar8) = uVar18;
                      *(uint32_t *)(&uStack00000114 + iVar8) = uVar7;
                      uVar11 = *(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x48);
                      *(uint8_t *)(puVar17 + 5) = uVar28;
                      stub_func_0x009b57a0(&v22 + iVar8,uVar11,puVar17);
                      iVar26 = **(int **)((intptr_t)aiStack_54 + iVar8 + 0x44);
                      iVar4 = *(int *)((intptr_t)aiStack_54 + iVar8 + 0x40) + 1;
                      *(int *)((intptr_t)aiStack_54 + iVar8 + 0x40) = iVar4;
                    } while (iVar4 < iVar26);
                  }
                }
              }
            }
            uVar11 = *(uint32_t *)(&v5 + iVar8);
            *puVar17 = *(uint32_t *)(&v9 + iVar8);
            stub_VillageInfo_VillageInfo(&uStack00000108 + iVar8, uVar11);
            stub_func_0x009b5898(&v24 + iVar8,*(uint32_t *)(&v7 + iVar8),puVar17);
            stub_VillageInfo_VillageInfo(&uStack00000108 + iVar8);
            stub_VillageInfo_VillageInfo(*(uint32_t *)(&v5 + iVar8));
            iVar26 = *(int *)(&v8 + iVar8);
            *(int *)(&v6 + iVar8) = *(int *)(&v6 + iVar8) + 4;
            *(int *)(&v8 + iVar8) = iVar26 + 1;
            iVar4 = **(int **)(&v10 + iVar8);
            *(int *)((intptr_t)aiStack_54 + iVar8 + 0x38) = iVar4;
          } while (iVar26 + 1 < iVar4);
        }
      }
      stub_func_0x006424a8(*(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x50));
      goto LAB_009bc1e2;
    }
  }
  lVar30 = stub_ClientActor_getCurObjId();
  lVar30 = lVar30 + CONCAT44(uRam009bc21c,uRam009bc218);
  stub_ClientActor_resetObjId((int)lVar30, (int)((uint64_t)lVar30 >> 0x20));
  stub_func_0x006424a8(*(uint32_t *)((intptr_t)aiStack_54 + iVar8 + 0x50));
  *(uint32_t *)(&v4 + iVar8) = 0;
LAB_009bc1e2:
  if (*(int *)(&v16 + iVar8) + -0xc != *(int *)((uintptr_t)iRam009bc230)) {
    stub_func_0x006446bc(*(int *)(&v16 + iVar8) + -0xc,&uStack00000104 + iVar8);
  }
  return *(int *)(&v4 + iVar8);
}

// ---- resetDataByToggleGameMakerMode @ 009bc908  (_ZN12WorldManager30resetDataByToggleGameMakerModeEv)
void WorldManager::resetDataByToggleGameMakerMode() {
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  puVar4 = *(uint32_t **)((uintptr_t)iRam009bca7c);
  piVar5 = (int *)*puVar4;
  if ((piVar5 != (int *)0x0) && (piVar3 = (int *)piVar5[0x24], piVar3 != (int *)0x0)) {
    if (piVar5[0xe] != 0 || piVar5[0xf] != 0) {
      ((FnPtr_t)(*(void **)(*piVar5 + 0x110)))(piVar5,0,0,0xffffffff);
      piVar5 = (int *)*puVar4;
    }
    stub_ClientActor_stopSoundByTrigger(piVar5, 0, 1);
    stub_ClientPlayer_stopMusicByTrigger(*puVar4, 0);
    for (iVar7 = fld_0x128_i32(); iVar7 != ((uintptr_t)this + ((0x120) * 4)); iVar7 = stub_func_0x0185ead8(iVar7)
        ) {
      piVar6 = *(int **)(iVar7 + 0x14);
      piVar5 = (int *)((FnPtr_t)(*(void **)(*piVar6 + 0xa4)))(piVar6);
      if (piVar5 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar5 + 0x10)))();
      }
      iVar1 = ((FnPtr_t)(*(void **)(*piVar6 + 0xa8)))(piVar6);
      if (iVar1 != 0) {
        stub_ClientActorMgr_resetByToggleGameMakerMode();
      }
      ((FnPtr_t)(*(void **)(*piVar6 + 0x20)))(piVar6);
      stub_EffectManager_clearParticleEffect();
      uVar2 = ((FnPtr_t)(*(void **)(*piVar6 + 0xac)))(piVar6);
      clearWorldChunk(uVar2, 1);
      ((FnPtr_t)(*(void **)(*piVar6 + 0x20)))(piVar6);
      stub_EffectManager_stopAllSoundEffects();
    }
    loadFileByToggleGameMakerMode((int64_t)(this),piVar3[0x27],piVar3[2],piVar3[3],piVar3[0x27]);
    uVar2 = ((FnPtr_t)(*(void **)(*piVar3 + 0xac)))(piVar3);
    iVar7 =(int)(uintptr_t)(getMapData(uVar2, 0));
    if ((iVar7 != 0) && (piVar3[4] != 0)) {
      stub_Environment_load(piVar3[4], iVar7);
    }
    piVar5 = *(int **)((uintptr_t)iRam009bca80);
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      iVar1 = (uintptr_t)::operator new(0x124);
      stub_StatisticRainforest_StatisticRainforest();
      *piVar5 = iVar1;
    }
    stub_StatisticRainforest_load(iVar1, iVar7);
    stub_PlayerControl_resetByToggleGameMakerMode(*puVar4);
    stub_BlockMaterialMgr_resetBlockSettingAtt(**(uint32_t **)((uintptr_t)iRam009bca84));
    clearHostTrunk();
  }
  return;
}

// ---- toggleGameMode @ 009bca88  (_ZN12WorldManager14toggleGameModeEb)
uint32_t WorldManager::toggleGameMode(bool b1) {
  uint32_t uVar1;
  uint32_t *puVar2;
  uint16_t *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t extraout_r1_04;
  uint32_t extraout_r1_05;
  int *piVar8;
  int iVar9;
  FnPtr_t pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint64_t uVar15;
  uint8_t auStack_150 [4];
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  uint32_t uStack_138;
  uint32_t uStack_134;
  uint32_t uStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;

  iVar13 = iRam009bcdb4;
  iVar11 = (uintptr_t)iRam009bcda8;
  piVar8 = *(int **)(iVar11 + iRam009bcdac);
  iVar9 = *piVar8;
  if ((iVar9 != 0) && (*(int *)(iVar9 + 0xd4) != 0)) {
    if (fld_0x148_i32() != 1) {
      return 0;
    }
    if (fld_0x60_i32() == 5) {
      fld_0x60_u32() = 4;
      stub_ClientCSMgr_alterWorldType(**(uint32_t **)(iVar11 + iVar13), 4, fld_0x50_u32(), fld_0x54_u32(), 4, 1);
      return 0;
    }
    return 0;
  }
  piVar12 = *(int **)(iVar11 + iRam009bcdb0);
  iVar13 = *piVar12;
  if (iVar13 == 0) {
    if (fld_0x60_i32() == 4) goto LAB_009bcdda;
LAB_009bcae2:
    if (fld_0x18_i32() != 0) {
      uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_i32(), 0x17);
      iVar13 = (__asf(uVar1) == __asf(0x3f800000));
      if (iVar13 != 0) {
        if (*piVar12 != 0) {
          if (*(int *)(*piVar12 + 0x90) == 0) {
LAB_009bd1e2:
            piVar6 = (int *)*piVar12;
          }
          else {
            stub_World_clearBlockLightEx();
            if (*piVar12 == 0) goto LAB_009bcb38;
            if (*(int *)(*piVar12 + 0x90) == 0) goto LAB_009bd1e2;
            stub_World_clearGraphics();
            piVar6 = (int *)*piVar12;
            if (piVar6 == (int *)0x0) goto LAB_009bcb38;
          }
          if (piVar6[0x24] != 0) {
            ((FnPtr_t)(*(void **)(*piVar6 + 0x1e0)))();
          }
        }
LAB_009bcb38:
        stub_ChangeModelMgr_GetInstancePtr();
        stub_ChangeModelMgr_Clear();
      }
    }
    save();
    iVar13 = fld_0x60_i32();
    if (iVar13 != 1) {
      if (iVar13 == 4) goto LAB_009bd080;
      if ((iVar13 - 3U & 0xfffffffd) == 0) {
        uVar1 = extraout_r1;
        if (*piVar12 != 0) {
          piVar6 = (int *)stub_ClientActor_getPosition((uintptr_t)*piVar12);
          iVar7 = *piVar6;
          iVar9 = __idiv(iVar7, 100);
          iVar9 = iVar9 + (iVar9 * -100 + iVar7 >> 0x1f);
          iVar14 = piVar6[1];
          iVar7 = __idiv(iVar14, 100);
          iVar7 = iVar7 + (iVar7 * -100 + iVar14 >> 0x1f);
          iVar14 = piVar6[2];
          iStack_120 = __idiv(iVar14, 100);
          iStack_144 = iVar9 + -0x10;
          iStack_120 = iStack_120 + (iStack_120 * -100 + iVar14 >> 0x1f);
          iStack_140 = iVar7 + -0x10;
          iStack_13c = iStack_120 + -0x10;
          iStack_128 = iVar9 + 0x10;
          iStack_124 = iVar7 + 0x10;
          iStack_120 = iStack_120 + 0x10;
          stub_World_markBlockForUpdate(*(uint32_t *)(*piVar12 + 0x90), &iStack_144, &iStack_128, 0);
          uVar1 = extraout_r1_00;
        }
        iVar9 = stub_ClientAccountMgr_findWorldDesc(*piVar8, uVar1, fld_0x50_u32(), fld_0x54_u32());
        puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
        iVar7 = (**(FnPtr_t *)*puVar2)();
        if (iVar7 == 0) {
          if (iVar9 == 0) {
            return 0;
          }
          if (*(int *)(iVar9 + 0x18) != *(int *)(iVar9 + 0x1c)) {
            return 0;
          }
        }
        else if (iVar9 == 0) {
          return 0;
        }
        if (fld_0x60_i32() == 3) {
          fld_0x60_u32() = 1;
        }
        else {
          fld_0x60_u32() = 4;
          fld_0x14c_u32() = 0xffffffff;
        }
      }
      goto LAB_009bcc48;
    }
    fld_0x60_u32() = 3;
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    uVar15 = (**(FnPtr_t *)*puVar2)();
  }
  else {
    if (fld_0x60_i32() != 4) goto LAB_009bcae2;
    iVar9 = 4;
    if ((((*(int *)(iVar13 + 0x3a0) != 0) || (*(int *)(iVar13 + 0x3a4) != -1)) ||
        (*(int *)(iVar13 + 0x3a8) != 0)) &&
       (piVar6 = *(int **)(iVar13 + 0x90), piVar6 != (int *)0x0)) {
      puVar3 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar6 + 0x34)))(piVar6,iVar13 + 0x3a0);
      if (((*puVar3 & 0xfff) == uRam009bd198) && (-1 < *(int *)(iVar13 + 0x3a4))) {
        iVar13 = *piVar12;
        if ((*(int *)(iVar13 + 0x3a0) == 0) &&
           ((*(int *)(iVar13 + 0x3a4) == -1 && (*(int *)(iVar13 + 0x3a8) == 0)))) {
          piVar6 = *(int **)(iVar13 + 0x90);
LAB_009bcfe2:
          iStack_128 = 0;
          iStack_124 = -1;
          iStack_120 = 0;
        }
        else {
          piVar4 = *(int **)(iVar13 + 0x90);
          piVar6 = (int *)0x0;
          if (piVar4 == (int *)0x0) goto LAB_009bcfe2;
          puVar3 = (uint16_t *)((FnPtr_t)(*(void **)(*piVar4 + 0x34)))(piVar4,iVar13 + 0x3a0);
          if ((*puVar3 & 0xfff) != uRam009bd198) {
            piVar6 = *(int **)(*piVar12 + 0x90);
            goto LAB_009bcfe2;
          }
          iStack_128 = *(int *)(iVar13 + 0x3a0);
          iStack_124 = *(int *)(iVar13 + 0x3a4);
          iStack_120 = *(int *)(iVar13 + 0x3a8);
          piVar6 = *(int **)(*piVar12 + 0x90);
        }
        uVar5 = ((FnPtr_t)(*(void **)(*piVar6 + 0x40)))(piVar6,&iStack_128);
        piVar6 = (int *)((FnPtr_t)(*(void **)(**(int **)(*piVar12 + 0x90) + 0xa4)))();
        ((FnPtr_t)(*(void **)(*piVar6 + 0x14)))(piVar6,&iStack_128);
        piVar6 = (int *)((FnPtr_t)(*(void **)(**(int **)(*piVar12 + 0x90) + 0xa4)))();
        ((FnPtr_t)(*(void **)(*piVar6 + 0xc)))(piVar6,&iStack_128);
        puVar2 = (uint32_t *)((FnPtr_t)(*(void **)(**(int **)(*piVar12 + 0x90) + 0xa4)))();
        (**(FnPtr_t *)*puVar2)();
        ((FnPtr_t)(*(void **)(**(int **)(*piVar12 + 0x90) + 0x44)))
                  (*(int **)(*piVar12 + 0x90),&iStack_128,uRam009bd198,(uVar5 - 1 | uVar5) >> 0x1f,2
                   ,0);
        iVar13 = *piVar12;
        *(uint32_t *)(iVar13 + 0x3a0) = 0;
        *(uint32_t *)(iVar13 + 0x3a4) = 0xffffffff;
        *(uint32_t *)(iVar13 + 0x3a8) = 0;
      }
      iVar9 = fld_0x60_i32();
    }
    if (iVar9 != 4) goto LAB_009bcae2;
LAB_009bd080:
    if (*piVar12 != 0) {
      piVar8 = (int *)stub_ClientActor_getPosition((uintptr_t)*piVar12);
      iVar9 = *piVar8;
      iVar13 = __idiv(iVar9, 100);
      iVar13 = iVar13 + (iVar9 + iVar13 * -100 >> 0x1f);
      iVar14 = piVar8[1];
      iVar9 = __idiv(iVar14, 100);
      iVar7 = piVar8[2];
      iVar9 = iVar9 + (iVar14 + iVar9 * -100 >> 0x1f);
      iStack_120 = __idiv(iVar7, 100);
      iStack_120 = iStack_120 + (iStack_120 * -100 + iVar7 >> 0x1f);
      iStack_144 = iVar13 + -0x10;
      iStack_140 = iVar9 + -0x10;
      iStack_13c = iStack_120 + -0x10;
      iStack_128 = iVar13 + 0x10;
      iStack_120 = iStack_120 + 0x10;
      iStack_124 = iVar9 + 0x10;
      stub_World_markBlockForUpdate(*(uint32_t *)(*piVar12 + 0x90), &iStack_144, &iStack_128, 0);
    }
LAB_009bcdda:
    fld_0x60_u32() = 5;
    if (fld_0x18_i32() == 0) {
      return 0;
    }
    stub_GameMakerManager_confirmInitialPoint();
    uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 0x17);
    iVar13 = (__asf(uVar1) == __asf(0));
    if ((iVar13 != 0) && (fld_0x148_i32() != 1)) {
      stub_func_0x018722e4(&iStack_14c,(uintptr_t)iRam009bd17c,&iStack_128);
      iVar9 = *(int *)(iVar11 + iRam009bd180);
      iStack_148 = iVar9 + 0xc;
      stub_func_0x00642448(&iStack_128,(uintptr_t)iRam009bd184,iStack_14c,fld_0x54_u32()
                      ,fld_0x50_u32(),fld_0x54_u32());
      stub_FileManager_gamePath2StdioPath(**(uint32_t **)(iVar11 + iRam009bd188), &iStack_148, &iStack_128);
      stub_DirVisitorDeleteFileByExt_DirVisitorDeleteFileByExt(&iStack_144, (uintptr_t)iRam009bd18c);
      iVar13 = iStack_148;
      uVar1 = stub_func_0x00642430(iStack_148);
      stub_func_0x0187157c(&iStack_13c,iVar13,uVar1);
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      stub_DirVisitor_scanTreeRecursive(&iStack_144, iVar13);
      fld_0x14c_u32() = fld_0x14c_u32() & 0xfffffffd;
      iStack_144 = *(int *)(iVar11 + iRam009bd190) + 8;
      if ((iStack_12c + -0xc != iVar9) &&
         (iVar13 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_12c + -4),-1,__ATOMIC_SEQ_CST), iVar13 < 1)) {
        stub_func_0x01871148(iStack_12c + -0xc,auStack_150);
      }
      iStack_144 = *(int *)(iVar11 + iRam009bd194) + 8;
      iVar13 = iStack_13c + -0xc;
      if ((iVar13 != iVar9) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_13c + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar13,auStack_150);
      }
      iVar13 = iStack_140 + -0xc;
      if ((iVar13 != iVar9) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_140 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar13,auStack_150);
      }
      iVar13 = iStack_148 + -0xc;
      if ((iVar13 != iVar9) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_148 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar13,&iStack_144);
      }
      if ((iStack_14c + -0xc != iVar9) &&
         (iVar13 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_14c + -4),-1,__ATOMIC_SEQ_CST), iVar13 < 1)) {
        stub_func_0x01871148(iStack_14c + -0xc,&iStack_144);
      }
    }
    save();
    uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 0x17);
    iVar9 = (__asf(uVar1) == __asf(0x3f800000));
    iVar13 = 4;
    if (iVar9 != 0) {
      fld_0x14c_u32() = 0;
      iVar13 = 4;
    }
LAB_009bcc48:
    puVar2 = (uint32_t *)stub_MiniCodeManager_getInstance();
    uVar15 = (**(FnPtr_t *)*puVar2)();
  }
  uVar1 = (uint32_t)((uint64_t)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_registerEventByKey();
    stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_clearUndoRedoBlocksInfo();
    uVar1 = extraout_r1_03;
  }
  if (fld_0x60_i32() == iVar13) {
    return 0;
  }
  stub_ClientCSMgr_alterWorldType(**(uint32_t **)(iVar11 + iRam009bcdb4), uVar1, fld_0x50_u32(), fld_0x54_u32(), fld_0x60_i32(), fld_0x148_u32());
  if (*piVar12 != 0) {
    *(uint32_t *)(*piVar12 + iRam009bcdb8) = 0;
  }
  iVar13 = fld_0x60_i32();
  if ((1 < iVar13 - 2U && 1 < iVar13 - 5U) && (iVar13 != 0)) {
    if ((iVar13 == 1) || (iVar13 == 4)) {
      if ((*(int *)(**(int **)(iVar11 + iRam009bd19c) + 0x120) << 0x1e < 0) &&
         (piVar8 = *(int **)(iVar11 + iRam009bd1a0), *piVar8 != 0)) {
        iVar13 = isRemote();
        if (iVar13 == 0) {
          stub_ScriptSupportMgr_ReleaseRealSupportScripts(*piVar8);
          iVar13 = fld_0x60_i32();
        }
        else {
          iVar13 = fld_0x60_i32();
        }
      }
      if (iVar13 == 4) {
        if (b1 != 0) {
          uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 0x17);
          iVar13 = (__asf(uVar1) == __asf(0x3f800000));
          if (iVar13 != 0) {
            resetDataByToggleGameMakerMode();
          }
        }
        stub_MiniCodeManager_getInstance();
        stub_MiniCodeManager_releaseEduScript();
      }
    }
    goto LAB_009bccb0;
  }
  if ((*(int *)(**(int **)(iVar11 + iRam009bcdc0) + 0x120) << 0x1e < 0) &&
     (piVar8 = *(int **)(iVar11 + iRam009bcdc4), *piVar8 != 0)) {
    uVar15 = isRemote();
    if ((int)uVar15 == 0) {
      stub_ScriptSupportMgr_LoadSupportScripts(*piVar8, (int)((uint64_t)uVar15 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
      iVar13 = fld_0x60_i32();
    }
    else {
      iVar13 = fld_0x60_i32();
    }
  }
  if (iVar13 != 5) goto LAB_009bccb0;
  if (fld_0x18_i32() == 0) {
    return 0;
  }
  if (*piVar12 != 0) {
    stub_GameMakerManager_initPlayerAttr();
    stub_GameMakerManager_initPlayerPermit(fld_0x18_u32(), *piVar12);
  }
  stub_MiniCodeManager_getInstance();
  stub_MiniCodeManager_checkEduScripts();
  piVar8 = (int *)*piVar12;
  if (piVar8 != (int *)0x0) {
    if (piVar8[0x71] == 0) {
      pcVar10 = *(FnPtr_t *)(*piVar8 + 0x2b8);
      uVar1 = getNewPlayerTeamID((uintptr_t)(piVar8));
      (*pcVar10)(piVar8,uVar1);
      iVar9 = stub_ClientPlayer_getUin(*piVar12);
      stub_ObserverEvent_ObserverEvent(&iStack_128);
      iVar13 = *(int *)(iVar11 + iRam009bd348);
      iStack_128 = iVar13 + 8;
      stub_ObserverEvent_SetData_EventObj(&iStack_128, extraout_r1_04, iVar9, iVar9 >> 0x1f);
      stub_ObserverEvent_SetData_ToObj(&iStack_128, extraout_r1_05, 0xffffffff, 0xffffffff);
      stub_ObserverEvent_SetData_Hurt(&iStack_128, 0);
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar11 + iRam009bd34c), (uintptr_t)iRam009bd350, &iStack_128);
      iStack_128 = iVar13 + 8;
      stub_ObserverEvent_ObserverEvent(&iStack_128);
      piVar8 = (int *)*piVar12;
      if (piVar8 == (int *)0x0) goto LAB_009bcd78;
    }
    else {
      iVar13 = *(int *)(iVar11 + iRam009bcdc8);
    }
    iVar9 = stub_ClientPlayer_getUin(piVar8);
    stub_ObserverEvent_ObserverEvent(&iStack_128);
    iStack_128 = iVar13 + 8;
    stub_ObserverEvent_SetData_EventObj(&iStack_128, extraout_r1_01, iVar9, iVar9 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(&iStack_128, extraout_r1_02, 0xffffffff, 0xffffffff);
    stub_ObserverEvent_SetData_Hurt(&iStack_128, 0);
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar11 + iRam009bcdcc), (uintptr_t)iRam009bcdd0, &iStack_128);
    iStack_128 = iVar13 + 8;
    stub_ObserverEvent_ObserverEvent(&iStack_128);
  }
LAB_009bcd78:
  stub_GameMakerManager_onGameStart(fld_0x18_u32(), 0, 0);
LAB_009bccb0:
  stub_GameEventQue_postSimpleEvent(**(uint32_t **)(iVar11 + iRam009bcdbc), 0x3e);
  return 1;
}

// ---- init @ 009bd358  (_ZN12WorldManager4initExxiiiRK15WorldCreateDataii)
void WorldManager::init(int64_t v1, int64_t v2, int n3, int n4, int n5, uintptr_t p6, int n7, int n8, uintptr_t v9, uintptr_t v10, uintptr_t v11) {
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint32_t extraout_r1;
  int iVar7;
  uint32_t *puVar8;
  uint uVar9;
  bool bVar10;
  uint64_t uVar11;

  iVar7 = (uintptr_t)iRam009bd748;
  clearHostTrunk();
  uVar3 = (uintptr_t)::operator new(0x20);
  stub_ParticleManager_ParticleManager();
  fld_0x1a4_u32() = uVar3;
  fld_0x140_u32() = 0;
  fld_0x174_u32() = 0;
  fld_0x178_u32() = 0;
  fld_0x17c_u8() = (uint8_t)(0);
  fld_0x230_u32() = 7;
  fld_0x138_u32() = 1000;
  setTimeHour(7);
  fld_0x134_u32() = fld_0x138_u32();
  puVar8 = *(uint32_t **)(iVar7 + iRam009bd74c);
  uVar4 = stub_ClientManager_isEducationLiteGame(*puVar8);
  fld_0x13c_u32() = (uVar4 ^ 1) & 0xff;
  stub_ClientActor_resetObjId(uRam009bd738, uRam009bd73c);
  bVar10 = CARRY4(uRam009bd740,v2);
  uVar4 = uRam009bd740 + v2;
  iVar6 = iRam009bd744 + n3;
  fld_0x58_u32() = n4;
  fld_0x5c_u32() = n5;
  fld_0x50_u32() = v2;
  fld_0x54_i32() = n3;
  uVar9 = 1;
  if (iVar6 + (uint)bVar10 == 0) {
    uVar9 = -(uint)(99 < uVar4) & 1;
  }
  fld_0x14c_u32() = -uVar9;
  fld_0x60_u32() = __b_p6;
  fld_0x64_u32() = n7;
  stub_func_0x0064237c(((uintptr_t)this + ((0x70) * 4)),v9,0x85);
  fld_0xf8_u32() = 0;
  fld_0xfc_u32() = 0;
  fld_0x100_u32() = 0xffffffff;
  fld_0x104_u32() = 0;
  fld_0x108_u32() = 0;
  fld_0x10c_u32() = 0xffffffff;
  fld_0x110_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0xc_u32() = 0xffffffff;
  fld_0x148_u32() = v11;
  uVar11 = (uintptr_t)::operator new(0xb0);
  stub_ChunkIOMgr_ChunkIOMgr((int)uVar11, (int)((uint64_t)uVar11 >> 0x20), v2, n3, n8, v11);
  fld_0x4_i32() = (int)uVar11;
  if (0 < v10) {
    reEncryptChunkData((int64_t)(this),extraout_r1,v2,n3,v10,n8,v11);
  }
  if (fld_0x60_i32() - 4U < 2) {
    uVar3 = (uintptr_t)::operator new(0xb80);
    stub_GameMakerManager_GameMakerManager(uVar3, this);
    fld_0x18_u32() = uVar3;
    uVar3 = (uintptr_t)::operator new(0x38);
    stub_CameraConfig_CameraConfig_2();
    fld_0x1c_u32() = uVar3;
    uVar3 = (uintptr_t)::operator new(0x458);
    stub_BaseSettingManager_BaseSettingManager(uVar3, this);
    fld_0x20_u32() = uVar3;
  }
  else {
    fld_0x18_u32() = 0;
    fld_0x1c_u32() = 0;
    fld_0x20_u32() = 0;
  }
  piVar5 = (int *)(uintptr_t)::operator new(0x50);
  stub_func_0x0064240c(piVar5,0,0x50);
  stub_OSThread_OSThread(piVar5);
  *piVar5 = *(int *)(iVar7 + iRam009bd750) + 8;
  piVar5[7] = (intptr_t)(piVar5 + 7);
  piVar5[8] = (intptr_t)(piVar5 + 7);
  piVar5[9] = (intptr_t)(piVar5 + 9);
  piVar5[10] = (intptr_t)(piVar5 + 9);
  stub_LockSection_LockSection(piVar5 + 0xb);
  stub_LockSection_LockSection(piVar5 + 0xc);
  stub_LockSection_LockSection(piVar5 + 0xd);
  piVar5[0xe] = (intptr_t)(piVar5 + 0xe);
  piVar5[0xf] = (intptr_t)(piVar5 + 0xe);
  piVar5[0x10] = (intptr_t)(piVar5 + 0x10);
  piVar5[0x11] = (intptr_t)(piVar5 + 0x10);
  piVar5[0x12] = (intptr_t)(piVar5 + 0x12);
  piVar5[0x13] = (intptr_t)(piVar5 + 0x12);
  __pfldw<int *>(fld_0x14_u32()) = piVar5;
  stub_OSThread_start(piVar5);
  stub_ChunkViewerList_clearDirtyWatchers();
  bVar10 = false;
  if (fld_0x60_i32() == 0) {
    bVar10 = false;
    if (*(int *)(**(int **)(iVar7 + iRam009bd754) + 0xd4) == 0) {
      iVar6 = stub_ClientManager_getStatistics(*puVar8, (uintptr_t)iRam009bdbd4);
      bVar10 = iVar6 == 1;
    }
  }
  fld_0x144_u8() = (uint8_t)(bVar10);
  fld_0x24_u32() = 0;
  fld_0x28_u32() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
  fld_0x34_u32() = 0;
  fld_0x38_u32() = 0;
  fld_0x3c_u32() = 0x3f800000;
  uVar9 = *(uint *)(v9 + 8);
  uVar4 = *(uint *)(v9 + 4);
  uVar11 = (uintptr_t)::operator new(6);
  stub_ChunkRandGen_ChunkRandGen((int)uVar11, (int)((uint64_t)uVar11 >> 0x20), uVar9 ^ uVar4, 0);
  fld_0x40_i32() = (int)uVar11;
  fld_0x1b4_u32() = 0;
  fld_0x44_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0xffffffff;
  fld_0x1cc_u32() = 0;
  fld_0x20c_u32() = 0;
  fld_0x210_u32() = 0;
  fld_0x214_u32() = 0;
  fld_0x1d0_u32() = 0;
  fld_0x1d4_u32() = 0xffffffff;
  fld_0x1d8_u32() = 0;
  fld_0x218_u32() = 0;
  fld_0x21c_u32() = 0;
  fld_0x220_u32() = 0;
  fld_0x1dc_u32() = 0;
  fld_0x1e0_u32() = 0xffffffff;
  fld_0x1e4_u32() = 0;
  fld_0x224_u32() = 0;
  fld_0x228_u32() = 0;
  fld_0x22c_u32() = 0;
  puVar8 = (uint32_t *)(uintptr_t)::operator new(0x4f8);
  *puVar8 = 0x3c;
  puVar8[1] = 0x17;
  puVar8[2] = 200;
  puVar8[3] = 200;
  puVar8[4] = 0x3f000000;
  uVar3 = uRam009bd758;
  puVar8[6] = 0x3f000000;
  puVar8[7] = 0x3f000000;
  puVar8[5] = uVar3;
  puVar8[0xc] = uVar3;
  puVar8[8] = uRam009bd75c;
  uVar3 = uRam009bd760;
  puVar8[0xd] = 0x3f800000;
  puVar8[9] = uVar3;
  puVar8[10] = uRam009bd764;
  puVar8[0xb] = uRam009bd75c;
  puVar8[0x16] = 0x3f000000;
  puVar8[0xf] = 0x16;
  puVar8[0x17] = 0x20;
  puVar8[0x1a] = 0x20;
  puVar8[0x10] = 0xf;
  puVar8[0x1b] = 0x41000000;
  puVar8[0x11] = 0x14;
  puVar8[0x1c] = 0x3f000000;
  uVar3 = uRam009bd768;
  puVar8[0x12] = 0x28;
  puVar8[0x1d] = uVar3;
  puVar8[0x1e] = uVar3;
  puVar8[0x1f] = uRam009bd76c;
  puVar8[0x13] = 5;
  uVar2 = uRam009bd778;
  uVar1 = uRam009bd774;
  uVar3 = uRam009bd770;
  puVar8[0xe] = uRam009bd770;
  puVar8[0x14] = 0x40000000;
  puVar8[0x15] = uVar1;
  puVar8[0x18] = 0;
  puVar8[0x19] = 0;
  puVar8[0x20] = uVar2;
  puVar8[0x21] = 0x3f800000;
  puVar8[0x22] = uRam009bd77c;
  puVar8[0x23] = uRam009bd768;
  puVar8[0x24] = 0x40000000;
  puVar8[0x25] = 300;
  puVar8[0x26] = 0;
  puVar8[0x27] = 0;
  puVar8[0x28] = 0;
  puVar8[0x29] = 0;
  puVar8[0x2a] = 0;
  puVar8[0x2b] = 0;
  puVar8[0x2c] = 0;
  puVar8[0x2d] = 0;
  puVar8[0x2e] = 0;
  puVar8[0x2f] = 0;
  puVar8[0x30] = 0;
  puVar8[0x31] = 0;
  puVar8[0x32] = 0;
  puVar8[0x33] = 0;
  puVar8[0x34] = 0;
  puVar8[0x35] = 0;
  puVar8[0x36] = 0;
  puVar8[0x37] = 0;
  puVar8[0x38] = 0;
  puVar8[0x39] = 0;
  puVar8[0x3a] = 5;
  puVar8[0x3b] = 0x32;
  puVar8[0x3c] = 10;
  puVar8[0x3d] = 0;
  puVar8[0x3e] = uVar3;
  puVar8[0x3f] = 0x16;
  puVar8[0x40] = 0xf;
  puVar8[0x41] = 0x32;
  puVar8[0x42] = 0;
  puVar8[0x43] = 0x3c;
  puVar8[0x44] = 0x3f800000;
  puVar8[0x47] = 0x41000000;
  puVar8[0x48] = 0x3f000000;
  uVar3 = uRam009bd768;
  puVar8[0x49] = uRam009bd768;
  puVar8[0x4b] = uVar3;
  puVar8[0x4c] = uVar3;
  puVar8[0x4f] = 0x3f000000;
  uVar3 = uRam009bdb1c;
  puVar8[0x4e] = uVar1;
  puVar8[0x45] = 0;
  puVar8[0x50] = uVar3;
  puVar8[0x51] = 0x3f800000;
  uVar3 = uRam009bdb20;
  puVar8[0x46] = 0;
  puVar8[0x4a] = 0;
  puVar8[0x52] = uVar3;
  puVar8[0x54] = uVar3;
  uVar3 = uRam009bdb24;
  puVar8[0x4d] = 0;
  puVar8[0x53] = 0;
  puVar8[0x55] = uVar3;
  puVar8[0x57] = 0x3fc00000;
  puVar8[0x58] = 0x3f000000;
  puVar8[0x59] = 0x14;
  puVar8[0x5a] = 0x5a;
  puVar8[0x5b] = 0x32;
  puVar8[0x5c] = 10;
  puVar8[0x5d] = 0x32;
  puVar8[0x56] = 0;
  puVar8[0x5e] = 0xfa;
  puVar8[0x5f] = 0x3f000000;
  uVar3 = uRam009bdb28;
  puVar8[99] = uVar1;
  puVar8[100] = uVar1;
  puVar8[0x60] = uVar3;
  puVar8[0x61] = uRam009bdb2c;
  puVar8[0x62] = uRam009bdb30;
  puVar8[0x65] = uVar1;
  puVar8[0x66] = 0x3f800000;
  puVar8[0x67] = uVar1;
  puVar8[0x68] = uVar1;
  puVar8[0x69] = uVar1;
  uVar3 = uRam009bdb34;
  puVar8[0x6a] = uRam009bdb34;
  puVar8[0x6c] = uVar3;
  puVar8[0x6e] = uVar3;
  uVar2 = uRam009bdb3c;
  uVar3 = uRam009bdb38;
  puVar8[0x6f] = uRam009bdb38;
  puVar8[0x70] = uVar3;
  puVar8[0x71] = uVar3;
  puVar8[0x6b] = uVar2;
  puVar8[0x6d] = uRam009bdb40;
  uVar3 = uRam009bdb44;
  puVar8[0x73] = uVar1;
  puVar8[0x72] = uVar3;
  puVar8[0x74] = 0x3f000000;
  puVar8[0x75] = uRam009bdb48;
  puVar8[0x76] = 0x3f800000;
  puVar8[0x77] = uRam009bdb3c;
  puVar8[0x78] = uRam009bdb4c;
  uVar3 = uRam009bdb50;
  puVar8[0x7f] = 0;
  puVar8[0x79] = uVar3;
  puVar8[0x7a] = 5;
  puVar8[0x7b] = 0x32;
  puVar8[0x7c] = 0x3f000000;
  puVar8[0x7d] = 100;
  puVar8[0x7e] = 0x4b0;
  *(uint8_t *)(puVar8 + 0x82) = 1;
  puVar8[0x83] = 1000;
  uVar3 = uRam009bdb54;
  puVar8[0x86] = 0;
  puVar8[0x84] = uVar3;
  puVar8[0x85] = uVar3;
  puVar8[0x87] = uRam009bdb58;
  puVar8[0x88] = uRam009bdb5c;
  puVar8[0x89] = uRam009bdb60;
  puVar8[0x8a] = uRam009bdb64;
  puVar8[0x8b] = uRam009bdb68;
  uVar3 = uRam009bdb6c;
  puVar8[0x8c] = uRam009bdb6c;
  puVar8[0x8d] = uVar3;
  uVar3 = uRam009bdb20;
  puVar8[0x8e] = uRam009bdb20;
  puVar8[0x8f] = uVar3;
  stub_VehicleConfig_VehicleConfig(puVar8 + 0x90);
  puVar8[0xfa] = 0x3f800000;
  puVar8[0xfb] = 0xffffff38;
  puVar8[0xfc] = uRam009bdb70;
  uVar3 = uRam009bdb74;
  puVar8[0xfe] = 0x3f800000;
  uVar1 = uRam009bdb78;
  puVar8[0xfd] = uVar3;
  puVar8[0x100] = uVar3;
  uVar3 = uRam009bdb7c;
  puVar8[0xff] = uVar1;
  uVar1 = uRam009bdb80;
  puVar8[0x101] = uVar3;
  puVar8[0x102] = 0x14;
  iVar6 = iRam009bdb84;
  *(uint32_t *)((intptr_t)puVar8 + iRam009bdb84 + 4) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 8) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x14) = 0;
  *(uint32_t **)((intptr_t)puVar8 + iVar6 + 0xc) = (uint32_t *)(puVar8 + 0x104);
  *(uint32_t **)((intptr_t)puVar8 + iVar6 + 0x10) = (uint32_t *)(puVar8 + 0x104);
  iVar6 = iRam009bdb88;
  uVar3 = uRam009bdb20;
  *(uint32_t *)((intptr_t)puVar8 + iRam009bdb88) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 4) = uVar3;
  uVar2 = uRam009bdb8c;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x18) = uVar1;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 8) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x10) = uVar2;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0xc) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x14) = 0;
  puVar8[0x110] = 1;
  puVar8[0x111] = 0x1f;
  puVar8[0x112] = 0x47;
  puVar8[0x113] = 100;
  puVar8[0x114] = 0x32;
  puVar8[0x115] = 200;
  puVar8[0x116] = 200;
  puVar8[0x117] = 0x960;
  puVar8[0x118] = 0x32;
  puVar8[0x119] = 100;
  puVar8[0x11a] = 200;
  puVar8[0x11b] = 300;
  puVar8[0x11c] = 100;
  puVar8[0x11d] = 200;
  puVar8[0x11e] = 100;
  puVar8[0x11f] = 3;
  puVar8[0x120] = 10;
  puVar8[0x121] = 6;
  *(uint8_t *)(puVar8 + 0x122) = 0;
  puVar8[0x126] = 800;
  puVar8[0x127] = 10;
  *(uint8_t *)((intptr_t)puVar8 + 0x489) = 0xff;
  puVar8[0x128] = 0x5a;
  *(uint8_t *)((intptr_t)puVar8 + 0x48b) = 0xff;
  puVar8[0x129] = 600;
  *(uint8_t *)((intptr_t)puVar8 + 0x48e) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + 0x48f) = 0xff;
  *(uint8_t *)(puVar8 + 0x124) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + 0x493) = 0xff;
  puVar8[0x12a] = 0x28;
  puVar8[0x125] = 0x640;
  *(uint8_t *)(puVar8 + 0x123) = 0;
  *(uint8_t *)((intptr_t)puVar8 + 0x48d) = 0;
  *(uint8_t *)((intptr_t)puVar8 + 0x491) = 0;
  *(uint8_t *)((intptr_t)puVar8 + 0x492) = 0;
  *(uint8_t *)((intptr_t)puVar8 + 0x48a) = 0;
  iVar6 = iRam009bdb90;
  *(uint32_t *)((intptr_t)puVar8 + iRam009bdb90) = 0x14;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 4) = 0x14;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 8) = 0x16;
  uVar3 = uRam009bdb24;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x24) = uVar2;
  uVar1 = uRam009bdb94;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0xc) = uVar3;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x10) = 0x3f000000;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x1c) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x14) = 0x3f800000;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x18) = 0x3f800000;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x20) = 0;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x28) = uVar1;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x2c) = 0x3f800000;
  *(uint32_t *)((intptr_t)puVar8 + iVar6 + 0x30) = 0x640;
  *(uint8_t *)(puVar8 + 0x138) = 1;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdb98) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdb9c) = 0;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdba0) = 0;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdba4) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdba8) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbac) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbb0) = 0;
  *(uint8_t *)(puVar8 + 0x13a) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbb4) = 0;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbb8) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbbc) = 0;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbc0) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbc4) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbc8) = 0xff;
  *(uint8_t *)((intptr_t)puVar8 + iRam009bdbcc) = 0xff;
  *(uint8_t *)(puVar8 + 0x13c) = 0xff;
  iVar6 = iRam009bdbd0;
  __pfldw<uint32_t *>(fld_0x48_u32()) = puVar8;
  iVar6 = *(int *)(**(int **)(iVar7 + iVar6) + 0xd4);
  uVar3 = (uintptr_t)::operator new(0x48);
  stub_CTriggerObjLibManager_CTriggerObjLibManager(uVar3, this, -((iVar6 >> 0x1f) - iVar6 >> 0x1f));
  fld_0x4c_u32() = uVar3;
  uVar3 = (uintptr_t)::operator new(0x210);
  stub_BTManager_BTManager();
  fld_0x2a8_u32() = uVar3;
  uVar3 = (uintptr_t)::operator new(8);
  stub_ObjectEventManager_ObjectEventManager();
  fld_0x2ac_u32() = uVar3;
  return;
}

// ---- WorldManager @ 009bdbd8  (_ZN12WorldManagerC2EP9WorldDesc)
WorldManager::WorldManager(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t extraout_r1;
  uint32_t *puVar4;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int *piVar9;
  int iVar10;
  uint32_t *puVar11;
  int iVar12;
  uint64_t uVar13;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar12 = (uintptr_t)iRam009bded8;
  iVar6 = iRam009bdee0;
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0x28_u32() = 0;
  fld_0x2c_u32() = 0;
  fld_0x30_u32() = 0;
  iVar5 = *(int *)(iVar12 + iVar6);
  iVar6 = iVar5 + 0xc;
  fld_0x6c_u32() = iVar6;
  fld_0x35_u8() = (uint8_t)(0);
  fld_0xfc_u32() = 0;
  fld_0x100_u32() = 0;
  fld_0x104_u32() = 0;
  fld_0x108_u32() = 0;
  fld_0x10c_u32() = 0;
  fld_0x110_u32() = 0;
  fld_0x114_u32() = 0;
  fld_0x118_u32() = 0;
  fld_0x120_u32() = 0;
  fld_0x124_u32() = 0;
  fld_0x130_u32() = 0;
  fld_0x128_u32() = (int)(((uintptr_t)this + ((0x48) * 4)));
  fld_0x12c_u32() = (int)(((uintptr_t)this + ((0x48) * 4)));
  fld_0x150_u32() = 0;
  fld_0x154_u32() = 0;
  fld_0x158_u32() = 0;
  fld_0x15c_u32() = 0;
  fld_0x160_u32() = 0;
  fld_0x164_u32() = 0;
  fld_0x168_u32() = 0;
  fld_0x16c_u32() = 0;
  fld_0x170_u32() = 0;
  fld_0x180_u32() = 0;
  fld_0x184_u32() = 0;
  fld_0x188_u32() = 0;
  fld_0x18c_u32() = 0;
  fld_0x190_u32() = 0;
  fld_0x194_u32() = 0;
  fld_0x198_u32() = 0;
  fld_0x19c_u32() = 0;
  fld_0x1a0_u32() = 0;
  fld_0x1a8_u32() = 0;
  fld_0x1ac_u32() = 0;
  fld_0x1b0_u32() = 0;
  fld_0x1b8_u32() = 0;
  fld_0x1bc_u32() = 0;
  fld_0x1c0_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0;
  fld_0x1cc_u32() = 0;
  fld_0x1d0_u32() = 0;
  fld_0x1d4_u32() = 0;
  fld_0x1d8_u32() = 0;
  fld_0x1dc_u32() = 0;
  fld_0x1e0_u32() = 0;
  fld_0x1e4_u32() = 0;
  fld_0x1ec_u32() = 0;
  fld_0x1f0_u32() = 0;
  fld_0x1fc_u32() = 0;
  fld_0x1f4_u32() = (int)(((uintptr_t)this + ((0x7b) * 4)));
  fld_0x1f8_u32() = (int)(((uintptr_t)this + ((0x7b) * 4)));
  fld_0x200_u32() = 0;
  fld_0x204_u32() = 0;
  fld_0x208_u32() = 0;
  fld_0x20c_u32() = 0;
  fld_0x210_u32() = 0;
  fld_0x214_u32() = 0;
  fld_0x218_u32() = 0;
  fld_0x21c_u32() = 0;
  fld_0x220_u32() = 0;
  fld_0x224_u32() = 0;
  fld_0x228_u32() = 0;
  fld_0x22c_u32() = 0;
  fld_0x23c_u32() = iVar6;
  fld_0x244_u32() = 0;
  fld_0x248_u32() = 0;
  fld_0x254_u32() = 0;
  fld_0x24c_u32() = (int)(((uintptr_t)this + ((0x91) * 4)));
  fld_0x250_u32() = (int)(((uintptr_t)this + ((0x91) * 4)));
  fld_0x25c_u32() = iVar6;
  fld_0x260_u32() = iVar6;
  fld_0x264_u32() = iVar6;
  fld_0x268_u32() = iVar6;
  fld_0x26c_u32() = 0;
  fld_0x270_u32() = 0;
  fld_0x274_u32() = 0;
  fld_0x27c_u32() = 0;
  fld_0x280_u32() = 0;
  fld_0x28c_u32() = 0;
  fld_0x284_u32() = (int)(((uintptr_t)this + ((0x9f) * 4)));
  fld_0x288_u32() = (int)(((uintptr_t)this + ((0x9f) * 4)));
  fld_0x294_u32() = 0;
  fld_0x298_u32() = 0;
  fld_0x2a4_u32() = 0;
  fld_0x29c_u32() = (int)(((uintptr_t)this + ((0xa5) * 4)));
  fld_0x2a0_u32() = (int)(((uintptr_t)this + ((0xa5) * 4)));
  fld_0xad_u8() = (uint8_t)(0);
  iVar3 = __fldd((uintptr_t)__b_p1, (3) * 4);
  iVar6 = __fldd((uintptr_t)__b_p1, (2) * 4);
  if (iVar3 < 0) {
    iVar10 = __fldd((uintptr_t)__b_p1, (0x52) * 4);
    iVar1 = -iVar6;
    if (iVar10 == 0) {
      iVar10 = __fldd((uintptr_t)__b_p1, (4) * 4);
    }
    init(__fldd((uintptr_t)__b_p1, (0x5a) * 4), __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), iVar6, iVar3, iVar10, __fldd((uintptr_t)__b_p1, (6) * 4), __fldd((uintptr_t)__b_p1, (7) * 4), __b_p1 + 0x2a, iVar1, __fldd((uintptr_t)__b_p1, (0x5a) * 4));
    __fldd((uintptr_t)__b_p1, (2) * 4) = 0;
    __fldd((uintptr_t)__b_p1, (3) * 4) = 0;
    puVar11 = *(uint32_t **)(iVar12 + iRam009bdee4);
    uVar13 = stub_ClientCSMgr_findWorldDesc(*puVar11, extraout_r1, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4));
    uVar2 = (uint32_t)((uint64_t)uVar13 >> 0x20);
    iVar6 = (int)uVar13;
    if (iVar6 != 0) {
      puVar4 = (uint32_t *)(iVar6 + 200);
      *puVar4 = 0;
      *(uint32_t *)(iVar6 + 0xcc) = 0;
      uVar2 = *puVar11;
      if (*(int *)(iVar6 + 0x4b80) == 1) {
        stub_ClientCSMgr_setHGWorldListDirty(uVar2, puVar4, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), 0, 2);
        uVar2 = extraout_r1_01;
      }
      else {
        stub_ClientCSMgr_setWorldListDirty(uVar2, puVar4, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), 0, 2);
        uVar2 = extraout_r1_00;
      }
    }
    if (**(int **)(iVar12 + iRam009bdee8) != 0) {
      stub_CustomModelMgr_reEncryptCustomModelData(**(int **)(iVar12 + iRam009bdee8), uVar2, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), iVar1, __fldd((uintptr_t)__b_p1, (7) * 4), __fldd((uintptr_t)__b_p1, (0x5a) * 4));
    }
    iVar6 = **(int **)(iVar12 + iRam009bdeec);
    if (iVar6 != 0) {
      uVar2 = __fldd((uintptr_t)__b_p1, 0);
      uVar7 = __fldd((uintptr_t)__b_p1, (1) * 4);
      uVar8 = __fldd((uintptr_t)__b_p1, (7) * 4);
      stub_func_0x01871e10(aiStack_2c,__b_p1 + 0x1c);
      stub_FullyCustomModelMgr_reEncryptFullyCustomModelData(iVar6, aiStack_2c, uVar2, uVar7, iVar1, uVar8, aiStack_2c, __fldd((uintptr_t)__b_p1, (0x5a) * 4));
      if ((aiStack_2c[0] + -0xc != iVar5) &&
         (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
        stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
      }
    }
    fld_0x4c_u32() = 0;
  }
  else {
    iVar5 = __fldd((uintptr_t)__b_p1, (0x52) * 4);
    if (iVar5 == 0) {
      iVar5 = __fldd((uintptr_t)__b_p1, (4) * 4);
    }
    init(__fldd((uintptr_t)__b_p1, (0x5a) * 4), __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), iVar6, iVar3, iVar5, __fldd((uintptr_t)__b_p1, (6) * 4), __fldd((uintptr_t)__b_p1, (7) * 4), __b_p1 + 0x2a, 0, __fldd((uintptr_t)__b_p1, (0x5a) * 4));
  }
  iVar6 = (int)*(char *)(__b_p1 + 0x4e);
  if (0 < iVar6) {
    if (iVar6 != 3) {
      iVar6 = 2 - (uint)(iVar6 != 10);
    }
    setDeveloperFlag(iVar6);
  }
  fld_0x68_u32() = __fldd((uintptr_t)__b_p1, (7) * 4);
  stub_func_0x01871e84(((uintptr_t)this + ((0x1b) * 4)),__b_p1 + 8);
  stub_func_0x01871e84(((uintptr_t)this + ((0x8f) * 4)),__b_p1 + 5);
  fld_0x238_u32() = __fldd((uintptr_t)__b_p1, (0xc) * 4);
  fld_0x2b8_u32() = (int)*(char *)((intptr_t)__b_p1 + 0x14d);
  iVar6 = __fldd((uintptr_t)__b_p1, (0x59) * 4);
  fld_0x2c0_u32() = __fldd((uintptr_t)__b_p1, (0x58) * 4);
  fld_0x2c4_u32() = iVar6;
  piVar9 = *(int **)(iVar12 + iRam009be1dc);
  iVar6 = *piVar9;
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0xd4) < 1)) {
    fld_0x2b0_u32() = 0;
  }
  else {
    iVar3 = fld_0x50_u32();
    iVar5 = fld_0x54_u32();
    iVar6 = fld_0x148_u32();
    uVar13 = (uintptr_t)::operator new(0x60);
    stub_MpGameSurviveCdnResMgr_MpGameSurviveCdnResMgr((int)uVar13, (int)((uint64_t)uVar13 >> 0x20), iVar3, iVar5, iVar6);
    fld_0x2b0_u32() = (int)uVar13;
    iVar6 = *piVar9;
  }
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = stub_ClientAccountMgr_getSvrTime();
  }
  fld_0x2c8_u32() = iVar3;
  iVar6 = (uintptr_t)::operator new(0x48);
  stub_GraphicsMgr_GraphicsMgr();
  fld_0x2cc_u32() = iVar6;
  fld_0xb4_u8() = (uint8_t)(1);
  return;
}

// ---- toggleDayNight @ 009be670  (_ZN12WorldManager14toggleDayNightEv)
void WorldManager::toggleDayNight() {
  int iVar1;
  uint32_t uVar2;
  int extraout_r1;
  uint32_t extraout_r1_00;

  iVar1 = isMainworldDaytime();
  if (iVar1 == 0) {
    iVar1 = iRam009be6dc;
  }
  else {
    iVar1 = iRam009be6ec;
  }
  iVar1 = iVar1 + fld_0x138_i32();
  __idivmod(iVar1, 0);
  iVar1 = iVar1 - extraout_r1;
  fld_0x138_i32() = iVar1;
  __idivmod(iVar1, iRam009be6dc);
  uVar2 = __fb((float)(int32_t)__w32(extraout_r1_00));
  uVar2 = __fb(__asf(uVar2) * __asf(uRam009be6e0));
  uVar2 = __fb(__asf(uVar2) / __asf(uRam009be6e4));
  uVar2 = __fb(__asf(uVar2) + __asf(uRam009be6e8));
  iVar1 = (__asf(uVar2) >= __asf(uRam009be6e0));
  if (iVar1 != 0) {
    uVar2 = __fb(__asf(uVar2) - __asf(uRam009be6e0));
  }
  stub_func_0x0064267c(uVar2);
  uVar2 = ((int32_t)__asf(0));
  setTimeHour(uVar2);
  return;
}

// ---- tick @ 009be6f0  (_ZN12WorldManager4tickEv)
void WorldManager::tick() {
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  int iVar5;
  uint32_t extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  FnPtr_t pcVar6;
  int iVar7;
  uint uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  int *piVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  uint8_t auStack_4c [4];
  int aiStack_48 [2];
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  iVar7 = (uintptr_t)iRam009bea78;
  fld_0x134_i32() = fld_0x134_i32() + 1;
  uVar1 = stub_PhysXManager_getSingleton();
  stub_PhysXManager_FrameMove(uVar1, uRam009bea7c);
  if ((iRam009bea74 + fld_0x54_i32() +
       (uint)CARRY4(uRam009bea70,fld_0x50_u32()) == 0) &&
     (uRam009bea70 + fld_0x50_u32() < 100)) {
    fld_0x138_u32() = uRam009bede4;
    setTimeHour(0xc);
    goto LAB_009be7c0;
  }
  if (fld_0x18_i32() == 0) {
LAB_009bea5a:
    iVar4 = fld_0x13c_i32() + fld_0x138_i32();
  }
  else {
    uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_i32(), 2);
    iVar4 = (__asf(uVar1) > __asf(0));
    if (iVar4 == 0) goto LAB_009bea5a;
    uVar1 = stub_GameMakerManager_getRuleOptionVal(fld_0x18_u32(), 1);
    uVar1 = __fb(__asf(uVar1) - __asf(uRam009bea80));
    iVar4 = (__asf(uVar1) < __asf(0));
    if (iVar4 != 0) {
      uVar1 = __fb(__asf(uVar1) + __asf(uRam009bede8));
    }
    uVar1 = __fb(__asf(uVar1) * __asf(uRam009bea84));
    __fb(__asf(uVar1) / __asf(uRam009bea88));
    iVar4 = ((int32_t)__asf(0));
  }
  fld_0x138_i32() = iVar4;
  __idivmod(iVar4, uRam009bea8c);
  uVar1 = __fb((float)(int32_t)__w32(extraout_r1));
  uVar1 = __fb(__asf(uVar1) * __asf(uRam009bea88));
  uVar1 = __fb(__asf(uVar1) / __asf(uRam009bea84));
  uVar1 = __fb(__asf(uVar1) + __asf(uRam009bea80));
  iVar4 = (__asf(uVar1) >= __asf(uRam009bea88));
  if (iVar4 != 0) {
    uVar1 = __fb(__asf(uVar1) - __asf(uRam009bea88));
  }
  stub_func_0x0064267c(uVar1);
  uVar1 = ((int32_t)__asf(0));
  setTimeHour(uVar1);
LAB_009be7c0:
  iVar4 = fld_0x128_i32();
  iVar14 = ((uintptr_t)this + ((0x120) * 4));
  bVar12 = true;
joined_r0x009be7d6:
  if (iVar4 != iVar14) {
    do {
      piVar11 = *(int **)(iVar4 + 0x14);
      if (piVar11 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar11 + 0xd4)))(piVar11);
        if ((**(int **)(iVar7 + iRam009bea90) == 0) ||
           (iVar2 = stub_HomeLandMgr_IsHomeLandWorld(), iVar2 == 0)) goto LAB_009be816;
        bVar12 = false;
      }
      iVar4 = stub_func_0x0185ead8(iVar4);
      if (iVar4 == iVar14) break;
    } while( true );
  }
  if (fld_0x14_i32() != 0) {
    stub_CalcSectionMeshThread_checkMustRlease();
  }
  if (fld_0x2b0_i32() != 0) {
    stub_MpGameSurviveCdnResMgr_tick();
  }
  piVar11 = *(int **)(iVar7 + iRam009bea94);
  if (*(int *)(*piVar11 + 0xd4) == 2) {
    iVar7 = isGameMakerRunMode();
    if (iVar7 != 0) {
      stub_GameMakerManager_tickRunModeClient(fld_0x18_u32());
    }
    if (fld_0x4_i32() == 0) {
      return;
    }
    stub_ChunkIOMgr_tick();
    return;
  }
  iVar4 = isGameMakerRunMode();
  if (iVar4 != 0) {
    stub_GameMakerManager_tickRunMode(fld_0x18_u32());
  }
  recordPlayerGameTime();
  puVar3 = (uint32_t *)stub_MiniCodeManager_getInstance();
  iVar4 = (**(FnPtr_t *)*puVar3)();
  if (iVar4 == 0) {
LAB_009becc6:
    tickSave();
  }
  else {
    stub_MiniCodeManager_getInstance();
    iVar4 = stub_MiniCodeManager_getAutoSaveFlag();
    if ((iVar4 != 0) && (fld_0x60_i32() == 4)) goto LAB_009becc6;
  }
  if (fld_0x4_i32() != 0) {
    stub_ChunkIOMgr_tick();
  }
  if (*(int *)(*piVar11 + 0xd4) == 0) {
    stub_RecordPkgManager_getInstance();
    iVar4 = stub_RecordPkgManager_isRecordStarted();
    if (iVar4 == 0) goto LAB_009be8cc;
  }
  uVar1 = fld_0x134_u32();
  __idivmod(uVar1, 0x29);
  if (extraout_r1_00 == 0) {
    syncAllPlayerInfo(0, 0);
    uVar1 = fld_0x134_u32();
  }
  __idivmod(uVar1, 0xc9);
  if (extraout_r1_01 == 0) {
    sendWGlobalUpdate();
  }
LAB_009be8cc:
  if (bVar12) {
    iVar4 = isMainworldDaytime();
    if (iVar4 == 0) {
      toggleDayNight();
    }
    for (iVar4 = fld_0x128_i32(); iVar4 != iVar14; iVar4 = stub_func_0x0185ead8(iVar4)) {
      piVar11 = *(int **)(iVar4 + 0x14);
      if (piVar11 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar11 + 0xa8)))(piVar11);
        stub_ClientActorMgr_wakeAllPlayers();
        stub_Environment_resetRainThunder(piVar11[4]);
      }
    }
  }
  iVar4 = fld_0x150_i32();
  uVar13 = 0;
  if (fld_0x154_i32() - iVar4 >> 3 != 0) {
    iVar2 = (uintptr_t)iRam009bea98;
    do {
      puVar3 = (uint32_t *)(iVar4 + uVar13 * 8);
      piVar11 = (int *)*puVar3;
      iVar4 = stub_MiniCodeManager_getInstance();
      if (*(char *)(iVar4 + 0xc) == '\0') {
        doActualTeleport(*puVar3, puVar3[1], (char)piVar11[0x14a]);
      }
      else {
        uVar1 = stub_MiniCodeManager_getInstance();
        stub_MiniCodeManager_showFloatingMsg(uVar1, iVar2);
      }
      iVar4 = stub_GameNetManager_getInstance();
      if (iVar4 != 0) {
        stub_PB_ActorTeleportHC_PB_ActorTeleportHC(aiStack_48);
        iStack_38 = piVar11[0x38];
        iStack_34 = piVar11[0x39];
        uStack_2c = (uint)*(uint16_t *)(piVar11 + 0x25);
        uStack_40 = uStack_40 | 3;
        puVar3 = (uint32_t *)stub_ClientActor_getPosition(piVar11);
        uVar1 = *puVar3;
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar4 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar4;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
        *(uint32_t *)(iStack_30 + 0x10) = uVar1;
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar4 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar4;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 2;
        *(uint32_t *)(iStack_30 + 0x14) = uVar9;
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar4 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar4;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 4;
        *(uint32_t *)(iStack_30 + 0x18) = uVar10;
        uVar1 = stub_GameNetManager_getInstance();
        uVar9 = stub_ClientPlayer_getUin(piVar11);
        stub_GameNetManager_sendToClient(uVar1, uVar9, 0x7d8, aiStack_48, 0, 1, 3, 1, 0);
        stub_PB_ActorTeleportHC_PB_ActorTeleportHC(aiStack_48);
      }
      if ((char)piVar11[0x14a] != '\0') {
        stub_ClientPlayer_teleportRidingRocket(piVar11, (short)piVar11[0x25]);
        *(uint8_t *)(piVar11 + 0x14a) = 0;
      }
      stub_ClientActor_release(piVar11);
      uVar9 = *(uint32_t *)((intptr_t)piVar11 + iRam009bea9c);
      iVar4 = piVar11[0x17e];
      uVar1 = *(uint32_t *)((intptr_t)piVar11 + iRam009beaa0);
      pcVar6 = *(FnPtr_t *)(*piVar11 + 0x478);
      stub_func_0x01871e10(aiStack_48,piVar11 + 0x17c);
      (*pcVar6)(piVar11,uVar9,aiStack_48,iVar4,uVar1,uVar1);
      iVar4 = aiStack_48[0] + -0xc;
      if ((iVar4 != *(int *)(iVar7 + iRam009beaa4)) &&
         (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_48[0] + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
        stub_func_0x01871148(iVar4,auStack_4c);
      }
      iVar4 = fld_0x150_i32();
      uVar13 = uVar13 + 1;
      uVar8 = fld_0x154_i32() - iVar4 >> 3;
    } while (uVar13 < uVar8);
    if (uVar8 != 0) {
      fld_0x154_i32() = iVar4;
    }
  }
  iVar7 = fld_0x15c_i32();
  if ((fld_0x160_i32() - iVar7 >> 2) * -0x33333333 != 0) {
    uVar13 = 0;
    iVar4 = 0;
    do {
      piVar11 = (int *)(iVar7 + iVar4);
      iVar2 = *piVar11;
      doActualTransfer(iVar2, piVar11[1],(uintptr_t)(piVar11 + 2));
      iVar7 = stub_GameNetManager_getInstance();
      if (iVar7 != 0) {
        stub_PB_ActorTeleportHC_PB_ActorTeleportHC(aiStack_48);
        iStack_38 = *(int *)(iVar2 + 0xe0);
        iStack_34 = *(int *)(iVar2 + 0xe4);
        uStack_2c = (uint)*(uint16_t *)(iVar2 + 0x94);
        uStack_40 = uStack_40 | 3;
        puVar3 = (uint32_t *)stub_ClientActor_getPosition(iVar2);
        uVar1 = *puVar3;
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar7 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar7;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
        *(uint32_t *)(iStack_30 + 0x10) = uVar1;
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar7 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar7;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 2;
        *(uint32_t *)(iStack_30 + 0x14) = uVar9;
        uStack_40 = uStack_40 | 4;
        if (iStack_30 == 0) {
          iVar7 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_30 = iVar7;
        }
        *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 4;
        *(uint32_t *)(iStack_30 + 0x18) = uVar10;
        uVar1 = stub_GameNetManager_getInstance();
        uVar9 = stub_ClientPlayer_getUin(iVar2);
        stub_GameNetManager_sendToClient(uVar1, uVar9, 0x7d8, aiStack_48, 0, 1, 3, 1, 0);
        stub_PB_ActorTeleportHC_PB_ActorTeleportHC(aiStack_48);
      }
      stub_ClientActor_release(iVar2);
      iVar7 = fld_0x15c_i32();
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 0x14;
    } while (uVar13 < (uint)((fld_0x160_i32() - iVar7 >> 2) * -0x33333333));
  }
  fld_0x160_i32() = iVar7;
  for (iVar7 = fld_0x128_i32(); iVar7 != iVar14; iVar7 = stub_func_0x0185ead8(iVar7)) {
    stub_MpActorManager_tick(*(uint32_t *)(*(int *)(iVar7 + 0x14) + 0x5b8));
  }
  stub_BTManager_Tick(fld_0x2a8_u32());
  return;
LAB_009be816:
  ((FnPtr_t)(*(void **)(*piVar11 + 0xa8)))(piVar11);
  iVar2 = stub_ClientActorMgr_areAllPlayersAsleep();
  bVar12 = (bool)(bVar12 & iVar2 != 0);
  iVar4 = stub_func_0x0185ead8(iVar4);
  goto joined_r0x009be7d6;
}

// ---- loadFromFlatBuffer @ 009bedf0  (_ZN12WorldManager18loadFromFlatBufferEPKvj)
uintptr_t WorldManager::loadFromFlatBuffer(uintptr_t p1, uint32_t v2, uintptr_t v3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7, uintptr_t v8, uintptr_t v9, uintptr_t v10, uintptr_t v11, uintptr_t v12, uintptr_t v13, uintptr_t v14, uintptr_t v15, uintptr_t v16, uintptr_t v17, uintptr_t v18, uintptr_t v19, uintptr_t v20, uintptr_t v21, uintptr_t v22, uintptr_t v23, uintptr_t v24, uintptr_t v25, uintptr_t v26, uintptr_t v27, uintptr_t v28, uintptr_t v29, uintptr_t v30, uintptr_t v31, uintptr_t v32, uintptr_t v33, uintptr_t v34, uintptr_t v35, uintptr_t v36, uintptr_t v37, uintptr_t v38, uintptr_t v39, uintptr_t v40, uintptr_t v41, uintptr_t v42, uintptr_t v43, uintptr_t v44, uintptr_t v45, uintptr_t v46, uintptr_t v47, uintptr_t v48, uintptr_t v49, uintptr_t v50, uintptr_t v51, uintptr_t v52) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint *puVar1;
  FnPtr_t pcVar2;
  uint16_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t *puVar9;
  uint32_t extraout_r1;
  uint *puVar10;
  int *piVar11;
  uint32_t *puVar12;
  uint16_t uVar13;
  uint uVar14;
  uint extraout_r2;
  int64_t *plVar15;
  uint extraout_r2_00;
  uint32_t uVar16;
  int iVar17;
  uint *puVar18;
  uint *extraout_r2_01;
  uint extraout_r2_02;
  uint32_t *puVar19;
  char cVar20;
  uint8_t *extraout_r3;
  uint8_t *puVar21;
  int *extraout_r3_00;
  uint16_t *puVar22;
  uint16_t *extraout_r3_01;
  int *piVar23;
  uint16_t *extraout_r3_02;
  uint16_t *extraout_r3_03;
  uint extraout_r3_04;
  uint32_t *puVar24;
  uint16_t *extraout_r3_05;
  uint extraout_r3_06;
  uint16_t *extraout_r3_07;
  uint extraout_r3_08;
  uint16_t *extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint *extraout_r3_12;
  int iVar25;
  uint32_t uVar26;
  uint8_t *pbVar27;
  uint8_t *pbVar28;
  uint *puVar29;
  uint16_t *extraout_r3_13;
  uint32_t *extraout_r3_14;
  uint32_t *extraout_r3_15;
  int iVar30;
  int *extraout_r3_16;
  int iVar31;
  uint16_t *extraout_r3_17;
  int *piVar32;
  uint32_t *puVar33;
  uint32_t *extraout_r3_18;
  int *piVar34;
  uint *puVar35;
  int *piVar36;
  uint8_t uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  short sVar42;
  int *piVar43;
  int *piVar44;
  uint32_t uVar45;
  uint32_t uVar46;
  uint *unaff_r11;
  bool bVar47;
  int64_t lVar48;
  uint64_t uVar49;
  uint8_t uStack00000000;
  uint8_t uStack000000d4;
  uint8_t uStack000000d8;
  uint8_t uStack000000ec;
  uint8_t uStack000000f0;
  uint8_t uStack00000104;
  uint8_t uStack00000108;
  uint8_t uStack0000011c;
  uint8_t uStack00000120;
  uint8_t uStack00000124;
  uint8_t uStack00000128;
  uint8_t uStack0000012c;
  uint8_t uStack00000130;
  uint auStack_224 [128];

  iVar6 = iRam009bf030;
  iVar17 = iRam009bf030 + 0x200;
  iVar30 = iRam009bf030 + 0x200;
  iVar41 = iRam009bf030 + 0x200;
  iVar4 = iRam009bf030 + 0x200;
  iVar5 = iRam009bf030 + 0x200;
  *(uint32_t *)((intptr_t)auStack_224 + iRam009bf030 + 0x220) =(uint32_t)(uintptr_t)(this);
  *(int *)((intptr_t)auStack_224 + iRam009bf030 + 0x218) = (uintptr_t)iRam009bf034;
  puVar21 =(uint8_t *)(((uintptr_t)&v33 + (uintptr_t)iRam009bf030));
  *(uint32_t *)(((uintptr_t)&v35 + (uintptr_t)iRam009bf030)) = 0;
  *(uint32_t *)(((uintptr_t)&v37 + (uintptr_t)iRam009bf030)) = 0;
  *(int **)(((uintptr_t)&v33 + (uintptr_t)iRam009bf030)) = (int *)(__b_p1);
  *(uint *)(((uintptr_t)&v34 + (uintptr_t)iRam009bf030)) = (intptr_t)__b_p1 + v2;
  *(uint32_t *)(((uintptr_t)&v36 + (uintptr_t)iRam009bf030)) = 0x40;
  *(uint32_t *)(((uintptr_t)&v38 + (uintptr_t)iRam009bf030)) = uRam009bf038;
  if (v2 < 4) {
SUB_009bfdc0:
    lVar48 = stub_ClientActor_getCurObjId();
    lVar48 = lVar48 + CONCAT44(uRam009c00e4,uRam009c00e0);
    stub_ClientActor_resetObjId((int)lVar48, (int)((uint64_t)lVar48 >> 0x20));
    return 0;
  }
  if ((((intptr_t)__b_p1 + v2) - 4) < (intptr_t)__b_p1) {
    stub_func_0x009bfdc0();
    puVar21 = extraout_r3;
  }
  iVar7 = stub_WorldGlobal_Verify((intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0), puVar21);
  if (iVar7 == 0) goto SUB_009bfdc0;
  __b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0));
  *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c) = (int *)(__b_p1);
  if (__b_p1 == 0) {
    stub_func_0x009bfdd0();
    __b_p1 = (uintptr_t) extraout_r3_00;
  }
  puVar22 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  if (*puVar22 < (uintptr_t)(0x1f)) {
    stub_func_0x009bfde2();
    puVar22 = extraout_r3_01;
  }
  uVar13 = puVar22[0xf];
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = 0;
  if (uVar13 != 0) {
    *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) =
         *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (uint)uVar13);
  }
  uVar14 = (intptr_t)puVar22[3];
  if (uVar14 == 0) {
    stub_func_0x009c0dba();
    uVar14 = extraout_r2;
  }
  plVar15 = (int64_t *)(uVar14 + *(int *)((intptr_t)auStack_224 + iVar6 + 0x21c));
  lVar48 = *plVar15;
  if ((int)*plVar15 == 0 && *(int *)((intptr_t)plVar15 + 4) == 0) {
    lVar48 = stub_func_0x009c0dba();
  }
  lVar48 = lVar48 + CONCAT44(uRam009bf02c,uRam009bf028);
  stub_ClientActor_resetObjId((int)lVar48, (int)((uint64_t)lVar48 >> 0x20));
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar7 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
  uVar14 = (uint)*puVar22;
  if (0x10 < uVar14) {
    if (puVar22[8] != 0) {
      stub_func_0x009bfdf4();
    }
    puVar22 = (uint16_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) - iVar7);
    uVar14 = (uint)*puVar22;
  }
  if (uVar14 < 0xf) {
    stub_func_0x009c0d86();
    uVar14 = extraout_r2_00;
    puVar22 = extraout_r3_02;
  }
  if (puVar22[7] != 0) {
    piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
    iVar7 = *(int *)((intptr_t)piVar23 + (intptr_t)puVar22[7]);
    if (0 < iVar7) {
      *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x134) = iVar7;
      iVar7 = *piVar23;
      *(int *)(&v4 + iVar6) = iVar7;
      puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
      uVar14 = (uint)*puVar22;
    }
  }
  if (uVar14 < 0x1d) {
    stub_func_0x009c0d86();
    puVar22 = extraout_r3_03;
  }
  uVar14 = (intptr_t)puVar22[0xe];
  if (uVar14 == 0) {
    stub_func_0x009c0d86();
    uVar14 = extraout_r3_04;
  }
  iVar7 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14);
  if (iVar7 < 0) {
    iVar7 = stub_func_0x009c0d86();
  }
  *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x138) = iVar7;
  __idivmod(iVar7, uRam009bf03c);
  uVar8 = __fb((float)(int32_t)__w32(extraout_r1));
  uVar8 = __fb(__asf(uVar8) * __asf(uRam009bf040));
  uVar8 = __fb(__asf(uVar8) / __asf(uRam009bf044));
  uVar8 = __fb(__asf(uVar8) + __asf(uRam009bf048));
  iVar7 = (__asf(uVar8) >= __asf(uRam009bf040));
  if (iVar7 != 0) {
    uVar8 = __fb(__asf(uVar8) - __asf(uRam009bf040));
  }
  stub_func_0x0064267c(uVar8);
  uVar8 = ((int32_t)__asf(0));
  setTimeHour(*(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x220));
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar7 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
  uVar13 = *puVar22;
  if (0x12 < uVar13) {
    if (puVar22[9] != 0) {
      piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
      iVar7 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
      puVar24 = (uint32_t *)((intptr_t)piVar23 + (intptr_t)puVar22[9]);
      uVar8 = puVar24[1];
      uVar16 = puVar24[2];
      *(uint32_t *)(iVar7 + 0x108) = *puVar24;
      *(uint32_t *)(iVar7 + 0x10c) = uVar8;
      *(uint32_t *)(iVar7 + 0x110) = uVar16;
      iVar7 = *piVar23;
      puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
      uVar13 = *puVar22;
    }
    if (0x16 < uVar13) {
      if (puVar22[0xb] != 0) {
        stub_func_0x009c0d96();
      }
      puVar22 = (uint16_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) - iVar7);
      uVar13 = *puVar22;
    }
  }
  uVar8 = 0;
  if ((8 < uVar13) && (puVar22[4] != 0)) {
    uVar8 = *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[4]);
  }
  *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x174) = uVar8;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar7 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
  uVar13 = *puVar22;
  *(int *)(&v4 + iVar6) = iVar7;
  uVar8 = 0;
  if ((0x34 < uVar13) && (uVar14 = (intptr_t)puVar22[0x1a], uVar14 != 0)) {
    uVar8 = *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14);
  }
  *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x178) = uVar8;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  bVar47 = false;
  iVar7 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
  *(int *)(&v4 + iVar6) = iVar7;
  if ((0x36 < *puVar22) && (uVar14 = (intptr_t)puVar22[0x1b], uVar14 != 0)) {
    bVar47 = *(char *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14) != '\0';
  }
  setIsEmptyFlatCreated(*(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x220));
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar7 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
  *(int *)(&v4 + iVar6) = iVar7;
  uVar13 = *puVar22;
  if (uVar13 < 0x29) {
LAB_009bf01a:
    if (4 < uVar13) goto LAB_009bf04c;
  }
  else {
    if (puVar22[0x14] != 0) {
      piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
      iVar7 = *(int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x14]);
      if (iVar7 != 0) {
        *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x44) = iVar7;
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        *(int *)(&v4 + iVar6) = *piVar23;
        uVar13 = *puVar22;
        goto LAB_009bf01a;
      }
    }
LAB_009bf04c:
    piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[2]);
    if (((puVar22[2] != 0) && (puVar10 = (uint *)(*piVar23 + (intptr_t)piVar23), puVar10 != (uint *)0x0))
       && (*puVar10 != 0)) {
      *(uint **)(&v4 + iVar6) = (uint *)(puVar10 + 1);
      *(uint32_t *)(&v5 + iVar6) = 0;
      puVar35 = (uint *)(&uStack0000011c + iVar6);
      do {
        uVar8 = 0;
        iVar7 = **(int **)(&v4 + iVar6);
        *(int *)(&v6 + iVar6) = iVar7;
        piVar23 = (int *)(iVar7 + (intptr_t)*(int **)(&v4 + iVar6));
        if ((4 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[2], uVar14 != 0)) {
          uVar8 = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        }
        iVar7 =(int)(uintptr_t)(getMapData(*(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x220), uVar8));
        if ((*(uint16_t *)((intptr_t)piVar23 - *piVar23) < 7) ||
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[3],
           puVar24 = (uint32_t *)((intptr_t)piVar23 + uVar14), uVar14 == 0)) goto LAB_009bf2f0;
        uVar8 = puVar24[1];
        uVar16 = puVar24[2];
        *(uint32_t *)(iVar7 + 4) = *puVar24;
        *(uint32_t *)(iVar7 + 8) = uVar8;
        *(uint32_t *)(iVar7 + 0xc) = uVar16;
        cVar20 = '\0';
        if ((8 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[4], uVar14 != 0)) {
          cVar20 = '\x01' - (*(char *)((intptr_t)piVar23 + uVar14) == '\0');
        }
        *(char *)(iVar7 + 0x10) = cVar20;
        cVar20 = '\0';
        if ((10 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[5], uVar14 != 0)) {
          cVar20 = '\x01' - (*(char *)((intptr_t)piVar23 + uVar14) == '\0');
        }
        *(char *)(iVar7 + 0x11) = cVar20;
        cVar20 = '\0';
        if ((0x16 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[0xb], uVar14 != 0)) {
          cVar20 = '\x01' - (*(char *)((intptr_t)piVar23 + uVar14) == '\0');
        }
        *(char *)(iVar7 + 0x12) = cVar20;
        uVar8 = 0;
        if ((0xc < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[6], uVar14 != 0)) {
          uVar8 = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        }
        *(uint32_t *)(iVar7 + 0x14) = uVar8;
        uVar8 = 0;
        if ((0xe < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[7], uVar14 != 0)) {
          uVar8 = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        }
        *(uint32_t *)(iVar7 + 0x18) = uVar8;
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        if (*puVar22 < (uintptr_t)(0x11)) {
          stub_func_0x009bfcb2();
          puVar22 = extraout_r3_05;
        }
        uVar14 = (intptr_t)puVar22[8];
        if (uVar14 == 0) {
          stub_func_0x009bfcb2();
          uVar14 = extraout_r3_06;
        }
        *(uint32_t *)(iVar7 + 0x1c) = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        if (*puVar22 < (uintptr_t)(0x13)) {
          stub_func_0x009bfcc4();
          puVar22 = extraout_r3_07;
        }
        uVar14 = (intptr_t)puVar22[9];
        if (uVar14 == 0) {
          stub_func_0x009bfcc4();
          uVar14 = extraout_r3_08;
        }
        *(uint32_t *)(iVar7 + 0x20) = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        if (*puVar22 < (uintptr_t)(0x19)) {
          stub_func_0x009bfc9e();
          puVar22 = extraout_r3_09;
        }
        uVar14 = (intptr_t)puVar22[0xc];
        if (uVar14 == 0) {
          stub_func_0x009bfc9e();
          uVar14 = extraout_r3_10;
        }
        *(uint32_t *)(iVar7 + 0x24) = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        uVar8 = 0;
        if ((0x1a < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[0xd], uVar14 != 0)) {
          uVar8 = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        }
        *(uint32_t *)(iVar7 + 0x28) = uVar8;
        iVar40 = 0;
        if ((0x1c < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[0xe], uVar14 != 0)) {
          iVar40 = (int)*(short *)((intptr_t)piVar23 + uVar14);
        }
        *(int *)(iVar7 + 0x2c) = iVar40;
        uVar8 = 0;
        if ((0x24 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[0x12], uVar14 != 0)) {
          uVar8 = *(uint32_t *)((intptr_t)piVar23 + uVar14);
        }
        *(uint32_t *)(iVar7 + 0x30) = uVar8;
        iVar40 = 0;
        if ((0x26 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[0x13], uVar14 != 0)) {
          iVar40 = (int)*(short *)((intptr_t)piVar23 + uVar14);
        }
        *(int *)(iVar7 + 0x34) = iVar40;
        *(uint32_t *)(iVar7 + 0x3c) = *(uint32_t *)(iVar7 + 0x38);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        if (((0x14 < *puVar22) &&
            (piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[10]), puVar22[10] != 0)) &&
           ((intptr_t)piVar34 + *piVar34 != 0)) {
          uVar14 = 0;
          while( true ) {
            piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[10]);
            if (puVar22[10] == 0) goto LAB_009bf2f0;
            puVar29 = (uint *)((intptr_t)piVar34 + *piVar34);
            if (*puVar29 <= (uintptr_t)(uVar14)) break;
            puVar29 = puVar29 + uVar14 + 1;
            piVar34 = (int *)((intptr_t)puVar29 + *puVar29);
            *(uint32_t *)(&uStack00000128 + iVar6) = 0;
            *(uint32_t *)(&uStack0000012c + iVar6) = 0;
            *(uint32_t *)(&uStack00000130 + iVar6) = 0;
            puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
            uVar13 = *puVar22;
            if (uVar13 < 5) {
              uVar8 = 0;
              *puVar35 = 0;
            }
            else {
              uVar38 = 0;
              if (puVar22[2] != 0) {
                uVar38 = *(uint *)((intptr_t)piVar34 + (intptr_t)puVar22[2]);
              }
              *puVar35 = uVar38;
              if (uVar13 < 7) {
                stub_func_0x009c0d60();
              }
              uVar38 = (intptr_t)puVar22[3];
              if (uVar38 == 0) {
                stub_func_0x009c0d60();
                uVar38 = extraout_r3_11;
              }
              uVar8 = *(uint32_t *)((intptr_t)piVar34 + uVar38);
            }
            if (*(int *)((intptr_t)auStack_224 + iVar6 + 0x210) == 0) {
              uVar8 = __fb(__asf(uVar8) * __asf(uRam009bf388));
            }
            *(uint32_t *)(&uStack00000120 + iVar6) = uVar8;
            if (uVar13 < 9) {
              *(uint32_t *)(&uStack00000124 + iVar6) = 0;
              goto LAB_009bf2f0;
            }
            uVar8 = 0;
            if (puVar22[4] != 0) {
              uVar8 = *(uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[4]);
            }
            *(uint32_t *)(&uStack00000124 + iVar6) = uVar8;
            if ((uVar13 < 0xb) ||
               (unaff_r11 = (uint *)((intptr_t)piVar34 + (intptr_t)puVar22[5]), puVar22[5] == 0))
            goto LAB_009bf2f0;
            *(uint *)(&uStack0000012c + iVar6) = unaff_r11[1];
            *(uint *)(&uStack00000130 + iVar6) = unaff_r11[2];
            *(uint *)(&uStack00000128 + iVar6) = *unaff_r11;
            puVar29 = *(uint **)(iVar7 + 0x3c);
            if (puVar29 == *(uint **)(iVar7 + 0x40)) {
              stub_func_0x009bfca4();
              puVar29 = extraout_r3_12;
            }
            iVar40 = 0;
            if (puVar29 != (uint *)0x0) {
              uVar38 = *(uint *)(&uStack00000120 + iVar6);
              uVar39 = *(uint *)(&uStack00000124 + iVar6);
              *puVar29 = *puVar35;
              puVar29[1] = uVar38;
              puVar29[2] = uVar39;
              uVar38 = *(uint *)(&uStack0000012c + iVar6);
              unaff_r11 = *(uint **)(&uStack00000130 + iVar6);
              puVar29[3] = *(uint *)(&uStack00000128 + iVar6);
              puVar29[4] = uVar38;
              puVar29[5] = (intptr_t)unaff_r11;
              iVar40 = *(int *)(iVar7 + 0x3c);
            }
            *(int *)(iVar7 + 0x3c) = iVar40 + 0x18;
            iVar40 = (__asf(*(uint32_t *)(&uStack00000120 + iVar6)) <= __asf(0));
            if ((iVar40 != 0) && (*puVar35 == uRam009bf38c)) {
              addUnlockItem(*(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x220));
            }
            uVar14 = uVar14 + 1;
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            if (*puVar22 < (uintptr_t)(0x15)) goto LAB_009bf2f0;
          }
        }
        *(uint32_t *)(iVar7 + 0x48) = *(uint32_t *)(iVar7 + 0x44);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        if (((0x1e < *puVar22) &&
            (piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0xf]), puVar22[0xf] != 0)) &&
           ((intptr_t)piVar34 + *piVar34 != 0)) {
          uVar13 = puVar22[0xf];
          unaff_r11 = (uint *)0x0;
          while( true ) {
            if (uVar13 == 0) {
                    /* WARNING: Does not return */
              pcVar2 = ((FnPtr_t)0);
              (*pcVar2)();
            }
            piVar34 = (int *)((intptr_t)piVar23 + (uint)uVar13);
            puVar24 = (uint32_t *)((intptr_t)piVar34 + *piVar34);
            if ((uint *)*puVar24 <= unaff_r11) break;
            puVar29 = puVar24 + (intptr_t)unaff_r11 * 3 + 1;
            *(uint *)(&uStack00000120 + iVar6) = puVar29[1];
            uVar14 = *puVar29;
            *(uint *)(&uStack00000124 + iVar6) = puVar29[2];
            *puVar35 = uVar14;
            stub_func_0x006a6b34(iVar7 + 0x44,puVar35);
            unaff_r11 = (uint *)((intptr_t)unaff_r11 + 1);
            if (*(uint16_t *)((intptr_t)piVar23 - *piVar23) < 0x1f) goto LAB_009bf2f0;
            uVar13 = ((uint16_t *)((intptr_t)piVar23 - *piVar23))[0xf];
          }
        }
        *(uint32_t *)(iVar7 + 0x78) = *(uint32_t *)(iVar7 + 0x74);
        *(uint32_t *)(iVar7 + 0x6c) = *(uint32_t *)(iVar7 + 0x68);
        *(uint32_t *)(iVar7 + 0x88) = *(uint32_t *)(iVar7 + 0x80);
        *(uint32_t *)(iVar7 + 0x8c) = *(uint32_t *)(iVar7 + 0x84);
        *(uint32_t *)(iVar7 + 0x60) = *(uint32_t *)(iVar7 + 0x5c);
        *(uint32_t *)(iVar7 + 0x54) = *(uint32_t *)(iVar7 + 0x50);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        uVar13 = *puVar22;
        if (((0x20 < uVar13) &&
            (piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x10]), puVar22[0x10] != 0)) &&
           (piVar34 = (int *)((intptr_t)piVar34 + *piVar34), piVar34 != (int *)0x0)) {
          if (((10 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
              (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[5],
              piVar34 = (int *)((intptr_t)piVar34 + uVar14), uVar14 != 0)) &&
             ((puVar29 = (uint *)(*piVar34 + (intptr_t)piVar34), puVar29 != (uint *)0x0 &&
              (*puVar29 != 0)))) {
            puVar18 = puVar29 + 1;
            uVar14 = 0;
            do {
              *puVar35 = *puVar18;
              *(uint *)(&uStack00000120 + iVar6) = puVar18[1];
              puVar1 = puVar18 + 2;
              uVar14 = uVar14 + 1;
              puVar18 = puVar18 + 3;
              *(uint *)(&uStack00000124 + iVar6) = *puVar1;
              stub_func_0x006a6b34(iVar7 + 0x74,puVar35);
            } while (uVar14 < *puVar29);
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            uVar13 = *puVar22;
            if (uVar13 < 0x21) goto LAB_009bf2f0;
          }
          piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x10]);
          if (puVar22[0x10] == 0) goto LAB_009bf2f0;
          piVar34 = (int *)((intptr_t)piVar34 + *piVar34);
          if ((((8 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
               (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[4],
               piVar34 = (int *)((intptr_t)piVar34 + uVar14), uVar14 != 0)) &&
              (puVar29 = (uint *)(*piVar34 + (intptr_t)piVar34), puVar29 != (uint *)0x0)) &&
             (*puVar29 != 0)) {
            puVar18 = puVar29 + 1;
            uVar14 = 0;
            do {
              *puVar35 = *puVar18;
              *(uint *)(&uStack00000120 + iVar6) = puVar18[1];
              puVar1 = puVar18 + 2;
              uVar14 = uVar14 + 1;
              puVar18 = puVar18 + 3;
              *(uint *)(&uStack00000124 + iVar6) = *puVar1;
              stub_func_0x006a6b34(iVar7 + 0x68,puVar35);
            } while (uVar14 < *puVar29);
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            uVar13 = *puVar22;
            if (uVar13 < 0x21) goto LAB_009bf2f0;
          }
          piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x10]);
          if (puVar22[0x10] == 0) goto LAB_009bf2f0;
          piVar34 = (int *)((intptr_t)piVar34 + *piVar34);
          if (((6 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
              (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[3],
              piVar34 = (int *)((intptr_t)piVar34 + uVar14), uVar14 != 0)) &&
             ((puVar29 = (uint *)(*piVar34 + (intptr_t)piVar34), puVar29 != (uint *)0x0 &&
              (*puVar29 != 0)))) {
            puVar18 = puVar29 + 1;
            uVar14 = 0;
            do {
              *puVar35 = *puVar18;
              *(uint *)(&uStack00000120 + iVar6) = puVar18[1];
              puVar1 = puVar18 + 2;
              uVar14 = uVar14 + 1;
              puVar18 = puVar18 + 3;
              *(uint *)(&uStack00000124 + iVar6) = *puVar1;
              stub_func_0x006a6b34(iVar7 + 0x5c,puVar35);
            } while (uVar14 < *puVar29);
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            uVar13 = *puVar22;
            if (uVar13 < 0x21) goto LAB_009bf2f0;
          }
          piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x10]);
          if (puVar22[0x10] == 0) goto LAB_009bf2f0;
          piVar34 = (int *)((intptr_t)piVar34 + *piVar34);
          if (((4 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
              (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[2],
              piVar34 = (int *)((intptr_t)piVar34 + uVar14), uVar14 != 0)) &&
             ((puVar29 = (uint *)(*piVar34 + (intptr_t)piVar34), puVar29 != (uint *)0x0 &&
              (*puVar29 != 0)))) {
            puVar18 = puVar29 + 1;
            uVar14 = 0;
            do {
              *puVar35 = *puVar18;
              *(uint *)(&uStack00000120 + iVar6) = puVar18[1];
              puVar1 = puVar18 + 2;
              uVar14 = uVar14 + 1;
              puVar18 = puVar18 + 3;
              *(uint *)(&uStack00000124 + iVar6) = *puVar1;
              stub_func_0x006a6b34(iVar7 + 0x50,puVar35);
            } while (uVar14 < *puVar29);
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            uVar13 = *puVar22;
            if (uVar13 < 0x21) goto LAB_009bf2f0;
          }
          piVar34 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x10]);
          if (puVar22[0x10] == 0) goto LAB_009bf2f0;
          piVar34 = (int *)((intptr_t)piVar34 + *piVar34);
          unaff_r11 = (uint *)(uint)*(uint16_t *)((intptr_t)piVar34 - *piVar34);
          if ((((((uintptr_t)&PrefetchAbort) < (uintptr_t)unaff_r11) &&
               (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[6],
               piVar34 = (int *)((intptr_t)piVar34 + uVar14), uVar14 != 0)) &&
              (piVar34 = (int *)(*piVar34 + (intptr_t)piVar34), piVar34 != (int *)0x0)) &&
             (*piVar34 != 0)) {
            *(int **)(&v6 + iVar6) = (int *)(piVar34 + 1);
            unaff_r11 = (uint *)0x0;
            do {
              puVar29 = *(uint **)(iVar7 + 0x88);
              iVar40 = -(((int)*(char *)(*(int *)(&v6 + iVar6) + (intptr_t)unaff_r11) >> 0x1f) -
                         (int)*(char *)(*(int *)(&v6 + iVar6) + (intptr_t)unaff_r11) >> 0x1f);
              if (puVar29 == *(uint **)(iVar7 + 0x90)) {
                uVar8 = *(uint32_t *)(iVar7 + 0x88);
                *(uint32_t *)(&v7 + iVar6) = uVar8;
                *(uint32_t *)(&v26 + iVar6) = uVar8;
                uVar8 = *(uint32_t *)(iVar7 + 0x8c);
                *(uint32_t *)(&v27 + iVar6) = uVar8;
                stub_func_0x009b4bd0(iVar7 + 0x80,*(uint32_t *)(&v7 + iVar6),uVar8,iVar40);
              }
              else {
                uVar14 = *(uint *)(iVar7 + 0x8c);
                *(uint *)(iVar7 + 0x8c) = uVar14 + 1;
                if (uVar14 == 0x1f) {
                  *(uint32_t *)(iVar7 + 0x8c) = 0;
                  *(uint **)(iVar7 + 0x88) = (uint *)(puVar29 + 1);
                }
                uVar14 = 1 << (uVar14 & 0xff);
                if (iVar40 == 0) {
                  uVar14 = *puVar29 & ~uVar14;
                }
                else {
                  uVar14 = uVar14 | *puVar29;
                }
                *puVar29 = uVar14;
              }
              unaff_r11 = (uint *)((intptr_t)unaff_r11 + 1);
            } while (unaff_r11 < (uint *)*piVar34);
            puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
            uVar13 = *puVar22;
          }
          if (((uVar13 < 0x23) ||
              (piVar23 = (int *)((intptr_t)piVar23 + (intptr_t)puVar22[0x11]), puVar22[0x11] == 0)) ||
             (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 == (int *)0x0)) {
            *(uint8_t *)(iVar7 + 0x94) = 0;
          }
          else {
            *(uint8_t *)(iVar7 + 0x94) = 1;
            if (*(uint16_t *)((intptr_t)piVar23 - *piVar23) < 7) goto LAB_009bf2f0;
            uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[3];
            puVar24 = (uint32_t *)((intptr_t)piVar23 + uVar14);
            if (uVar14 == 0) {
              stub_func_0x009bf2ee();
              puVar24 = extraout_r3_14;
            }
            uVar8 = puVar24[1];
            uVar16 = puVar24[2];
            *(uint32_t *)(iVar7 + 0xa4) = *puVar24;
            *(uint32_t *)(iVar7 + 0xa8) = uVar8;
            *(uint32_t *)(iVar7 + 0xac) = uVar16;
            if (*(uint16_t *)((intptr_t)piVar23 - *piVar23) < 5) goto LAB_009bf2f0;
            uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[2];
            puVar24 = (uint32_t *)((intptr_t)piVar23 + uVar14);
            if (uVar14 == 0) {
              stub_func_0x009bf2ee();
              puVar24 = extraout_r3_15;
            }
            uVar8 = puVar24[1];
            uVar16 = puVar24[2];
            *(uint32_t *)(iVar7 + 0x98) = *puVar24;
            *(uint32_t *)(iVar7 + 0x9c) = uVar8;
            *(uint32_t *)(iVar7 + 0xa0) = uVar16;
            iVar40 = 0;
            if ((0xc < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
               (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[6], uVar14 != 0)) {
              iVar40 = (int)*(char *)((intptr_t)piVar23 + uVar14);
            }
            *(int *)(iVar7 + 0xb8) = iVar40;
            iVar40 = 0;
            if ((10 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
               (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[5], uVar14 != 0)) {
              iVar40 = (int)*(char *)((intptr_t)piVar23 + uVar14);
            }
            *(int *)(iVar7 + 0xb4) = iVar40;
            iVar40 = 0;
            if ((8 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
               (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[4], uVar14 != 0)) {
              iVar40 = (int)*(char *)((intptr_t)piVar23 + uVar14);
            }
            *(int *)(iVar7 + 0xb0) = iVar40;
          }
        }
        iVar7 = *(int *)(&v5 + iVar6);
        *(int *)(&v4 + iVar6) = *(int *)(&v4 + iVar6) + 4;
        uVar14 = *puVar10;
        *(uint *)(&v5 + iVar6) = iVar7 + 1U;
      } while (iVar7 + 1U < uVar14);
      piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
      iVar7 = *piVar23;
      puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar7);
      *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar7;
      uVar13 = *puVar22;
    }
    if (10 < uVar13) {
      iVar7 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x21c);
      piVar23 = (int *)(iVar7 + (intptr_t)puVar22[5]);
      if ((((puVar22[5] != 0) && (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 != (int *)0x0)
           ) && (0x14 < uVar13)) &&
         ((puVar22[10] != 0 && ('\0' < *(signed char *)(iVar7 + (intptr_t)puVar22[10]))))) {
        iVar7 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x18);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar7;
        if (iVar7 == 0) {
          stub_func_0x009c0d66();
        }
        iVar7 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x1c);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar7;
        if (iVar7 == 0) {
          stub_func_0x009c0d4c();
        }
        iVar7 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x20);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar7;
        if (iVar7 == 0) {
          stub_func_0x009bfe4a();
        }
        iVar7 = iRam009bf974;
        iVar31 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
        iVar40 = *(int *)(iVar31 + 0x60);
        uVar16 = *(uint32_t *)(iVar31 + 0x50);
        uVar26 = *(uint32_t *)(iVar31 + 0x54);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar40;
        iVar25 = 5 - (uint)(iVar40 == 1);
        iVar40 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x218);
        *(int *)(iVar31 + 0x60) = iVar25;
        puVar24 = *(uint32_t **)(iVar40 + iVar7);
        *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar16;
        *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x214) = uVar26;
        uVar8 = *puVar24;
        *(int *)((intptr_t)auStack_224 + iVar17) = iVar25;
        *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x204) = *(uint32_t *)(iVar31 + 0x148);
        stub_ClientCSMgr_alterWorldType(uVar8, iVar31, uVar16, uVar26);
        if (((0x10 < *(uint16_t *)((intptr_t)piVar23 - *piVar23)) &&
            (uVar14 = (uint)((uint16_t *)((intptr_t)piVar23 - *piVar23))[8], uVar14 != 0)) &&
           ('\0' < *(signed char *)((intptr_t)piVar23 + uVar14))) {
          iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
          *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = *(uint32_t *)(iVar17 + 0xd0);
          *(uint *)(iVar17 + 0xd0) = *(uint *)((intptr_t)auStack_224 + iVar6 + 0x210) | 3;
        }
        iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
        uVar8 = *(uint32_t *)(iVar17 + 0x18);
        *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
        stub_GameMakerManager_loadGameRule(uVar8, piVar23);
        uVar8 = *(uint32_t *)(iVar17 + 0x18);
        *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
        stub_GameMakerManager_setNearestGameRule(uVar8, 0xb, 0x40000000);
      }
    }
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  puVar10 = *(uint **)(iVar17 + 0x18c);
  *(uint **)(iVar17 + 400) = (uint *)(puVar10);
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
  uVar13 = *puVar22;
  if (0x18 < uVar13) {
    piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0xc]);
    if (((puVar22[0xc] != 0) &&
        (puVar35 = (uint *)((intptr_t)piVar23 + *piVar23), puVar35 != (uint *)0x0)) && (*puVar35 != 0)) {
      iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
      iVar7 = 0;
      puVar29 = puVar35;
      do {
        uVar14 = puVar29[1];
        puVar18 = *(uint **)(iVar17 + 0x194);
        *(uint *)(&uStack0000011c + iVar6) = uVar14;
        if (puVar18 == puVar10) {
          stub_func_0x006a76cc(iVar17 + 0x18c,&uStack0000011c + iVar6);
          if (*puVar35 <= (uintptr_t)(iVar7) + 1U) goto LAB_009bf7bc;
        }
        else {
          iVar40 = 0;
          if (puVar10 != (uint *)0x0) {
            *puVar10 = uVar14;
            iVar40 = *(int *)(iVar17 + 400);
          }
          *(int *)(iVar17 + 400) = iVar40 + 4;
          if (*puVar35 <= (uintptr_t)(iVar7) + 1U) goto LAB_009bf7bc;
        }
        iVar7 = iVar7 + 1;
        puVar10 = *(uint **)(iVar17 + 400);
        puVar29 = puVar29 + 1;
      } while( true );
    }
    goto LAB_009bf7c6;
  }
LAB_009bf808:
  if (uVar13 < 0x1b) goto LAB_009bf876;
  goto LAB_009bf80c;
LAB_009bf7bc:
  unaff_r11 = puVar29 + 2;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
  uVar13 = *puVar22;
LAB_009bf7c6:
  if (uVar13 < 0x25) goto LAB_009bf808;
  piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x12]);
  if (((puVar22[0x12] != 0) && (puVar10 = (uint *)((intptr_t)piVar23 + *piVar23), puVar10 != (uint *)0x0)
      ) && (*puVar10 != 0)) {
    uVar14 = 0;
    unaff_r11 = *(uint **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009bf978);
    puVar35 = puVar10;
    do {
      puVar35 = puVar35 + 1;
      stub_PermitsManager_banItem(*unaff_r11, *puVar35, 1);
      uVar14 = uVar14 + 1;
    } while (uVar14 < *puVar10);
    piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
    iVar17 = *piVar23;
    puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
    uVar13 = *puVar22;
    goto LAB_009bf808;
  }
LAB_009bf80c:
  piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0xd]);
  if (((puVar22[0xd] != 0) && ((intptr_t)piVar23 + *piVar23 != 0)) &&
     (iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220), *(int *)(iVar17 + 0x18) != 0)) {
    stub_GameMakerManager_load();
    iVar7 = *(int *)(iVar17 + 0x20);
    if (iVar7 != 0) {
      uVar8 = *(uint32_t *)(iVar17 + 0x18);
      *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
      stub_BaseSettingManager_fitWithOldRules(iVar7, uVar8);
    }
    iVar17 = isGameMakerRunMode();
    if (iVar17 != 0) {
      uVar8 = *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x18);
      *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
      uVar8 = stub_GameMakerManager_getRuleOptionVal(uVar8, 0x17);
      iVar17 = (__asf(uVar8) == __asf(0x3f800000));
      if (iVar17 != 0) {
        *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x14c) = 0;
      }
    }
    piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
    iVar17 = *piVar23;
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
    puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
    uVar13 = *puVar22;
  }
  if ((((0x3c < uVar13) &&
       (piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x1e]),
       puVar22[0x1e] != 0)) && ((intptr_t)piVar23 + *piVar23 != 0)) &&
     (*(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x20) != 0)) {
    stub_BaseSettingManager_load();
  }
LAB_009bf876:
  if (*(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x1c) != 0) {
    piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
    iVar17 = *piVar23;
    puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
    if (((0x22 < *puVar22) &&
        (uVar14 = (intptr_t)puVar22[0x11],
        piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14), uVar14 != 0)) &&
       ((intptr_t)piVar23 + *piVar23 != 0)) {
      stub_CameraConfig_load();
    }
  }
  iVar17 = isGameMakerRunMode();
  if ((iVar17 != 0) &&
     (*(int *)(**(int **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009bf97c) + 0xd4) != 2))
  {
    iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
    uVar8 = *(uint32_t *)(iVar17 + 0x18);
    *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
    stub_GameMakerManager_setCustomGameStage(uVar8, 1, 0);
    uVar8 = *(uint32_t *)(iVar17 + 0x18);
    *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
    stub_GameMakerManager_getRuleOptionVal(uVar8, 0x17);
    iVar17 = ((int32_t)__asf(0));
    if (iVar17 == 1) {
      stub_func_0x009c08de();
    }
  }
  uVar8 = *(uint32_t *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x40);
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  uVar13 = *puVar22;
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
  uVar16 = 0;
  uVar26 = 0;
  if ((0x20 < uVar13) && (puVar22 = (uint16_t *)(intptr_t)puVar22[0x10], puVar22 != (uint16_t *)0x0)) {
    puVar22 = (uint16_t *)((intptr_t)puVar22 + *(int *)((intptr_t)auStack_224 + iVar6 + 0x21c));
    uVar16 = *(uint32_t *)puVar22;
    uVar26 = *(uint32_t *)(puVar22 + 2);
  }
  stub_ChunkRandGen_setSeed64(uVar8, puVar22, uVar16, uVar26);
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
  uVar13 = *puVar22;
  if (0x26 < uVar13) {
    piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x13]);
    if ((puVar22[0x13] != 0) && (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 != (int *)0x0))
    {
      iVar17 = 0;
      if ((0x2c < uVar13) &&
         (piVar34 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x16]),
         puVar22[0x16] != 0)) {
        iVar17 = (intptr_t)piVar34 + *piVar34;
      }
      if (*piVar23 != 0) {
        pbVar27 = (uint8_t *)(iVar17 + 4);
        iVar7 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
        unaff_r11 = (uint *)(iVar7 + 0x1b8);
        piVar34 = piVar23 + 1;
        do {
          while( true ) {
            *(int *)(&uStack0000011c + iVar6) = *piVar34;
            *(int *)(&uStack00000120 + iVar6) = piVar34[1];
            *(int *)(&uStack00000124 + iVar6) = piVar34[2];
            if (iVar17 != 0) break;
            *(uint32_t *)(&uStack00000128 + iVar6) = 0;
            puVar24 = *(uint32_t **)(iVar7 + 0x1bc);
            if (puVar24 != *(uint32_t **)(iVar7 + 0x1c0)) goto LAB_009bf98e;
LAB_009bf9d4:
            stub_func_0x009b4e5c(unaff_r11,&uStack0000011c + iVar6);
            pbVar28 = pbVar27 + (-3 - iVar17);
            piVar34 = piVar34 + 3;
            pbVar27 = pbVar27 + 1;
            if ((uint8_t *)*piVar23 <= pbVar28) goto LAB_009bf9ec;
          }
          *(uint *)(&uStack00000128 + iVar6) = (uint)*pbVar27;
          puVar24 = *(uint32_t **)(iVar7 + 0x1bc);
          if (puVar24 == *(uint32_t **)(iVar7 + 0x1c0)) goto LAB_009bf9d4;
LAB_009bf98e:
          iVar40 = 0;
          if (puVar24 != (uint32_t *)0x0) {
            uVar8 = *(uint32_t *)(&uStack00000120 + iVar6);
            uVar16 = *(uint32_t *)(&uStack00000124 + iVar6);
            *puVar24 = *(uint32_t *)(&uStack0000011c + iVar6);
            puVar24[1] = uVar8;
            puVar24[2] = uVar16;
            puVar24[3] = *(uint32_t *)(&uStack00000128 + iVar6);
            iVar40 = *(int *)(iVar7 + 0x1bc);
          }
          *(int *)(iVar7 + 0x1bc) = iVar40 + 0x10;
          pbVar28 = pbVar27 + (-3 - iVar17);
          piVar34 = piVar34 + 3;
          pbVar27 = pbVar27 + 1;
        } while (pbVar28 < (uint8_t *)*piVar23);
LAB_009bf9ec:
        piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
        iVar17 = *piVar23;
        puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
        uVar13 = *puVar22;
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
      }
    }
    if (0x2a < uVar13) {
      piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x15]);
      if (((puVar22[0x15] != 0) &&
          (puVar10 = (uint *)((intptr_t)piVar23 + *piVar23), puVar10 != (uint *)0x0)) && (*puVar10 != 0))
      {
        uVar14 = 0;
        puVar35 = puVar10 + 1;
        puVar29 = (uint *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x1c4);
        do {
          uVar38 = puVar35[1];
          uVar39 = *puVar35;
          puVar29[2] = puVar35[2];
          puVar29[1] = uVar38;
          *puVar29 = uVar39;
          uVar14 = uVar14 + 1;
          puVar35 = puVar35 + 3;
          puVar29 = puVar29 + 3;
        } while (uVar14 < *puVar10);
        piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
        iVar17 = *piVar23;
        puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
        uVar13 = *puVar22;
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
      }
      if (0x2e < uVar13) {
        piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x17]);
        if (((puVar22[0x17] != 0) &&
            (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 != (int *)0x0)) &&
           (iVar17 = *piVar23, 0 < iVar17)) {
          iVar7 = 0;
          unaff_r11 = (uint *)(&v39 + iVar6);
          piVar36 = *(int **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009bfcf8);
          piVar34 = piVar23;
          do {
            piVar34 = piVar34 + 1;
            piVar32 = (int *)((intptr_t)piVar34 + *piVar34);
            iVar40 = *piVar36;
            if (iVar40 != 0) {
              iVar17 = 0;
              if ((8 < *(uint16_t *)((intptr_t)piVar32 - *piVar32)) &&
                 (uVar14 = (uint)((uint16_t *)((intptr_t)piVar32 - *piVar32))[4],
                 piVar11 = (int *)((intptr_t)piVar32 + uVar14), uVar14 != 0)) {
                iVar17 = (intptr_t)piVar11 + *piVar11;
              }
              stub_func_0x018722e4(unaff_r11,iVar17 + 4,&v30 + iVar6);
              puVar22 = (uint16_t *)((intptr_t)piVar32 - *piVar32);
              if (*puVar22 < 5) goto LAB_009bf2f0;
              uVar49 = CONCAT44((intptr_t)piVar32 + (intptr_t)puVar22[2],(uint)*puVar22);
              if (puVar22[2] == 0) {
                uVar49 = stub_func_0x009bf2ee();
                puVar22 = extraout_r3_13;
              }
              puVar24 = (uint32_t *)((uint64_t)uVar49 >> 0x20);
              uVar8 = puVar24[1];
              uVar16 = puVar24[2];
              *(uint32_t *)(&v45 + iVar6) = *puVar24;
              *(uint32_t *)(&v46 + iVar6) = uVar8;
              *(uint32_t *)(&v47 + iVar6) = uVar16;
              puVar24 = (uint32_t *)0x0;
              if ((6 < (uint)uVar49) && (puVar22[3] != 0)) {
                puVar24 = (uint32_t *)((intptr_t)piVar32 + (intptr_t)puVar22[3]);
              }
              uVar16 = puVar24[2];
              uVar8 = *puVar24;
              *(uint32_t *)(&uStack00000120 + iVar6) = puVar24[1];
              *(uint32_t *)(&uStack0000011c + iVar6) = uVar8;
              *(uint32_t *)(&uStack00000124 + iVar6) = uVar16;
              stub_BluePrintMgr_addBluePrintArea(iVar40, unaff_r11, &v45 + iVar6, &uStack0000011c + iVar6);
              if (*unaff_r11 - 0xc !=
                  *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009bfcfc)) {
                stub_func_0x009c082e();
              }
              iVar17 = *piVar23;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar17);
          piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
          iVar17 = *piVar23;
          puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
          uVar13 = *puVar22;
          *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
        }
        if (((0x32 < uVar13) &&
            (piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + (intptr_t)puVar22[0x19]),
            puVar22[0x19] != 0)) &&
           (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 != (int *)0x0)) {
          iVar7 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x218);
          piVar34 = *(int **)(iVar7 + iRam009bfd00);
          iVar17 = *piVar34;
          if (iVar17 != 0) {
            if (0 < *piVar23) {
              *(uint32_t *)(&v5 + iVar6) = 0;
              piVar36 = (int *)(&uStack0000011c + iVar6);
              piVar32 = (int *)(&v39 + iVar6);
              iVar17 = *(int *)(iVar7 + iRam009bfcfc);
              *(int *)(&v8 + iVar6) = (uintptr_t)iRam009bfd04;
              piVar11 = piVar23;
              do {
                piVar11 = piVar11 + 1;
                piVar44 = (int *)(*piVar11 + (intptr_t)piVar11);
                stub_func_0x018722e4(piVar32,*(uint32_t *)(&v8 + iVar6),piVar36);
                puVar22 = (uint16_t *)((intptr_t)piVar44 - *piVar44);
                uVar13 = *puVar22;
                if (uVar13 < 9) {
LAB_009bfc86:
                  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = 0;
LAB_009bfc8a:
                  sVar42 = 0;
                  *(int *)(&v7 + iVar6) = *piVar34;
                  if (4 < uVar13) goto LAB_009bfbd4;
                  iVar7 = 0;
                  *(uint32_t *)(&v4 + iVar6) = 0;
                }
                else {
                  piVar43 = (int *)((intptr_t)piVar44 + (intptr_t)puVar22[4]);
                  if ((puVar22[4] != 0) && (iVar7 = (intptr_t)piVar43 + *piVar43, iVar7 != 0)) {
                    iVar7 = iVar7 + 4;
                    uVar8 = stub_func_0x00642430(iVar7);
                    stub_func_0x0187157c(piVar32,iVar7,uVar8);
                    puVar22 = (uint16_t *)((intptr_t)piVar44 - *piVar44);
                    uVar13 = *puVar22;
                  }
                  if (uVar13 < 0xb) goto LAB_009bfc86;
                  uVar3 = puVar22[5];
                  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = 0;
                  if ((uVar3 != 0) &&
                     (cVar20 = *(char *)((intptr_t)piVar44 + (uint)uVar3), cVar20 != '\0')) {
                    *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = (int)cVar20;
                  }
                  if (uVar13 < 0xd) goto LAB_009bfc8a;
                  sVar42 = 0;
                  if (puVar22[6] != 0) {
                    sVar42 = *(short *)((intptr_t)piVar44 + (intptr_t)puVar22[6]);
                  }
                  *(int *)(&v7 + iVar6) = *piVar34;
LAB_009bfbd4:
                  uVar3 = puVar22[2];
                  *(uint32_t *)(&v4 + iVar6) = 0;
                  if (uVar3 != 0) {
                    *(uint32_t *)(&v4 + iVar6) = *(uint32_t *)((intptr_t)piVar44 + (uint)uVar3);
                  }
                  iVar7 = 0;
                  if ((6 < uVar13) &&
                     (piVar44 = (int *)((intptr_t)piVar44 + (intptr_t)puVar22[3]), puVar22[3] != 0)) {
                    iVar7 = (intptr_t)piVar44 + *piVar44;
                  }
                }
                puVar21 =(uint8_t *)(&v45 + iVar6);
                *(uint8_t **)(&v6 + iVar6) = (uint8_t *)(puVar21);
                stub_func_0x018722e4(puVar21,iVar7 + 4,&v28 + iVar6);
                stub_func_0x01871e10(piVar36,piVar32);
                unaff_r11 = (uint *)(int)sVar42;
                *(uint32_t *)((intptr_t)auStack_224 + iVar30) =
                     *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210);
                *(uint **)((intptr_t)auStack_224 + iVar6 + 0x204) = (uint *)(unaff_r11);
                *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x208) = 0;
                stub_CustomModelMgr_addCustomItemData(*(uint32_t *)(&v7 + iVar6), *(uint32_t *)(&v4 + iVar6), puVar21, piVar36);
                if (*piVar36 + -0xc != iVar17) {
                  stub_func_0x009c08be();
                }
                if (**(int **)(&v6 + iVar6) + -0xc != iVar17) {
                  stub_func_0x009c08a0();
                }
                if (*piVar32 + -0xc != iVar17) {
                  stub_func_0x009c0882();
                }
                iVar40 = *(int *)(&v5 + iVar6);
                iVar7 = *piVar23;
                *(int *)(&v5 + iVar6) = iVar40 + 1;
              } while (iVar40 + 1 < iVar7);
              iVar17 = *piVar34;
            }
            stub_CustomModelMgr_checkDefByCustomItem(iVar17);
          }
        }
      }
    }
  }
  iVar17 = **(int **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009c00e8);
  if ((iVar17 != 0) && (iVar17 = *(int *)(iVar17 + 0x18), iVar17 != 0)) {
    uVar8 = stub_GameMakerManager_getRuleOptionVal(iVar17, 0x17);
    iVar17 = (__asf(uVar8) == __asf(0x3f800000));
    if (iVar17 == 0) {
      piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
      iVar17 = *piVar23;
      puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
      *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
      if ((((0x38 < *puVar22) &&
           (uVar14 = (intptr_t)puVar22[0x1c],
           piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14), uVar14 != 0)) &&
          (puVar10 = (uint *)((intptr_t)piVar23 + *piVar23), puVar10 != (uint *)0x0)) && (*puVar10 != 0))
      {
        uVar14 = 0;
        puVar24 = *(uint32_t **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009c00ec);
        unaff_r11 = puVar10 + 1;
        do {
          uVar38 = *unaff_r11;
          iVar17 = stub_BlockMaterialMgr_getMaterial(*puVar24, uVar38 & 0xfff);
          if (iVar17 != 0) {
            *(int *)(iVar17 + 0xa0) = (int)uVar38 >> 0x12;
          }
          uVar14 = uVar14 + 1;
          unaff_r11 = unaff_r11 + 1;
        } while (uVar14 < *puVar10);
      }
    }
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  *(int *)(&v4 + iVar6) = iVar17 + 0x240;
  iVar17 = *(int *)(iVar17 + 0x248);
  while (iVar17 != 0) {
    stub_func_0x009b4f48(*(uint32_t *)(&v4 + iVar6),*(uint32_t *)(iVar17 + 0xc));
    iVar7 = *(int *)(iVar17 + 8);
    unaff_r11 = (uint *)(iVar17 + 0x14);
    iVar30 = *(int *)(iVar17 + 0x1c);
    while (iVar30 != 0) {
      stub_func_0x009b4f28(unaff_r11,*(uint32_t *)(iVar30 + 0xc));
      iVar40 = *(int *)(iVar30 + 8);
      ::operator delete((void *)iVar30);
      iVar30 = iVar40;
    }
    ::operator delete((void *)iVar17);
    iVar17 = iVar7;
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  iVar30 = iVar17 + 0x244;
  *(int *)(iVar17 + 0x24c) = iVar30;
  *(uint32_t *)(iVar17 + 0x248) = 0;
  *(int *)(iVar17 + 0x250) = iVar30;
  *(uint32_t *)(*(int *)(&v4 + iVar6) + 0x14) = 0;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar17;
  if (*puVar22 < (uintptr_t)(0x3b)) goto LAB_009c0412;
  uVar14 = (intptr_t)puVar22[0x1d];
  piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14);
  if (uVar14 == 0) goto LAB_009c0412;
  if ((intptr_t)piVar23 + *piVar23 == 0) goto LAB_009c0412;
  piVar23 = (int *)(&uStack0000011c + iVar6);
  *(uint8_t **)((intptr_t)auStack_224 + iVar6 + 0x210) = (uint8_t *)(&v22 + iVar6);
  stub_func_0x018722e4(&v22 + iVar6,(uintptr_t)iRam009c00f0);
  if (*(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 0x148) == 1) {
    stub_func_0x01871b44(*(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210),(uintptr_t)iRam009c03cc,0x1a);
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  uVar8 = *(uint32_t *)(&v22 + iVar6);
  uVar26 = *(uint32_t *)(iVar17 + 0x54);
  uVar16 = *(uint32_t *)(iVar17 + 0x50);
  *(uint32_t *)((intptr_t)auStack_224 + iVar41) = uVar16;
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x204) = uVar26;
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar16;
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x214) = uVar26;
  stub_func_0x00642448(piVar23,(uintptr_t)iRam009c00f4,uVar8);
  *(uint32_t *)(&v40 + iVar6) = 0;
  *(uint32_t *)(&v41 + iVar6) = 0;
  *(uint32_t *)(&v44 + iVar6) = 0;
  puVar21 =(uint8_t *)(&v40 + iVar6);
  *(uint8_t **)(&v8 + iVar6) = (uint8_t *)(puVar21);
  *(uint8_t **)(&v42 + iVar6) = (uint8_t *)(puVar21);
  *(uint8_t **)(&v43 + iVar6) = (uint8_t *)(puVar21);
  puVar24 = *(uint32_t **)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009c00f8);
  *(uint32_t **)(&v11 + iVar6) = (uint32_t *)(puVar24);
  uVar8 = *puVar24;
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar8;
  stub_DefManager_getNpcShopChangeConfigStatus(uVar8, piVar23, &v39 + iVar6);
  piVar34 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
  *(uint16_t **)(&v6 + iVar6) = (uint16_t *)(puVar22);
  *(uint *)(&v5 + iVar6) = (uint)*puVar22;
  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = 0;
  puVar10 = (uint *)(&v46 + iVar6);
  *(uint8_t **)(&v9 + iVar6) = (uint8_t *)(&v30 + iVar6);
  while( true ) {
    puVar21 =(uint8_t *)(&v39 + iVar6);
    if (*(uint *)(&v5 + iVar6) < 0x3b) goto LAB_009bf2f0;
    piVar34 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) +
                     (uint)*(uint16_t *)(*(int *)(&v6 + iVar6) + 0x3a));
    if (*(uint16_t *)(*(int *)(&v6 + iVar6) + 0x3a) == 0) {
      stub_func_0x009bf384();
      piVar34 = extraout_r3_16;
    }
    if (*(uint *)((intptr_t)piVar34 + *piVar34) <= *(uint *)((intptr_t)auStack_224 + iVar6 + 0x210)) break;
    puVar35 = (uint *)((intptr_t)piVar34 + *piVar34) + *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) + 1;
    piVar34 = (int *)((intptr_t)puVar35 + *puVar35);
    puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
    uVar13 = *puVar22;
    if (uVar13 < 5) {
      iVar41 = *(int *)(&v41 + iVar6);
      iVar17 = 0;
      if (iVar41 != 0) goto LAB_009c0064;
      *(uint32_t *)(&v46 + iVar6) = 0;
      *(uint32_t *)(&v47 + iVar6) = 0;
      *(uint32_t *)(&v50 + iVar6) = 0;
      *(uint **)(&v48 + iVar6) = (uint *)(puVar10);
      *(uint **)(&v49 + iVar6) = (uint *)(puVar10);
      *(uint8_t **)(&v6 + iVar6) = (uint8_t *)(&v45 + iVar6);
      uVar8 = 0;
LAB_009c0114:
      *(uint32_t *)(&v30 + iVar6) = uVar8;
      iVar17 = stub_func_0x009b5590(*(uint32_t *)(&v4 + iVar6),*(uint32_t *)(&v9 + iVar6))
      ;
      if (iVar17 != iVar30) {
        iVar17 = 0;
        if ((4 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
           (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[2], uVar14 != 0)) {
          iVar17 = *(int *)((intptr_t)piVar34 + uVar14);
        }
        iVar41 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
        *(int *)(&v30 + iVar6) = iVar17;
        iVar40 = *(int *)(iVar41 + 0x248);
        iVar41 = iVar30;
        iVar7 = iVar30;
        if (iVar40 == 0) {
LAB_009c0168:
          uVar8 = *(uint32_t *)(&v4 + iVar6);
          *(uint32_t *)(&v24 + iVar6) = *(uint32_t *)(&v9 + iVar6);
          *(uint8_t **)((intptr_t)auStack_224 + iVar4) = (uint8_t *)(&v18 + iVar6);
          iVar7 = stub_func_0x009ba4e0(uVar8,iVar7,(uintptr_t)iRam009c03c0,&v24 + iVar6);
        }
        else {
          do {
            while (iVar7 = iVar40, iVar17 <= *(int *)(iVar7 + 0x10)) {
              iVar41 = iVar7;
              iVar40 = *(int *)(iVar7 + 8);
              if (*(int *)(iVar7 + 8) == 0) goto LAB_009c015c;
            }
            piVar36 = (int *)(iVar7 + 0xc);
            iVar7 = iVar41;
            iVar40 = *piVar36;
          } while (*piVar36 != 0);
LAB_009c015c:
          if ((iVar30 == iVar7) || (iVar17 < *(int *)(iVar7 + 0x10))) goto LAB_009c0168;
        }
        stub_func_0x009ba2e0(*(uint32_t *)(&v6 + iVar6),iVar7 + 0x14);
      }
      puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
      uVar13 = *puVar22;
      if (uVar13 < 9) {
        *(uint32_t *)(&v7 + iVar6) = 0;
        *(uint32_t *)(&v5 + iVar6) = 0;
        uVar14 = 0;
        if (6 < uVar13) goto LAB_009c01b6;
LAB_009c01c4:
        puVar35 = *(uint **)(&v47 + iVar6);
        puVar29 = puVar10;
        puVar18 = puVar10;
        if (*(uint **)(&v47 + iVar6) == (uint *)0x0) {
LAB_009c01f0:
          unaff_r11 = (uint *)(uintptr_t)::operator new(0x1c);
          unaff_r11[4] = uVar14;
          unaff_r11[5] = 0;
          unaff_r11[6] = 0;
          stub_func_0x009ba644(&v28 + iVar6,*(uint32_t *)(&v6 + iVar6),puVar18,unaff_r11 + 4)
          ;
          puVar35 = *(uint **)(&v29 + iVar6);
          puVar18 = *(uint **)(&v28 + iVar6);
          if (puVar35 != (uint *)0x0) {
            if (puVar18 != (uint *)0x0) {
              stub_func_0x009c0cca();
              puVar35 = extraout_r2_01;
            }
            if (puVar35 == puVar10) goto SUB_009c0cca;
            bVar47 = (int)uVar14 < (intptr_t)puVar35[4];
            puVar18 = unaff_r11;
            goto SUB_009c023a;
          }
          ::operator delete((void *)unaff_r11);
        }
        else {
          do {
            while (puVar18 = puVar35, (int)uVar14 <= (intptr_t)puVar18[4]) {
              puVar35 = (uint *)puVar18[2];
              puVar29 = puVar18;
              if ((uint *)puVar18[2] == (uint *)0x0) goto LAB_009c01e4;
            }
            puVar1 = puVar18 + 3;
            puVar35 = (uint *)*puVar1;
            puVar18 = puVar29;
          } while ((uint *)*puVar1 != (uint *)0x0);
LAB_009c01e4:
          if ((puVar18 == puVar10) || ((int)uVar14 < (intptr_t)puVar18[4])) goto LAB_009c01f0;
        }
      }
      else {
        uVar3 = puVar22[4];
        *(uint32_t *)(&v7 + iVar6) = 0;
        if (uVar3 != 0) {
          *(uint32_t *)(&v7 + iVar6) = *(uint32_t *)((intptr_t)piVar34 + (uint)uVar3);
        }
        if (10 < uVar13) {
          uVar13 = puVar22[5];
          *(uint32_t *)(&v5 + iVar6) = 0;
          if (uVar13 != 0) {
            *(uint32_t *)(&v5 + iVar6) = *(uint32_t *)((intptr_t)piVar34 + (uint)uVar13);
          }
LAB_009c01b6:
          uVar14 = 0;
          if (puVar22[3] != 0) {
            uVar14 = *(uint *)((intptr_t)piVar34 + (intptr_t)puVar22[3]);
          }
          goto LAB_009c01c4;
        }
        *(uint32_t *)(&v5 + iVar6) = 0;
        stub_func_0x009c0330();
SUB_009c0cca:
        bVar47 = true;
        puVar18 = unaff_r11;
SUB_009c023a:
        stub_func_0x0185ec2c(bVar47,puVar18);
        iVar17 = *(int *)(*(int *)(&v6 + iVar6) + 0x14);
        *(int *)(&v10 + iVar6) = iVar17;
        *(int *)(*(int *)(&v6 + iVar6) + 0x14) = iVar17 + 1;
        unaff_r11 = puVar18;
      }
      iVar17 = iRam009c03c4;
      iVar41 = 0;
      puVar18[5] = *(uint *)(&v7 + iVar6);
      puVar18[6] = *(uint *)(&v5 + iVar6);
      if ((4 < *(uint16_t *)((intptr_t)piVar34 - *piVar34)) &&
         (uVar14 = (uint)((uint16_t *)((intptr_t)piVar34 - *piVar34))[2], uVar14 != 0)) {
        iVar41 = *(int *)((intptr_t)piVar34 + uVar14);
      }
      iVar7 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
      *(int *)(&v24 + iVar6) = iVar41;
      iVar31 = *(int *)(iVar7 + 0x248);
      iVar7 = iVar30;
      iVar40 = iVar30;
      if (iVar31 == 0) {
LAB_009c0312:
        piVar34 = *(int **)(&v9 + iVar6);
        *piVar34 = (intptr_t)(&v24 + iVar6);
        *(uint8_t **)((intptr_t)auStack_224 + iVar5) = (uint8_t *)(&v20 + iVar6);
        iVar40 = stub_func_0x009ba4e0(*(uint32_t *)(&v4 + iVar6),iVar40,iVar17 + 0x9c0324,piVar34)
        ;
      }
      else {
        do {
          while (iVar40 = iVar31, iVar41 <= *(int *)(iVar40 + 0x10)) {
            iVar7 = iVar40;
            iVar31 = *(int *)(iVar40 + 8);
            if (*(int *)(iVar40 + 8) == 0) goto LAB_009c0290;
          }
          piVar34 = (int *)(iVar40 + 0xc);
          iVar40 = iVar7;
          iVar31 = *piVar34;
        } while (*piVar34 != 0);
LAB_009c0290:
        if ((iVar30 == iVar40) || (iVar41 < *(int *)(iVar40 + 0x10))) goto LAB_009c0312;
      }
      stub_func_0x009ba2e0(iVar40 + 0x14,*(uint32_t *)(&v6 + iVar6));
      if (*(int *)(&v47 + iVar6) != 0) {
        unaff_r11 = *(uint **)(&v6 + iVar6);
        iVar17 = *(int *)(&v47 + iVar6);
        do {
          stub_func_0x009b4f28(unaff_r11,*(uint32_t *)(iVar17 + 0xc));
          iVar41 = *(int *)(iVar17 + 8);
          ::operator delete((void *)iVar17);
          iVar17 = iVar41;
        } while (iVar41 != 0);
      }
      piVar34 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
      puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
      *(uint16_t **)(&v6 + iVar6) = (uint16_t *)(puVar22);
      *(uint *)(&v5 + iVar6) = (uint)*puVar22;
    }
    else {
      uVar14 = (intptr_t)puVar22[2];
      iVar17 = 0;
      if (uVar14 != 0) {
        iVar17 = *(int *)((intptr_t)piVar34 + uVar14);
      }
      iVar41 = *(int *)(&v41 + iVar6);
      if (iVar41 == 0) {
        *(uint32_t *)(&v46 + iVar6) = 0;
        *(uint32_t *)(&v47 + iVar6) = 0;
        *(uint32_t *)(&v50 + iVar6) = 0;
        *(uint8_t **)(&v6 + iVar6) = (uint8_t *)(&v45 + iVar6);
        *(uint **)(&v48 + iVar6) = (uint *)(puVar10);
        *(uint **)(&v49 + iVar6) = (uint *)(puVar10);
LAB_009c010c:
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = *(uint32_t *)((intptr_t)piVar34 + uVar14);
        }
        goto LAB_009c0114;
      }
LAB_009c0064:
      iVar7 = *(int *)(&v8 + iVar6);
      do {
        while (iVar40 = iVar41, iVar17 <= *(int *)(iVar40 + 0x10)) {
          iVar7 = iVar40;
          iVar41 = *(int *)(iVar40 + 8);
          if (*(int *)(iVar40 + 8) == 0) goto LAB_009c007c;
        }
        piVar36 = (int *)(iVar40 + 0xc);
        iVar40 = iVar7;
        iVar41 = *piVar36;
      } while (*piVar36 != 0);
LAB_009c007c:
      if ((iVar40 == *(int *)(&v8 + iVar6)) || (iVar17 < *(int *)(iVar40 + 0x10))) {
LAB_009c02f0:
        *(uint8_t **)(&v6 + iVar6) = (uint8_t *)(&v45 + iVar6);
        *(uint32_t *)(&v46 + iVar6) = 0;
        *(uint32_t *)(&v47 + iVar6) = 0;
        *(uint32_t *)(&v50 + iVar6) = 0;
        *(uint **)(&v48 + iVar6) = (uint *)(puVar10);
        *(uint **)(&v49 + iVar6) = (uint *)(puVar10);
        uVar8 = 0;
        if (uVar13 < 5) goto LAB_009c0114;
        uVar14 = (intptr_t)puVar22[2];
        goto LAB_009c010c;
      }
      piVar36 = *(int **)(iVar40 + 0x14);
      iVar17 = *(int *)(iVar40 + 0x18) - (intptr_t)piVar36 >> 2;
      if (0 < iVar17) {
        iVar41 = 0;
        do {
          iVar7 = 0;
          if ((6 < uVar13) && (unaff_r11 = (uint *)(intptr_t)puVar22[3], unaff_r11 != (uint *)0x0)) {
            iVar7 = *(int *)((intptr_t)piVar34 + (intptr_t)unaff_r11);
          }
          if (*piVar36 == (uintptr_t)(iVar7)) {
            if (iVar41 != iVar17) goto LAB_009c00d2;
            break;
          }
          iVar41 = iVar41 + 1;
          piVar36 = piVar36 + 1;
        } while (iVar41 != iVar17);
        goto LAB_009c02f0;
      }
    }
LAB_009c00d2:
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) + 1;
  }
  if (*(int *)(&v44 + iVar6) == 0) goto SUB_009c03da;
SUB_009c0c82:
  puVar21 =(uint8_t *)(&v39 + iVar6);
  iVar17 = *(int *)(&v41 + iVar6);
  while (iVar17 != 0) {
    stub_func_0x007f8f94(puVar21,*(uint32_t *)(iVar17 + 0xc));
    iVar30 = *(int *)(iVar17 + 8);
    if (*(int *)(iVar17 + 0x14) != 0) {
      ::operator delete((void *)0);
    }
    ::operator delete((void *)iVar17);
    iVar17 = iVar30;
  }
  *(uint32_t *)(&v41 + iVar6) = 0;
  *(uint32_t *)(&v42 + iVar6) = *(uint32_t *)(&v8 + iVar6);
  *(uint32_t *)(&v43 + iVar6) = *(uint32_t *)(&v8 + iVar6);
  *(uint32_t *)(&v44 + iVar6) = 0;
  stub_DefManager_setNpcShopChangeConfigStatus(**(uint32_t **)(&v11 + iVar6), piVar23, puVar21);
SUB_009c03da:
  iVar17 = *(int *)(&v41 + iVar6);
  while (iVar17 != 0) {
    stub_func_0x007f8f94(puVar21,*(uint32_t *)(iVar17 + 0xc));
    iVar30 = *(int *)(iVar17 + 8);
    if (*(int *)(iVar17 + 0x14) != 0) {
      ::operator delete((void *)0);
    }
    ::operator delete((void *)iVar17);
    iVar17 = iVar30;
  }
  iVar30 = *(int *)(&v22 + iVar6);
  iVar17 = *(int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + iRam009c0760);
  iVar41 = iVar30 + -0xc;
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
  if ((iVar41 != iVar17) && (iVar17 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar30 + -4),-1,__ATOMIC_SEQ_CST), iVar17 < 1)) {
    stub_func_0x01871148(iVar41,&v45 + iVar6);
  }
LAB_009c0412:
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  *(int *)(&v9 + iVar6) = iVar17 + 0x278;
  iVar17 = *(int *)(iVar17 + 0x280);
  while (iVar17 != 0) {
    stub_func_0x00951784(*(uint32_t *)(&v9 + iVar6),*(uint32_t *)(iVar17 + 0xc));
    iVar30 = *(int *)(iVar17 + 8);
    stub_VillageInfo_VillageInfo(iVar17 + 0x14);
    ::operator delete((void *)iVar17);
    iVar17 = iVar30;
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  *(int *)(iVar17 + 0x284) = iVar17 + 0x27c;
  *(uint32_t *)(iVar17 + 0x280) = 0;
  *(int *)(iVar17 + 0x288) = iVar17 + 0x27c;
  *(uint32_t *)(*(int *)(&v9 + iVar6) + 0x14) = 0;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
  if ((0x3e < *puVar22) &&
     (uVar14 = (intptr_t)puVar22[0x1f],
     piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14), uVar14 != 0)) {
    piVar23 = (int *)((intptr_t)piVar23 + *piVar23);
    *(int **)(&v12 + iVar6) = (int *)(piVar23);
    if ((piVar23 != (int *)0x0) &&
       (iVar17 = *piVar23, *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17, 0 < iVar17)) {
      *(int **)(&v8 + iVar6) = (int *)(piVar23 + 1);
      *(uint32_t *)(&v10 + iVar6) = 0;
      *(uint8_t **)(&v6 + iVar6) = (uint8_t *)(&v45 + iVar6);
      *(uint8_t **)(&v13 + iVar6) = (uint8_t *)(&v52 + iVar6);
      *(uint8_t **)(&v14 + iVar6) = (uint8_t *)(&uStack000000d8 + iVar6);
      *(uint8_t **)(&v15 + iVar6) = (uint8_t *)(&uStack000000f0 + iVar6);
      *(uint8_t **)(&v16 + iVar6) = (uint8_t *)(&uStack00000108 + iVar6);
      do {
        iVar17 = **(int **)(&v8 + iVar6);
        *(uint32_t *)(&v11 + iVar6) = 0;
        piVar23 = (int *)(iVar17 + (intptr_t)*(int **)(&v8 + iVar6));
        *(int **)(&v7 + iVar6) = (int *)(piVar23);
        puVar22 = (uint16_t *)((intptr_t)piVar23 - *piVar23);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = *piVar23;
        uVar14 = (uint)*puVar22;
        if ((4 < uVar14) && (puVar22[2] != 0)) {
          *(uint32_t *)(&v11 + iVar6) =
               *(uint32_t *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[2]);
        }
        puVar24 = *(uint32_t **)(&v6 + iVar6);
        *puVar24 = 0;
        puVar24[2] = 0;
        puVar24[3] = 0;
        puVar24[4] = 0;
        puVar24[5] = 0;
        puVar24[7] = 0;
        puVar24[8] = 0;
        puVar24[0xb] = 0;
        uVar8 = *(uint32_t *)(&v13 + iVar6);
        puVar24[9] = uVar8;
        puVar24[10] = uVar8;
        puVar24[0xd] = 0;
        puVar24[0xe] = 0;
        puVar24[0x11] = 0;
        uVar8 = *(uint32_t *)(&v14 + iVar6);
        puVar24[0xf] = uVar8;
        puVar24[0x10] = uVar8;
        puVar24[0x13] = 0;
        puVar24[0x14] = 0;
        puVar24[0x17] = 0;
        uVar8 = *(uint32_t *)(&v15 + iVar6);
        puVar24[0x15] = uVar8;
        puVar24[0x16] = uVar8;
        puVar24[0x19] = 0;
        puVar24[0x1a] = 0;
        puVar24[0x1d] = 0;
        uVar8 = *(uint32_t *)(&v16 + iVar6);
        puVar24[0x1b] = uVar8;
        puVar24[0x1c] = uVar8;
        *(uint32_t *)(&v46 + iVar6) = 6;
        if (uVar14 < 7) {
          stub_func_0x009bf2ee();
          uVar14 = extraout_r2_02;
          puVar22 = extraout_r3_17;
        }
        puVar24 = (uint32_t *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[3]);
        if (puVar22[3] == 0) goto LAB_009bf2f0;
        *(uint32_t *)(&v46 + iVar6) = puVar24[1];
        uVar8 = *puVar24;
        *(uint32_t *)(&v47 + iVar6) = puVar24[2];
        *(uint32_t *)(&v45 + iVar6) = uVar8;
        if (uVar14 < 9) {
LAB_009c09bc:
          puVar24 = (uint32_t *)(&uStack0000011c + iVar6);
        }
        else {
          piVar23 = (int *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[4]);
          if (((puVar22[4] != 0) &&
              (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 != (int *)0x0)) &&
             (*piVar23 == 1)) {
            iVar17 = 0;
            piVar34 = piVar23 + 1;
            do {
              *(int *)(&uStack0000011c + iVar6) = *piVar34;
              *(int *)(&uStack00000120 + iVar6) = piVar34[1];
              *(int *)(&uStack00000124 + iVar6) = piVar34[2];
              stub_func_0x006a6b34(&v48 + iVar6,&uStack0000011c + iVar6);
              iVar17 = iVar17 + 1;
              piVar34 = piVar34 + 3;
            } while (iVar17 < *piVar23);
            iVar17 = **(int **)(&v7 + iVar6);
            puVar22 = (uint16_t *)((intptr_t)*(int **)(&v7 + iVar6) - iVar17);
            *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
            uVar14 = (uint)*puVar22;
          }
          if (uVar14 < 0xb) goto LAB_009c09bc;
          piVar23 = (int *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[5]);
          if (((puVar22[5] != 0) &&
              (piVar23 = (int *)(*piVar23 + (intptr_t)piVar23), piVar23 != (int *)0x0)) && (0 < *piVar23)
             ) {
            piVar34 = (int *)(&v30 + iVar6);
            *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210) = 0;
            piVar36 = piVar23;
            do {
              piVar36 = piVar36 + 1;
              piVar32 = (int *)(*piVar36 + (intptr_t)piVar36);
              puVar22 = (uint16_t *)((intptr_t)piVar32 - *piVar32);
              uVar13 = *puVar22;
              if (uVar13 < 7) {
                piVar44 = (int *)0x0;
                *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                if (4 < uVar13) goto LAB_009c05d0;
                *piVar34 = 0;
                *(uint32_t *)(&v31 + iVar6) = 0;
                *(uint32_t *)(&v32 + iVar6) = 0;
                if ((uintptr_t)_Reset < 1) goto LAB_009c0998;
LAB_009c05f0:
                iVar17 = 0;
                piVar32 = piVar44 + 1;
                do {
                  *(int *)(&uStack0000011c + iVar6) = *piVar32;
                  *(int *)(&uStack00000120 + iVar6) = piVar32[1];
                  *(int *)(&uStack00000124 + iVar6) = piVar32[2];
                  stub_func_0x006a6b34(piVar34,&uStack0000011c + iVar6);
                  iVar17 = iVar17 + 1;
                  piVar32 = piVar32 + 3;
                } while (iVar17 < *piVar44);
                puVar12 = (uint32_t *)*piVar34;
                puVar24 = *(uint32_t **)(&v31 + iVar6);
                iVar17 = (intptr_t)puVar24 - (intptr_t)puVar12;
                uVar14 = (iVar17 >> 2) * -0x55555555;
                puVar21 =(uint8_t *)(&v39 + iVar6);
                *(uint32_t *)(&v39 + iVar6) =
                     *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218);
                *(uint32_t *)(&v40 + iVar6) = 0;
                *(uint32_t *)(&v41 + iVar6) = 0;
                *(uint32_t *)(&v42 + iVar6) = 0;
                if (uVar14 == 0) goto LAB_009c0646;
                if (uRam009c0b50 < uVar14) {
                  stub_func_0x018700cc();
                  goto SUB_009c0c82;
                }
                puVar9 = (uint32_t *)(uintptr_t)::operator new(iVar17);
                puVar12 = (uint32_t *)*piVar34;
                puVar24 = *(uint32_t **)(&v31 + iVar6);
              }
              else {
                piVar44 = (int *)0x0;
                piVar11 = (int *)((intptr_t)piVar32 + (intptr_t)puVar22[3]);
                if (puVar22[3] != 0) {
                  piVar44 = (int *)(*piVar11 + (intptr_t)piVar11);
                }
LAB_009c05d0:
                uVar13 = puVar22[2];
                *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                if (uVar13 != 0) {
                  *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) =
                       *(uint32_t *)((intptr_t)piVar32 + (uint)uVar13);
                }
                *piVar34 = 0;
                *(uint32_t *)(&v31 + iVar6) = 0;
                *(uint32_t *)(&v32 + iVar6) = 0;
                if (0 < *piVar44) goto LAB_009c05f0;
LAB_009c0998:
                puVar21 =(uint8_t *)(&v39 + iVar6);
                puVar24 = (uint32_t *)0x0;
                *(uint32_t *)(&v39 + iVar6) =
                     *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218);
                iVar17 = 0;
                puVar12 = (uint32_t *)0x0;
LAB_009c0646:
                puVar9 = (uint32_t *)0x0;
              }
              *(uint32_t **)(puVar21 + 4) = (uint32_t *)(puVar9);
              *(uint32_t **)(puVar21 + 8) = (uint32_t *)(puVar9);
              *(int *)(puVar21 + 0xc) = (intptr_t)puVar9 + iVar17;
              if (puVar24 != puVar12) {
                puVar19 = puVar9;
                puVar33 = puVar12;
                do {
                  if (puVar19 != (uint32_t *)0x0) {
                    *puVar19 = *puVar33;
                    puVar19[1] = puVar33[1];
                    puVar19[2] = puVar33[2];
                  }
                  puVar33 = puVar33 + 3;
                  puVar19 = puVar19 + 3;
                } while (puVar33 != puVar24);
                puVar9 = puVar9 + ((iRam009c0764 * ((uint)((intptr_t)puVar33 - (intptr_t)(puVar12 + 3)) >> 2)
                                   & 0x3fffffff) + 1) * 3;
              }
              *(uint32_t **)(puVar21 + 8) = (uint32_t *)(puVar9);
              stub_func_0x009b55c4(&v18 + iVar6,&v51 + iVar6,puVar21);
              if (*(int *)(puVar21 + 4) != 0) {
                ::operator delete((void *)0);
              }
              if (*piVar34 != 0) {
                ::operator delete((void *)0);
              }
              iVar17 = *piVar23;
              iVar30 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) + 1;
              *(int *)((intptr_t)auStack_224 + iVar6 + 0x210) = iVar30;
            } while (iVar30 < iVar17);
            iVar17 = **(int **)(&v7 + iVar6);
            puVar22 = (uint16_t *)((intptr_t)*(int **)(&v7 + iVar6) - iVar17);
            *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
            uVar14 = (uint)*puVar22;
          }
          if (uVar14 < 0xd) goto LAB_009c09bc;
          piVar23 = (int *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[6]);
          if (((puVar22[6] == 0) ||
              (piVar23 = (int *)((intptr_t)piVar23 + *piVar23), piVar23 == (int *)0x0)) || (*piVar23 < 1)
             ) {
            puVar24 = (uint32_t *)(&uStack0000011c + iVar6);
          }
          else {
            puVar24 = (uint32_t *)(&uStack0000011c + iVar6);
            iVar17 = 0;
            piVar34 = piVar23 + 1;
            do {
              iVar30 = piVar34[1];
              *(int *)(&uStack0000011c + iVar6) = *piVar34;
              *(int *)(&uStack00000120 + iVar6) = iVar30;
              stub_func_0x00727c34(&v30 + iVar6,&uStack000000d4 + iVar6,puVar24);
              iVar17 = iVar17 + 1;
              piVar34 = piVar34 + 2;
            } while (iVar17 < *piVar23);
            iVar17 = **(int **)(&v7 + iVar6);
            puVar22 = (uint16_t *)((intptr_t)*(int **)(&v7 + iVar6) - iVar17);
            *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
            uVar14 = (uint)*puVar22;
          }
          if (0xe < uVar14) {
            piVar23 = (int *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[7]);
            if (puVar22[7] != 0) {
              piVar23 = (int *)((intptr_t)piVar23 + *piVar23);
              *(int **)((intptr_t)auStack_224 + iVar6 + 0x210) = (int *)(piVar23);
              if ((piVar23 != (int *)0x0) && (0 < *piVar23)) {
                *(uint8_t **)(&v4 + iVar6) = (uint8_t *)(&v20 + iVar6);
                iVar17 = 0;
                *(uint8_t **)(&v5 + iVar6) = (uint8_t *)(&uStack000000ec + iVar6);
                do {
                  piVar23 = piVar23 + 1;
                  piVar34 = (int *)((intptr_t)piVar23 + *piVar23);
                  puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
                  uVar13 = *puVar22;
                  if (uVar13 < 7) {
                    uVar8 = 0;
                    uVar16 = 0;
LAB_009c07fc:
                    iVar30 = 0;
                    if (8 < uVar13) goto LAB_009c0792;
                    *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                    uVar26 = 0;
                    uVar45 = 0;
                    if (4 < uVar13) goto LAB_009c07a2;
                  }
                  else {
                    uVar8 = 0;
                    uVar16 = 0;
                    if (puVar22[3] != 0) {
                      puVar12 = (uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[3]);
                      uVar8 = *puVar12;
                      uVar16 = puVar12[1];
                    }
                    if (uVar13 < 0xb) goto LAB_009c07fc;
                    iVar30 = 0;
                    if (puVar22[5] != 0) {
                      iVar30 = (int)*(char *)((intptr_t)piVar34 + (intptr_t)puVar22[5]);
                    }
LAB_009c0792:
                    uVar13 = puVar22[4];
                    *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                    if (uVar13 != 0) {
                      *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) =
                           *(uint32_t *)((intptr_t)piVar34 + (uint)uVar13);
                    }
LAB_009c07a2:
                    uVar26 = 0;
                    uVar45 = 0;
                    if (puVar22[2] != 0) {
                      puVar12 = (uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[2]);
                      uVar26 = *puVar12;
                      uVar45 = puVar12[1];
                    }
                  }
                  *puVar24 = uVar26;
                  puVar24[1] = uVar45;
                  *(uint32_t *)(&uStack00000124 + iVar6) = uVar8;
                  *(uint32_t *)(&uStack00000128 + iVar6) = uVar16;
                  *(uint32_t *)(&uStack0000012c + iVar6) =
                       *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218);
                  *(int *)(&uStack00000130 + iVar6) = iVar30;
                  stub_func_0x009b56ac(*(uint32_t *)(&v4 + iVar6),
                                  *(uint32_t *)(&v5 + iVar6),puVar24);
                  iVar17 = iVar17 + 1;
                } while (iVar17 < **(int **)((intptr_t)auStack_224 + iVar6 + 0x210));
                iVar17 = **(int **)(&v7 + iVar6);
                puVar22 = (uint16_t *)((intptr_t)*(int **)(&v7 + iVar6) - iVar17);
                *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
                uVar14 = (uint)*puVar22;
              }
            }
            if ((0x10 < uVar14) &&
               (piVar23 = (int *)(*(int *)(&v7 + iVar6) + (intptr_t)puVar22[8]), puVar22[8] != 0))
            {
              piVar23 = (int *)((intptr_t)piVar23 + *piVar23);
              *(int **)(&v4 + iVar6) = (int *)(piVar23);
              if ((piVar23 != (int *)0x0) && (0 < *piVar23)) {
                *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                *(uint8_t **)((intptr_t)auStack_224 + iVar6 + 0x210) = (uint8_t *)(&v22 + iVar6);
                *(uint8_t **)(&v5 + iVar6) = (uint8_t *)(&uStack00000104 + iVar6);
                do {
                  piVar23 = piVar23 + 1;
                  piVar34 = (int *)((intptr_t)piVar23 + *piVar23);
                  puVar22 = (uint16_t *)((intptr_t)piVar34 - *piVar34);
                  uVar13 = *puVar22;
                  if (uVar13 < 5) {
                    uVar8 = 0;
                    uVar16 = 0;
                    uVar26 = 0;
LAB_009c0bfe:
                    uVar45 = 0;
LAB_009c0c02:
                    uVar46 = 0;
                    uVar37 = 0;
                  }
                  else {
                    uVar8 = 0;
                    uVar16 = 0;
                    if (puVar22[2] != 0) {
                      puVar12 = (uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[2]);
                      uVar8 = *puVar12;
                      uVar16 = puVar12[1];
                    }
                    if (uVar13 < 7) {
                      uVar26 = 0;
                      goto LAB_009c0bfe;
                    }
                    uVar26 = 0;
                    if (puVar22[3] != 0) {
                      uVar26 = *(uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[3]);
                    }
                    if (uVar13 < 9) goto LAB_009c0bfe;
                    uVar45 = 0;
                    if (puVar22[4] != 0) {
                      uVar45 = *(uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[4]);
                    }
                    if (uVar13 < 0xb) goto LAB_009c0c02;
                    uVar46 = 0;
                    if (puVar22[5] != 0) {
                      uVar46 = *(uint32_t *)((intptr_t)piVar34 + (intptr_t)puVar22[5]);
                    }
                    uVar37 = 0;
                    if ((0xc < uVar13) && (puVar22[6] != 0)) {
                      uVar37 = *(uint8_t *)((intptr_t)piVar34 + (intptr_t)puVar22[6]);
                    }
                  }
                  *puVar24 = uVar8;
                  puVar24[1] = uVar16;
                  *(uint32_t *)(&uStack00000124 + iVar6) = uVar26;
                  *(uint32_t *)(&uStack00000128 + iVar6) = uVar45;
                  *(uint32_t *)(&uStack0000012c + iVar6) = uVar46;
                  uVar8 = *(uint32_t *)((intptr_t)auStack_224 + iVar6 + 0x210);
                  *(uint8_t *)(puVar24 + 5) = uVar37;
                  stub_func_0x009b57a0(uVar8,*(uint32_t *)(&v5 + iVar6),puVar24);
                  iVar30 = **(int **)(&v4 + iVar6);
                  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) + 1;
                  *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
                } while (iVar17 < iVar30);
              }
            }
          }
        }
        uVar8 = *(uint32_t *)(&v6 + iVar6);
        *puVar24 = *(uint32_t *)(&v11 + iVar6);
        stub_VillageInfo_VillageInfo(&uStack00000120 + iVar6, uVar8);
        stub_func_0x009b5898(&v24 + iVar6,*(uint32_t *)(&v9 + iVar6),puVar24);
        stub_VillageInfo_VillageInfo(&uStack00000120 + iVar6);
        stub_VillageInfo_VillageInfo(*(uint32_t *)(&v6 + iVar6));
        iVar30 = *(int *)(&v10 + iVar6);
        *(int *)(&v8 + iVar6) = *(int *)(&v8 + iVar6) + 4;
        *(int *)(&v10 + iVar6) = iVar30 + 1;
        iVar17 = **(int **)(&v12 + iVar6);
        *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
      } while (iVar30 + 1 < iVar17);
    }
  }
  iVar30 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  iVar17 = *(int *)(iVar30 + 0x298);
  while (iVar17 != 0) {
    stub_func_0x0094b1b8(iVar30 + 0x290,*(uint32_t *)(iVar17 + 0xc));
    iVar41 = *(int *)(iVar17 + 8);
    ::operator delete((void *)iVar17);
    iVar17 = iVar41;
  }
  iVar17 = *(int *)((intptr_t)auStack_224 + iVar6 + 0x220);
  *(int *)(iVar17 + 0x29c) = iVar17 + 0x294;
  *(uint32_t *)(iVar17 + 0x298) = 0;
  *(int *)(iVar17 + 0x2a0) = iVar17 + 0x294;
  *(uint32_t *)(iVar30 + 0x2a4) = 0;
  piVar23 = *(int **)((intptr_t)auStack_224 + iVar6 + 0x21c);
  iVar17 = *piVar23;
  puVar22 = (uint16_t *)((intptr_t)piVar23 - iVar17);
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x218) = iVar17;
  if (*puVar22 < (uintptr_t)(0x41)) {
    return 0;
  }
  uVar14 = (intptr_t)puVar22[0x20];
  piVar23 = (int *)(*(int *)((intptr_t)auStack_224 + iVar6 + 0x21c) + uVar14);
  if (uVar14 == 0) {
    stub_func_0x009bfdd0();
  }
  piVar23 = (int *)((intptr_t)piVar23 + *piVar23);
  if (piVar23 == (int *)0x0) {
    return 0;
  }
  if (*piVar23 < 1) {
    stub_func_0x009bfdd0();
  }
  iVar17 = 0;
  piVar34 = piVar23;
  while( true ) {
    piVar34 = piVar34 + 1;
    piVar36 = (int *)((intptr_t)piVar34 + *piVar34);
    if (*(uint16_t *)((intptr_t)piVar36 - *piVar36) < 5) break;
    uVar14 = (uint)((uint16_t *)((intptr_t)piVar36 - *piVar36))[2];
    puVar24 = (uint32_t *)((intptr_t)piVar36 + uVar14);
    if (uVar14 == 0) {
      stub_func_0x009bf2ee();
      puVar24 = extraout_r3_18;
    }
    *(uint32_t *)(&uStack00000120 + iVar6) = puVar24[1];
    uVar8 = *puVar24;
    *(uint32_t *)(&uStack00000124 + iVar6) = puVar24[2];
    *(uint32_t *)(&uStack0000011c + iVar6) = uVar8;
    puVar24 = (uint32_t *)stub_func_0x0094eac4(iVar30 + 0x290,&uStack0000011c + iVar6);
    uVar8 = 0;
    if ((6 < *(uint16_t *)((intptr_t)piVar36 - *piVar36)) &&
       (uVar14 = (uint)((uint16_t *)((intptr_t)piVar36 - *piVar36))[3], uVar14 != 0)) {
      uVar8 = *(uint32_t *)((intptr_t)piVar36 + uVar14);
    }
    *puVar24 = uVar8;
    iVar17 = iVar17 + 1;
    if (*piVar23 <= (uintptr_t)(iVar17)) {
      return 0;
    }
  }
LAB_009bf2f0:
                    /* WARNING: Does not return */
  pcVar2 = ((FnPtr_t)0);
  (*pcVar2)();
  return 0;
}

// ---- loadGlobal @ 009c0dc0  (_ZN12WorldManager10loadGlobalERKN4game6common11PB_OWGlobalEb)
void WorldManager::loadGlobal(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint8_t auStack_30 [4];
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  iVar6 = (uintptr_t)iRam009c0f20;
  if (*(int *)(__b_p1 + 0x28) == 0) {
    iVar3 = *(int *)(*(int *)(**(int **)(iVar6 + iRam009c0f24) + 0x28) + 0x18);
  }
  else {
    iVar3 = *(int *)(*(int *)(__b_p1 + 0x28) + 0x18);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x18);
  }
  uStack_2c = *(uint32_t *)(iVar3 + 0x10);
  uStack_28 = *(uint32_t *)(iVar3 + 0x14);
  uStack_24 = *(uint32_t *)(iVar3 + 0x18);
  setSpawnPoint((uintptr_t)(this));
  fld_0x134_u32() = *(uint32_t *)(__b_p1 + 0x20);
  if (b2 != 0) {
    stub_CompressTool_CompressTool(auStack_30, 2);
    iVar3 = *(int *)(__b_p1 + 0x28);
    if (iVar3 == 0) {
      piVar7 = *(int **)(iVar6 + iRam009c0f24);
      uVar2 = *(uint *)(*(int *)(*piVar7 + 0x28) + 0x10) & 0xffffff;
      if (uVar2 == 0) {
        return;
      }
      uVar1 = stub_func_0x00642370(uVar2);
      iVar3 = *(int *)(*(int *)(*piVar7 + 0x28) + 0x24);
      if (iVar3 == 0) {
        iVar3 = *(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24);
      }
      uVar5 = **(uint32_t **)(iVar3 + 0x10);
      iVar3 = *(int *)(*piVar7 + 0x28);
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0x10) & 0xffffff;
      if (uVar2 == 0) {
        return;
      }
      uVar1 = stub_func_0x00642370(uVar2);
      iVar4 = *(int *)(iVar3 + 0x24);
      if (iVar4 != 0) {
        uVar5 = **(uint32_t **)(iVar4 + 0x10);
        goto LAB_009c0e50;
      }
      uVar5 = **(uint32_t **)(*(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24) + 0x10);
    }
    iVar4 = *(int *)(iVar3 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24);
    }
LAB_009c0e50:
    iVar6 = stub_CompressTool_decompress(auStack_30, uVar1, uVar2, uVar5, *(uint32_t *)(iVar4 + 0x14));
    if (iVar6 != 0) {
      loadFromFlatBuffer((uintptr_t)(this),uVar1,uVar2);
    }
    stub_func_0x006424a8(uVar1);
    return;
  }
  iVar3 = *(int *)(__b_p1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*(int *)(**(int **)(iVar6 + iRam009c0f24) + 0x28) + 0x24);
    if (iVar3 == 0) {
      iVar3 = *(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24);
    }
    uVar1 = **(uint32_t **)(iVar3 + 0x10);
    iVar3 = *(int *)(**(int **)(iVar6 + iRam009c0f24) + 0x28);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x24);
    if (iVar4 != 0) {
      uVar1 = **(uint32_t **)(iVar4 + 0x10);
      goto LAB_009c0e10;
    }
    uVar1 = **(uint32_t **)(*(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24) + 0x10);
  }
  iVar4 = *(int *)(iVar3 + 0x24);
  if (iVar4 == 0) {
    iVar4 = *(int *)(**(int **)(iVar6 + iRam009c0f28) + 0x24);
  }
LAB_009c0e10:
  loadFromFlatBuffer((uintptr_t)(this),uVar1,*(uint32_t *)(iVar4 + 0x14));
  return;
}

// ---- loadFromFile @ 009c0f30  (_ZN12WorldManager12loadFromFileExi)
uint32_t WorldManager::loadFromFile(int64_t v1, int n2, uintptr_t v3, uintptr_t v4) {
  int iVar1;
  int *piVar2;
  int extraout_r3;
  int iVar3;
  uint32_t uVar4;
  uint64_t uVar5;
  uint8_t auStack_12c [4];
  int iStack_128;
  uint32_t uStack_124;
  uint8_t auStack_120 [256];

  iVar3 = iRam009c108c;
  stub_func_0x018722e4(&iStack_128,(uintptr_t)iRam009c1088,auStack_120);
  iVar3 = iVar3 + 0x9c0f5e;
  iVar1 = v4;
  if (v4 == 1) {
    stub_func_0x01871b44(&iStack_128,(uintptr_t)iRam009c10a0,0x1a);
    iVar1 = extraout_r3;
  }
  stub_func_0x00642448(auStack_120,(uintptr_t)iRam009c1090,iStack_128,iVar1,n2,v3);
  uStack_124 = 0;
  iVar1 = ReadWholeFile(auStack_120,&uStack_124);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    loadFromFlatBuffer((uintptr_t)(this),iVar1,uStack_124);
    stub_func_0x006424a8(iVar1);
    if (fld_0x18_i32() != 0) {
      stub_GameMakerManager_onGameLoad();
    }
    uVar4 = 1;
  }
  if ((((v4 != 1) && (*(int *)(**(int **)(iVar3 + iRam009c1094) + 0x120) << 0x1e < 0)) &&
      ((iRam009c1084 + fld_0x54_i32() +
        (uint)CARRY4(uRam009c1080,fld_0x50_u32()) != 0 ||
       (99 < uRam009c1080 + fld_0x50_u32())))) &&
     (piVar2 = *(int **)(iVar3 + iRam009c109c), *piVar2 != 0)) {
    uVar5 = isRemote();
    if ((int)uVar5 == 0) {
      stub_ScriptSupportMgr_EnterSupportScripts(*piVar2, (int)((uint64_t)uVar5 >> 0x20), n2, v3)
      ;
      iVar1 = fld_0x60_i32();
      if ((iVar1 - 2U < 2 || iVar1 - 5U < 2) || (iVar1 == 0)) {
        stub_ScriptSupportMgr_LoadSupportScripts(*piVar2, 1, n2, v3);
      }
    }
  }
  if ((iStack_128 + -0xc != *(int *)(iVar3 + iRam009c1098)) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_128 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_128 + -0xc,auStack_12c);
  }
  return uVar4;
}

// ---- syncSSTaskToAll @ 009c10a8  (_ZN12WorldManager15syncSSTaskToAllEiPKc)
uint32_t WorldManager::syncSSTaskToAll(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_2c [8];
  uint uStack_24;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  int *piStack_14;

  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam009c1144, (uintptr_t)iRam009c1148, n1, __b_p2);
  stub_PB_SSTaskHC_PB_SSTaskHC(auStack_2c);
  uStack_1c = 0;
  uStack_24 = uStack_24 | 7;
  uStack_18 = n1;
  if (piStack_14 == (int *)**(int **)((uintptr_t)iRam009c114c)) {
    piStack_14 = (int *)(uintptr_t)::operator new(4);
    *piStack_14 = *(int *)((uintptr_t)iRam009c1154) + 0xc;
  }
  piVar1 = piStack_14;
  uVar2 = stub_func_0x00642430(__b_p2);
  stub_func_0x0187157c(piVar1,__b_p2,uVar2);
  iVar3 = stub_GameNetManager_getInstance();
  if (iVar3 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam009c1150, auStack_2c, 0, 1, 3);
  }
  stub_PB_SSTaskHC_PB_SSTaskHC(auStack_2c);
  return 1;
}

// ---- syncSSTaskToPlayer @ 009c1158  (_ZN12WorldManager18syncSSTaskToPlayerEiiPKc)
uint32_t WorldManager::syncSSTaskToPlayer(int n1, int n2, uintptr_t p3) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  int iStack_24;
  uint32_t uStack_20;
  int *piStack_1c;

  if (n1 == 0) {
    uVar3 = syncSSTaskToAll(n2, __b_p3);
    return uVar3;
  }
  iVar1 = IsRentServerHost();
  if (iVar1 == 0) {
    if (fld_0x64_i32() != n1) {
      piVar2 = (int *)stub_MiniCodeManager_getInstance();
      iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 8)))();
      if (iVar1 == 0) goto LAB_009c11a0;
    }
    uVar3 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar3, (uintptr_t)iRam009c123c, (uintptr_t)iRam009c1240, n2, __b_p3);
    uVar3 = 1;
  }
  else {
LAB_009c11a0:
    stub_PB_SSTaskHC_PB_SSTaskHC(auStack_34);
    uStack_2c = uStack_2c | 7;
    iStack_24 = n1;
    uStack_20 = n2;
    if (piStack_1c == (int *)**(int **)((uintptr_t)iRam009c1244)) {
      piStack_1c = (int *)(uintptr_t)::operator new(4);
      *piStack_1c = *(int *)((uintptr_t)iRam009c124c) + 0xc;
    }
    piVar2 = piStack_1c;
    uVar3 = stub_func_0x00642430(__b_p3);
    stub_func_0x0187157c(piVar2,__b_p3,uVar3);
    iVar1 = stub_GameNetManager_getInstance();
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = stub_GameNetManager_getInstance();
      uVar3 = stub_GameNetManager_sendToClient(uVar3, n1, uRam009c1248, auStack_34, 0, 1, 3, 1, 0);
    }
    stub_PB_SSTaskHC_PB_SSTaskHC(auStack_34);
  }
  return uVar3;
}

// ---- syncSSTaskToHost @ 009c1250  (_ZN12WorldManager16syncSSTaskToHostEiPKc)
uint32_t WorldManager::syncSSTaskToHost(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  int iStack_24;
  uint32_t uStack_20;
  int *piStack_1c;

  iVar2 = stub_ClientAccountMgr_getUin(**(uint32_t **)((uintptr_t)iRam009c130c));
  if (iVar2 == fld_0x64_i32()) {
    uVar3 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar3, (uintptr_t)iRam009c1318, (uintptr_t)iRam009c131c, iVar2, n1, __b_p2);
    uVar3 = 1;
  }
  else {
    stub_PB_SSTaskHC_PB_SSTaskHC(auStack_34);
    uStack_2c = uStack_2c | 7;
    iStack_24 = iVar2;
    uStack_20 = n1;
    if (piStack_1c == (int *)**(int **)((uintptr_t)iRam009c1310)) {
      piStack_1c = (int *)(uintptr_t)::operator new(4);
      *piStack_1c = *(int *)((uintptr_t)iRam009c1320) + 0xc;
    }
    piVar1 = piStack_1c;
    uVar3 = stub_func_0x00642430(__b_p2);
    stub_func_0x0187157c(piVar1,__b_p2,uVar3);
    iVar2 = stub_GameNetManager_getInstance();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = stub_GameNetManager_getInstance();
      uVar3 = stub_GameNetManager_sendToHost(uVar3, uRam009c1314, auStack_34, 0, 3, 1);
    }
    stub_PB_SSTaskHC_PB_SSTaskHC(auStack_34);
  }
  return uVar3;
}

// ---- NoticeRentStatusTime @ 009c1324  (_ZN12WorldManager20NoticeRentStatusTimeEii)
void WorldManager::NoticeRentStatusTime(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;
  uint32_t uStack_14;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    stub_PB_CloudRoomStatusTimeHC_PB_CloudRoomStatusTimeHC(auStack_28);
    uStack_20 = uStack_20 | 3;
    uStack_18 = n1;
    uStack_14 = n2;
    stub_Ogre_LogSetCurParam((uintptr_t)iRam009c138c, uRam009c1390, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam009c1394, n1, n2);
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam009c1398, auStack_28, 0, 0, 3);
    stub_PB_CloudRoomStatusTimeHC_PB_CloudRoomStatusTimeHC(auStack_28);
  }
  return;
}

// ---- notifySFActivity2Tracking @ 009c139c  (_ZN12WorldManager25notifySFActivity2TrackingEiii)
void WorldManager::notifySFActivity2Tracking(int n1, int n2, int n3) {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_34 [8];
  uint uStack_2c;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if ((**(int **)((uintptr_t)iRam009c1414) != 0) &&
     (iVar1 = stub_SpringFestivalActivityMgr_getSFActivityState(), iVar1 != 0)) {
    if (**(int **)((uintptr_t)iRam009c1418) != 0) {
      stub_ClientPlayer_addSFActivity(**(int **)((uintptr_t)iRam009c1418), n1, n2, n3, 0);
    }
    stub_PB_SFActivity_HC_PB_SFActivity_HC(auStack_34);
    uStack_2c = uStack_2c | 7;
    uStack_24 = n1;
    uStack_20 = n2;
    uStack_1c = n3;
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam009c141c, auStack_34, 0, 1, 3);
    stub_PB_SFActivity_HC_PB_SFActivity_HC(auStack_34);
  }
  return;
}

