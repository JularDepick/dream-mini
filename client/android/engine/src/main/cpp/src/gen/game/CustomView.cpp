/* class: CustomView */
#include "gen/game/CustomView.h"

// ---- CustomView @ 00f06d68 ----
CustomView::CustomView()
{
  /* 原库体只有 LayoutFrame::LayoutFrame() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~CustomView @ 00f06d38 ----
CustomView::~CustomView()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  LayoutFrame::~LayoutFrame();
  return;
}

int * CustomView::CreateClone()
{
  return 0;
}

// ---- GetTypeName @ 0x00f06d2c
int CustomView::GetTypeName()
{
  return (int)(uintptr_t)"CustomView";
}

// ---- onShowOrHide @ 00f06db8 ----
void CustomView::onShowOrHide()
{
  LayoutFrame::onShowOrHide();
  IsShown();
  return;
}

// ---- CopyMembers @ 00f06d84 ----
  void CustomView::CopyMembers(CustomView* src)
{
  if (src != 0) {
    LayoutFrame::CopyMembers(src);
  }
  return;
}

static_assert(sizeof(CustomView_layout32) == 4, "sizeof mismatch for CustomView");
static_assert(offsetof(CustomView_layout32, f0000_vfptr) == 0, "offset mismatch");
