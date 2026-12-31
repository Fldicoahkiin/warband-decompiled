// String_manager::~String_manager()  Linux 0xed0530

/* String_manager::~String_manager() */

void __thiscall String_manager::~String_manager(String_manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar2 = *(rglString **)this;
  if (prVar2 != (rglString *)0x0) {
    this_00 = prVar2 + *(long *)(prVar2 + -8) * 0x130;
    prVar1 = this_00;
    if (prVar2 != this_00) {
      do {
        this_00 = prVar1 + -0x130;
        rglString::~rglString(prVar1 + -0x98);
        rglString::~rglString(this_00);
        prVar1 = this_00;
      } while (*(rglString **)this != this_00);
    }
    operator_delete__(this_00 + -8);
  }
  prVar2 = *(rglString **)(this + 8);
  if (prVar2 == (rglString *)0x0) {
    return;
  }
  prVar1 = prVar2 + *(long *)(prVar2 + -8) * 0x130;
  if (prVar1 != prVar2) {
    do {
      prVar2 = prVar1 + -0x130;
      rglString::~rglString(prVar1 + -0x98);
      rglString::~rglString(prVar2);
      prVar1 = prVar2;
    } while (*(rglString **)(this + 8) != prVar2);
  }
  operator_delete__(prVar2 + -8);
  return;
}

