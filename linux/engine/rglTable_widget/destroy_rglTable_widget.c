// rglTable_widget::~rglTable_widget()  Linux 0xdda340

/* rglTable_widget::~rglTable_widget() */

void __thiscall rglTable_widget::~rglTable_widget(rglTable_widget *this)

{
  long *plVar1;
  long *plVar2;
  rglString *this_00;
  long *plVar3;
  rglString *this_01;
  
  *(undefined ***)this = &PTR__rglTable_widget_01418fd0;
  if ((*(long *)(this + 0x3d0) == 0) ||
     (plVar3 = *(long **)(*(long *)(this + 0x3d0) + 0x830), plVar3 == (long *)0x0)) {
    plVar2 = *(long **)(this + 6000);
    plVar3 = *(long **)(this + 0x1778);
    if (plVar2 != plVar3) {
      do {
        if ((long *)*plVar2 != (long *)0x0) {
          (**(code **)(*(long *)*plVar2 + 8))();
        }
        plVar2 = plVar2 + 1;
      } while (*(long **)(this + 0x1778) != plVar2);
      plVar3 = *(long **)(this + 6000);
    }
  }
  else if (*(code **)(*plVar3 + 0x1e0) == rglContainer_widget::clear_all) {
    plVar2 = (long *)plVar3[0x76];
    plVar1 = (long *)plVar3[0x77];
    if (plVar2 != plVar1) {
      do {
        if ((long *)*plVar2 != (long *)0x0) {
          (**(code **)(*(long *)*plVar2 + 8))();
        }
        plVar2 = plVar2 + 1;
      } while ((long *)plVar3[0x77] != plVar2);
      plVar1 = (long *)plVar3[0x76];
    }
    plVar3[0x77] = (long)plVar1;
    plVar3 = *(long **)(this + 6000);
  }
  else {
    (**(code **)(*plVar3 + 0x1e0))(plVar3);
    plVar3 = *(long **)(this + 6000);
  }
  *(long **)(this + 0x1778) = plVar3;
  if (plVar3 != (long *)0x0) {
    ::operator_delete(plVar3);
  }
  this_00 = (rglString *)(this + 0xd60);
  this_01 = (rglString *)(this + 0x16e0);
  while (this_00 != this_01) {
    this_01 = this_01 + -0x98;
    rglString::~rglString(this_01);
  }
  while (this_00 != (rglString *)(this + 0x3e0)) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  plVar3 = *(long **)(this + 0x3b0);
  plVar2 = *(long **)(this + 0x3b8);
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
  if (plVar3 != plVar2) {
    do {
      if ((long *)*plVar3 != (long *)0x0) {
        (**(code **)(*(long *)*plVar3 + 8))();
      }
      plVar3 = plVar3 + 1;
    } while (*(long **)(this + 0x3b8) != plVar3);
    plVar2 = *(long **)(this + 0x3b0);
  }
  *(long **)(this + 0x3b8) = plVar2;
  if (plVar2 != (long *)0x0) {
    ::operator_delete(plVar2);
  }
  rglString::~rglString((rglString *)(this + 0x318));
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

