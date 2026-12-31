// FUN_00645580  Windows 0x645580

undefined4 __thiscall FUN_00645580(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined1 local_10 [16];
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    uStack_20 = *(undefined4 *)(param_1 + 0xc0 + param_2 * 4);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
    return uVar3;
  }
  if (3 < iVar5) {
    iVar5 = 4;
  }
  uStack_20 = param_3;
  (**(code **)(**(int **)(param_1 + 0x10) + 4))
            (local_10,iVar5,*(undefined4 *)(param_1 + 0xc0 + param_2 * 4));
  iVar4 = 1;
  if (1 < iVar5) {
    do {
      puVar2 = *(undefined4 **)(local_10 + iVar4 * 4 + -0x10);
      piVar1 = (int *)(param_1 + 0x3c + param_2 * 8);
      *piVar1 = *piVar1 + 1;
      iVar4 = iVar4 + 1;
      *puVar2 = *(undefined4 *)(param_1 + 0x38 + param_2 * 8);
      *(undefined4 **)(param_1 + 0x38 + param_2 * 8) = puVar2;
    } while (iVar4 < iVar5);
  }
  return uStack_20;
}

