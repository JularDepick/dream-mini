#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "gp8_rt.h"
#include "BaseContainer.h"
#include "gen/game/BackPackGrid.h"

BaseContainer::BaseContainer()
{
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
}

BaseContainer::~BaseContainer() {}

// ---- onInsertItem @ 006f7f5c
undefined4 BaseContainer::onInsertItem(uintptr_t, int, int) { return 0; }

// ---- onExtractItem @ 006f7f60
undefined4 BaseContainer::onExtractItem(int) { return 0; }

// ---- getGridCount @ 006f7f64
undefined4 BaseContainer::getGridCount() { return 0; }

// ---- addItem @ 006f7f68
undefined4 BaseContainer::addItem(int, int, int, int, const int *, void *, const char *) { return 0; }

// ---- onSubtractItem @ 006f85e8
void BaseContainer::onSubtractItem(uintptr_t p1, int n2, int n3)
{
  int n = (int)((BackPackGrid*)((char*)n2))->getNum();
  if (n2 != 0 && n3 <= n) {
    ((BackPackGrid*)((char*)n2))->addNum(-n3);
    if (((BackPackGrid*)((char*)n2))->getNum() == 0)
      ((BackPackGrid*)((char*)n2))->clear();
    FnPtr_t cb = (FnPtr_t)gpLdU32((unsigned long)p1, 0xc);
    cb(p1, ((BackPackGrid*)((char*)n2))->getIndex());
  }
}
