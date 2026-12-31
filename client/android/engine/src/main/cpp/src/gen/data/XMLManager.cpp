/* class: XMLManager */
#include "gen/data/XMLManager.h"
#include "gen/render/Ogre_XMLNode.h"
#include <cstring>
#include <string>
#include "gen/game/Ogre.h"
#include "gen/game/FrameManager.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4e110(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00646274(...);
extern "C" int func_0x00f4aae8(...);
extern "C" int func_0x00f4c43c(...);
extern "C" int func_0x00f4c504(...);
extern "C" int func_0x00f4c7b0(...);
extern "C" int func_0x00f4e074(...);
extern "C" int func_0x00f51854(...);
extern "C" int func_0x00f518a4(...);
extern "C" int func_0x00f7e690(...);
extern "C" int func_0x00f7ef08(...);
extern "C" int func_0x00f7ef64(...);
extern "C" int func_0x00f7f29c(...);
extern "C" int func_0x00f7f4b0(...);
extern "C" int func_0x00f7f9ec(...);
extern "C" int func_0x00f80220(...);
extern "C" int func_0x00f803f8(...);
extern "C" int func_0x00f808cc(...);
extern "C" int func_0x00f80a28(...);
extern "C" int func_0x00f80a98(...);
extern "C" int func_0x00f80cb8(...);
extern "C" int func_0x00f80e88(...);
extern "C" int func_0x00f81344(...);
extern "C" int func_0x00f814b8(...);
extern "C" int func_0x00f81b30(...);
extern "C" int func_0x00f81ef8(...);
extern "C" int func_0x00f82300(...);
extern "C" int func_0x00f825d0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00f4e440 = 0;
static uintptr_t iRam00f4e444 = 0;
static uintptr_t iRam00f4e448 = 0;
static uintptr_t iRam00f4e44c = 0;
static uintptr_t iRam00f4e450 = 0;
static uintptr_t iRam00f4e454 = 0;
static uintptr_t iRam00f4e458 = 0;
static uintptr_t iRam00f4e45c = 0;
static uintptr_t iRam00f4e460 = 0;
static uintptr_t iRam00f4e464 = 0;
static uintptr_t iRam00f4e468 = 0;
static uintptr_t iRam00f4e46c = 0;
static uintptr_t iRam00f4e470 = 0;
static uintptr_t iRam00f4e474 = 0;
static uintptr_t iRam00f4e478 = 0;
static uintptr_t iRam00f4e47c = 0;
static uintptr_t iRam00f4e480 = 0;
static uintptr_t iRam00f4e484 = 0;
static uintptr_t iRam00f4e488 = 0;
static uintptr_t iRam00f4e48c = 0;
static uintptr_t iRam00f4e490 = 0;
static uintptr_t iRam00f4e494 = 0;
static uintptr_t iRam00f4e498 = 0;
static uintptr_t iRam00f4e49c = 0;
static uintptr_t iRam00f4e4a0 = 0;
static uintptr_t iRam00f4e4a4 = 0;
static uintptr_t iRam00f4e4a8 = 0;
static uintptr_t iRam00f4e4ac = 0;
static uintptr_t iRam00f4e4b0 = 0;
static uintptr_t iRam00f4e4b4 = 0;
static uintptr_t iRam00f4e4b8 = 0;
static uintptr_t iRam00f4e4bc = 0;
static uintptr_t iRam00f4e4c0 = 0;
static uintptr_t iRam00f4e4c4 = 0;
static uintptr_t iRam00f4e4c8 = 0;
static uintptr_t iRam00f4e4cc = 0;
static uintptr_t iRam00f4e4d0 = 0;
static uintptr_t iRam00f4e4d4 = 0;
static uintptr_t iRam00f4e4d8 = 0;
static uintptr_t iRam00f4e7c8 = 0;
static uintptr_t iRam00f4e7cc = 0;
static uintptr_t iRam00f4e7d0 = 0;
static uintptr_t iRam00f4e7d4 = 0;
static uintptr_t iRam00f4e7d8 = 0;
static uintptr_t iRam00f4e7dc = 0;
static uintptr_t iRam00f4e7e0 = 0;
static uintptr_t iRam00f4e7e4 = 0;
static uintptr_t iRam00f4e7e8 = 0;
static uintptr_t iRam00f4e7ec = 0;
static uintptr_t iRam00f4e7f0 = 0;
static uintptr_t iRam00f4e7f4 = 0;
static uintptr_t iRam00f4e7f8 = 0;
static uintptr_t iRam00f4e7fc = 0;
static uintptr_t iRam00f4e800 = 0;
static uintptr_t iRam00f4e804 = 0;
static uintptr_t iRam00f4e808 = 0;
static uintptr_t iRam00f4e810 = 0;
static uintptr_t iRam00f4e814 = 0;
static uintptr_t iRam00f4e818 = 0;
static uintptr_t iRam00f4e81c = 0;
static uintptr_t iRam00f4e820 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4d830(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642508(...);
extern "C" int func_0x00f1b18c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00f4da5c = 0;
static uintptr_t iRam00f4da60 = 0;
static uintptr_t iRam00f4da64 = 0;
static uintptr_t iRam00f4da68 = 0;
static uintptr_t iRam00f4da6c = 0;
static uintptr_t iRam00f4da70 = 0;
static uintptr_t iRam00f4da74 = 0;
static uintptr_t iRam00f4da78 = 0;
static uintptr_t iRam00f4da7c = 0;
static uintptr_t iRam00f4da80 = 0;
static uintptr_t iRam00f4da84 = 0;
static uintptr_t iRam00f4da88 = 0;
static uintptr_t iRam00f4da8c = 0;
static uintptr_t iRam00f4da90 = 0;
static uintptr_t iRam00f4da94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4da98(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642424(...);
extern "C" int func_0x00eadedc(...);
extern "C" int func_0x00f1bba8(...);
static uintptr_t iRam00f4db8c = 0;
static uintptr_t iRam00f4db90 = 0;
static uintptr_t iRam00f4db94 = 0;
static uintptr_t iRam00f4db98 = 0;
static uintptr_t iRam00f4db9c = 0;
static uintptr_t iRam00f4dba0 = 0;
static uintptr_t iRam00f4dba4 = 0;
static uintptr_t iRam00f4dba8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4d72c(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00eadc08(...);
extern "C" int func_0x00eade2c(...);
extern "C" int func_0x00eade44(...);
extern "C" int func_0x00eade50(...);
extern "C" int func_0x00eade60(...);
extern "C" int func_0x00eade94(...);
extern "C" int func_0x00f7c658(...);
static uintptr_t iRam00f4d814 = 0;
static uintptr_t iRam00f4d818 = 0;
static uintptr_t iRam00f4d81c = 0;
static uintptr_t iRam00f4d820 = 0;
static uintptr_t iRam00f4d824 = 0;
static uintptr_t iRam00f4d828 = 0;
static uintptr_t iRam00f4d82c = 0;

// 原镜像 0x01bb6818 处的全局槽: FrameManager 单例指针. 转写侧按本项目惯例持有零初值副本.
static FrameManager *g_frameManager = 0;

static XMLManager *g_xmlManagerInstance = 0;

// ---- XMLManager @ 0x00f4d700
__attribute__((noinline)) XMLManager::XMLManager()
{
  // 原镜像全局槽 (转写侧持有零初值副本): 构造时登记本实例.
  g_xmlManagerInstance = this;
  *(int *)((char *)this + 0x0c) = (int)(intptr_t)((char *)this + 4);
  *(int *)((char *)this + 0x10) = (int)(intptr_t)((char *)this + 4);
  *(uint32_t *)((char *)this + 0x04) = 0;
  *(uint32_t *)((char *)this + 0x08) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(int *)((char *)this + 0x28) = (int)(intptr_t)((char *)this + 0x20);
  *(int *)((char *)this + 0x2c) = (int)(intptr_t)((char *)this + 0x20);
  return;
}

XMLManager::~XMLManager()
{
}

void XMLManager::CreateObjectByType(Ogre::XMLNode arg0, UIObject*& arg1, XMLUIObjectParser*& arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_00f4e110((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

// ---- CreateUIObjectFromXML @ 0x00f4e074
// 原库: 三参任一为空直接返回 0; 有 inherits 属性就带上第四个实参转调
// FrameManager::CreateObject, 失败再退回不带 inherits 的一次; 最后 virtual 属性为真时
// 把对象 +4 的字节置 1.
int XMLManager::CreateUIObjectFromXML(char const* p1, char const* p2, Ogre::XMLNode v3)
{
  if ((p1 == 0) || (p2 == 0) || (v3.isNull())) {
    return 0;
  }
  int iObj = 0;
  FrameManager *pMgr = g_frameManager;
  if (v3.attribToString("inherits") != 0) {
    iObj = pMgr->CreateObject(p1, p2, v3.attribToString("inherits"));
    if (iObj != 0) {
      goto LAB_done;
    }
  }
  iObj = pMgr->CreateObject(p1, p2, 0);
LAB_done:
  if (v3.attribToBool("virtual")) {
    *(uint8_t *)((char *)(uintptr_t)iObj + 4) = 1;
  }
  return iObj;
}

// ---- GetShortName @ 0x00f4e940
// 原库: 在入参里找最后一个 '\\' (0x5c), 命中就把其后部分 strncpy 进 0xf4e960 处
// 0x100 字节的静态缓冲并返回该缓冲; 未命中原样返回入参.
int XMLManager::GetShortName(char* name)
{
  static char s_shortName[0x100];
  if (name == 0) {
    return 0;
  }
  char *pSlash = strrchr(name, '\\');
  if (pSlash != 0) {
    strncpy(s_shortName, pSlash + 1, 0x100);
    return (int)(intptr_t)s_shortName;
  }
  return (int)(intptr_t)name;
}

int XMLManager::LoadLuaFromXml(char const*)
{
  return (int)0;
}

int XMLManager::LoadTOCFile(char const*)
{
  return (int)0;
}

void XMLManager::LoadUIAccels(Ogre::XMLNode arg0)
{
  auto_00f4da98((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void XMLManager::LoadUICursor(Ogre::XMLNode arg0)
{
  auto_00f4d72c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void XMLManager::LoadUIFont(Ogre::XMLNode arg0)
{
  auto_00f4d830((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

undefined4 XMLManager::LoadUIFromXml(char const*, bool)
{
  // 原库返 r0 (决定是否调 FrameManager::InitRootFramesReload); 体待重建.
  return 0;
}

undefined4 XMLManager::LoadUIFromXmlWithOutLuaFile(char const*, bool)
{
  return (undefined4)0;
}

int XMLManager::LoadUIObject(Ogre::XMLNode)
{
  return (int)0;
}

bool XMLManager::SaveUIToXml(char const*, bool)
{
  return (bool)0;
}

int XMLManager::getTOCList(char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (int)0;
}

undefined4 XMLManager::getTextureHuires(char const*)
{
  return (undefined4)0;
}

void XMLManager::loadTextureTile(char const*, char const*, _cg_tmpl_Ogre_TRect_int&)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

undefined4 XMLManager::loadTextureTile(char const*, char const*, int&, int&, _cg_tmpl_Ogre_TRect_int&)
{
  return (undefined4)0;
}

// ---- parseLuaFileInXml @ 0x00f4f5b4
// 原库: 文件名里没有 ".xml" 或以 "##" 开头时视为跳过, 返回 1; 否则转调 LoadLuaFromXml,
// 失败就拼 "load xml file error: <path>" 弹 Error 框并返回 0.
int XMLManager::parseLuaFileInXml(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const path)
{
  std::string const &sPath = *reinterpret_cast<std::string const *>(&path);
  if ((sPath.find(".xml") == std::string::npos) || (sPath.find("##") == 0)) {
    return 1;
  }
  int iRet = LoadLuaFromXml(sPath.c_str());
  if (iRet == 0) {
    std::string strMsg("load xml file error: ");
    strMsg += sPath;
    Ogre::PopMessageBox(strMsg.c_str(), "Error");
  }
  return iRet;
}

int XMLManager::parseSingleTOCFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

// ---- parseUIInXml @ 0x00f4ed74
// 与 parseLuaFileInXml 同形: ".xml" 缺席或以 "##" 开头则跳过, 否则走 LoadUIFromXmlWithOutLuaFile,
// 失败拼 "load xml file error: <path>" 弹 Error 框.
int XMLManager::parseUIInXml(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const path)
{
  std::string const &sPath = *reinterpret_cast<std::string const *>(&path);
  if ((sPath.find(".xml") == std::string::npos) || (sPath.find("##") == 0)) {
    return 1;
  }
  int iRet = LoadUIFromXmlWithOutLuaFile(sPath.c_str(), false);
  if (iRet == 0) {
    std::string strMsg("load xml file error: ");
    strMsg += sPath;
    Ogre::PopMessageBox(strMsg.c_str(), "Error");
  }
  return iRet;
}

undefined4 XMLManager::requestCommonElement(char const*, char const*)
{
  return (undefined4)0;
}

int XMLManager::requestPackElement(char const*, char const*)
{
  return (int)0;
}

static_assert(sizeof(XMLManager_layout32) == 52, "sizeof mismatch for XMLManager");
static_assert(offsetof(XMLManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(XMLManager_layout32, f0030_u32) == 48, "offset mismatch");


static void auto_00f4d72c(undefined4 param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined4 auStack_34 [2];
  int aiStack_2c [2];
  
  auStack_34[0] = param_2;
  aiStack_2c[0] = func_0x00eade44(auStack_34);
  if (aiStack_2c[0] != 0) {
    iVar7 = iRam00f4d814 + 0xf4d756;
    piVar13 = *(int **)(iRam00f4d818 + 0xf4d75c);
    iVar8 = iRam00f4d81c + 0xf4d760;
    iVar9 = iRam00f4d820 + 0xf4d768;
    do {
      uVar3 = func_0x00eade94(aiStack_2c,iVar7);
      uVar4 = func_0x00eade94(aiStack_2c,iVar8);
      uVar5 = func_0x00eade94(aiStack_2c,iVar9);
      iVar14 = iRam00f4d82c + 0xf4d7e2;
      iVar6 = func_0x00eade50(aiStack_2c,iVar14);
      uVar11 = 0;
      if (iVar6 != 0) {
        uVar11 = func_0x00eade94(aiStack_2c,iVar14);
      }
      iVar14 = iRam00f4d824 + 0xf4d772;
      iVar6 = func_0x00eade50(aiStack_2c,iVar14);
      uVar12 = 0;
      if (iVar6 != 0) {
        uVar12 = func_0x00eade94(aiStack_2c,iVar14);
      }
      uVar10 = *(undefined4 *)(*piVar13 + 0xcc);
      uVar1 = func_0x00eade60(aiStack_2c,iRam00f4d828 + 0xf4d78c);
      uVar2 = func_0x00eadc08(aiStack_2c);
      func_0x00f7c658(uVar10,uVar1,uVar2,uVar3,uVar4,uVar5,uVar11,uVar12);
      aiStack_2c[0] = func_0x00eade2c(auStack_34,aiStack_2c[0]);
    } while (aiStack_2c[0] != 0);
  }
  return;
}





static void auto_00f4da98(undefined4 param_1, undefined4 param_2){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uStack000000f4;
  undefined1 uStack000000f8;
  undefined1 uStack000000fc;
  undefined1 uStack000000fd;
  undefined1 uStack000000fe;
  undefined1 uStack000000ff;
  undefined1 uStack00000100;
  undefined1 uStack00000104;
  undefined1 uStack0000017f;
  undefined1 auStack_90 [128];
  
  iVar3 = iRam00f4db8c;
  iVar2 = iRam00f4db8c + 0x80;
  *(undefined4 *)(&uStack000000f4 + iRam00f4db8c) = param_2;
  puVar1 = &uStack000000f4 + iRam00f4db8c;
  iVar7 = iRam00f4db90 + 0xf4dab2;
  func_0x0064240c(&uStack000000f8 + iRam00f4db8c,0,0x108);
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar6 = func_0x00eade60(puVar1,iVar7);
    func_0x00642424(&uStack000000ff + iVar3,uVar6,0x80);
  }
  iVar7 = iRam00f4db94 + 0xf4dade;
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar6 = func_0x00eade60(puVar1,iVar7);
    func_0x00642424(&uStack0000017f + iVar3,uVar6,0x80);
  }
  iVar7 = iRam00f4db98 + 0xf4db04;
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar6 = func_0x00eade94(puVar1,iVar7);
    *(undefined4 *)(&uStack000000f8 + iVar3) = uVar6;
  }
  iVar7 = iRam00f4db9c + 0xf4db1e;
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar4 = func_0x00eadedc(puVar1,iVar7);
    (&uStack000000fe)[iVar3] = uVar4;
  }
  iVar7 = iRam00f4dba0 + 0xf4db38;
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar4 = func_0x00eadedc(puVar1,iVar7);
    (&uStack000000fd)[iVar3] = uVar4;
  }
  iVar7 = iRam00f4dba4 + 0xf4db52;
  iVar5 = func_0x00eade60(puVar1,iVar7);
  if (iVar5 != 0) {
    uVar4 = func_0x00eadedc(puVar1,iVar7);
    (&uStack000000fc)[iVar3] = uVar4;
  }
  uVar6 = **(undefined4 **)(iRam00f4dba8 + 0xf4db6e);
  func_0x0064237c(auStack_90 + iVar2,&uStack00000104 + iVar3,0xfc);
  func_0x00f1bba8(uVar6,*(undefined4 *)(&uStack000000f8 + iVar3),
                  *(undefined4 *)(&uStack000000fc + iVar3),*(undefined4 *)(&uStack00000100 + iVar3))
  ;
  return;
}





static void auto_00f4d830(undefined4 param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_6c [2];
  undefined1 auStack_64 [4];
  int iStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(iRam00f4da5c + 0xf4d83a);
  iStack_60 = iVar5 + 0xc;
  uStack_4c = 0;
  auStack_6c[0] = param_2;
  iStack_5c = iStack_60;
  func_0x0187157c(&iStack_60,iRam00f4da60 + 0xf4d854,0);
  func_0x0187157c(&iStack_5c,iRam00f4da64 + 0xf4d864,0);
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_48 = 0x3f800000;
  uStack_44 = 0;
  uStack_40 = 0;
  uVar1 = func_0x00eade60(auStack_6c,iRam00f4da68 + 0xf4d878);
  uVar2 = func_0x00642430();
  func_0x0187157c(&iStack_60,uVar1,uVar2);
  uVar1 = func_0x00eade60(auStack_6c,iRam00f4da6c + 0xf4d89e);
  uVar2 = func_0x00642430();
  func_0x0187157c(&iStack_5c,uVar1,uVar2);
  uStack_54 = func_0x00eade94(auStack_6c,iRam00f4da70 + 0xf4d8b8);
  uStack_50 = uStack_54;
  uStack_4c = (**(code **)(*(int *)**(undefined4 **)(iRam00f4da74 + 0xf4d8c6) + 0x18))
                        ((int *)**(undefined4 **)(iRam00f4da74 + 0xf4d8c6),uStack_54,uStack_54,
                         iStack_5c,uStack_44,uStack_40);
  iVar3 = func_0x00eade60(auStack_6c,iRam00f4da78 + 0xf4d8e6);
  if (iVar3 != 0) {
    iVar4 = func_0x00642508(iVar3,iRam00f4da7c + 0xf4d8f4);
    if (iVar4 == 0) {
      uStack_44 = 0;
    }
    else {
      iVar4 = func_0x00642508(iVar3,iRam00f4da80 + 0xf4d902);
      if (iVar4 == 0) {
        uStack_44 = 2;
      }
      else {
        iVar3 = func_0x00642508(iVar3,iRam00f4da94 + 0xf4d9ae);
        if (iVar3 == 0) {
          uStack_44 = 1;
        }
      }
    }
  }
  iVar3 = func_0x00eade50(auStack_6c,iRam00f4da84 + 0xf4d914);
  if (iVar3 != 0) {
    uStack_40 = func_0x00eade94(auStack_6c,iRam00f4da88 + 0xf4d922);
  }
  uStack_58 = func_0x00eadedc(auStack_6c,iRam00f4da8c + 0xf4d92e);
  uVar1 = **(undefined4 **)(iRam00f4da90 + 0xf4d93a);
  func_0x01871e10(&iStack_3c,&iStack_60);
  func_0x01871e10(&iStack_38,&iStack_5c);
  uStack_34 = uStack_58;
  uStack_30 = uStack_54;
  uStack_2c = uStack_50;
  uStack_28 = uStack_4c;
  uStack_24 = uStack_48;
  uStack_20 = uStack_44;
  uStack_1c = uStack_40;
  func_0x00f1b18c(uVar1,&iStack_3c);
  if ((iStack_38 + -0xc != iVar5) && (iVar3 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_38 + -0xc,auStack_64);
  }
  if ((iStack_3c + -0xc != iVar5) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_3c + -0xc,auStack_64);
  }
  iVar3 = iStack_5c + -0xc;
  if ((iVar3 != iVar5) && (iVar4 = func_0x018858cc(iStack_5c + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar3,&iStack_3c);
  }
  iVar3 = iStack_60 + -0xc;
  if ((iVar3 != iVar5) && (iVar5 = func_0x018858cc(iStack_60 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar3,&iStack_3c);
  }
  return;
}





static void auto_00f4e110(undefined4 param_1, undefined4 *param_2, undefined4 *param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  iVar5 = iRam00f4e440 + 0xf4e124;
  iVar4 = iRam00f4e444 + 0xf4e12e;
  uStack_2c = param_1;
  iVar1 = func_0x00eade60(&uStack_2c,iVar5);
  if (iVar1 != 0) {
    uVar2 = func_0x00eadc08(&uStack_2c);
    uVar3 = func_0x00eade60(&uStack_2c,iVar5);
    func_0x018722e4(aiStack_24,uVar3,auStack_28);
    iVar1 = func_0x00642508(uVar2,iRam00f4e448 + 0xf4e15c);
    if (iVar1 == 0) {
      uVar2 = func_0x01843798(0xc);
      func_0x00f4c7b0();
      iVar1 = iRam00f4e4c0;
      *param_3 = uVar2;
      uVar2 = func_0x00f4e074(iVar1 + 0xf4e35a,aiStack_24[0],uStack_2c);
    }
    else {
      iVar1 = func_0x00642508(uVar2,iRam00f4e44c + 0xf4e16c);
      if (iVar1 == 0) {
        uVar2 = func_0x01843798(0xc);
        func_0x00f7f29c();
        iVar1 = iRam00f4e4c4;
        *param_3 = uVar2;
        uVar2 = func_0x00f4e074(iVar1 + 0xf4e3a2,aiStack_24[0],uStack_2c);
      }
      else {
        iVar1 = func_0x00642508(uVar2,iRam00f4e450 + 0xf4e17c);
        if (iVar1 == 0) {
          uVar2 = func_0x01843798(8);
          func_0x00f4c43c();
          iVar1 = iRam00f4e4cc;
          *param_3 = uVar2;
          uVar2 = func_0x00f4e074(iVar1 + 0xf4e3de,aiStack_24[0],uStack_2c);
        }
        else {
          iVar1 = func_0x00642508(uVar2,iRam00f4e454 + 0xf4e18c);
          if (iVar1 == 0) {
            uVar2 = func_0x01843798(0xc);
            func_0x00f4aae8();
            iVar1 = iRam00f4e4c8;
            *param_3 = uVar2;
            uVar2 = func_0x00f4e074(iVar1 + 0xf4e3c0,aiStack_24[0],uStack_2c);
          }
          else {
            iVar1 = func_0x00642508(uVar2,iRam00f4e458 + 0xf4e19c);
            if (iVar1 == 0) {
              uVar2 = func_0x01843798(0x10);
              func_0x00f4c504();
              iVar1 = iRam00f4e4d0;
              *param_3 = uVar2;
              uVar2 = func_0x00f4e074(iVar1 + 0xf4e3fc,aiStack_24[0],uStack_2c);
            }
            else {
              iVar1 = func_0x00642508(uVar2,iRam00f4e45c + 0xf4e1ac);
              if (iVar1 == 0) {
                uVar2 = func_0x01843798(0x10);
                func_0x00f7ef08();
                iVar1 = iRam00f4e4d8;
                *param_3 = uVar2;
                uVar2 = func_0x00f4e074(iVar1 + 0xf4e438,aiStack_24[0],uStack_2c);
              }
              else {
                iVar1 = func_0x00642508(uVar2,iRam00f4e460 + 0xf4e1bc);
                if (iVar1 == 0) {
                  uVar2 = func_0x01843798(0x10);
                  func_0x00f7ef08();
                  iVar1 = iRam00f4e7c8;
                  *param_3 = uVar2;
                  uVar2 = func_0x00f4e074(iVar1 + 0xf4e4f4,aiStack_24[0],uStack_2c);
                }
                else {
                  iVar1 = func_0x00642508(uVar2,iRam00f4e464 + 0xf4e1cc);
                  if (iVar1 == 0) {
                    uVar2 = func_0x01843798(0x10);
                    func_0x00f7f4b0();
                    iVar1 = iRam00f4e7cc;
                    *param_3 = uVar2;
                    uVar2 = func_0x00f4e074(iVar1 + 0xf4e512,aiStack_24[0],uStack_2c);
                  }
                  else {
                    iVar1 = func_0x00642508(uVar2,iRam00f4e468 + 0xf4e1dc);
                    if (iVar1 == 0) {
                      uVar2 = func_0x01843798(0x10);
                      func_0x00f80e88();
                      iVar1 = iRam00f4e4d4;
                      *param_3 = uVar2;
                      uVar2 = func_0x00f4e074(iVar1 + 0xf4e41a,aiStack_24[0],uStack_2c);
                    }
                    else {
                      iVar1 = func_0x00642508(uVar2,iRam00f4e46c + 0xf4e1ec);
                      if (iVar1 == 0) {
                        uVar2 = func_0x01843798(0xc);
                        func_0x00f4aae8();
                        iVar1 = iRam00f4e7d0;
                        *param_3 = uVar2;
                        uVar2 = func_0x00f4e074(iVar1 + 0xf4e530,aiStack_24[0],uStack_2c);
                      }
                      else {
                        iVar1 = func_0x00642508(uVar2,iRam00f4e470 + 0xf4e1fc);
                        if (iVar1 == 0) {
                          uVar2 = func_0x01843798(0x10);
                          func_0x00f7e690();
                          iVar1 = iRam00f4e7d4;
                          *param_3 = uVar2;
                          uVar2 = func_0x00f4e074(iVar1 + 0xf4e54e,aiStack_24[0],uStack_2c);
                        }
                        else {
                          iVar1 = func_0x00642508(uVar2,iRam00f4e474 + 0xf4e20c);
                          if (iVar1 == 0) {
                            uVar2 = func_0x01843798(0x10);
                            func_0x00f7f4b0();
                            iVar1 = iRam00f4e7d8;
                            *param_3 = uVar2;
                            uVar2 = func_0x00f4e074(iVar1 + 0xf4e56c,aiStack_24[0],uStack_2c);
                          }
                          else {
                            iVar1 = func_0x00642508(uVar2,iRam00f4e478 + 0xf4e21c);
                            if (iVar1 == 0) {
                              uVar2 = func_0x01843798(0x10);
                              func_0x00f81ef8();
                              iVar1 = iRam00f4e7dc;
                              *param_3 = uVar2;
                              uVar2 = func_0x00f4e074(iVar1 + 0xf4e58a,aiStack_24[0],uStack_2c);
                            }
                            else {
                              iVar1 = func_0x00642508(uVar2,iRam00f4e47c + 0xf4e22c);
                              if (iVar1 == 0) {
                                uVar2 = func_0x01843798(0x10);
                                func_0x00f7ef64();
                                iVar1 = iRam00f4e7e0;
                                *param_3 = uVar2;
                                uVar2 = func_0x00f4e074(iVar1 + 0xf4e5a8,aiStack_24[0],uStack_2c);
                              }
                              else {
                                iVar1 = func_0x00642508(uVar2,iRam00f4e480 + 0xf4e23c);
                                if (iVar1 == 0) {
                                  uVar2 = func_0x01843798(0x10);
                                  func_0x00f80a98();
                                  iVar1 = iRam00f4e7e4;
                                  *param_3 = uVar2;
                                  uVar2 = func_0x00f4e074(iVar1 + 0xf4e5c6,aiStack_24[0],uStack_2c);
                                }
                                else {
                                  iVar1 = func_0x00642508(uVar2,iRam00f4e484 + 0xf4e24c);
                                  if (iVar1 == 0) {
                                    uVar2 = func_0x01843798(0x10);
                                    func_0x00f81b30();
                                    iVar1 = iRam00f4e7e8;
                                    *param_3 = uVar2;
                                    uVar2 = func_0x00f4e074(iVar1 + 0xf4e5e4,aiStack_24[0],uStack_2c
                                                           );
                                  }
                                  else {
                                    iVar1 = func_0x00642508(uVar2,iRam00f4e488 + 0xf4e25c);
                                    if (iVar1 == 0) {
                                      uVar2 = func_0x01843798(0xc);
                                      func_0x00f82300();
                                      iVar1 = iRam00f4e7ec;
                                      *param_3 = uVar2;
                                      uVar2 = func_0x00f4e074(iVar1 + 0xf4e602,aiStack_24[0],
                                                              uStack_2c);
                                    }
                                    else {
                                      iVar1 = func_0x00642508(uVar2,iRam00f4e48c + 0xf4e26c);
                                      if (iVar1 == 0) {
                                        uVar2 = func_0x01843798(0x10);
                                        func_0x00f80220();
                                        iVar1 = iRam00f4e7f0;
                                        *param_3 = uVar2;
                                        uVar2 = func_0x00f4e074(iVar1 + 0xf4e620,aiStack_24[0],
                                                                uStack_2c);
                                      }
                                      else {
                                        iVar1 = func_0x00642508(uVar2,iRam00f4e490 + 0xf4e27c);
                                        if (iVar1 == 0) {
                                          uVar2 = func_0x01843798(0xc);
                                          func_0x00f80a28();
                                          iVar1 = iRam00f4e7f4;
                                          *param_3 = uVar2;
                                          uVar2 = func_0x00f4e074(iVar1 + 0xf4e63e,aiStack_24[0],
                                                                  uStack_2c);
                                        }
                                        else {
                                          iVar1 = func_0x00642508(uVar2,iRam00f4e494 + 0xf4e28c);
                                          if (iVar1 == 0) {
                                            uVar2 = func_0x01843798(0x10);
                                            func_0x00f814b8();
                                            iVar1 = iRam00f4e7fc;
                                            *param_3 = uVar2;
                                            uVar2 = func_0x00f4e074(iVar1 + 0xf4e67a,aiStack_24[0],
                                                                    uStack_2c);
                                          }
                                          else {
                                            iVar1 = func_0x00642508(uVar2,iRam00f4e498 + 0xf4e29c);
                                            if (iVar1 == 0) {
                                              uVar2 = func_0x01843798(0x10);
                                              func_0x00f80e88();
                                              iVar1 = iRam00f4e7f8;
                                              *param_3 = uVar2;
                                              uVar2 = func_0x00f4e074(iVar1 + 0xf4e65c,aiStack_24[0]
                                                                      ,uStack_2c);
                                            }
                                            else {
                                              iVar1 = func_0x00642508(uVar2,iRam00f4e49c + 0xf4e2ac)
                                              ;
                                              if (iVar1 == 0) {
                                                uVar2 = func_0x01843798(0xc);
                                                func_0x00f51854();
                                                iVar1 = iRam00f4e808;
                                                *param_3 = uVar2;
                                                uVar2 = func_0x00f4e074(iVar1 + 0xf4e6d4,
                                                                        aiStack_24[0],uStack_2c);
                                              }
                                              else {
                                                iVar1 = func_0x00642508(uVar2,iRam00f4e4a0 +
                                                                              0xf4e2bc);
                                                if (iVar1 == 0) {
                                                  uVar2 = func_0x01843798(0x10);
                                                  func_0x00f803f8();
                                                  iVar1 = iRam00f4e804;
                                                  *param_3 = uVar2;
                                                  uVar2 = func_0x00f4e074(iVar1 + 0xf4e6b6,
                                                                          aiStack_24[0],uStack_2c);
                                                }
                                                else {
                                                  iVar1 = func_0x00642508(uVar2,iRam00f4e4a4 +
                                                                                0xf4e2cc);
                                                  if (iVar1 == 0) {
                                                    uVar2 = func_0x01843798(0x10);
                                                    func_0x00f81344();
                                                    iVar1 = iRam00f4e800;
                                                    *param_3 = uVar2;
                                                    uVar2 = func_0x00f4e074(iVar1 + 0xf4e698,
                                                                            aiStack_24[0],uStack_2c)
                                                    ;
                                                  }
                                                  else {
                                                    iVar1 = func_0x00642508(uVar2,iRam00f4e4a8 +
                                                                                  0xf4e2dc);
                                                    if (iVar1 == 0) {
                                                      uVar2 = func_0x01843798(0xc);
                                                      func_0x00f7f9ec();
                                                      iVar1 = iRam00f4e820;
                                                      *param_3 = uVar2;
                                                      uVar2 = func_0x00f4e074(iVar1 + 0xf4e7ba,
                                                                              aiStack_24[0],
                                                                              uStack_2c);
                                                    }
                                                    else {
                                                      iVar1 = func_0x00642508(uVar2,iRam00f4e4ac +
                                                                                    0xf4e2ec);
                                                      if (iVar1 == 0) {
                                                        uVar2 = func_0x01843798(0x10);
                                                        func_0x00f80cb8();
                                                        iVar1 = iRam00f4e81c;
                                                        *param_3 = uVar2;
                                                        uVar2 = func_0x00f4e074(iVar1 + 0xf4e778,
                                                                                aiStack_24[0],
                                                                                uStack_2c);
                                                      }
                                                      else {
                                                        iVar1 = func_0x00642508(uVar2,iRam00f4e4b0 +
                                                                                      0xf4e2fc);
                                                        if (iVar1 == 0) {
                                                          uVar2 = func_0x01843798(0x10);
                                                          func_0x00f808cc();
                                                          iVar1 = iRam00f4e818;
                                                          *param_3 = uVar2;
                                                          uVar2 = func_0x00f4e074(iVar1 + 0xf4e75a,
                                                                                  aiStack_24[0],
                                                                                  uStack_2c);
                                                        }
                                                        else {
                                                          iVar1 = func_0x00642508(uVar2,iRam00f4e4b4
                                                                                        + 0xf4e30c);
                                                          if (iVar1 == 0) {
                                                            uVar2 = func_0x01843798(0xc);
                                                            func_0x00f518a4();
                                                            iVar1 = iRam00f4e814;
                                                            *param_3 = uVar2;
                                                            uVar2 = func_0x00f4e074(iVar1 + 0xf4e738
                                                                                    ,aiStack_24[0],
                                                                                    uStack_2c);
                                                          }
                                                          else {
                                                            iVar1 = func_0x00642508(uVar2,
                                                  iRam00f4e4b8 + 0xf4e31c);
                                                  if (iVar1 != 0) {
                                                    if (aiStack_24[0] + -0xc ==
                                                        *(int *)(iVar4 + iRam00f4e4bc)) {
                                                      return;
                                                    }
                                                    func_0x00646274(aiStack_24[0] + -0xc,auStack_28)
                                                    ;
                                                    return;
                                                  }
                                                  uVar2 = func_0x01843798(0xc);
                                                  func_0x00f825d0();
                                                  iVar1 = iRam00f4e810;
                                                  *param_3 = uVar2;
                                                  uVar2 = func_0x00f4e074(iVar1 + 0xf4e71a,
                                                                          aiStack_24[0],uStack_2c);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *param_2 = uVar2;
    iVar1 = *(int *)(iVar4 + iRam00f4e4bc);
    if ((aiStack_24[0] + -0xc != iVar1) &&
       (iVar1 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff,iVar1,aiStack_24[0],iVar1), iVar1 < 1)
       ) {
      func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
  }
  return;
}



