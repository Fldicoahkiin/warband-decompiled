// FUN_007303a0  Windows 0x7303a0

void __thiscall FUN_007303a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  *param_4 = *(undefined4 *)(param_1 + in_EAX * 8);
  puVar1 = (undefined4 *)(param_1 + 4 + in_EAX * 8);
  *unaff_ESI = *puVar1;
  *(undefined4 *)(param_1 + in_EAX * 8) = param_2;
  *puVar1 = param_3;
  return;
}

