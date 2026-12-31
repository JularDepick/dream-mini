/* class: XMLModelViewParser */
#include "gen/data/XMLModelViewParser.h"
#include "gen/render/Ogre_XMLNode.h"
#include "gen/game/ModelView.h"

static int32_t iRam00f4c51c = 0;
static int32_t iRam00f4c538 = 0;

// ---- XMLModelViewParser @ 0x00f4c504
XMLModelViewParser::XMLModelViewParser() : XMLFrameParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c51c) + 8U;
  return;
}

// ---- ~XMLModelViewParser @ 0x00f4c520
XMLModelViewParser::~XMLModelViewParser()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam00f4c538) + 8U;
  XMLFrameParser::~XMLFrameParser();
  return;
}

// ---- LoadUIObjectParam @ 0x00f4c53c
// 原库: 先走基类 XMLFrameParser::LoadUIObjectParam, 再把 UIObject 挂到 this+0xc;
// 然后吃 background (交 ModelView::setBackground, 第二参 false) 与 stretchedge
// (交 ModelView::setIsNeedRealFullScreen); <Background> 子节点逐个 iterateChild 走一遍;
// 最后取一次 camera 属性, 结果无消费者.
undefined4 XMLModelViewParser::LoadUIObjectParam(UIObject *p1, Ogre::XMLNode v2, bool b3)
{
  XMLFrameParser::LoadUIObjectParam(p1, v2, b3);
  *(uint32_t *)((char *)this + 0x0c) = (uint32_t)(uintptr_t)p1;
  if (v2.hasAttrib("background")) {
    ModelView *pView = (ModelView *)(uintptr_t)(*(uint32_t *)((char *)this + 0x0c));
    pView->setBackground(v2.attribToString("background"), false);
  }
  if (v2.hasAttrib("stretchedge")) {
    ModelView *pView = (ModelView *)(uintptr_t)(*(uint32_t *)((char *)this + 0x0c));
    pView->setIsNeedRealFullScreen(v2.attribToBool("stretchedge"));
  }
  if (v2.hasChild()) {
    Ogre::XMLNode background = v2.getChild("Background");
    Ogre::XMLNode current = background.iterateChild();
    while (!current.isNull()) {
      current = background.iterateChild(current);
    }
  }
  (void)v2.hasAttrib("camera");
  return (undefined4)1;
}

static_assert(sizeof(XMLModelViewParser_layout32) == 16, "sizeof mismatch for XMLModelViewParser");
static_assert(offsetof(XMLModelViewParser_layout32, f0000_vfptr) == 0, "offset mismatch");
