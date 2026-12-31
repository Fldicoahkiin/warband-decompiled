// rglNumber_box::handle_event(rglWindow_event)  Linux 0xdcdab0

/* rglNumber_box::handle_event(rglWindow_event) */

undefined8 __thiscall rglNumber_box::handle_event(rglNumber_box *this,int param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  
  if (param_2 == 0x10) {
    if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
      cVar3 = rglContainer_widget::is_over_widget
                        ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3d8),
                         (rglVec2 *)&DAT_020b0200);
    }
    else {
      cVar3 = (**(code **)(*(long *)this + 0x200))();
    }
    if (cVar3 == '\0') {
      if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
        cVar3 = rglContainer_widget::is_over_widget
                          ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3e0),
                           (rglVec2 *)&DAT_020b0200);
      }
      else {
        cVar3 = (**(code **)(*(long *)this + 0x200))();
      }
      if (cVar3 == '\0') goto LAB_00dcdad4;
    }
    if (this[1000] != (rglNumber_box)0x0) goto LAB_00dcdae1;
    this[1000] = (rglNumber_box)0x1;
    iVar5 = 1;
    *(undefined4 *)(this + 0x400) = 0;
    *(undefined8 *)(this + 0x3f8) = (&rgl_cur_msec)[*(int *)(this + 0x3f0)];
  }
  else {
    if (param_2 == 8) {
LAB_00dcdc40:
      this[1000] = (rglNumber_box)0x0;
      goto LAB_00dcdbe7;
    }
    if (param_2 == 4) {
      if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
        cVar3 = rglContainer_widget::is_over_widget
                          ((rglContainer_widget *)this,(rglWidget_base *)this,
                           (rglVec2 *)&DAT_020b0200);
      }
      else {
        cVar3 = (**(code **)(*(long *)this + 0x200))();
      }
      if (cVar3 == '\0') goto LAB_00dcdc40;
    }
LAB_00dcdad4:
    if (this[1000] == (rglNumber_box)0x0) goto LAB_00dcdbe7;
LAB_00dcdae1:
    fVar6 = (float)((&rgl_cur_msec)[*(int *)(this + 0x3f0)] - *(long *)(this + 0x3f8)) / 100000.0;
    if ((fVar6 <= 0.5) || (fVar6 - *(float *)(this + 0x400) < 0.1)) goto LAB_00dcdbe7;
    *(float *)(this + 0x400) = fVar6;
    iVar5 = 1;
    if ((2.5 < fVar6) && ((iVar5 = 3, 5.0 < fVar6 && (iVar5 = 0x32, fVar6 <= 7.5)))) {
      iVar5 = 10;
    }
  }
  if (*(code **)(*(long *)this + 0x200) == rglContainer_widget::is_over_widget) {
    cVar3 = rglContainer_widget::is_over_widget
                      ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3d8),
                       (rglVec2 *)&DAT_020b0200);
  }
  else {
    cVar3 = (**(code **)(*(long *)this + 0x200))();
  }
  plVar1 = *(long **)(this + 0x3d0);
  if (cVar3 == '\0') {
    iVar5 = (int)plVar1[0x5f] - iVar5;
    iVar2 = *(int *)((long)plVar1 + 0x2fc);
    if (*(int *)((long)plVar1 + 0x2fc) <= iVar5) {
      iVar2 = iVar5;
    }
    (**(code **)(*plVar1 + 0x88))(plVar1,iVar2);
  }
  else {
    iVar5 = iVar5 + (int)plVar1[0x5f];
    iVar2 = (int)plVar1[0x60];
    if (iVar5 <= (int)plVar1[0x60]) {
      iVar2 = iVar5;
    }
    (**(code **)(*plVar1 + 0x88))(plVar1,iVar2);
  }
  plVar1 = *(long **)(this + 0x3d0);
  if (*(code **)(*plVar1 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(plVar1 + 0x1b) = *(uint *)(plVar1 + 0x1b) | 0x10000;
    *(uint *)((long)plVar1 + 0xdc) = *(uint *)((long)plVar1 + 0xdc) | 0x10000;
  }
  else {
    (**(code **)(*plVar1 + 0xc0))(plVar1,0x10000);
  }
LAB_00dcdbe7:
  if (((byte)this[0x1c4] & 3) == 0) {
    uVar4 = FUN_00dcd850(this,param_2);
    return uVar4;
  }
  return 0;
}

