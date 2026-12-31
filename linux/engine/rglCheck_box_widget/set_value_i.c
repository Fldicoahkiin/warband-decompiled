// rglCheck_box_widget::set_value_i(int)  Linux 0xdd95c0

/* rglCheck_box_widget::set_value_i(int) */

void __thiscall rglCheck_box_widget::set_value_i(rglCheck_box_widget *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x3d0);
  pcVar1 = *(code **)(*plVar3 + 0x88);
  if (pcVar1 == rglWidget_base::set_value_i) {
    pcVar1 = *(code **)(*plVar3 + 0x90);
    *(int *)(plVar3 + 0x5f) = param_1;
  }
  else {
    (*pcVar1)();
    plVar3 = *(long **)(this + 0x3d0);
    pcVar1 = *(code **)(*plVar3 + 0x90);
  }
  if (pcVar1 == rglWidget_base::get_value_i) {
    iVar2 = (int)plVar3[0x5f];
  }
  else {
    iVar2 = (*pcVar1)();
    plVar3 = *(long **)(this + 0x3d0);
  }
  *(int *)(this + 0x2f8) = iVar2;
  *(bool *)(plVar3 + 99) = iVar2 != 0;
  return;
}

