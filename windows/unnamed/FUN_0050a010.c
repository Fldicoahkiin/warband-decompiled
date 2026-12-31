// FUN_0050a010  Windows 0x50a010

void __thiscall FUN_0050a010(uint param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_004750e0(param_3 + 0x2108,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,local_4);
  puVar1 = *(undefined4 **)(param_1 + 8);
  for (puVar2 = puVar1 + -0x842; puVar2 != puVar1; puVar2 = puVar2 + 0x842) {
    (**(code **)*puVar2)(0);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x2108;
  *param_2 = param_3;
  return;
}

