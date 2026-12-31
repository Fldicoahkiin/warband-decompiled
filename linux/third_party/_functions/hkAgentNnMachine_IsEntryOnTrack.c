// _hkAgentNnMachine_IsEntryOnTrack  Linux 0x1227ea0

undefined8 hkAgentNnMachine_IsEntryOnTrack(ushort *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  lVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
      uVar4 = 0x3c0;
      if (iVar2 == iVar1) {
        uVar4 = (ulong)*param_1;
      }
      if ((*(ulong *)(*(long *)(param_1 + 4) + lVar3) <= param_2) &&
         (param_2 < *(ulong *)(*(long *)(param_1 + 4) + lVar3) + uVar4)) {
        return 1;
      }
      lVar3 = lVar3 + 8;
    } while (iVar2 < iVar1);
  }
  return 0;
}

