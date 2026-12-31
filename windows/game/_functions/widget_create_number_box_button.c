// widget_create_number_box_button(rglContainer_widget*, bool const&, float const&, float const&)  Windows 0x45cf20

int * FUN_0045cf20(undefined4 param_1,char *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  float local_98;
  float local_94 [31];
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
  if (*param_2 == '\0') {
    local_94[0] = 0.0;
  }
  else {
    local_94[0] = *param_4 * 0.7;
  }
  local_98 = *param_3;
  FUN_00456bf0(&local_98);
  local_98 = *param_4 * 0.6;
  local_94[0] = local_98;
  (**(code **)(*piVar2 + 0x74))(&local_98);
  pcVar3 = "small_arrow_up";
  if (*param_2 == '\0') {
    pcVar3 = "small_arrow_down";
  }
  FUN_00452e60(pcVar3);
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(4,uVar4);
  FUN_00452ed0();
  pcVar3 = "small_arrow_up_clicked";
  if (*param_2 == '\0') {
    pcVar3 = "small_arrow_down_clicked";
  }
  FUN_00452e60(pcVar3);
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94 + -2);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(3,uVar4);
  FUN_00452ed0();
  pcVar3 = "small_arrow_up_hl";
  if (*param_2 == '\0') {
    pcVar3 = "small_arrow_down_hl";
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

