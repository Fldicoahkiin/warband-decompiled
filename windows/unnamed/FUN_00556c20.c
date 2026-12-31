// FUN_00556c20  Windows 0x556c20

int __fastcall FUN_00556c20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  double dVar6;
  undefined1 auStack_15e [2];
  float fStack_15c;
  float fStack_158;
  char *pcStack_154;
  char *pcStack_150;
  char *pcStack_14c;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  char acStack_128 [8];
  undefined1 local_120 [108];
  undefined1 auStack_b4 [180];
  
  pcStack_14c = (char *)0x556c34;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0054ce70();
  }
  pcStack_14c = (char *)&local_13c;
  local_13c = 0;
  local_138 = 0;
  pcStack_150 = (char *)0x556c5f;
  FUN_00456bf0();
  pcStack_14c = "button_drop";
  pcStack_150 = (char *)0x556c6d;
  FUN_00452e60();
  iVar2 = *piVar3;
  pcStack_14c = local_120;
  pcStack_150 = (char *)0x556c7e;
  FUN_0043d1e0();
  pcStack_14c = (char *)0x556c85;
  pcStack_14c = (char *)FUN_0041c2b0();
  pcStack_150 = (char *)0x4;
  pcStack_154 = (char *)0x556c92;
  (**(code **)(iVar2 + 0x94))();
  pcStack_154 = (char *)0x556c9b;
  FUN_00452ed0();
  local_138 = 0x3f800000;
  uStack_134 = 0x3f000000;
  uStack_130 = 0x3f800000;
  pcStack_154 = (char *)0x3f800000;
  FUN_00444180();
  pcStack_154 = "button_drop_clicked";
  FUN_00452e60();
  iVar2 = *piVar3;
  pcStack_154 = acStack_128;
  FUN_0043d1e0();
  pcStack_154 = (char *)0x556ceb;
  pcStack_154 = (char *)FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  local_13c = 0x3f000000;
  local_138 = 0x3f800000;
  FUN_00444180();
  FUN_00452e60();
  iVar2 = *piVar3;
  FUN_0043d1e0();
  FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  FUN_00444180();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0();
  piVar3[0xc1] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0();
  piVar3[0xc0] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0();
  piVar3[0xc2] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  pcStack_154 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar6;
  }
  FUN_00452e60();
  pcStack_14c = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar6;
  }
  (**(code **)(*piVar3 + 0x74))();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  piVar3[199] = (int)fStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  piVar3[200] = (int)fStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  piVar3[0xc9] = (int)fStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  pcStack_150 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    pcStack_150 = (char *)(float)dVar6;
  }
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  piVar3[0xca] = (int)fStack_158;
  pcStack_154 = pcStack_150;
  piVar3[0xcb] = (int)pcStack_150;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  pcStack_150 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    pcStack_150 = (char *)(float)dVar6;
  }
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  piVar3[0xcc] = (int)fStack_158;
  pcStack_154 = pcStack_150;
  piVar3[0xcd] = (int)pcStack_150;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  fStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_158 = (float)dVar6;
  }
  FUN_00452ed0();
  pcStack_14c = (char *)fStack_158;
  (**(code **)(*piVar3 + 0x7c))();
  FUN_00452e60();
  pcStack_154 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar6;
  }
  FUN_00452e60();
  fStack_15c = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_15c = (float)dVar6;
  }
  pcStack_150 = (char *)fStack_15c;
  pcStack_14c = pcStack_154;
  (**(code **)(*piVar3 + 0x80))();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(*piVar3 + 200))(&pcStack_154,auStack_b4);
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x30) < 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760)
                + 0xf0))(piVar3);
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar1 - iVar2 >> 2) < uVar5) {
    *puVar1 = piVar3;
    *(undefined4 **)(param_1 + 8) = puVar1 + 1;
    return ((int)(puVar1 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  FUN_00438900(puVar1,1,auStack_15e + -0xe);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

