// FUN_00474750  Windows 0x474750

void __fastcall FUN_00474750(int param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x5f0) = 0xb;
  local_8 = 0;
  local_4 = 1;
  iVar1 = FUN_0046e040(&local_4,&local_8);
  *(uint *)(param_1 + 0x5f0) = (-(uint)(iVar1 != 0) & 8) + 0x18;
  return;
}

