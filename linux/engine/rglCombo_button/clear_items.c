// rglCombo_button::clear_items()  Linux 0xecf390

/* rglCombo_button::clear_items() */

void __thiscall rglCombo_button::clear_items(rglCombo_button *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar2 = *(rglString **)(this + 0x330);
  prVar1 = *(rglString **)(this + 0x328);
  for (this_00 = prVar1; this_00 != prVar2; this_00 = this_00 + 0x98) {
    rglString::~rglString(this_00);
  }
  *(rglString **)(this + 0x330) = prVar1;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  return;
}

