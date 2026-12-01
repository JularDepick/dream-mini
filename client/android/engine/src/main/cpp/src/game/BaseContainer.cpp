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
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if ((n2 != 0) && (iVar1 = ((BackPackGrid*)(uintptr_t)(n2))->getNum(), n3 <= iVar1)) {
    ((BackPackGrid*)(uintptr_t)(n2))->addNum((int)(-n3));
    iVar1 = ((BackPackGrid*)(uintptr_t)(n2))->getNum();
    if (iVar1 == 0) {
      ((BackPackGrid*)(uintptr_t)(n2))->clear();
    }
    pcVar3 = (code *)(uintptr_t)(*reinterpret_cast<uint32_t *>((char *)p1 + 0xc));
    uVar2 = ((BackPackGrid*)(uintptr_t)(n2))->getIndex();
    pcVar3(p1, uVar2);
  }
}
