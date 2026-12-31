// _hkAgentNnMachine_AssertTrackValidity  Linux 0x1228820

void hkAgentNnMachine_AssertTrackValidity(ushort *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  iVar2 = 1;
  for (lVar1 = 0; (int)lVar1 < *(int *)(param_1 + 8); lVar1 = lVar1 + 1) {
    uVar3 = *(ulong *)(*(long *)(param_1 + 4) + lVar1 * 8);
    uVar4 = uVar3 + 0x3c0;
    if (iVar2 != *(int *)(param_1 + 8)) goto LAB_01228830;
    uVar4 = *param_1 + uVar3;
    if (uVar3 < uVar4) {
      do {
        uVar3 = uVar3 + *(byte *)(uVar3 + 3);
LAB_01228830:
      } while (uVar3 < uVar4);
    }
    iVar2 = iVar2 + 1;
  }
  return;
}

