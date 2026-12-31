// FUN_00661ed0  Windows 0x661ed0

void __thiscall FUN_00661ed0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = FUN_00655620(param_2);
  iVar1 = *(int *)(param_1[3] + 4 + iVar5 * 8);
  FUN_006556e0(iVar5);
  if (iVar1 != -1) {
    iVar2 = *param_1;
    iVar5 = iVar1 * 8;
    iVar3 = *(int *)(iVar5 + 4 + iVar2);
    iVar4 = iVar1;
    while (iVar3 != -1) {
      iVar4 = *(int *)(iVar2 + 4 + iVar5);
      iVar5 = iVar4 * 8;
      iVar3 = *(int *)(iVar2 + 4 + iVar4 * 8);
    }
    *(int *)(iVar2 + 4 + iVar4 * 8) = param_1[6];
    param_1[6] = iVar1;
  }
  return;
}

