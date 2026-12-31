// rglWidget_base::handle_event(rglWindow_event)  Linux 0xdcd680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglWidget_base::handle_event(rglWindow_event) */

undefined8 __thiscall rglWidget_base::handle_event(rglWidget_base *this,uint param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  
  if (((param_2 & 2) == 0) || (*(int *)(this + 0xfc) < 1)) {
LAB_00dcd6b1:
    if ((param_2 & 4) != 0) {
      if ((*(int *)(this + 0x180) == 2) && (DAT_020b5054 == '\0')) {
        rglWindow_manager::set_overlay_mesh
                  ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
      }
LAB_00dcd6c4:
      *(undefined4 *)(this + 0x180) = 0;
    }
  }
  else {
    if ((DAT_020b0e40 != 0) ||
       ((float)((&rgl_cur_msec)[DAT_020b0e48] - _DAT_020b0e50) / 100000.0 < 0.1001)) {
      (**(code **)(*(long *)this + 0x28))(this);
      goto LAB_00dcd6b1;
    }
    *(undefined4 *)(this + 0x180) = 1;
    *(undefined8 *)(this + 400) = (&rgl_cur_msec)[*(int *)(this + 0x188)];
    if ((param_2 & 4) != 0) goto LAB_00dcd6c4;
  }
  if ((param_2 & 0x10) != 0) {
    lVar2 = (&rgl_cur_msec)[*(int *)(this + 8)];
    if ((float)(lVar2 - *(long *)(this + 0x10)) / 100000.0 < 0.4) {
      lVar1 = *(long *)this;
      if (*(code **)(lVar1 + 0xc0) == add_event) {
        *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x40000;
        *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x40000;
        pcVar3 = add_event;
      }
      else {
        (**(code **)(lVar1 + 0xc0))(this,0x40000);
        lVar2 = (&rgl_cur_msec)[*(int *)(this + 8)];
        lVar1 = *(long *)this;
        pcVar3 = *(code **)(lVar1 + 0xc0);
      }
      *(long *)(this + 0x10) = lVar2 + -100000;
      goto LAB_00dcd713;
    }
    *(long *)(this + 0x10) = lVar2;
  }
  lVar1 = *(long *)this;
  pcVar3 = *(code **)(lVar1 + 0xc0);
LAB_00dcd713:
  if (pcVar3 == add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | param_2;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | param_2;
  }
  else {
    (*pcVar3)(this,param_2);
    lVar1 = *(long *)this;
  }
  (**(code **)(lVar1 + 0x160))(this);
  return 0;
}

