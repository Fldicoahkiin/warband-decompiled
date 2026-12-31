// FUN_0050c9e0  Windows 0x50c9e0

int FUN_0050c9e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0xa0;
    param_3 = param_3 + -0xa0;
    FUN_00452fb0(iVar1);
    FUN_00438bf0(param_2 + -0x10);
    param_2 = iVar1;
  } while (iVar1 != param_1);
  return param_3;
}

