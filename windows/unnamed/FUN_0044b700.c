// FUN_0044b700  Windows 0x44b700

int __thiscall FUN_0044b700(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_8 = param_1;
  if (param_2 == 0) {
    param_2 = FUN_0041ebf0();
  }
  piVar1 = (int *)(param_1 + 0xf0);
  piVar2 = (int *)(param_1 + 0xec);
  local_4 = param_1 + 0xe8;
  uVar5 = 0;
  while (uVar5 < (uint)(*piVar1 - *piVar2 >> 2)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xec) + uVar5 * 4);
    if ((*(int *)(iVar3 + 0x134) == param_2) &&
       ((uint)((*(int *)(iVar3 + 0x1a0) - *(int *)(iVar3 + 0x19c)) / 0x48) < 16000)) {
      iVar4 = iVar3;
    }
    uVar5 = uVar5 + 1;
    if (iVar4 != 0) {
      return iVar4;
    }
    param_1 = local_8;
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_00624936(0x378);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0041c030();
  }
  *(int *)(iVar4 + 0x134) = param_2;
  if (*(int *)(iVar4 + 0x28c) != 1) {
    *(undefined4 *)(iVar4 + 0x28c) = 1;
    *(undefined1 *)(iVar4 + 0x375) = 0;
  }
  if (*(int *)(iVar4 + 0x264) != 1) {
    *(undefined4 *)(iVar4 + 0x264) = 1;
    *(undefined1 *)(iVar4 + 0x375) = 0;
  }
  local_8 = iVar4;
  FUN_0041c530();
  iVar3 = *(int *)(local_4 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(local_4 + 0xc) - iVar3 >> 2;
  }
  piVar1 = *(int **)(local_4 + 8);
  if ((uint)((int)piVar1 - iVar3 >> 2) < uVar5) {
    *piVar1 = iVar4;
    *(int **)(local_4 + 8) = piVar1 + 1;
    return iVar4;
  }
  FUN_00438900(piVar1,1,&local_8);
  return iVar4;
}

