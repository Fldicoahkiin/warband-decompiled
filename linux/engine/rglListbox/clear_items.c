// rglListbox::clear_items()  Linux 0xecf400

/* rglListbox::clear_items() */

void __thiscall rglListbox::clear_items(rglListbox *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar2 = *(rglString **)(this + 0x3e0);
  prVar1 = *(rglString **)(this + 0x3d8);
  for (this_00 = prVar1; this_00 != prVar2; this_00 = this_00 + 0x98) {
    rglString::~rglString(this_00);
  }
  *(rglString **)(this + 0x3e0) = prVar1;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  this[0x45c] = (rglListbox)0x0;
  return;
}

