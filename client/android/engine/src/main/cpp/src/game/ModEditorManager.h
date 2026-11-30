#ifndef ENGINE_GAME_MODEDITORMANAGER_H
#define ENGINE_GAME_MODEDITORMANAGER_H
#include "prelude.h"
#include "cm_rt.h"

// 原库 RTTI: ModEditorManager (非多态, 无虚表); 对象体 544 字节, 字段访问走偏移访问器.
class ModEditorManager {
public:
  ModEditorManager();
  ~ModEditorManager();

  // ---- 非虚函数 ----
  void onImagePicked(bool b1);
  int requestCreateTempMapMod();
  int ensureMapHasDefualtMod(int64_t v1, int n2);
  void checkFileExit(uintptr_t p1);
  int modVersionToStr(int n1);
  uint32_t getCurrentEditModPath();
  uint32_t getCurrentEditModUuid();
  uint32_t getCurrentEditMod();
  uint32_t getCurrentEditModDesc();
  void onleaveEditCurrentMod();
  uint32_t getCustomBlockCount();
  uint32_t getCustomMonsterCount();
  uint32_t getCustomItemCount();
  uint32_t getCustomCraftingCount();
  uint32_t getCustomFurnaceCount();
  uint32_t getCustomNpcPlotCount();
  uint32_t getCustomNpcTaskCount();
  uint32_t getCustomNpcShopCount();
  uint32_t getCustomBioemCount();
  uint32_t getCustomOreCount();
  uint32_t getCustomStatusCount();
  uint32_t getCustomPhysicsMaterialCount();
  void clearMonsterAIID(int n1);
  void clearItemSkillID(int n1);
  uint32_t requestModifyBlock(int n1);
  uint32_t requestModifyActor(int n1);
  int getEditorEntryDefByID(int n1);
  uint32_t requestReplaceModIcon();
  uint32_t requestImportPngTexture(uintptr_t p1);
  uint32_t requestChooseModIcon();
  uint getEntryDef(int n1);
  uint32_t getEntryCount();
  uint getModModelDef(int n1);
  uint32_t getModModelDefCount();
  int getBlockDef(int n1);
  int getBlockDefById(int n1);
  int getBlockItemDefById(int n1);
  int getBiomeDefByID(int n1);
  int getBiomeDef(int n1);
  void clearBiomeDef();
  int getOreDefByID(int n1);
  int getOreDef(int n1);
  void clearOreDef();
  void resetCurrentEditMod();
  void requestSaveTempMapModSetting();
  int getMonsterDef(int n1);
  int getMonsterDefById(int n1);
  int getPhysicsMaterialDef(int n1);
  int getPhysicsMaterialDefById(int n1);
  int getPhysicsActorDef(int n1);
  uint32_t getPhysicsActorCount();
  int getPhysicsActorDefById(int n1);
  int getItemDef(int n1);
  int getItemDefById(int n1);
  int getItemEquipDefById(int n1);
  uint getItemSkillDefById(int n1);
  int getPackGiftDef(int n1);
  int getPackGiftDefByItemID(int n1);
  int createPackGift();
  int getToolDefById(int n1);
  int getProjectileDefById(int n1);
  int getFoodDefById(int n1);
  int getGunDefById(int n1);
  int getCraftingDefById(int n1);
  int getCraftingDef(int n1);
  int getFurnaceDefById(int n1);
  int getFurnaceDef(int n1);
  int getNpcPlotDefById(int n1);
  int getNpcPlotDef(int n1);
  int getNpcTaskDefById(int n1);
  void ReLoadNpcTaskMod();
  void ReLoadNpcPlotMod();
  void ReLoadNpcShopMod();
  int getNpcTaskDef(int n1);
  int getStatusDefById(int n1);
  uint32_t getStatusDef(int n1);
  int getNpcShopDefById(int n1);
  uint32_t getNpcShopDef(int n1);
  uint32_t getNpcShopKeys(int n1);
  uint32_t getItemForeignIds(uintptr_t p1);
  uint32_t getBlockForeignIds(uintptr_t p1);
  uint32_t getActorForeignIds(uintptr_t p1);
  uint32_t getCraftingForeignIds(uintptr_t p1);
  uint32_t getFurnaceForeignIds(uintptr_t p1);
  uint32_t getNpcPlotForeignIds(uintptr_t p1);
  uint32_t getNpcTaskForeignIds(uintptr_t p1);
  uint32_t getStatusForeignIds(uintptr_t p1);
  uint32_t getItemKey(uintptr_t p1);
  uint32_t getBlockKey(uintptr_t p1);
  uint32_t getActorKey(uintptr_t p1);
  uint32_t getCraftingKey(uintptr_t p1);
  uint32_t getFurnaceKey(uintptr_t p1);
  uint32_t getNpcPlotKey(uintptr_t p1);
  uint32_t getNpcTaskKey(uintptr_t p1);
  uint32_t getStatusKey(uintptr_t p1);
  uint32_t saveAllocatedIds(uintptr_t p1);
  void copyResToMod(int n1, uintptr_t o2, uintptr_t p3);
  bool fwriteJsonToFile(uintptr_t p1, uintptr_t p2, bool b3);
  uint32_t requestCreateBlock(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateBiome(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateOre(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateActor(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateItem(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateCrafting(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateFurnace(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreatePlot(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateTask(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateShop(uintptr_t p1, uintptr_t p2);
  uint32_t requestCreateStatus(uintptr_t p1, uintptr_t p2);
  uint32_t requestSaveUserModAllocatedId();
  uint32_t resetDisableIDListFile(uintptr_t p1, uintptr_t p2, bool b3);
  uint32_t resetAcceSignListFile(uintptr_t p1, uintptr_t p2);
  uint32_t requestEditMod(uintptr_t p1, uintptr_t p2);
  uint32_t gensAcceSignListFile(uintptr_t p1, int64_t v2, uintptr_t p3);
  uint32_t requestCreateMod(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4, bool b5, int n6);
  bool isModSetting(uintptr_t p1, uintptr_t p2, bool b3, bool b4, int n5, uintptr_t p6);
  uint32_t requestSaveModSetting(uintptr_t p1, uintptr_t p2, uintptr_t p3, bool b4, bool b5, int n6, uintptr_t p7);
  uint32_t getMonsterAINum(int n1);
  uint32_t getItemAllSkillString(int n1);
  uint32_t copyPlugin(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4);
  uint32_t copyBlock(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyActor(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyItem(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyPhyMaterial(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyCrafting(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyFurnace(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyPlot(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyTask(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyShop(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t copyStatus(uintptr_t o1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t requestCreatePhysicsMaterial(uintptr_t p1);
  uint32_t resetUserModListFile(uintptr_t p1, uintptr_t p2, bool b3, uintptr_t p4, bool b5);
  uintptr_t setStatusInfo(int n1, uintptr_t p2);
  uint32_t newRequestParseData(uintptr_t p1, uintptr_t p2, int n3);
  uint32_t newRequestCreateMod(uintptr_t p1);
  uint32_t addBlockDef(int n1, bool b2);
  uint32_t addBlockItemDef(int n1, int n2);
  uint32_t addItemDef(int n1, bool b2);
  uint32_t retriveTempBiomeDef(int n1, int n2);
  void retriveTempOreDef(int n1);
  uint32_t addMonsterDef(int n1, bool b2);
  uint32_t addPhysicsMaterialDef(int n1, bool b2);
  void addPhysicsActorDef(int n1, int n2);
  void addItemEquipDef(int n1, int n2);
  void addToolDef(int n1, int n2);
  void addProjectileDef(int n1, int n2);
  void addFoodDef(int n1, int n2);
  void addGunDef(int n1, int n2);
  uint32_t addCraftingDef(int n1, bool b2);
  uint32_t addFurnaceDef(int n1, bool b2);
  void getNpcPlotIDsAll(uintptr_t p1);
  void getNpcTaskIDsAll(uintptr_t p1);
  void getNpcShopIDsAll(uintptr_t p1);
  void saveItemSkillID(int n1, uintptr_t o2);
  uint32_t getMonsterAIString(int n1, uintptr_t o2);
  uint32_t getMonsterAllAIString(int n1);
  void saveMonsterAIID(int n1, uintptr_t o2);
  uintptr_t setPackGiftInfo(int n1, uintptr_t o2, int n3);
  uint32_t createStatus(int n1, bool b2, uintptr_t p3);
  uintptr_t setNpcShopInfo(int n1, uintptr_t o2);
  uintptr_t resetNpcShopSkuLeftCount(int n1);
  int createNpcShop(int n1, uintptr_t o2, uintptr_t o3, uintptr_t o4, uintptr_t o5);
  uint32_t setBlockForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setActorForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setFurnaceForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setStatusForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setCraftingForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setItemForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setNpcTaskForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  bool setNpcPlotForeignId(uintptr_t p1, uint32_t v2, uintptr_t o3);
  void removePackGiftDefByItemID(int n1);
  void removePackGiftDef(int n1);
  uintptr_t delModSlotFile(int n1, int n2);
  int delModSlotFileById(int n1, int n2, int64_t v3, int n4);
  uint32_t addNpcPlotDef(int n1, bool b2);
  uint32_t addNpcTaskDef(int n1, bool b2, uintptr_t o3);
  uint32_t loadEnditorEntryCSV(uintptr_t p1);
  int loadModModelCSV(uintptr_t p1);
  void load();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 544 字节)
  uint8_t _opaque[0x230];
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x0); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x4); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x104); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x108); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x10c); }
  inline int32_t &fld_0x110_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x110); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x110); }
  inline uint32_t &fld_0x114_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x114); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x118); }
  inline uint32_t &fld_0x11c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x11c); }
  inline uint32_t &fld_0x120_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x120); }
  inline int32_t &fld_0x124_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x124); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x124); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x128); }
  inline int32_t &fld_0x12c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x12c); }
  inline uint32_t &fld_0x12c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x12c); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x130); }
  inline uint32_t &fld_0x134_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x134); }
  inline uint32_t &fld_0x138_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x138); }
  inline int32_t &fld_0x13c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x13c); }
  inline uint32_t &fld_0x13c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x13c); }
  inline int32_t &fld_0x140_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x140); }
  inline uint32_t &fld_0x140_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x140); }
  inline uint32_t &fld_0x144_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x144); }
  inline int32_t &fld_0x148_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x148); }
  inline uint32_t &fld_0x148_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x148); }
  inline int32_t &fld_0x14c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x14c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x150_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x150); }
  inline int32_t &fld_0x154_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x154); }
  inline uint32_t &fld_0x154_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x154); }
  inline int32_t &fld_0x158_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x158); }
  inline uint32_t &fld_0x158_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x158); }
  inline uint32_t &fld_0x15c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x15c); }
  inline int32_t &fld_0x160_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x160); }
  inline uint32_t &fld_0x160_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x160); }
  inline uint32_t &fld_0x164_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x164); }
  inline uint32_t &fld_0x168_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x168); }
  inline int32_t &fld_0x16c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x16c); }
  inline uint32_t &fld_0x16c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x16c); }
  inline uint32_t &fld_0x170_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x170); }
  inline uint32_t &fld_0x174_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x174); }
  inline int32_t &fld_0x178_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x178); }
  inline uint32_t &fld_0x178_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x178); }
  inline uint32_t &fld_0x17c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x17c); }
  inline uint32_t &fld_0x180_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x180); }
  inline int32_t &fld_0x184_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x184); }
  inline uint32_t &fld_0x184_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x184); }
  inline uint32_t &fld_0x188_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x188); }
  inline uint32_t &fld_0x18c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x18c); }
  inline int32_t &fld_0x190_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x190); }
  inline uint32_t &fld_0x190_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x190); }
  inline int32_t &fld_0x194_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x194); }
  inline uint32_t &fld_0x194_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x194); }
  inline uint32_t &fld_0x198_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x198); }
  inline int32_t &fld_0x19c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x19c); }
  inline uint32_t &fld_0x19c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x19c); }
  inline int32_t &fld_0x1a0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1a4); }
  inline int32_t &fld_0x1a8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1a8); }
  inline uint32_t &fld_0x1a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1a8); }
  inline int32_t &fld_0x1ac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1b0); }
  inline int32_t &fld_0x1b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1b4); }
  inline uint32_t &fld_0x1b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1b4); }
  inline int32_t &fld_0x1b8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1bc); }
  inline int32_t &fld_0x1c0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1c0); }
  inline uint32_t &fld_0x1c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1c0); }
  inline int32_t &fld_0x1c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1c8); }
  inline int32_t &fld_0x1cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1cc); }
  inline uint32_t &fld_0x1cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1cc); }
  inline int32_t &fld_0x1d0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1d0); }
  inline uint32_t &fld_0x1d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1d0); }
  inline uint32_t &fld_0x1d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1d4); }
  inline int32_t &fld_0x1d8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1dc); }
  inline uint32_t &fld_0x1e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1e0); }
  inline int32_t &fld_0x1e4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1e4); }
  inline int32_t &fld_0x1e8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1e8); }
  inline uint32_t &fld_0x1e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1e8); }
  inline uint32_t &fld_0x1ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1ec); }
  inline int32_t &fld_0x1f0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1f0); }
  inline uint32_t &fld_0x1f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1f0); }
  inline int32_t &fld_0x1f4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1f8); }
  inline int32_t &fld_0x1fc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1fc); }
  inline uint32_t &fld_0x1fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x1fc); }
  inline int32_t &fld_0x200_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x200); }
  inline uint32_t &fld_0x200_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x200); }
  inline uint32_t &fld_0x204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x204); }
  inline int32_t &fld_0x208_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x208); }
  inline uint32_t &fld_0x208_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x208); }
  inline int32_t &fld_0x20c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x20c); }
  inline uint32_t &fld_0x20c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x20c); }
  inline int32_t &fld_0x210_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x210); }
  inline uint32_t &fld_0x210_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x210); }
  inline int32_t &fld_0x214_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x214); }
  inline uint32_t &fld_0x214_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x214); }
  inline int32_t &fld_0x218_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x218); }
  inline uint32_t &fld_0x218_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x218); }
  inline int32_t &fld_0x21c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x21c); }
  inline uint32_t &fld_0x21c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModEditorManager *>(this) + 0x21c); }
};
#endif
