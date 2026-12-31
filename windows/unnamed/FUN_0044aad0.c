// FUN_0044aad0  Windows 0x44aad0

int __fastcall FUN_0044aad0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  if (*(uint *)(param_1 + 0x364) <
      (uint)(*(int *)(param_1 + 0x35c) - *(int *)(param_1 + 0x358) >> 2)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x358) + *(uint *)(param_1 + 0x364) * 4);
    *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
    return iVar3;
  }
  local_4 = param_1;
  iVar3 = FUN_00624936(0x1bc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1b8) = *(undefined4 *)(param_1 + 0x368);
    FUN_00448380();
  }
  iVar1 = *(int *)(param_1 + 0x358);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x360) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x35c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0x35c) = piVar2 + 1;
    *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
    return iVar3;
  }
  local_4 = iVar3;
  FUN_00438900(piVar2,1,&local_4);
  *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
  return iVar3;
}

