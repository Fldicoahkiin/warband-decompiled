// FUN_0042ab30  Windows 0x42ab30

undefined4 * FUN_0042ab30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x30;
    puVar2 = param_3 + -0xc;
    *puVar2 = *(undefined4 *)(param_2 + -0x30);
    param_3[-0xb] = *(undefined4 *)(param_2 + -0x2c);
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    FUN_00438bf0(param_2 + -0x24);
    FUN_00438bf0(param_2 + -0x14);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

