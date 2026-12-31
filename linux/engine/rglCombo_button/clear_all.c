// rglCombo_button::clear_all()  Linux 0xf1b030

/* rglCombo_button::clear_all() */

void __thiscall rglCombo_button::clear_all(rglCombo_button *this)

{
  rglContainer_widget *this_00;
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  this_00 = *(rglContainer_widget **)(this + 800);
  if ((this_00 != (rglContainer_widget *)0x0) &&
     (lVar1 = DAT_020b01e8 - (long)rgl_window_manager >> 3, lVar1 != 0)) {
    puVar3 = rgl_window_manager;
    if (this_00 != (rglContainer_widget *)*rgl_window_manager) {
      lVar2 = 0;
      do {
        puVar3 = puVar3 + 1;
        if (lVar1 + -1 == lVar2) goto LAB_00f1b085;
        lVar2 = lVar2 + 1;
      } while (this_00 != (rglContainer_widget *)*puVar3);
    }
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_erase
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,puVar3);
    if (*(code **)(*(long *)this_00 + 8) == rglPopup::~rglPopup) {
      *(undefined ***)this_00 = &PTR__rglPopup_01418348;
      rglContainer_widget::~rglContainer_widget(this_00);
      ::operator_delete(this_00);
    }
    else {
      (**(code **)(*(long *)this_00 + 8))(this_00);
    }
  }
LAB_00f1b085:
  *(undefined8 *)(this + 800) = 0;
  return;
}

