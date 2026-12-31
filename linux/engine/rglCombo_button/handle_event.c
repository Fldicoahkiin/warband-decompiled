// rglCombo_button::handle_event(rglWindow_event)  Linux 0xf92a70

/* rglCombo_button::handle_event(rglWindow_event) */

undefined8 __thiscall rglCombo_button::handle_event(rglCombo_button *this,ulong param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((int)param_2 == 0x10) {
    uVar3 = 1;
    if ((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x79435e50d79435e5 != 0) {
      this[0x318] = (rglCombo_button)0x1;
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      uVar3 = 1;
      lVar2 = create_menu_popup(this);
      param_2 = param_2 & 0xffffffff;
      *(long *)(this + 800) = lVar2;
      *(rglCombo_button **)(lVar2 + 0x2f0) = this;
    }
  }
  else {
    if ((int)param_2 == 0x10000) {
      this[0x318] = (rglCombo_button)0x0;
    }
    uVar3 = 0;
  }
  cVar1 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar1 != '\0') {
    uVar3 = 1;
  }
  return uVar3;
}

