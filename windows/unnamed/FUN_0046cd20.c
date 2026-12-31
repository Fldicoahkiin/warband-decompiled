// FUN_0046cd20  Windows 0x46cd20

void __thiscall FUN_0046cd20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 4);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  param_2[2] = *(undefined4 *)(param_1 + 0xc);
  param_2[3] = uVar1;
  return;
}

