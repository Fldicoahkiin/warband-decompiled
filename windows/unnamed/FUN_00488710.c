// FUN_00488710  Windows 0x488710

void __thiscall FUN_00488710(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = param_3;
  param_3 = (int *)(*param_3 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550(&param_3);
  FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2,*piVar1);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar1;
  return;
}

