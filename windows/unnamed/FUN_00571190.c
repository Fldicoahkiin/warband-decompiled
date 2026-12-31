// FUN_00571190  Windows 0x571190

void FUN_00571190(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar1 = piVar3 + 0x11;
  iVar4 = -1;
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      if (param_1 == *piVar3) {
        iVar4 = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *piVar1);
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34 + iVar4 * 4);
  *param_3 = *(undefined4 *)
              (*(int *)(param_1 + 0xc) + 0x34 +
              ((iVar4 + 1) % *(int *)(*(int *)(param_1 + 0xc) + 0x44)) * 4);
  return;
}

