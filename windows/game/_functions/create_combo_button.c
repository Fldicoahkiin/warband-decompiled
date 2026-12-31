// create_combo_button(rglContainer_widget*, rglString const&, float, float, float)  Windows 0x5c6180

int * FUN_005c6180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  undefined1 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_154;
  undefined1 auStack_13a [2];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [8];
  undefined1 local_120 [88];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [128];
  int *piStack_40;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_20;
  
  iVar1 = FUN_00624936(0x338);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054ce70();
  }
  local_138 = param_4;
  FUN_00456bf0();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(local_120);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  local_138 = param_3;
  uStack_134 = 0x3f000000;
  auStack_130[0] = 0x3f800000;
  uStack_154 = 0;
  FUN_00444180();
  uStack_154 = 0x5c6249;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_154 = 0x5c625a;
  FUN_0043d1e0(auStack_128);
  FUN_0041c2b0();
  uStack_154 = 3;
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  local_138 = 0x3f800000;
  uStack_164 = 8.484257e-39;
  FUN_00444180();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_130);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  uStack_164 = 0.0;
  uStack_16c = 8.48441e-39;
  FUN_00444180();
  uStack_164 = 8.484429e-39;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_164 = 8.484453e-39;
  FUN_0043d1e0(&local_138);
  uStack_164 = 5.60519e-45;
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  uStack_16c = 8.484503e-39;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_16c = 8.484527e-39;
  FUN_0043d1e0(auStack_13a + -6);
  uStack_16c = 4.2039e-45;
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  FUN_00452e60("button_drop_child_hl");
  iVar1 = *piVar2;
  uVar3 = FUN_0043d1e0(auStack_13a + -0xe);
  (**(code **)(iVar1 + 0xf0))(5,uVar3);
  FUN_00452ed0();
  FUN_00452e60("combobox_button_size_y");
  uStack_16c = 0.0;
  iVar1 = FUN_00456e80(auStack_c0);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_16c = (float)dVar5;
  }
  FUN_00452e60("combobox_button_size_x");
  uStack_164 = 0.0;
  iVar1 = FUN_00456e80(auStack_13a + -0x16);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_164 = (float)dVar5;
  }
  puVar6 = auStack_13a + -0x26;
  (**(code **)(*piVar2 + 0x74))(puVar6);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[199] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[200] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_position_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xc9] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_size_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(&uStack_154);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_size_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  uStack_16c = fVar7;
  piVar2[0xca] = (int)(fVar8 / fStack_20);
  piVar2[0xcb] = (int)uStack_16c;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_position_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(&uStack_154);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_position_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  uStack_16c = fVar7;
  piVar2[0xcc] = (int)fVar8;
  piVar2[0xcd] = (int)uStack_16c;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_text_size");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452ed0(puVar6,fVar7);
  uStack_164 = fVar7;
  (**(code **)(*piVar2 + 0x7c))(&uStack_164);
  FUN_00452e60("combobox_text_position_y");
  uStack_16c = 0.0;
  iVar1 = FUN_00456e80(auStack_13a + -0x1e);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_16c = (float)dVar5;
  }
  FUN_00452e60("combobox_text_position_x");
  iVar1 = FUN_00456e80(auStack_c8);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  uStack_164 = uStack_16c;
  (**(code **)(*piVar2 + 0x80))(auStack_13a + -0x2e);
  FUN_00452ed0();
  FUN_00452ed0();
  (**(code **)(*piVar2 + 200))(&uStack_16c,uStack_34);
  piVar2[0x65] = iStack_30;
  piVar2[0x66] = 0x3f800000;
  (**(code **)(*piStack_40 + 0xf0))(piVar2);
  return piVar2;
}

