// hkpSimulationIsland::removeAction(hkpAction*)  Windows 0x6d1820

void __thiscall FUN_006d1820(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    piVar2 = *(int **)(param_1 + 0x38);
    do {
      if (*piVar2 == param_2) goto LAB_006d1841;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x3c));
  }
  iVar1 = -1;
LAB_006d1841:
  *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1 * 4) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xdd | 0x11;
  return;
}

