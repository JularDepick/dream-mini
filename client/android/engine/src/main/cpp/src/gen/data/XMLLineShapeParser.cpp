/* class: XMLLineShapeParser */
#include "gen/data/XMLLineShapeParser.h"
#include "gen/render/Ogre_XMLNode.h"

static int32_t iRam00f4c454 = 0;
static int32_t iRam00f4c470 = 0;

// ---- XMLLineShapeParser @ 0x00f4c43c
XMLLineShapeParser::XMLLineShapeParser() : XMLLayoutFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c454) + 8U;
  return;
}

// ---- ~XMLLineShapeParser @ 0x00f4c458
XMLLineShapeParser::~XMLLineShapeParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c470) + 8U;
  XMLLayoutFrameParser::~XMLLayoutFrameParser();
  return;
}

undefined4 XMLLineShapeParser::LoadUIObjectParam(UIObject*, Ogre::XMLNode, bool)
{
  return (undefined4)0;
}

static_assert(sizeof(XMLLineShapeParser_layout32) == 8, "sizeof mismatch for XMLLineShapeParser");
static_assert(offsetof(XMLLineShapeParser_layout32, f0000_vfptr) == 0, "offset mismatch");
