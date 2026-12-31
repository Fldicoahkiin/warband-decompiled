// Presentation_manager::~Presentation_manager()  Linux 0xed20b0

/* Presentation_manager::~Presentation_manager() */

void __thiscall Presentation_manager::~Presentation_manager(Presentation_manager *this)

{
  rglString *prVar1;
  long lVar2;
  rglString *prVar3;
  long lVar4;
  long lVar5;
  rglString *this_00;
  
  prVar1 = *(rglString **)this;
  if (prVar1 == (rglString *)0x0) {
    return;
  }
  this_00 = prVar1 + *(long *)(prVar1 + -8) * 0xc0;
  prVar3 = this_00;
  if (prVar1 != this_00) {
    do {
      this_00 = prVar3 + -0xc0;
      lVar2 = *(long *)(prVar3 + -0x18);
      if (lVar2 != 0) {
        lVar5 = *(long *)(lVar2 + -8) * 0xc0 + lVar2;
        lVar4 = lVar5;
        if (lVar2 != lVar5) {
          do {
            lVar5 = lVar4 + -0xc0;
            if (*(void **)(lVar4 + -0xb8) != (void *)0x0) {
              operator_delete__(*(void **)(lVar4 + -0xb8));
            }
            rglString::~rglString((rglString *)(lVar4 + -0xa8));
            lVar4 = lVar5;
          } while (*(long *)(prVar3 + -0x18) != lVar5);
        }
        operator_delete__((void *)(lVar5 + -8));
      }
      rglString::~rglString(this_00);
      prVar3 = this_00;
    } while (*(rglString **)this != this_00);
  }
  operator_delete__(this_00 + -8);
  return;
}

