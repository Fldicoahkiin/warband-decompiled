// FUN_005b9d90  Windows 0x5b9d90

void __thiscall FUN_005b9d90(uint param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_0047b5f0(param_3 + 0x318,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,local_4);
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = iVar1 + -0x318; iVar2 != iVar1; iVar2 = iVar2 + 0x318) {
    FUN_004754c0();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x318;
  *param_2 = param_3;
  return;
}

