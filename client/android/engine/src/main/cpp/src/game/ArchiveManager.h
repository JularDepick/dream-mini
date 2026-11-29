// 依据参考实现的伪代码还原; 字段布局与函数签名以结构文档为准.
// ArchiveManager: 22 symbols in the symbol table, 22 decompiled functions.
#ifndef TRIAL_ARCHIVEMANAGER_H
#define TRIAL_ARCHIVEMANAGER_H
#include "prelude.h"
#include "stubs.h"


// Recovered layout: byte offsets come from this-pointer arithmetic in the
// decompiled bodies, the type is the majority vote of the casts seen there.
struct ArchiveManager_fields {
  unsigned char pad_0000[4];
  undefined4 f_0004; // 10 accesses
  int f_0008; // 15 accesses
  undefined4 f_000c; // 1 accesses
  unsigned char pad_0010[4];
  undefined4 f_0014; // 1 accesses
  int f_0018; // 16 accesses
  int f_001c; // 6 accesses
  int f_0020; // 3 accesses
  undefined4 f_0024; // 5 accesses
  undefined1 f_0028; // 2 accesses
};

class ArchiveManager {
public:
  ArchiveManager(void); // 0xa5ee2c size 40
  byte getNeedSyncArchive(void); // 0xa5f044 size 152
  undefined4 getNeedSyncPlayerAttr(int param_2); // 0xa5f0dc size 44
  undefined4 getArchDataInfo(intptr_t param_2); // 0xa5f108 size 36
  void IsUsedDownloadedCM(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0xa5f12c size 20
  undefined4 getEnctypted(void); // 0xa5f140 size 4
  undefined4 checkItemCanGet(undefined4 param_1, uint *param_2, undefined4 param_3, undefined4 param_4); // 0xa5f144 size 84
  void checkAllSaveItemCanGet(intptr_t param_1,int *param_2,undefined4 param_3,undefined4 param_4); // 0xa5f198 size 116
  ~ArchiveManager(void); // 0xa608b0 size 256
  void reloadArchiveEntity(int *param_1, undefined4 param_2, int param_3, int param_4, int *param_5); // 0xa616f8 size 1952
  // UNRECOVERED resetListFile @ 0xa62078
  undefined4 removeArchDataInfo(int param_2); // 0xa62984 size 484
  undefined4 getArchDataInfoByOwid(intptr_t param_1,undefined4 param_2,uint param_3,int param_4); // 0xa62b68 size 132
  bool resetArchDataInfoUploadFlag(undefined4 param_1); // 0xa62bec size 34
  undefined1 mapIsUpload(void); // 0xa62c10 size 18
  bool checkArchiveMd5(intptr_t param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5); // 0xa62c24 size 408
  int loadRoleArchData(int param_1,intptr_t param_2,int param_3,int param_4); // 0xa62dbc size 1524
  int addArchDataByJson(intptr_t param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5); // 0xa633b0 size 372
  void addArchDataInfo(int param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6); // 0xa63524 size 664
  undefined4 saveRoleArchData(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6); // 0xa637bc size 1560
  undefined4 reloadArchDataInfos(void); // 0xa63dd4 size 1664
  int syncPlayerArch2Host(undefined4 param_1, undefined4 param_2, int param_3, int param_4); // 0xa64454 size 1712
};

#endif
