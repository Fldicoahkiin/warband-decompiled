// create_listbox(rglContainer_widget*, rglString const&, float, float, float)  Windows 0x59d620

int * FUN_0059d620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 *puVar8;
  char *pcStack_14c;
  char *pcStack_148;
  char *pcStack_144;
  undefined4 uStack_140;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  char acStack_98 [8];
  undefined1 local_90 [104];
  int *piStack_28;
  undefined4 uStack_1c;
  int iStack_18;
  float fStack_8;
  float fStack_4;
  
  uStack_140 = (char *)0x59d631;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054d3f0();
  }
  local_134 = param_3;
  uStack_140 = (char *)&local_134;
  local_130 = param_4;
  pcStack_144 = (undefined1 *)0x59d668;
  FUN_00456bf0();
  uStack_140 = "button_drop_child";
  pcStack_144 = (undefined1 *)0x59d679;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_140 = local_90;
  pcStack_144 = (undefined1 *)0x59d68d;
  uStack_140 = (char *)FUN_0043d1e0();
  pcStack_144 = (undefined1 *)0x4;
  pcStack_148 = (char *)0x59d69a;
  (**(code **)(iVar1 + 0x100))();
  pcStack_148 = (char *)0x59d6a6;
  FUN_00452ed0();
  pcStack_148 = "button_drop_child_clicked";
  pcStack_14c = (char *)0x59d6b7;
  FUN_00452e60();
  iVar1 = *piVar2;
  pcStack_148 = acStack_98;
  pcStack_14c = (char *)0x59d6cb;
  pcStack_148 = (char *)FUN_0043d1e0();
  pcStack_14c = (char *)0x3;
  (**(code **)(iVar1 + 0x100))();
  FUN_00452ed0();
  FUN_00452e60("button_drop_child_hl");
  iVar1 = *piVar2;
  uVar3 = FUN_0043d1e0(auStack_a0);
  (**(code **)(iVar1 + 0x100))(5,uVar3);
  FUN_00452ed0();
  FUN_00452e60("combobox_button_size_y");
  pcStack_14c = (char *)0x0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x138);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar5;
  }
  FUN_00452e60("combobox_button_size_x");
  pcStack_144 = (undefined1 *)0x0;
  iVar1 = FUN_00456e80(auStack_a8);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcStack_144 = (char *)(float)dVar5;
  }
  uStack_140 = (char *)((float)pcStack_144 * fStack_4);
  puVar6 = &uStack_140;
  (**(code **)(*piVar2 + 0x74))(puVar6);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xee] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_y");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xef] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_position_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xf0] = (int)fVar7;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_size_y");
  pcStack_148 = (char *)0x0;
  iVar1 = FUN_00456e80(auStack_ac);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcStack_148 = (char *)(float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_size_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  pcStack_14c = pcStack_148;
  piVar2[0xf1] = (int)(fVar7 / fStack_8);
  piVar2[0xf2] = (int)pcStack_148;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_position_y");
  pcStack_148 = (char *)0x0;
  iVar1 = FUN_00456e80(auStack_ac);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcStack_148 = (char *)(float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_position_x");
  fVar7 = 0.0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar7 = (float)dVar5;
  }
  piVar2[0xf3] = (int)fVar7;
  pcStack_14c = pcStack_148;
  piVar2[0xf4] = (int)pcStack_148;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_text_size");
  puVar8 = (undefined1 *)0x0;
  iVar1 = FUN_00456e80((int)register0x00000010 + -0x13c);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    puVar8 = (undefined1 *)(float)dVar5;
  }
  FUN_00452ed0(puVar6,puVar8);
  pcStack_144 = puVar8;
  uStack_140 = puVar8;
  (**(code **)(*piVar2 + 0x7c))(&pcStack_144);
  FUN_00452e60("combobox_text_position_y");
  pcStack_14c = (char *)0x0;
  iVar1 = FUN_00456e80(auStack_b0);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar5;
  }
  FUN_00452e60("combobox_text_position_x");
  pcVar4 = (char *)0x0;
  iVar1 = FUN_00456e80(&uStack_140);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    pcVar4 = (char *)(float)dVar5;
  }
  pcStack_144 = pcStack_14c;
  pcStack_148 = pcVar4;
  (**(code **)(*piVar2 + 0x80))(&pcStack_148);
  FUN_00452ed0();
  FUN_00452ed0();
  (**(code **)(*piVar2 + 200))(&pcStack_14c,uStack_1c);
  piVar2[0x65] = iStack_18;
  piVar2[0x66] = 0x3f800000;
  (**(code **)(*piStack_28 + 0xf0))(piVar2);
  return piVar2;
}

