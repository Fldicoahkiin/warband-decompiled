// FUN_00404280  Windows 0x404280

undefined4 * FUN_00404280(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0xa0;
    puVar2 = param_3 + -0x28;
    *puVar2 = *(undefined4 *)(param_2 + -0xa0);
    FUN_00452fb0(param_3 + -0x27,(undefined4 *)(param_2 + -0x9c));
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

