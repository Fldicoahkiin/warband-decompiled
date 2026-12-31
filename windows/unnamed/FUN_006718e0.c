// FUN_006718e0  Windows 0x6718e0

void __thiscall FUN_006718e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar4 = 0;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar1 = *(int *)(param_1 + 0x34);
    iVar3 = 0;
    do {
      *(int *)(iVar3 + 0x34 + iVar1) = iVar5;
      iVar1 = *(int *)(param_1 + 0x34);
      iVar5 = iVar5 + *(int *)(iVar3 + 0x1c + iVar1);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x38;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  if ((int)(*(uint *)(param_1 + 0x48) & 0x3fffffff) < iVar5) {
    FUN_00645390(param_1 + 0x40,iVar5,2);
  }
  uVar2 = *(uint *)(param_1 + 0x48) & 0x3fffffff;
  if ((int)uVar2 < iVar5) {
    iVar4 = uVar2 * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    FUN_00645390(param_1 + 0x40,iVar4,2);
  }
  *(int *)(param_1 + 0x44) = iVar5;
  iVar4 = 0;
  iVar5 = 0;
  if (*(int *)(param_1 + 0x38) < 1) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(char *)(param_1 + 0x4c) = (char)param_3;
    return;
  }
  local_8 = 0;
  do {
    uVar2 = 0;
    if (0 < *(int *)(local_8 + 0x1c + *(int *)(param_1 + 0x34))) {
      do {
        FUN_00683530(iVar4 << (0x20U - (char)*(undefined4 *)(param_1 + 0x30) & 0x1f) | uVar2,param_2
                     ,param_3 != 5,*(int *)(param_1 + 0x40) + iVar5 * 2);
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar2 < *(int *)(local_8 + 0x1c + *(int *)(param_1 + 0x34)));
    }
    local_8 = local_8 + 0x38;
    iVar4 = iVar4 + 1;
  } while (iVar4 < *(int *)(param_1 + 0x38));
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(char *)(param_1 + 0x4c) = (char)param_3;
  return;
}

