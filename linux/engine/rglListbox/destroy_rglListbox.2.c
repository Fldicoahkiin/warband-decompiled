// rglListbox::~rglListbox()  Linux 0xed3e10

/* rglListbox::~rglListbox() */

void __thiscall rglListbox::~rglListbox(rglListbox *this)

{
  rglString *this_00;
  rglString *prVar1;
  long *plVar2;
  long *plVar3;
  rglString *prVar4;
  
  prVar4 = *(rglString **)(this + 0x3e0);
  *(undefined ***)this = &PTR__rglListbox_0142f9a8;
  this_00 = *(rglString **)(this + 0x3d8);
  if (prVar4 != *(rglString **)(this + 0x3d8)) {
    do {
      prVar1 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar1;
    } while (prVar4 != prVar1);
    prVar4 = *(rglString **)(this + 0x3d8);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  plVar2 = *(long **)(this + 0x3b0);
  plVar3 = *(long **)(this + 0x3b8);
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
  if (plVar2 != plVar3) {
    do {
      if ((long *)*plVar2 != (long *)0x0) {
        (**(code **)(*(long *)*plVar2 + 8))();
      }
      plVar2 = plVar2 + 1;
    } while (*(long **)(this + 0x3b8) != plVar2);
    plVar3 = *(long **)(this + 0x3b0);
  }
  *(long **)(this + 0x3b8) = plVar3;
  if (plVar3 != (long *)0x0) {
    ::operator_delete(plVar3);
  }
  rglString::~rglString((rglString *)(this + 0x318));
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

