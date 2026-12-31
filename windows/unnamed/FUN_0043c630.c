// FUN_0043c630  Windows 0x43c630

int FUN_0043c630(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    iVar2 = param_3 + -0x1c;
    FUN_0043af80(iVar1);
    FUN_0043af80(param_2 + -0x10);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}

