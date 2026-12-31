/* class: XMLFanshapeParser */
#include "gen/data/XMLFanshapeParser.h"
#include "gen/render/Ogre_XMLNode.h"
#include <strings.h>

// float 位型写入: 原库用 __aeabi_i2f 把整型角属性转成单精度后落到 +0x168/+0x16c.
static inline uint32_t fs01_fbits(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }

static int32_t iRam00f7fa04 = 0;
static int32_t iRam00f7fa20 = 0;

// ---- XMLFanshapeParser @ 0x00f7f9ec
XMLFanshapeParser::XMLFanshapeParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f7fa04) + 8U;
  return;
}

// ---- ~XMLFanshapeParser @ 0x00f7fa08
XMLFanshapeParser::~XMLFanshapeParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f7fa20) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

// ---- LoadUIObjectParam @ 0x00f7fa24
// 原库: 先走基类 XMLFrameParser::LoadUIObjectParam; 再吃 radius (int 落 +0x164)、
// fromAngle / toAngle (int 转 float 落 +0x168/+0x16c); 子节点里名为 Color 的取 r/g/b
// 三个属性按单字节落到 +0x172/+0x171/+0x170. 名字比较走 0x00642508 = strcasecmp.
undefined4 XMLFanshapeParser::LoadUIObjectParam(UIObject *p1, Ogre::XMLNode v2, bool b3)
{
  XMLFrameParser::LoadUIObjectParam(p1, v2, b3);
  uintptr_t pObj = (uintptr_t)p1;
  if (v2.hasAttrib("radius")) {
    *(uint32_t *)((char *)pObj + 0x164) = (uint32_t)v2.attribToInt("radius");
  }
  if (v2.hasAttrib("fromAngle")) {
    *(uint32_t *)((char *)pObj + 0x168) = fs01_fbits((float)(int32_t)v2.attribToInt("fromAngle"));
  }
  if (v2.hasAttrib("toAngle")) {
    *(uint32_t *)((char *)pObj + 0x16c) = fs01_fbits((float)(int32_t)v2.attribToInt("toAngle"));
  }
  Ogre::XMLNode child = v2.iterateChild();
  while (!child.isNull()) {
    if (strcasecmp(child.getName(), "Color") == 0) {
      if (child.attribToString("r") != 0) {
        *(uint8_t *)((char *)pObj + 0x172) = (uint8_t)child.attribToInt("r");
      }
      if (child.attribToString("g") != 0) {
        *(uint8_t *)((char *)pObj + 0x171) = (uint8_t)child.attribToInt("g");
      }
      if (child.attribToString("b") != 0) {
        *(uint8_t *)((char *)pObj + 0x170) = (uint8_t)child.attribToInt("b");
      }
    }
    child = v2.iterateChild(child);
  }
  return (undefined4)1;
}

static_assert(sizeof(XMLFanshapeParser_layout32) == 12, "sizeof mismatch for XMLFanshapeParser");
static_assert(offsetof(XMLFanshapeParser_layout32, f0000_vfptr) == 0, "offset mismatch");
