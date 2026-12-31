// rglCombo_label_widget::clear_items()  Linux 0xdd86d0

/* rglCombo_label_widget::clear_items() */

void __thiscall rglCombo_label_widget::clear_items(rglCombo_label_widget *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar2 = *(rglString **)(this + 0x3f0);
  prVar1 = *(rglString **)(this + 1000);
  for (this_00 = prVar1; this_00 != prVar2; this_00 = this_00 + 0x98) {
    rglString::~rglString(this_00);
  }
  *(rglString **)(this + 0x3f0) = prVar1;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  return;
}

