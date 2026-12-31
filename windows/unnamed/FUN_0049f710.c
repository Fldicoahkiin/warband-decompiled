// FUN_0049f710  Windows 0x49f710

void __fastcall FUN_0049f710(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((char)param_1[4] == '\0') {
    uVar3 = FUN_00624870();
    uVar1 = (&DAT_008b84c8)[*param_1 * 2];
    iVar2 = (&DAT_008b84cc)[*param_1 * 2];
    param_1[2] = uVar1 - uVar3;
    param_1[3] = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

