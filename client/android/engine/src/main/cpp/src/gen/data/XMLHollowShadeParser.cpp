/* class: XMLHollowShadeParser */
#include "gen/data/XMLHollowShadeParser.h"
#include "gen/render/Ogre_XMLNode.h"
#include "gen/game/Frame.h"
#include <cstdio>
#include <string>

static int32_t iRam00f80238 = 0;
static int32_t iRam00f80254 = 0;

// ---- XMLHollowShadeParser @ 0x00f80220
XMLHollowShadeParser::XMLHollowShadeParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f80238) + 8U;
  return;
}

// ---- ~XMLHollowShadeParser @ 0x00f8023c
XMLHollowShadeParser::~XMLHollowShadeParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f80254) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

// ---- LoadUIObjectParam @ 0x00f80258
// 原库: 先走基类 XMLFrameParser::LoadUIObjectParam, 再把 UIObject 挂到 this+0xc;
// 有 shadename 时把名字写进 +0x168 的 std::string, 再按 "%s%d" 生成 1..4 四个区域名
// (sprintf @ 0x00642448) 逐个 Frame::findDrawRegion, 结果落在 +0x16c/+0x170/+0x174/+0x178;
// 名字本身再取一次落在 +0x17c. 最后 hollow_x/y/width/height 四个整数落 +0x180..+0x18c.
undefined4 XMLHollowShadeParser::LoadUIObjectParam(UIObject *p1, Ogre::XMLNode v2, bool b3)
{
  XMLFrameParser::LoadUIObjectParam(p1, v2, b3);
  *(uint32_t *)((char *)this + 0x0c) = (uint32_t)(uintptr_t)p1;
  char *pObj = (char *)(uintptr_t)(*(uint32_t *)((char *)this + 0x0c));
  Frame *pFrame = reinterpret_cast<Frame *>(pObj);
  if (v2.hasAttrib("shadename")) {
    std::string shadename(v2.attribToString("shadename"));
    reinterpret_cast<std::string *>(pObj + 0x168)->assign(shadename);
    for (int i = 1; i != 5; ++i) {
      char szRegion[0x44];
      sprintf(szRegion, "%s%d", shadename.c_str(), i);
      *(uint32_t *)((i + 0x59) * 4 + pObj + 4) = pFrame->findDrawRegion(szRegion);
    }
    *(uint32_t *)(pObj + 0x17c) = pFrame->findDrawRegion(shadename.c_str());
  }
  if (v2.hasAttrib("hollow_x")) {
    *(uint32_t *)(pObj + 0x180) = (uint32_t)v2.attribToInt("hollow_x");
  }
  if (v2.hasAttrib("hollow_y")) {
    *(uint32_t *)(pObj + 0x184) = (uint32_t)v2.attribToInt("hollow_y");
  }
  if (v2.hasAttrib("hollow_width")) {
    *(uint32_t *)(pObj + 0x188) = (uint32_t)v2.attribToInt("hollow_width");
  }
  if (v2.hasAttrib("hollow_height")) {
    *(uint32_t *)(pObj + 0x18c) = (uint32_t)v2.attribToInt("hollow_height");
  }
  return (undefined4)1;
}

static_assert(sizeof(XMLHollowShadeParser_layout32) == 16, "sizeof mismatch for XMLHollowShadeParser");
static_assert(offsetof(XMLHollowShadeParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLHollowShadeParser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(XMLHollowShadeParser_layout32, _pad_000c) == 12, "offset mismatch");
