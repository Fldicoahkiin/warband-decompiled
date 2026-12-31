// rglInventory_menu_widget::~rglInventory_menu_widget()  Linux 0xed3c00

/* rglInventory_menu_widget::~rglInventory_menu_widget() */

void __thiscall rglInventory_menu_widget::~rglInventory_menu_widget(rglInventory_menu_widget *this)

{
  long *plVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__rglContainer_widget_01418130;
  plVar1 = *(long **)(this + 0x3b0);
  plVar2 = *(long **)(this + 0x3b8);
  if (plVar1 != plVar2) {
    do {
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      plVar1 = plVar1 + 1;
    } while (*(long **)(this + 0x3b8) != plVar1);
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

