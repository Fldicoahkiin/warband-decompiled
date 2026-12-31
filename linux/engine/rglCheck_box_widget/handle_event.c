// rglCheck_box_widget::handle_event(rglWindow_event)  Linux 0xdcf6e0

/* rglCheck_box_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglCheck_box_widget::handle_event(rglCheck_box_widget *this,uint param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  if ((param_2 & 0x10) == 0) {
    return 0;
  }
  rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
  *(byte *)(*(long *)(this + 0x3d0) + 0x318) = *(byte *)(*(long *)(this + 0x3d0) + 0x318) ^ 1;
  lVar2 = *(long *)this;
  if (*(code **)(lVar2 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
  }
  else {
    (**(code **)(lVar2 + 0xc0))(this,0x10000);
    lVar2 = *(long *)this;
  }
  if (*(code **)(lVar2 + 0x88) == set_value_i) {
    plVar3 = *(long **)(this + 0x3d0);
    lVar2 = *plVar3;
    if (*(code **)(lVar2 + 0x88) == rglWidget_base::set_value_i) {
      *(uint *)(plVar3 + 0x5f) = (uint)(*(int *)(this + 0x2f8) == 0);
    }
    else {
      (**(code **)(lVar2 + 0x88))();
      plVar3 = *(long **)(this + 0x3d0);
      lVar2 = *plVar3;
    }
    if (*(code **)(lVar2 + 0x90) == rglWidget_base::get_value_i) {
      iVar1 = (int)plVar3[0x5f];
    }
    else {
      iVar1 = (**(code **)(lVar2 + 0x90))();
      plVar3 = *(long **)(this + 0x3d0);
    }
    *(int *)(this + 0x2f8) = iVar1;
    *(bool *)(plVar3 + 99) = iVar1 != 0;
  }
  else {
    (**(code **)(lVar2 + 0x88))(this);
  }
  return 1;
}

