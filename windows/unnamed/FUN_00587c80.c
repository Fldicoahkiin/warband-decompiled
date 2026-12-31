// FUN_00587c80  Windows 0x587c80

undefined4 FUN_00587c80(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 < 0x10) {
    if (*(int *)(param_1 + 0x14 + param_2 * 4) == param_3) {
      return 0;
    }
    *(int *)(param_1 + 0x14 + param_2 * 4) = param_3;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x104))(*(int **)(param_1 + 4),param_2,param_3);
  return uVar1;
}

