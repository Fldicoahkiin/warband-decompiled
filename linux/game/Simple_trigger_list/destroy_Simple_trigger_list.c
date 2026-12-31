// Simple_trigger_list::~Simple_trigger_list()  Linux 0xede710

/* Simple_trigger_list::~Simple_trigger_list() */

void __thiscall Simple_trigger_list::~Simple_trigger_list(Simple_trigger_list *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)(this + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar3 = *(long *)(lVar1 + -8) * 0xc0 + lVar1;
  lVar2 = lVar3;
  if (lVar1 != lVar3) {
    do {
      lVar3 = lVar2 + -0xc0;
      if (*(void **)(lVar2 + -0xb8) != (void *)0x0) {
        operator_delete__(*(void **)(lVar2 + -0xb8));
      }
      rglString::~rglString((rglString *)(lVar2 + -0xa8));
      lVar2 = lVar3;
    } while (*(long *)(this + 8) != lVar3);
  }
  operator_delete__((void *)(lVar3 + -8));
  return;
}

