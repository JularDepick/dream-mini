#ifndef ENGINE_GAME_WORLDCONTAINER_H
#define ENGINE_GAME_WORLDCONTAINER_H

// 原库 RTTI 链: WorldContainer -> BaseContainer; 主虚表 86 槽 (352 字节).
// vptr 由编译器生成; 原库对象体 0x158 字节, 4 字节指针槽按 gp8_rt.h 侧表处理.
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"
#include "BaseContainer.h"

class World;
class Chunk;
class ClientPlayer;
class ContainerBuildBluePrint;
class CustomActorModelData;
class WCoord;

// 原库真符号: 
//   _ZN14WorldContainer19loadContainerCommonEPKN6FBSave15ContainerCommonE
//   _ZN14WorldContainer19saveContainerCommonERN11flatbuffers17FlatBufferBuilderE
namespace FBSave { class ContainerCommon; }
namespace flatbuffers { class FlatBufferBuilder; }

class WorldContainer : public BaseContainer {
public:
  WorldContainer();
  virtual ~WorldContainer();

  // ---- BaseContainer pure virtuals ----
  undefined4 index2Grid(int n1) override;                       // vt[2]
  void afterChangeGrid(int n1) override;                        // vt[3]
  undefined4 canPutItem(int n1) override;                       // vt[4]
  void onAttachUI() override;                                   // vt[5]
  void onDetachUI() override;                                   // vt[6]

  // ---- WorldContainer added virtuals ----
  virtual void enterWorld(World *p1);                           // vt[12]
  virtual void startVehicle();                                  // vt[13]
  virtual void leaveWorld();                                    // vt[14]
  virtual undefined4 getObjType();                          // vt[15]
  virtual undefined4 getUnionType();                        // vt[16]
  virtual undefined4 save(uintptr_t p1);                    // vt[17]
  virtual undefined4 load(uintptr_t p1);                    // vt[18]
  virtual undefined4 canAddToChunk(Chunk *p1);                  // vt[19]
  virtual undefined4 getItemAndAttrib(uintptr_t p1, uintptr_t p2); // vt[20]
  virtual void syncItemUserdata(ClientPlayer *p1);              // vt[21]
  virtual void syncCustomActorModelData(ClientPlayer *p1);      // vt[22]
  virtual undefined4 syncFullyCustomModelData(ClientPlayer *p1); // vt[23]
  virtual void updateCustomActorModelData(uintptr_t p1);        // vt[24]
  virtual void updateFullyCustomModelData(uintptr_t p1);        // vt[25]
  virtual void updateTick();                                    // vt[26]
  virtual void updateDisplay(float f1);                         // vt[27]
  virtual void dropItems();                                     // vt[28]
  virtual undefined4 calComparatorInputOverride();              // vt[29]
  virtual void onAttachToMech();                                // vt[30]
  virtual void onDetachFromMech();                              // vt[31]
  virtual void addOpenUIN(int n1);                              // vt[32]
  virtual void removeOpenUIN(int n1);                           // vt[33]
  virtual void resetOpenUINs();                                 // vt[34]
  virtual undefined4 checkPutItem(int n1, int n2);              // vt[35]
  virtual undefined4 getGridByItemID(int n1);                   // vt[36]
  virtual void replaceGridByBluePrint(ContainerBuildBluePrint *p1); // vt[37]
  virtual undefined4 getText();                                 // vt[38]
  virtual void setText(const char *s1);                         // vt[39]
  virtual undefined4 getAttrib(int n1);                         // vt[40]
  virtual undefined4 needSetPassword();                         // vt[41]
  virtual void setPassword(int n1);                             // vt[42]
  virtual undefined4 getPassword();                             // vt[43]
  virtual undefined4 getBPFileName();                           // vt[44]
  virtual undefined4 getBPDataStr();                            // vt[45]
  virtual void StartWorking(const char *s1, const char *s2);    // vt[46]
  virtual void MakeCustoModel(int n1, const char *s2, const char *s3, int n4); // vt[47]
  virtual void setBrushMonsterAttr(int, int, int, int, int, int, bool, bool); // vt[48]
  virtual void getBrushMonsterAttr();                           // vt[49]
  virtual void bindCustomAvatar(uintptr_t, uintptr_t, float, float, float, short, short, short); // vt[50]
  virtual void setRateByPower(int n1);                          // vt[51]
  virtual undefined4 outsideWorkArea();                         // vt[52]
  virtual undefined4 getMachineAttribute(int n1, bool b2);      // vt[53]
  virtual undefined4 checkIfCanGenVehicle();                    // vt[54]
  virtual void preVehicleBlock();                               // vt[55]
  virtual void buildVehicleBlock();                             // vt[56]
  virtual undefined4 getVehicleBuildInfo();                     // vt[57]
  virtual void VehicleCentroidDisplay(bool b1);                 // vt[58]
  virtual void clear();                                         // vt[59]
  virtual undefined4 addItemByCount(int n1, int n2);            // vt[60]
  virtual void removeItemByCount(int n1, int n2);               // vt[61]
  virtual undefined4 updateActionerData(const char *s1, uintptr_t p2, int n3); // vt[62]
  virtual void getActionerDataStr(bool b1, uintptr_t p2);       // vt[63]
  virtual void setSensorValue(int n1);                          // vt[64]
  virtual undefined4 getSensorValue();                          // vt[65]
  virtual undefined4 getIsSensorRever();                        // vt[66]
  virtual void setIsSensorRever(bool b1);                       // vt[67]
  virtual void setSensorValueAndIsRever(int n1, bool b2);       // vt[68]
  virtual undefined4 getEditFlag();                             // vt[69]
  virtual undefined4 getLootResultInfoSize();                   // vt[70]
  virtual undefined4 getLootResultInfoByType(int n1);           // vt[71]
  virtual void setTombStoneTitle(uintptr_t p1);                 // vt[72]
  virtual void setTombStoneContent(uintptr_t p1);               // vt[73]
  virtual undefined4 getTombStoneTitle();                       // vt[74]
  virtual undefined4 getTombStoneContent();                     // vt[75]
  virtual undefined4 getMobGiftNum();                           // vt[76]
  virtual undefined4 canEditActorModel();                       // vt[77]
  virtual undefined4 canEditFullyCustomModel();                 // vt[78]
  virtual undefined4 getGridNum();                              // vt[79]
  virtual undefined4 getBaseIndex();                            // vt[80]
  virtual undefined4 remoteMarkBlockForUpdate();                // vt[81]
  virtual void resetEntityBySyncData(uintptr_t p1);             // vt[82]
  virtual void convertRotateByBluePrint(int n1);                // vt[83]
  virtual undefined4 doOpenContainer();                         // vt[84]
  virtual int getContainerName() const;                               // vt[85]

  // ---- non-virtual ----
  void dropOneItem(uintptr_t p1);
  int getBlockMtl();
  void loadContainerCommon(FBSave::ContainerCommon const *p1);
  void notifyChange2Openers(int n1, bool b2, uintptr_t p3);
  void saveContainerCommon(flatbuffers::FlatBufferBuilder &p1);

  // 原库对象体 0x158 字节里属于本类的字段区已由各派生生成头逐个重声明 (ContainerDragonCup
  // 4/12/88 -> sizeof 96 == 原库 new(0x60)), 本类只留 vptr, 否则派生字段整体后移 336 字节.
  inline uint32_t &fld_0x4_u32() const { return gpFld<0x4, uint32_t>(const_cast<WorldContainer *>(this)); }
  inline uint32_t &fld_0x8_u32() const { return gpFld<0x8, uint32_t>(const_cast<WorldContainer *>(this)); }
  inline uint32_t &fld_0xc_u32() const { return gpFld<0xc, uint32_t>(const_cast<WorldContainer *>(this)); }
  inline uint32_t &fld_0x10_u32() const { return gpFld<0x10, uint32_t>(const_cast<WorldContainer *>(this)); }
  inline uint32_t &fld_0x14_u32() const { return gpFld<0x14, uint32_t>(const_cast<WorldContainer *>(this)); }
};
#endif
