// create_listbox(rglContainer_widget*, rglString const&, float, float, float)  Windows 0x59d620

int * FUN_0059d620(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  undefined1 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_14c;
  undefined4 uStack_144;
  undefined1 auStack_132 [130];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 local_90 [104];
  int *piStack_28;
  undefined4 uStack_1c;
  int iStack_18;
  float fStack_8;
  
  iVar1 = FUN_00624936(0x3e0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054d3f0();
  }
  uStack_144 = 8.250274e-39;
  FUN_00456bf0();
  uStack_144 = 8.250297e-39;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_144 = 8.250325e-39;
  FUN_0043d1e0(local_90);
  uStack_144 = 5.60519e-45;
  (**(code **)(iVar1 + 0x100))();
  FUN_00452ed0();
  uStack_14c = 8.250384e-39;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_14c = 8.250412e-39;
  FUN_0043d1e0(auStack_98);
  uStack_14c = 4.2039e-45;
  (**(code **)(iVar1 + 0x100))();
  FUN_00452ed0();
  FUN_00452e60("button_drop_child_hl");
  iVar1 = *piVar2;
  uVar3 = FUN_0043d1e0(auStack_a0);
  (**(code **)(iVar1 + 0x100))(5,uVar3);
  FUN_00452ed0();
  FUN_00452e60("combobox_button_size_y");
  uStack_14c = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -6);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_14c = (float)dVar5;
  }
  FUN_00452e60("combobox_button_size_x");
  uStack_144 = 0.0;
  iVar1 = FUN_00456e80(auStack_a8);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_144 = (float)dVar5;
  }
  puVar6 = auStack_132 + -0xe;
  (**(code **)(*piVar2 + 0x74))(puVar6);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xee] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xef] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_position_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xf0] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_size_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_ac);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_size_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  uStack_14c = fVar7;
  piVar2[0xf1] = (int)(fVar8 / fStack_8);
  piVar2[0xf2] = (int)uStack_14c;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_position_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_ac);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_position_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  uStack_14c = fVar7;
  piVar2[0xf3] = (int)fVar8;
  piVar2[0xf4] = (int)uStack_14c;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_text_size");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80(auStack_132 + -10);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  FUN_00452ed0(puVar6,fVar7);
  uStack_144 = fVar7;
  (**(code **)(*piVar2 + 0x7c))(&uStack_144);
  FUN_00452e60("combobox_text_position_y");
  uStack_14c = 0.0;
  iVar1 = FUN_00456e80(auStack_b0);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    uStack_14c = (float)dVar5;
  }
  FUN_00452e60("combobox_text_position_x");
  iVar1 = FUN_00456e80(auStack_132 + -0xe);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  uStack_144 = uStack_14c;
  (**(code **)(*piVar2 + 0x80))(auStack_132 + -0x16);
  FUN_00452ed0();
  FUN_00452ed0();
  (**(code **)(*piVar2 + 200))(&uStack_14c,uStack_1c);
  piVar2[0x65] = iStack_18;
  piVar2[0x66] = 0x3f800000;
  (**(code **)(*piStack_28 + 0xf0))(piVar2);
  return piVar2;
}

