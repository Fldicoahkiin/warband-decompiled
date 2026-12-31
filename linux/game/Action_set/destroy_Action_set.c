// Action_set::~Action_set()  Linux 0xed1340

/* Action_set::~Action_set() */

void __thiscall Action_set::~Action_set(Action_set *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar1 = *(rglString **)this;
  if (prVar1 == (rglString *)0x0) {
    return;
  }
  this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x148;
  prVar2 = this_00;
  if (prVar1 != this_00) {
    do {
      this_00 = prVar2 + -0x148;
      if (*(void **)(prVar2 + -0xb0) != (void *)0x0) {
        operator_delete__(*(void **)(prVar2 + -0xb0));
      }
      rglString::~rglString(prVar2 + -0xa0);
      rglString::~rglString(this_00);
      prVar2 = this_00;
    } while (*(rglString **)this != this_00);
  }
  operator_delete__(this_00 + -8);
  return;
}

