/* class: XMLTextureParser */
#include "gen/data/XMLTextureParser.h"
#include "gen/render/Ogre_XMLNode.h"
#include "gen/game/Ogre.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4c8dc(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00ead504(...);
extern "C" int func_0x00eadc08(...);
extern "C" int func_0x00eade2c(...);
extern "C" int func_0x00eade44(...);
extern "C" int func_0x00eade50(...);
extern "C" int func_0x00eade94(...);
extern "C" int func_0x00f4c690(...);
static uintptr_t iRam00f4cc84 = 0;
static uintptr_t iRam00f4cc88 = 0;
static uintptr_t iRam00f4cc8c = 0;
static uintptr_t iRam00f4cc90 = 0;
static uintptr_t iRam00f4cc94 = 0;
static uintptr_t iRam00f4cc98 = 0;
static uintptr_t iRam00f4cc9c = 0;
static uintptr_t iRam00f4cca0 = 0;
static uintptr_t iRam00f4cca4 = 0;
static uintptr_t iRam00f4cca8 = 0;
static uintptr_t iRam00f4ccac = 0;
static uintptr_t iRam00f4ccb0 = 0;
static uintptr_t iRam00f4ccb4 = 0;
static uintptr_t iRam00f4ccb8 = 0;
static uintptr_t iRam00f4ccbc = 0;
static uintptr_t iRam00f4ccc0 = 0;
static uintptr_t iRam00f4ccc4 = 0;
static uintptr_t iRam00f4cd7c = 0;
static uintptr_t iRam00f4cd80 = 0;

static int32_t iRam00f4c7c8 = 0;
static int32_t iRam00f4c7e4 = 0;

// ---- XMLTextureParser @ 0x00f4c7b0
XMLTextureParser::XMLTextureParser() : XMLLayoutFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c7c8) + 8U;
  return;
}

// ---- ~XMLTextureParser @ 0x00f4c7cc
XMLTextureParser::~XMLTextureParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c7e4) + 8U;
  XMLLayoutFrameParser::~XMLLayoutFrameParser();
  return;
}

undefined4 XMLTextureParser::LoadUIObjectParam(UIObject*, Ogre::XMLNode, bool)
{
  return (undefined4)0;
}

// ---- BackDropParser @ 0x00f4c7e8
// 原库: 逐个子节点比对名字(0x00ead504 = Ogre::Stricmp). <TileSize> 下找 <AbsValue>,
// 取其 val 属性按 16 位落到 this->[+8] 指向对象的 +0xe2; <BackgroundInsets> 只把子节点
// 走一遍, 不消费内容.
void XMLTextureParser::BackDropParser(Ogre::XMLNode v2)
{
  Ogre::XMLNode child = v2.iterateChild();
  while (!child.isNull()) {
    if (Ogre::Stricmp(child.getName(), "TileSize") == 0) {
      Ogre::XMLNode sub = child.iterateChild();
      while (!sub.isNull()) {
        if ((Ogre::Stricmp(sub.getName(), "AbsValue") == 0) && (sub.attribToString("val") != 0)) {
          char *pTarget = (char *)(uintptr_t)(*(uint32_t *)((char *)this + 8));
          *(uint16_t *)(pTarget + 0xe2) = (uint16_t)sub.attribToInt("val");
        }
        sub = child.iterateChild(sub);
      }
    }
    if (Ogre::Stricmp(child.getName(), "BackgroundInsets") == 0) {
      Ogre::XMLNode sub = child.iterateChild();
      while (!sub.isNull()) {
        sub = child.iterateChild(sub);
      }
    }
    child = v2.iterateChild(child);
  }
  return;
}

void XMLTextureParser::NineSquareParser(Ogre::XMLNode arg0)
{
  auto_00f4c8dc((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

static_assert(sizeof(XMLTextureParser_layout32) == 12, "sizeof mismatch for XMLTextureParser");
static_assert(offsetof(XMLTextureParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLTextureParser_layout32, f0008_u32) == 8, "offset mismatch");


static void auto_00f4c8dc(int param_1, undefined4 param_2){
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 auStack_34 [2];
  int aiStack_2c [2];
  
  iVar11 = iRam00f4cc84 + 0xf4c8f2;
  auStack_34[0] = param_2;
  iVar8 = func_0x00eade50(auStack_34,iVar11);
  if (iVar8 == 0) {
    aiStack_2c[0] = func_0x00eade44(auStack_34);
    if (aiStack_2c[0] != 0) {
      iVar8 = iRam00f4cc98 + 0xf4cb3c;
      do {
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0xe4,aiStack_2c[0],iVar8,*(undefined4 *)(iVar11 + 0xc0),
                        *(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0xf0,aiStack_2c[0],iRam00f4cc9c + 0xf4cb76,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0xfc,aiStack_2c[0],iRam00f4cca0 + 0xf4cb8c,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0x108,aiStack_2c[0],iRam00f4cca4 + 0xf4cba4,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0x114,aiStack_2c[0],iRam00f4cca8 + 0xf4cbbc,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0x120,aiStack_2c[0],iRam00f4ccac + 0xf4cbd4,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 300,aiStack_2c[0],iRam00f4ccb0 + 0xf4cbec,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0x138,aiStack_2c[0],iRam00f4ccb4 + 0xf4cc04,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        iVar11 = *(int *)(param_1 + 8);
        func_0x00f4c690(iVar11 + 0x144,aiStack_2c[0],iRam00f4ccb8 + 0xf4cc1c,
                        *(undefined4 *)(iVar11 + 0xc0),*(undefined4 *)(iVar11 + 0xc4));
        uVar9 = func_0x00eadc08(aiStack_2c);
        iVar11 = func_0x00ead504(uVar9,iRam00f4ccbc + 0xf4cc2a);
        if (iVar11 == 0) {
          iVar10 = iRam00f4ccc0 + 0xf4cc3a;
          iVar11 = func_0x00eade50(aiStack_2c,iVar10);
          if (iVar11 != 0) {
            iVar11 = *(int *)(param_1 + 8);
            uVar7 = func_0x00eade94(aiStack_2c,iVar10);
            *(undefined2 *)(iVar11 + 0x150) = uVar7;
          }
          iVar10 = iRam00f4ccc4 + 0xf4cc4c;
          iVar11 = func_0x00eade50(aiStack_2c,iVar10);
          if (iVar11 != 0) {
            iVar11 = *(int *)(param_1 + 8);
            uVar7 = func_0x00eade94(aiStack_2c,iVar10);
            *(undefined2 *)(iVar11 + 0x152) = uVar7;
          }
        }
        aiStack_2c[0] = func_0x00eade2c(auStack_34,aiStack_2c[0]);
      } while (aiStack_2c[0] != 0);
    }
  }
  else {
    sVar3 = func_0x00eade94(auStack_34,iRam00f4cc88 + 0xf4c90c);
    sVar4 = func_0x00eade94(auStack_34,iRam00f4cc8c + 0xf4c916);
    sVar5 = func_0x00eade94(auStack_34,iVar11);
    sVar6 = func_0x00eade94(auStack_34,iRam00f4cc90 + 0xf4c92e);
    uVar9 = func_0x00eadc08(auStack_34);
    iVar8 = func_0x00ead504(uVar9,iRam00f4cc94 + 0xf4c944);
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_1 + 8);
      *(short *)(iVar8 + 0xe4) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar3;
      *(short *)(iVar8 + 0xe6) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0xe8) = sVar5;
      *(short *)(iVar8 + 0xea) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      sVar1 = sVar3 + sVar5;
      *(short *)(iVar8 + 0xf0) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar1;
      *(short *)(iVar8 + 0xf4) = sVar5;
      *(short *)(iVar8 + 0xf2) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0xf6) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      sVar2 = sVar1 + sVar5;
      *(short *)(iVar8 + 0xfc) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar2;
      *(short *)(iVar8 + 0x100) = sVar5;
      *(short *)(iVar8 + 0xfe) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0x102) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      sVar4 = sVar4 + sVar6;
      *(short *)(iVar8 + 0x108) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar3;
      *(short *)(iVar8 + 0x10c) = sVar5;
      *(short *)(iVar8 + 0x10a) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0x10e) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      *(short *)(iVar8 + 0x114) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar1;
      *(short *)(iVar8 + 0x118) = sVar5;
      *(short *)(iVar8 + 0x116) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0x11a) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      *(short *)(iVar8 + 0x120) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar2;
      *(short *)(iVar8 + 0x122) = (short)*(undefined4 *)(iVar8 + 0xc4) + sVar4;
      *(short *)(iVar8 + 0x124) = sVar5;
      *(short *)(iVar8 + 0x126) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      sVar4 = sVar4 + sVar6;
      *(short *)(iVar8 + 300) = sVar3 + (short)*(undefined4 *)(iVar8 + 0xc0);
      *(short *)(iVar8 + 0x12e) = sVar4 + (short)*(undefined4 *)(iVar8 + 0xc4);
      *(short *)(iVar8 + 0x130) = sVar5;
      *(short *)(iVar8 + 0x132) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      *(short *)(iVar8 + 0x138) = sVar1 + (short)*(undefined4 *)(iVar8 + 0xc0);
      *(short *)(iVar8 + 0x13c) = sVar5;
      *(short *)(iVar8 + 0x13a) = sVar4 + (short)*(undefined4 *)(iVar8 + 0xc4);
      *(short *)(iVar8 + 0x13e) = sVar6;
      iVar8 = *(int *)(param_1 + 8);
      *(short *)(iVar8 + 0x144) = (short)*(undefined4 *)(iVar8 + 0xc0) + sVar2;
      *(short *)(iVar8 + 0x148) = sVar5;
      *(short *)(iVar8 + 0x146) = sVar4 + (short)*(undefined4 *)(iVar8 + 0xc4);
      *(short *)(iVar8 + 0x14a) = sVar6;
      *(short *)(*(int *)(param_1 + 8) + 0x150) = sVar5;
      *(short *)(*(int *)(param_1 + 8) + 0x152) = sVar6;
    }
    else {
      iVar8 = func_0x00ead504(uVar9,iRam00f4cd7c + 0xf4ccd0);
      if (iVar8 == 0) {
        iVar8 = *(int *)(param_1 + 8);
        *(short *)(iVar8 + 0x108) = sVar3;
        *(short *)(iVar8 + 0x10a) = sVar4;
        *(short *)(iVar8 + 0x10c) = sVar5;
        *(short *)(iVar8 + 0x10e) = sVar6;
        iVar8 = *(int *)(param_1 + 8);
        *(short *)(iVar8 + 0x114) = sVar3 + sVar5;
        *(short *)(iVar8 + 0x116) = sVar4;
        *(short *)(iVar8 + 0x118) = sVar5;
        *(short *)(iVar8 + 0x11a) = sVar6;
        iVar8 = *(int *)(param_1 + 8);
        *(short *)(iVar8 + 0x120) = sVar3 + sVar5 + sVar5;
        *(short *)(iVar8 + 0x122) = sVar4;
        *(short *)(iVar8 + 0x124) = sVar5;
        *(short *)(iVar8 + 0x126) = sVar6;
      }
      else {
        iVar8 = func_0x00ead504(uVar9,iRam00f4cd80 + 0xf4cd28);
        if (iVar8 == 0) {
          iVar8 = *(int *)(param_1 + 8);
          *(short *)(iVar8 + 0xf0) = sVar3;
          *(short *)(iVar8 + 0xf2) = sVar4;
          *(short *)(iVar8 + 0xf4) = sVar5;
          *(short *)(iVar8 + 0xf6) = sVar6;
          iVar8 = *(int *)(param_1 + 8);
          *(short *)(iVar8 + 0x114) = sVar3;
          *(short *)(iVar8 + 0x116) = sVar4 + sVar6;
          *(short *)(iVar8 + 0x118) = sVar5;
          *(short *)(iVar8 + 0x11a) = sVar6;
          iVar8 = *(int *)(param_1 + 8);
          *(short *)(iVar8 + 0x138) = sVar3;
          *(short *)(iVar8 + 0x13a) = sVar4 + sVar6 + sVar6;
          *(short *)(iVar8 + 0x13c) = sVar5;
          *(short *)(iVar8 + 0x13e) = sVar6;
        }
      }
    }
  }
  return;
}



