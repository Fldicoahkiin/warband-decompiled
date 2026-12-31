// FUN_0040ec20  Windows 0x40ec20

void __thiscall FUN_0040ec20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 4;
  if (param_2 != 1) {
    iVar1 = param_3;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = iVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

