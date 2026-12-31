// FUN_00448e50  Windows 0x448e50

void __fastcall FUN_00448e50(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_00624870();
  uVar1 = (&DAT_008b84c8)[*param_1 * 2];
  iVar2 = (&DAT_008b84cc)[*param_1 * 2];
  param_1[2] = uVar1 - uVar3;
  param_1[3] = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  return;
}

