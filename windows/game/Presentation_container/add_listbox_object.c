// Presentation_container::add_listbox_object()  Windows 0x54f2e0

int __fastcall FUN_0054f2e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  double dVar6;
  float fVar7;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  float fStack_128;
  undefined1 auStack_124 [4];
  undefined1 local_120 [136];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [148];
  
  iVar2 = FUN_00624936(0x3e0);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0054d3f0();
  }
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(local_120);
  piVar3[0xe8] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(local_120);
  piVar3[0xe7] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_0043d1e0(local_120);
  piVar3[0xe9] = iVar2;
  FUN_00452ed0();
  FUN_00452e60();
  local_138 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_138 = (float)dVar6;
  }
  piVar3[0xee] = (int)local_138;
  FUN_00452ed0();
  FUN_00452e60();
  local_138 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_138 = (float)dVar6;
  }
  piVar3[0xef] = (int)local_138;
  FUN_00452ed0();
  FUN_00452e60();
  local_138 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_138 = (float)dVar6;
  }
  piVar3[0xf0] = (int)local_138;
  FUN_00452ed0();
  FUN_00452e60();
  local_130 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_130 = (float)dVar6;
  }
  FUN_00452e60();
  local_138 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_138 = (float)dVar6;
  }
  piVar3[0xf1] = (int)local_138;
  piVar3[0xf2] = (int)local_130;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  local_138 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_138 = (float)dVar6;
  }
  FUN_00452e60();
  local_130 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_130 = (float)dVar6;
  }
  piVar3[0xf3] = (int)local_130;
  local_12c = local_138;
  piVar3[0xf4] = (int)local_138;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  local_130 = 0.0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_130 = (float)dVar6;
  }
  FUN_00452ed0();
  local_12c = local_130;
  (**(code **)(*piVar3 + 0x7c))();
  FUN_00452e60("combobox_text_position_y");
  fVar7 = 0.0;
  iVar2 = FUN_00456e80(auStack_124);
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    fVar7 = (float)dVar6;
  }
  FUN_00452e60("combobox_text_position_x");
  local_134 = 0.0;
  iVar2 = FUN_00456e80(auStack_94);
  if (-1 < iVar2) {
    pcVar4 = (char *)FUN_00452f30();
    dVar6 = _atof(pcVar4);
    local_134 = (float)dVar6;
  }
  local_12c = local_134;
  fStack_128 = fVar7;
  (**(code **)(*piVar3 + 0x80))(&local_12c);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(*piVar3 + 200))(&local_130,auStack_98);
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
  FUN_00438900(puVar1,1,auStack_124 + -0x20);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

