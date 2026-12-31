// rglSimple_button::handle_event(rglWindow_event)  Linux 0xde04c0

/* rglSimple_button::handle_event(rglWindow_event) */

undefined8 __thiscall rglSimple_button::handle_event(rglSimple_button *this,uint param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((*(uint *)(this + 0x31c) & 1) == 0) {
    if ((param_2 & 4) == 0) {
      if ((param_2 & 0x10) != 0) {
        uVar2 = 1;
        rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
        this[0x318] = (rglSimple_button)0x1;
        goto LAB_00de04e0;
      }
      if (((param_2 & 8) != 0) && (this[0x318] != (rglSimple_button)0x0)) {
        if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
          *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
          *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
        }
        else {
          (**(code **)(*(long *)this + 0xc0))(this,0x10000);
        }
        this[0x318] = (rglSimple_button)0x0;
        goto LAB_00de056e;
      }
    }
    else {
      this[0x318] = (rglSimple_button)0x0;
    }
  }
  else if ((param_2 & 0x10) != 0) {
    if (((*(uint *)(this + 0x31c) & 2) == 0) || (*(int *)(this + 0x2f8) == 0)) {
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      this[0x318] = (rglSimple_button)((byte)this[0x318] ^ 1);
      if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
      }
      else {
        (**(code **)(*(long *)this + 0xc0))(this,0x10000);
      }
      uVar2 = 1;
      *(uint *)(this + 0x2f8) = (uint)(*(int *)(this + 0x2f8) == 0);
      goto LAB_00de04e0;
    }
LAB_00de056e:
    uVar2 = 1;
    goto LAB_00de04e0;
  }
  uVar2 = 0;
LAB_00de04e0:
  cVar1 = rglWidget_base::handle_event((rglWidget_base *)this,param_2);
  if (cVar1 != '\0') {
    uVar2 = 1;
  }
  return uVar2;
}

