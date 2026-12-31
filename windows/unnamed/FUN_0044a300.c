// FUN_0044a300  Windows 0x44a300

/* WARNING: Removing unreachable block (ram,0x0044a3bb) */

void __thiscall FUN_0044a300(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8) - (int)piVar5 >> 2;
  uVar2 = 0;
  if (iVar4 != 0) {
    while (*piVar5 != param_2) {
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 1;
      if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar2) {
        return;
      }
    }
    if (-1 < (int)uVar2) {
      if (uVar2 < iVar4 - 1U) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 4) + 4 + uVar2 * 4);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) - 1U);
      }
      iVar4 = *(int *)(param_1 + 8);
      uVar3 = iVar4 - *(int *)(param_1 + 4) >> 2;
      uVar2 = uVar3 - 1;
      param_2 = 0;
      if (uVar3 < uVar2) {
        FUN_00438900(iVar4,uVar2 - uVar3,&param_2);
        return;
      }
      if ((uVar2 < uVar3) && (iVar1 = *(int *)(param_1 + 4) + uVar2 * 4, iVar1 != iVar4)) {
        *(int *)(param_1 + 8) = iVar1;
      }
    }
  }
  return;
}

