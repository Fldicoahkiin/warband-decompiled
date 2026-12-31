// FUN_0057c990  Windows 0x57c990

void __fastcall FUN_0057c990(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar3 = FUN_00624870();
  uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0xa0) * 2];
  iVar2 = (&DAT_008b84cc)[*(int *)(param_1 + 0xa0) * 2];
  *(uint *)(param_1 + 0xa8) = uVar1 - uVar3;
  *(uint *)(param_1 + 0xac) = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  return;
}

