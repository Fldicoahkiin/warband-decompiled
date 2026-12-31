// FUN_00559980  Windows 0x559980

uint __fastcall FUN_00559980(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 0) {
    return (uint)(0 < *(int *)(param_1 + 0x214));
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),0 < *(int *)(iVar1 + 0x214));
}

