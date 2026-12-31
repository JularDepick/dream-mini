/* class: XMLCustomViewParser */
#include "gen/data/XMLCustomViewParser.h"
#include "gen/render/Ogre_XMLNode.h"

static int32_t iRam00f7ef20 = 0;
static int32_t iRam00f7ef3c = 0;

// ---- XMLCustomViewParser @ 0x00f7ef08
XMLCustomViewParser::XMLCustomViewParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f7ef20) + 8U;
  return;
}

// ---- ~XMLCustomViewParser @ 0x00f7ef24
XMLCustomViewParser::~XMLCustomViewParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f7ef3c) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

// ---- LoadUIObjectParam @ 0x00f7ef40
// 原库: 转调 XMLLayoutFrameParser 版, 再把 UIObject 挂到 this+0xc; 末尾取一次 camera
// 属性, 其结果不被任何后续指令消费.
undefined4 XMLCustomViewParser::LoadUIObjectParam(UIObject *p1, Ogre::XMLNode v2, bool b3)
{
  XMLLayoutFrameParser::LoadUIObjectParam(p1, v2, b3);
  *(uint32_t *)((char *)this + 0x0c) = (uint32_t)(uintptr_t)p1;
  (void)v2.hasAttrib("camera");
  return (undefined4)1;
}

static_assert(sizeof(XMLCustomViewParser_layout32) == 16, "sizeof mismatch for XMLCustomViewParser");
static_assert(offsetof(XMLCustomViewParser_layout32, f0000_vfptr) == 0, "offset mismatch");
