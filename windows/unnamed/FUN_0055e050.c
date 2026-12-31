// FUN_0055e050  Windows 0x55e050

void FUN_0055e050(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = ((param_2 + -0xc) - param_1) / 0xc;
    if (0 < iVar1) {
      FUN_0055bef0(param_1,iVar1,0,*(undefined4 *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8),
                   *(undefined4 *)(param_2 + -4),param_3);
    }
  }
  return;
}

