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
  undefined4 uStack_158;
  float fStack_150;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [8];
  undefined1 local_120 [108];
  undefined1 auStack_b4 [180];
  
  iVar2 = FUN_00624936(0x338);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0054ce70();
  }
  local_138 = 0;
  FUN_00456bf0();
  FUN_00452e60();
  iVar2 = *piVar3;
  FUN_0043d1e0(local_120);
  FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  local_138 = 0x3f800000;
  uStack_134 = 0x3f000000;
  auStack_130[0] = 0x3f800000;
  FUN_00444180();
  FUN_00452e60();
  iVar2 = *piVar3;
  FUN_0043d1e0(auStack_128);
  FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  local_138 = 0x3f800000;
  FUN_00444180();
  FUN_00452e60();
  iVar2 = *piVar3;
  FUN_0043d1e0(auStack_130);
  FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  FUN_00444180();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(&local_138);
  piVar3[0xc1] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(&local_138);
  piVar3[0xc0] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(&local_138);
  piVar3[0xc2] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  (**(code **)(*piVar3 + 0x74))();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  uStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    uStack_158 = (float)dVar6;
  }
  piVar3[199] = (int)uStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  uStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    uStack_158 = (float)dVar6;
  }
  piVar3[200] = (int)uStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  uStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    uStack_158 = (float)dVar6;
  }
  piVar3[0xc9] = (int)uStack_158;
  FUN_00452ed0();
  FUN_00452e60();
  fStack_150 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_150 = (float)dVar6;
  }
  FUN_00452e60();
  uStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    uStack_158 = (float)dVar6;
  }
  piVar3[0xca] = (int)uStack_158;
  piVar3[0xcb] = (int)fStack_150;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  fStack_150 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fStack_150 = (float)dVar6;
  }
  FUN_00452e60();
  uStack_158 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    uStack_158 = (float)dVar6;
  }
  piVar3[0xcc] = (int)uStack_158;
  piVar3[0xcd] = (int)fStack_150;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  FUN_00452ed0();
  (**(code **)(*piVar3 + 0x7c))();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    _atof(pcVar4);
  }
  (**(code **)(*piVar3 + 0x80))();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(*piVar3 + 200))(auStack_15e + 10,auStack_b4);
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

