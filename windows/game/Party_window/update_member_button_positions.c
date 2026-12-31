// Party_window::update_member_button_positions(int, int, Party const*, int)  Windows 0x59c760

void __thiscall FUN_0059c760(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char *_String;
  float unaff_EBP;
  int *piVar4;
  double dVar5;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  undefined1 local_90 [144];
  
  FUN_00452e60("party_b_member_h");
  local_a8 = 0.0;
  iVar3 = FUN_00456e80(local_90);
  if (-1 < iVar3) {
    _String = (char *)FUN_00452f30();
    dVar5 = _atof(_String);
    local_a8 = (float)dVar5;
  }
  FUN_00452ed0();
  local_a4 = local_a8 * (float)param_5;
  if ((local_a4 < *(float *)(param_1 + 0x21e8 + param_3 * 4)) &&
     (local_a4 = local_a8 * 0.2 + local_a4, *(float *)(param_1 + 0x21e8 + param_3 * 4) <= local_a4))
  {
    local_a4 = *(float *)(param_1 + 0x21e8 + param_3 * 4);
  }
  iVar3 = 0;
  if (0 < param_5) {
    piVar4 = (int *)((param_3 + param_2 * 2) * 0x800 + 0x1e8 + param_1);
    do {
      local_a0 = *(float *)(*piVar4 + 0x1a4);
      iVar3 = iVar3 + 1;
      local_9c = local_a4 - (float)iVar3 * local_a8;
      local_98 = iVar3;
      FUN_00456bf0(&local_a0);
      piVar4 = piVar4 + 1;
    } while (iVar3 < param_5);
  }
  piVar4 = *(int **)(param_1 + (param_3 + 0x76 + param_2 * 2) * 4);
  local_a0 = (float)piVar4[0x6b];
  local_9c = local_a4;
  (**(code **)(*piVar4 + 0x74))(&local_a0);
  if (*(float *)(param_1 + 0x21e8 + param_3 * 4) < local_a8) {
    local_a8 = *(float *)(param_1 + 0x21e8 + param_3 * 4);
  }
  iVar3 = param_3 + 0x72 + param_2 * 2;
  piVar4 = *(int **)(param_1 + iVar3 * 4);
  local_a4 = (float)piVar4[0x6b];
  local_a0 = local_a8;
  (**(code **)(*piVar4 + 0x74))(&local_a4);
  piVar4 = *(int **)(param_1 + iVar3 * 4);
  local_a0 = (float)piVar4[0x69];
  fVar1 = *(float *)(param_1 + 0x21f0 + param_3 * 4);
  fVar2 = *(float *)(param_1 + 0x21e8 + param_3 * 4);
  piVar4[0x69] = (int)local_a0;
  local_9c = (fVar1 + fVar2) - unaff_EBP;
  piVar4[0x6a] = (int)local_9c;
  if ((int *)piVar4[0xaa] == (int *)0x0) {
    piVar4[0x67] = (int)local_a0;
    piVar4[0x68] = (int)local_9c;
  }
  else {
    (**(code **)(*(int *)piVar4[0xaa] + 0x6c))(piVar4);
  }
  (**(code **)(*piVar4 + 0x70))();
  FUN_00456fd0();
  return;
}

