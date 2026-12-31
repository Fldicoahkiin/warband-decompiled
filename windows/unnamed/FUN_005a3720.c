// FUN_005a3720  Windows 0x5a3720

void FUN_005a3720(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((-1 < *(int *)(param_1 + 0x7ac)) && (iVar1 = *(int *)(param_1 + 0x7b0), -1 < iVar1)) {
    iVar2 = FUN_004a6120(*(int *)(param_1 + 0x7ac));
    piVar3 = (int *)(*(int *)(iVar2 + 0x244) + iVar1 * 0x20);
    *piVar3 = *piVar3 + -1;
  }
  if (*(int *)(param_1 + 0x7ac) == *(int *)(DAT_008b82a0 + 0x6cc)) {
    FUN_005a3610(DAT_008b82a0 + 0x16254,*(int *)(param_1 + 0x7ac),*(undefined4 *)(param_1 + 0x7b0),
                 *(undefined4 *)(param_1 + 0x2a8),0);
  }
  return;
}

