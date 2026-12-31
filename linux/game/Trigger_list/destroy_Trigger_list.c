// Trigger_list::~Trigger_list()  Linux 0xede0a0

/* Trigger_list::~Trigger_list() */

void __thiscall Trigger_list::~Trigger_list(Trigger_list *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)(this + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar3 = *(long *)(lVar1 + -8) * 400 + lVar1;
  lVar2 = lVar3;
  if (lVar1 != lVar3) {
    do {
      lVar3 = lVar2 + -400;
      if (*(void **)(lVar2 + -0xd8) != (void *)0x0) {
        operator_delete__(*(void **)(lVar2 + -0xd8));
      }
      rglString::~rglString((rglString *)(lVar2 + -200));
      if (*(void **)(lVar2 + -0x180) != (void *)0x0) {
        operator_delete__(*(void **)(lVar2 + -0x180));
      }
      rglString::~rglString((rglString *)(lVar2 + -0x170));
      lVar2 = lVar3;
    } while (*(long *)(this + 8) != lVar3);
  }
  operator_delete__((void *)(lVar3 + -8));
  return;
}

