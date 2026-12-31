/* class: XMLListBoxParser */
#include "gen/data/XMLListBoxParser.h"
#include "gen/render/Ogre_XMLNode.h"

static int32_t iRam00f80ab0 = 0;
static int32_t iRam00f80acc = 0;

// ---- XMLListBoxParser @ 0x00f80a98
XMLListBoxParser::XMLListBoxParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f80ab0) + 8U;
  return;
}

// ---- ~XMLListBoxParser @ 0x00f80ab4
XMLListBoxParser::~XMLListBoxParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f80acc) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

undefined4 XMLListBoxParser::LoadUIObjectParam(UIObject*, Ogre::XMLNode, bool)
{
  return (undefined4)0;
}

static_assert(sizeof(XMLListBoxParser_layout32) == 16, "sizeof mismatch for XMLListBoxParser");
static_assert(offsetof(XMLListBoxParser_layout32, f0000_vfptr) == 0, "offset mismatch");
