// FUN_005be830  Windows 0x5be830

/* WARNING: Removing unreachable block (ram,0x005be894) */
/* WARNING: Removing unreachable block (ram,0x005be8e2) */

int __fastcall FUN_005be830(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x168 != 0) {
    do {
      FUN_00596240();
      iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
      iVar1 = iVar2 * -0x49f49f49;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(iVar2 / 0x168));
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != *(int *)(param_1 + 8)) {
    iVar1 = FUN_005a9c40(iVar2,*(undefined4 *)(param_1 + 8),param_1,param_1);
    *(int *)(param_1 + 8) = iVar2;
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)) {
    iVar1 = 0;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}

