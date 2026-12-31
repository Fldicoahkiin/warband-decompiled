// FUN_00578c50  Windows 0x578c50

void __thiscall FUN_00578c50(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      iVar1 = param_1[1] + iVar2;
      *(int *)(iVar1 + 0x148) = param_2;
      *(undefined4 *)(iVar1 + 0x150) = (&DAT_008b84c8)[param_2 * 2];
      *(undefined4 *)(iVar1 + 0x154) = (&DAT_008b84cc)[param_2 * 2];
      *(int *)(iVar1 + 0x158) = param_2;
      *(undefined4 *)(iVar1 + 0x160) = (&DAT_008b84c8)[param_2 * 2];
      *(undefined4 *)(iVar1 + 0x164) = (&DAT_008b84cc)[param_2 * 2];
      *(int *)(iVar1 + 0x168) = param_2;
      *(undefined4 *)(iVar1 + 0x170) = (&DAT_008b84c8)[param_2 * 2];
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar1 + 0x174) = (&DAT_008b84cc)[param_2 * 2];
      iVar2 = iVar2 + 0x178;
    } while (iVar3 < *param_1);
  }
  return;
}

