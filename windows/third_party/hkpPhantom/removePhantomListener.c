// hkpPhantom::removePhantomListener(hkpPhantomListener*)  Windows 0x6b3d30

void __thiscall FUN_006b3d30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar4 = *(int **)(param_1 + 0x94);
    do {
      if (*piVar4 == param_2) goto LAB_006b3d57;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x98));
  }
  iVar3 = -1;
LAB_006b3d57:
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
  if (iVar3 < *(int *)(param_1 + 0x98)) {
    do {
      iVar2 = iVar3 * 4;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x94) + iVar1) =
           *(undefined4 *)(*(int *)(param_1 + 0x94) + 4 + iVar2);
    } while (iVar3 < *(int *)(param_1 + 0x98));
  }
  return;
}

