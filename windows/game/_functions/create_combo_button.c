// create_combo_button(rglContainer_widget*, rglString const&, float, float, float)  Windows 0x5c6180

int * FUN_005c6180(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  char ***pppcVar6;
  float **ppfVar7;
  float fVar8;
  char **ppcVar9;
  float **ppfStack_16c;
  float **ppfStack_168;
  float **ppfStack_164;
  float **ppfStack_160;
  float **ppfStack_15c;
  float **ppfStack_158;
  undefined4 uStack_154;
  char *pcStack_150;
  undefined4 uStack_14c;
  float *pfStack_148;
  float local_13c;
  float *local_138;
  undefined4 uStack_134;
  char *apcStack_130 [2];
  char acStack_128 [8];
  float local_120 [22];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [128];
  int *piStack_40;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_20;
  float fStack_1c;
  float *pfStack_4;
  
  pfStack_148 = (float *)0x5c6191;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054ce70();
  }
  local_13c = (float)param_3 + 0.0176;
  pfStack_148 = &local_13c;
  local_138 = param_4;
  uStack_14c = 0x5c61ce;
  FUN_00456bf0();
  pfStack_148 = (float *)0x813d54;
  uStack_14c = 0x5c61dc;
  FUN_00452e60();
  iVar1 = *piVar2;
  pfStack_148 = local_120;
  uStack_14c = 0x5c61ed;
  FUN_0043d1e0();
  pfStack_148 = (float *)0x5c61f4;
  pfStack_148 = (float *)FUN_0041c2b0();
  uStack_14c = 4;
  pcStack_150 = (char *)0x5c6201;
  (**(code **)(iVar1 + 0x94))();
  pcStack_150 = (char *)0x5c620a;
  FUN_00452ed0();
  local_138 = param_3;
  uStack_134 = 0x3f000000;
  ppfStack_158 = &local_138;
  apcStack_130[0] = (char *)0x3f800000;
  pcStack_150 = (char *)0x3f800000;
  uStack_154 = 0;
  ppfStack_15c = (float **)0x5c623b;
  FUN_00444180();
  pcStack_150 = "button_drop_clicked";
  uStack_154 = 0x5c6249;
  FUN_00452e60();
  iVar1 = *piVar2;
  pcStack_150 = acStack_128;
  uStack_154 = 0x5c625a;
  FUN_0043d1e0();
  pcStack_150 = (char *)0x5c6261;
  pcStack_150 = (char *)FUN_0041c2b0();
  uStack_154 = 3;
  ppfStack_158 = (float **)0x5c626e;
  (**(code **)(iVar1 + 0x94))();
  ppfStack_158 = (float **)0x5c6277;
  FUN_00452ed0();
  local_13c = 0.5;
  ppfStack_160 = (float **)(apcStack_130 + -4);
  local_138 = (float *)0x3f800000;
  ppfStack_158 = (float **)0x3f800000;
  ppfStack_15c = (float **)0x0;
  ppfStack_164 = (float **)0x5c62a8;
  FUN_00444180();
  ppfStack_158 = (float **)0x813d30;
  ppfStack_15c = (float **)0x5c62b6;
  FUN_00452e60();
  iVar1 = *piVar2;
  ppfStack_158 = (float **)apcStack_130;
  ppfStack_15c = (float **)0x5c62c7;
  FUN_0043d1e0();
  ppfStack_158 = (float **)0x5c62ce;
  ppfStack_158 = (float **)FUN_0041c2b0();
  ppfStack_15c = (float **)0x5;
  ppfStack_160 = (float **)0x5c62db;
  (**(code **)(iVar1 + 0x94))();
  ppfStack_160 = (float **)0x5c62e4;
  FUN_00452ed0();
  pfStack_148 = pfStack_4;
  ppfStack_168 = &pfStack_148;
  ppfStack_160 = (float **)0x3f800000;
  ppfStack_164 = (float **)0x0;
  ppfStack_16c = (float **)0x5c6315;
  FUN_00444180();
  ppfStack_160 = (float **)0x813978;
  ppfStack_164 = (float **)0x5c6323;
  FUN_00452e60();
  iVar1 = *piVar2;
  ppfStack_160 = &local_138;
  ppfStack_164 = (float **)0x5c6334;
  ppfStack_160 = (float **)FUN_0043d1e0();
  ppfStack_164 = (float **)0x4;
  ppfStack_168 = (float **)0x5c6341;
  (**(code **)(iVar1 + 0xf0))();
  ppfStack_168 = (float **)0x5c634a;
  FUN_00452ed0();
  ppfStack_168 = (float **)0x81395c;
  ppfStack_16c = (float **)0x5c6358;
  FUN_00452e60();
  iVar1 = *piVar2;
  ppfStack_168 = (float **)(apcStack_130 + -4);
  ppfStack_16c = (float **)0x5c6369;
  ppfStack_168 = (float **)FUN_0043d1e0();
  ppfStack_16c = (float **)0x3;
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  FUN_00452e60("button_drop_child_hl");
  iVar1 = *piVar2;
  uVar3 = FUN_0043d1e0(&pfStack_148);
  (**(code **)(iVar1 + 0xf0))(5,uVar3);
  FUN_00452ed0();
  FUN_00452e60("combobox_button_size_y");
  ppfStack_16c = (float **)0x0;
  iVar1 = FUN_00456e80(auStack_c0);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfStack_16c = (float **)(float)dVar5;
  }
  FUN_00452e60("combobox_button_size_x");
  ppfStack_164 = (float **)0x0;
  iVar1 = FUN_00456e80(&pcStack_150);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfStack_164 = (float **)(float)dVar5;
  }
  ppfStack_160 = (float **)((float)ppfStack_164 * fStack_1c);
  pppcVar6 = (char ***)&ppfStack_160;
  ppfStack_15c = ppfStack_16c;
  (**(code **)(*piVar2 + 0x74))(pppcVar6);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  piVar2[199] = (int)fVar8;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_size_y");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  piVar2[200] = (int)fVar8;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_position_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  piVar2[0xc9] = (int)fVar8;
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_size_y");
  ppfStack_168 = (float **)0x0;
  iVar1 = FUN_00456e80(&uStack_154);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfStack_168 = (float **)(float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_size_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  ppfStack_16c = ppfStack_168;
  piVar2[0xca] = (int)(fVar8 / fStack_20);
  piVar2[0xcb] = (int)ppfStack_168;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_child_button_text_position_y");
  ppfStack_168 = (float **)0x0;
  iVar1 = FUN_00456e80(&uStack_154);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfStack_168 = (float **)(float)dVar5;
  }
  FUN_00452e60("combobox_child_button_text_position_x");
  fVar8 = 0.0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    fVar8 = (float)dVar5;
  }
  piVar2[0xcc] = (int)fVar8;
  ppfStack_16c = ppfStack_168;
  piVar2[0xcd] = (int)ppfStack_168;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("combobox_text_size");
  ppcVar9 = (char **)0x0;
  iVar1 = FUN_00456e80(auStack_c4);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppcVar9 = (char **)(float)dVar5;
  }
  FUN_00452ed0(pppcVar6,ppcVar9);
  ppfStack_164 = (float **)ppcVar9;
  ppfStack_160 = (float **)ppcVar9;
  (**(code **)(*piVar2 + 0x7c))(&ppfStack_164);
  FUN_00452e60("combobox_text_position_y");
  ppfStack_16c = (float **)0x0;
  iVar1 = FUN_00456e80(&ppfStack_158);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfStack_16c = (float **)(float)dVar5;
  }
  FUN_00452e60("combobox_text_position_x");
  ppfVar7 = (float **)0x0;
  iVar1 = FUN_00456e80(auStack_c8);
  if (-1 < iVar1) {
    pcVar4 = (char *)FUN_00452f30();
    dVar5 = _atof(pcVar4);
    ppfVar7 = (float **)(float)dVar5;
  }
  ppfStack_164 = ppfStack_16c;
  ppfStack_168 = ppfVar7;
  (**(code **)(*piVar2 + 0x80))(&ppfStack_168);
  FUN_00452ed0();
  FUN_00452ed0();
  (**(code **)(*piVar2 + 200))(&ppfStack_16c,uStack_34);
  piVar2[0x65] = iStack_30;
  piVar2[0x66] = 0x3f800000;
  (**(code **)(*piStack_40 + 0xf0))(piVar2);
  return piVar2;
}

