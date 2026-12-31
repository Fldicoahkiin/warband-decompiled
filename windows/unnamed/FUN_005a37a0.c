// FUN_005a37a0  Windows 0x5a37a0

void FUN_005a37a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < *(int *)(param_1 + 0x7ac)) && (iVar2 = *(int *)(param_1 + 0x7b0), -1 < iVar2)) {
    iVar3 = FUN_004a6120(*(int *)(param_1 + 0x7ac));
    piVar1 = (int *)(iVar2 * 0x20 + 0x10 + *(int *)(iVar3 + 0x244));
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(param_1 + 0x7ac) == *(int *)(DAT_008b82a0 + 0x6cc)) {
    FUN_005a3610(DAT_008b82a0 + 0x16254,*(int *)(param_1 + 0x7ac),*(undefined4 *)(param_1 + 0x7b0),
                 *(undefined4 *)(param_1 + 0x2a8),1);
  }
  return;
}

