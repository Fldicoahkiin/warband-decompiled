// _hkAgentNnMachine_FindAgent  Linux 0x12287c0

undefined8 hkAgentNnMachine_FindAgent(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = param_2;
  iVar3 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_2 + 0x78) < *(int *)(param_1 + 0x78)) {
    lVar5 = param_1;
    param_1 = param_2;
    iVar3 = *(int *)(param_2 + 0x78);
  }
  if (iVar3 < 1) {
    return 0;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x70);
  if (lVar5 != puVar4[1]) {
    puVar1 = puVar4 + 2;
    puVar2 = puVar1;
    do {
      puVar4 = puVar2;
      if (puVar4 == puVar1 + (ulong)(iVar3 - 1) * 2) {
        return 0;
      }
      puVar2 = puVar4 + 2;
    } while (lVar5 != puVar4[1]);
  }
  return *puVar4;
}

