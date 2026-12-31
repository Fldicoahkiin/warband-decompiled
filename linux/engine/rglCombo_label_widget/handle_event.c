// rglCombo_label_widget::handle_event(rglWindow_event)  Linux 0xdcdd70

/* rglCombo_label_widget::handle_event(rglWindow_event) */

undefined8 __thiscall rglCombo_label_widget::handle_event(rglCombo_label_widget *this,int param_2)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (param_2 != 0x10) {
LAB_00dcdd85:
    uVar5 = 0;
    goto LAB_00dcdd87;
  }
  lVar6 = *(long *)this;
  if (*(code **)(lVar6 + 0x200) == rglContainer_widget::is_over_widget) {
    cVar2 = rglContainer_widget::is_over_widget
                      ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3d0),
                       (rglVec2 *)&DAT_020b0200);
    pcVar4 = rglContainer_widget::is_over_widget;
  }
  else {
    cVar2 = (**(code **)(lVar6 + 0x200))();
    lVar6 = *(long *)this;
    pcVar4 = *(code **)(lVar6 + 0x200);
  }
  if (cVar2 == '\0') {
    if (pcVar4 == rglContainer_widget::is_over_widget) {
      cVar2 = rglContainer_widget::is_over_widget
                        ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3d8),
                         (rglVec2 *)&DAT_020b0200);
    }
    else {
      cVar2 = (*pcVar4)();
    }
    if (cVar2 == '\0') goto LAB_00dcdd85;
    lVar6 = *(long *)this;
    pcVar4 = *(code **)(lVar6 + 0x200);
  }
  if (pcVar4 == rglContainer_widget::is_over_widget) {
    cVar2 = rglContainer_widget::is_over_widget
                      ((rglContainer_widget *)this,*(rglWidget_base **)(this + 0x3d0),
                       (rglVec2 *)&DAT_020b0200);
  }
  else {
    cVar2 = (*pcVar4)(this,*(rglWidget_base **)(this + 0x3d0),&DAT_020b0200);
    lVar6 = *(long *)this;
  }
  if (cVar2 == '\0') {
    iVar3 = *(int *)(this + 0x2f8);
    if (this[0x400] != (rglCombo_label_widget)0x0) goto LAB_00dcdeb3;
LAB_00dcde34:
    (**(code **)(lVar6 + 0x88))(this,iVar3 + -1);
  }
  else {
    iVar3 = *(int *)(this + 0x2f8);
    if (this[0x400] != (rglCombo_label_widget)0x0) goto LAB_00dcde34;
LAB_00dcdeb3:
    (**(code **)(lVar6 + 0x88))(this,iVar3 + 1);
  }
  plVar1 = *(long **)(this + 0x3e0);
  if (*(code **)(*plVar1 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(plVar1 + 0x1b) = *(uint *)(plVar1 + 0x1b) | 0x10000;
    *(uint *)((long)plVar1 + 0xdc) = *(uint *)((long)plVar1 + 0xdc) | 0x10000;
  }
  else {
    (**(code **)(*plVar1 + 0xc0))(plVar1,0x10000);
  }
  if (*(code **)(*(long *)this + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    (**(code **)(*(long *)this + 0xc0))(this,0x10000);
  }
LAB_00dcdd87:
  if (((byte)this[0x1c4] & 3) != 0) {
    return uVar5;
  }
  cVar2 = FUN_00dcd850(this,param_2);
  if (cVar2 != '\0') {
    uVar5 = 1;
  }
  return uVar5;
}

