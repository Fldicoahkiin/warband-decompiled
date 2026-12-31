// hkpPhantom::removePhantomOverlapListener(hkpPhantomOverlapListener*)  Windows 0x6b3d90

void __thiscall FUN_006b3d90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x8c)) {
    piVar4 = *(int **)(param_1 + 0x88);
    do {
      if (*piVar4 == param_2) goto LAB_006b3db7;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x8c));
  }
  iVar3 = -1;
LAB_006b3db7:
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
  if (iVar3 < *(int *)(param_1 + 0x8c)) {
    do {
      iVar2 = iVar3 * 4;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1) =
           *(undefined4 *)(*(int *)(param_1 + 0x88) + 4 + iVar2);
    } while (iVar3 < *(int *)(param_1 + 0x8c));
  }
  return;
}

