// create_tab_item(rglContainer_widget*, rglString const&, bool, float, float, float, int)  Windows 0x5c3910

int * FUN_005c3910(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  double dVar7;
  float fVar8;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [128];
  int *piStack_1c;
  undefined4 uStack_10;
  
  piVar2 = (int *)FUN_00624936(0x2e0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    *piVar2 = (int)rglTab_control_widget::vftable;
    piVar2[0xb5] = param_7;
    piVar2[0xb6] = (uint)(param_3._0_1_ == '\0');
  }
  FUN_00452e60();
  local_130 = 0.0;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    local_130 = (float)dVar7;
  }
  FUN_00452e60();
  local_12c = 0.0;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    local_12c = (float)dVar7;
  }
  local_128 = local_12c;
  local_124 = local_130;
  (**(code **)(*piVar2 + 0x74))();
  FUN_00452ed0();
  FUN_00452ed0();
  local_12c = param_3;
  local_128 = param_4;
  FUN_00456bf0(&local_12c);
  (**(code **)(*piVar2 + 0x84))((int)register0x00000010 + -0x134);
  local_130 = param_4;
  local_12c = param_4;
  (**(code **)(*piVar2 + 0x7c))(&local_130);
  if (param_7 == 0xd) {
    pcVar4 = "ui_general_op_on";
    if (param_3._0_1_ == '\0') {
      pcVar4 = "ui_general_op_off";
    }
  }
  else if (param_7 == 0xe) {
    pcVar4 = "ui_video_op_on";
    if (param_3._0_1_ == '\0') {
      pcVar4 = "ui_video_op_off";
    }
  }
  else {
    if (param_7 != 0xf) goto LAB_005c3aee;
    pcVar4 = "ui_control_on";
    if (param_3._0_1_ == '\0') {
      pcVar4 = "ui_control_off";
    }
  }
  FUN_00452e60(pcVar4);
  iVar3 = *piVar2;
  FUN_0043d1e0(&local_12c);
  uVar5 = FUN_0041c2b0();
  (**(code **)(iVar3 + 0x90))(0,uVar5);
  FUN_00452ed0();
LAB_005c3aee:
  FUN_00452e60("tab_text_size_y");
  fVar8 = 0.0;
  iVar3 = FUN_00456e80(auStack_9c);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    fVar8 = (float)dVar7;
  }
  FUN_00452e60("tab_text_size_x");
  iVar3 = FUN_00456e80(&local_12c);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  local_130 = fVar8;
  (**(code **)(*piVar2 + 0x74))((int)register0x00000010 + -0x134);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("tab_item_text_pos_y");
  iVar3 = FUN_00456e80(auStack_a0);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  FUN_00452e60("tab_item_text_pos_x");
  iVar3 = FUN_00456e80(&local_130);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  (**(code **)(*piVar2 + 0x80))((int)register0x00000010 + -0x138);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("tab_item_mouse_event_size_y");
  iVar3 = FUN_00456e80(auStack_a4);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  FUN_00452e60("tab_item_mouse_event_size_x");
  iVar3 = FUN_00456e80((int)register0x00000010 + -0x134);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  (**(code **)(*piVar2 + 0x74))((int)register0x00000010 + -0x13c);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c50dc);
  cVar1 = FUN_004531c0((int)register0x00000010 + -0x138);
  FUN_00452ed0();
  if (cVar1 == '\0') {
    pcVar6 = *(code **)(*piVar2 + 200);
  }
  else {
    iVar3 = *piVar2;
    uStack_10 = FUN_0045b0b0(uStack_10);
    pcVar6 = *(code **)(iVar3 + 200);
  }
  (*pcVar6)((int)register0x00000010 + -0x140,uStack_10);
  (**(code **)(*piStack_1c + 0xf0))(piVar2);
  return piVar2;
}

