#ifndef ENGINE_GAME_VEHICLECONTAINER_H
#define ENGINE_GAME_VEHICLECONTAINER_H

// 原库 RTTI 链: VehicleContainer -> WorldContainer -> BaseContainer; 主虚表 86 槽.
// vptr 由编译器生成; 原库对象体 0x58 字节, 4 字节指针槽按 gp8_rt.h 侧表处理.
#include "prelude.h"
#include "cm_rt.h"
#include "gp8_rt.h"
#include "WorldContainer.h"

class WCoord;

class VehicleContainer : public WorldContainer {
public:
  VehicleContainer();
  explicit VehicleContainer(const WCoord &);
  ~VehicleContainer() override;

  undefined4 index2Grid(int n1) override;                       // vt[2]
  void afterChangeGrid(int n1) override;                        // vt[3]
  undefined4 canPutItem(int n1) override;                       // vt[4]
  void onAttachUI() override;                                   // vt[5]
  void onDetachUI() override;                                   // vt[6]

  undefined4 getObjType() override;                             // vt[15]
  undefined4 getUnionType() override;                           // vt[16]
  undefined4 save(uintptr_t p1) override;                   // vt[17]
  undefined4 load(uintptr_t p1) override;                   // vt[18]
  undefined4 canAddToChunk(Chunk *p1) override;                 // vt[19]
  undefined4 getItemAndAttrib(uintptr_t p1, uintptr_t p2) override; // vt[20]
  void syncItemUserdata(ClientPlayer *p1) override;             // vt[21]
  void syncCustomActorModelData(ClientPlayer *p1) override;     // vt[22]
  undefined4 syncFullyCustomModelData(ClientPlayer *p1) override; // vt[23]
  void updateCustomActorModelData(uintptr_t p1) override;       // vt[24]
  void updateFullyCustomModelData(uintptr_t p1) override;       // vt[25]
  void updateTick() override;                                   // vt[26]
  void updateDisplay(float f1) override;                        // vt[27]
  void dropItems() override;                                    // vt[28]
  undefined4 calComparatorInputOverride() override;             // vt[29]
  void onAttachToMech() override;                               // vt[30]
  void onDetachFromMech() override;                             // vt[31]
  void addOpenUIN(int n1) override;                             // vt[32]
  void removeOpenUIN(int n1) override;                          // vt[33]
  void resetOpenUINs() override;                                // vt[34]
  undefined4 checkPutItem(int n1, int n2) override;             // vt[35]
  undefined4 getGridByItemID(int n1) override;                  // vt[36]
  void replaceGridByBluePrint(ContainerBuildBluePrint *p1) override; // vt[37]
  undefined4 getText() override;                                // vt[38]
  void setText(const char *s1) override;                        // vt[39]
  undefined4 getAttrib(int n1) override;                        // vt[40]
  undefined4 needSetPassword() override;                        // vt[41]
  void setPassword(int n1) override;                            // vt[42]
  undefined4 getPassword() override;                            // vt[43]
  void StartWorking(const char *s1, const char *s2) override;   // vt[46]
  void MakeCustoModel(int n1, const char *s2, const char *s3, int n4) override; // vt[47]
  void setBrushMonsterAttr(int, int, int, int, int, int, bool, bool) override; // vt[48]
  void getBrushMonsterAttr() override;                          // vt[49]
  void bindCustomAvatar(uintptr_t, uintptr_t, float, float, float, short, short, short) override; // vt[50]
  undefined4 getMachineAttribute(int n1, bool b2) override;     // vt[53]
  undefined4 checkIfCanGenVehicle() override;                   // vt[54]
  void preVehicleBlock() override;                              // vt[55]
  void buildVehicleBlock() override;                            // vt[56]
  undefined4 getVehicleBuildInfo() override;                    // vt[57]
  void VehicleCentroidDisplay(bool b1) override;                // vt[58]
  void clear() override;                                        // vt[59]
  undefined4 addItemByCount(int n1, int n2) override;           // vt[60]
  void removeItemByCount(int n1, int n2) override;              // vt[61]
  undefined4 canEditActorModel() override;                      // vt[77]
  undefined4 canEditFullyCustomModel() override;                // vt[78]
  undefined4 getGridNum() override;                             // vt[79]
  undefined4 getBaseIndex() override;                           // vt[80]
  undefined4 remoteMarkBlockForUpdate() override;               // vt[81]

  uint8_t _opaque[0x10];
  inline uint32_t &fld_0x4_u32() const { return gpFld<0x4, uint32_t>(const_cast<VehicleContainer *>(this)); }
  inline uint32_t &fld_0x8_u32() const { return gpFld<0x8, uint32_t>(const_cast<VehicleContainer *>(this)); }
  inline uint32_t &fld_0xc_u32() const { return gpFld<0xc, uint32_t>(const_cast<VehicleContainer *>(this)); }
};
#endif
