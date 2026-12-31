// FUN_00570100  Windows 0x570100

undefined4 __thiscall FUN_00570100(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))
                        (*(int **)(param_1 + 8),0x14,param_2,param_3,0), iVar1 != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8));
    while (iVar1 == -0x7ff8ffe2) {
      iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8));
    }
  }
  return 0;
}

