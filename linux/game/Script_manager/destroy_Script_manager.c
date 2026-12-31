// Script_manager::~Script_manager()  Linux 0xed22a0

/* Script_manager::~Script_manager() */

void __thiscall Script_manager::~Script_manager(Script_manager *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)this;
  if (lVar1 == 0) {
    return;
  }
  lVar3 = *(long *)(lVar1 + -8) * 0x150 + lVar1;
  lVar2 = lVar3;
  if (lVar1 != lVar3) {
    do {
      lVar3 = lVar2 + -0x150;
      if (*(void **)(lVar2 + -0xa8) != (void *)0x0) {
        operator_delete__(*(void **)(lVar2 + -0xa8));
      }
      rglString::~rglString((rglString *)(lVar2 + -0x98));
      rglString::~rglString((rglString *)(lVar2 + -0x148));
      lVar2 = lVar3;
    } while (*(long *)this != lVar3);
  }
  operator_delete__((void *)(lVar3 + -8));
  return;
}

