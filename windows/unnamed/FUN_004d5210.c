// FUN_004d5210  Windows 0x4d5210

void __thiscall FUN_004d5210(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  FUN_004a5330(&local_8,param_4);
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x1c) + local_8 * 4) + local_4 * 4);
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_004c4560();
  }
  piVar2 = *(int **)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = *piVar2;
  *piVar2 = *piVar1;
  piVar2[1] = *param_3;
  *piVar1 = (int)piVar2;
  param_2[1] = local_4;
  *param_2 = local_8;
  param_2[2] = (int)piVar2;
  return;
}

