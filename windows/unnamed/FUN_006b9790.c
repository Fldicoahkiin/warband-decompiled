// FUN_006b9790  Windows 0x6b9790

void __thiscall FUN_006b9790(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[5];
  uVar2 = param_2[10];
  *(undefined4 *)(param_1 + 0xc0) = *param_2;
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  *(undefined4 *)(param_1 + 200) = uVar2;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  return;
}

