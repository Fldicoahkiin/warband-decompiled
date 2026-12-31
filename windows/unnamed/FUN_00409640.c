// FUN_00409640  Windows 0x409640

undefined4 * FUN_00409640(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x14;
    param_3 = param_3 + -5;
    *param_3 = *(undefined4 *)(param_2 + -0x14);
    FUN_00408570(param_2 + -0x10);
    param_2 = iVar1;
  } while (iVar1 != param_1);
  return param_3;
}

