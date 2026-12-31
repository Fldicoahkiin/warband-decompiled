// rglCombo_label_widget::create_combo_label_button(rglContainer_widget*, bool const&, float const&, float const&, rglVec2 const&)  Windows 0x45d420

int * FUN_0045d420(char *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_98;
  undefined4 local_94 [31];
  int *piStack_18;
  
  piVar2 = (int *)FUN_00624936(0x2e0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *piVar2 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
  }
  local_98 = *param_3;
  local_94[0] = *param_4;
  FUN_00456bf0(&local_98);
  (**(code **)(*piVar2 + 0x74))(param_5);
  pcVar3 = "cb_ui_comp_arrow_l_d";
  if (*param_1 == '\0') {
    pcVar3 = "cb_ui_comp_arrow_r_d";
  }
  FUN_00452e60(pcVar3);
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(4,uVar4);
  FUN_00452ed0();
  pcVar3 = "cb_ui_comp_arrow_l_p";
  if (*param_1 == '\0') {
    pcVar3 = "cb_ui_comp_arrow_r_p";
  }
  FUN_00452e60(pcVar3);
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94 + -2);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(3,uVar4);
  FUN_00452ed0();
  pcVar3 = "cb_ui_comp_arrow_l_hl";
  if (*param_1 == '\0') {
    pcVar3 = "cb_ui_comp_arrow_r_hl";
  }
  FUN_00452e60(pcVar3);
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94 + -4);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(5,uVar4);
  FUN_00452ed0();
  (**(code **)(*piStack_18 + 0xf0))(piVar2);
  return piVar2;
}

