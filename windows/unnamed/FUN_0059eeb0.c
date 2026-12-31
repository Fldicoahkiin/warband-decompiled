// FUN_0059eeb0  Windows 0x59eeb0

void __thiscall FUN_0059eeb0(int *param_1,int *param_2)

{
  int iVar1;
  
  (**(code **)(*param_2 + 0x20))(param_1);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x1f1);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x1f2);
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_0059e920(param_2,param_1 + 0x1f1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}

