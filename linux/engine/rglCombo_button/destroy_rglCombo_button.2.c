// rglCombo_button::~rglCombo_button()  Linux 0xf1af20

/* rglCombo_button::~rglCombo_button() */

void __thiscall rglCombo_button::~rglCombo_button(rglCombo_button *this)

{
  rglContainer_widget *this_00;
  long lVar1;
  long lVar2;
  rglString *this_01;
  rglString *prVar3;
  undefined8 *puVar4;
  rglString *prVar5;
  
  this_00 = *(rglContainer_widget **)(this + 800);
  *(undefined ***)this = &PTR__rglCombo_button_0142f788;
  if ((this_00 != (rglContainer_widget *)0x0) &&
     (lVar1 = DAT_020b01e8 - (long)rgl_window_manager >> 3, lVar1 != 0)) {
    puVar4 = rgl_window_manager;
    if (this_00 != (rglContainer_widget *)*rgl_window_manager) {
      lVar2 = 0;
      do {
        puVar4 = puVar4 + 1;
        if (lVar2 == lVar1 + -1) goto LAB_00f1af85;
        lVar2 = lVar2 + 1;
      } while (this_00 != (rglContainer_widget *)*puVar4);
    }
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_erase
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,puVar4);
    if (*(code **)(*(long *)this_00 + 8) == rglPopup::~rglPopup) {
      *(undefined ***)this_00 = &PTR__rglPopup_01418348;
      rglContainer_widget::~rglContainer_widget(this_00);
      ::operator_delete(this_00);
    }
    else {
      (**(code **)(*(long *)this_00 + 8))(this_00);
    }
  }
LAB_00f1af85:
  prVar5 = *(rglString **)(this + 0x330);
  this_01 = *(rglString **)(this + 0x328);
  *(undefined8 *)(this + 800) = 0;
  if (prVar5 != this_01) {
    do {
      prVar3 = this_01 + 0x98;
      rglString::~rglString(this_01);
      this_01 = prVar3;
    } while (prVar5 != prVar3);
    prVar5 = *(rglString **)(this + 0x328);
  }
  if (prVar5 != (rglString *)0x0) {
    ::operator_delete(prVar5);
  }
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

