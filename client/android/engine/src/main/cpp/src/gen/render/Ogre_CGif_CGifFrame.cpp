// class: Ogre::CGif::CGifFrame 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__CGif__CGifFrame.c (3 个函数).
// 内嵌 CGifPixelBuffer 的构造/析构由本类转调, 与原库两次 ctor/dtor 调用一致.
#include "gen/render/Ogre_CGif_CGifFrame.h"

namespace Ogre {
namespace CGif {

// ---- CGifFrame @ 01036964
CGifFrame::CGifFrame()
{
  mFrameIndex = -1;
  mUnk14 = 0;
}

// ---- ~CGifFrame @ 010368e0
CGifFrame::~CGifFrame()
{
  // mBuffer 的析构由成员析构完成(原库在此显式调 CGifPixelBuffer::~CGifPixelBuffer).
}

}  // namespace CGif
}  // namespace Ogre

static_assert(sizeof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32) == 24, "sizeof mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mBuffer) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mFrameIndex) == 16, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mUnk14) == 20, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mBuffer) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mFrameIndex) == 16, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifFrame_layout32, mUnk14) == 20, "offset mismatch");
