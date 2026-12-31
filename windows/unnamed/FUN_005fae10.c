// FUN_005fae10  Windows 0x5fae10

void __thiscall FUN_005fae10(uint param_1,int *param_2,int param_3)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_0047c540(param_3 + 0x100,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,local_4);
  FUN_0047c580(*(int *)(param_1 + 8) + -0x100,*(int *)(param_1 + 8),param_1,param_3);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x100;
  *param_2 = param_3;
  return;
}

