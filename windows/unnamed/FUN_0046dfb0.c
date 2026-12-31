// FUN_0046dfb0  Windows 0x46dfb0

int __thiscall FUN_0046dfb0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined2 extraout_var;
  int local_4;
  
  piVar2 = param_3;
  piVar1 = param_2;
  local_4 = 0;
  if (*(int *)(param_1 + 0x5ec) < *param_2 + *(int *)(param_1 + 0x5f0)) {
    return 0;
  }
  if (*param_3 == -0x8000) {
    param_2 = (int *)0x10;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
    return CONCAT22(extraout_var,(undefined2)local_4);
  }
  param_2 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
  return *piVar2 + local_4;
}

