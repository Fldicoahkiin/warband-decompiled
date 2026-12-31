// FUN_0050e950  Windows 0x50e950

void __fastcall FUN_0050e950(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  iVar4 = (*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2) + -1;
  local_4 = param_1;
  if (-1 < iVar4) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x158) + iVar3 * 4) + 0x16c) < 1) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x158) + iVar3 * 4) + 0x164) = 0xffffffff;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x158) + iVar3 * 4) + 0x168) = 0xffffffff;
        FUN_0043b090(*(undefined4 *)(*(int *)(param_1 + 0x158) + iVar3 * 4));
        *(undefined4 *)(*(int *)(param_1 + 0x158) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x158) + iVar4 * 4);
        iVar4 = iVar4 + -1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    } while (iVar3 <= iVar4);
  }
  iVar3 = *(int *)(param_1 + 0x15c);
  uVar1 = iVar4 + 1;
  uVar2 = iVar3 - *(int *)(param_1 + 0x158) >> 2;
  local_4 = 0;
  if (uVar2 < uVar1) {
    FUN_00438900(iVar3,uVar1 - uVar2,&local_4);
    return;
  }
  if (uVar1 < uVar2) {
    FUN_0041b100(&local_4,*(int *)(param_1 + 0x158) + uVar1 * 4,iVar3);
  }
  return;
}

