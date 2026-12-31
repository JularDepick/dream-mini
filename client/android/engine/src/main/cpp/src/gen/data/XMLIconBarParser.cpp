/* class: XMLIconBarParser */
#include "gen/data/XMLIconBarParser.h"
#include "gen/render/Ogre_XMLNode.h"

static int32_t iRam00f80410 = 0;
static int32_t iRam00f8042c = 0;

// ---- XMLIconBarParser @ 0x00f803f8
XMLIconBarParser::XMLIconBarParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f80410) + 8U;
  return;
}

// ---- ~XMLIconBarParser @ 0x00f80414
XMLIconBarParser::~XMLIconBarParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f8042c) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

undefined4 XMLIconBarParser::LoadUIObjectParam(UIObject*, Ogre::XMLNode, bool)
{
  return (undefined4)0;
}

static_assert(sizeof(XMLIconBarParser_layout32) == 16, "sizeof mismatch for XMLIconBarParser");
static_assert(offsetof(XMLIconBarParser_layout32, f0000_vfptr) == 0, "offset mismatch");
