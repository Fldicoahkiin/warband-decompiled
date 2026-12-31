// FUN_0046eae0  Windows 0x46eae0

void __fastcall FUN_0046eae0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0xbd30) = 1;
  uVar3 = FUN_00624870();
  uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0xbd20) * 2];
  iVar2 = (&DAT_008b84cc)[*(int *)(param_1 + 0xbd20) * 2];
  *(uint *)(param_1 + 0xbd28) = uVar1 - uVar3;
  *(uint *)(param_1 + 0xbd2c) = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  return;
}

