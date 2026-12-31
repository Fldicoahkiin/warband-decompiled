// hkpContinuousSimulation::removeCollisionInformationForAgent(hkpAgentNnEntry*)  Linux 0x124c320

/* hkpContinuousSimulation::removeCollisionInformationForAgent(hkpAgentNnEntry*) */

void __thiscall
hkpContinuousSimulation::removeCollisionInformationForAgent
          (hkpContinuousSimulation *this,hkpAgentNnEntry *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  
  iVar2 = *(int *)(this + 0x48) + -1;
  lVar3 = (long)iVar2 << 7;
  if (-1 < iVar2) {
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar3);
      if (puVar1[4] == *(long *)(param_1 + 8)) {
        iVar5 = *(int *)(this + 0x48) + -1;
        *(int *)(this + 0x48) = iVar5;
        if (iVar2 != iVar5) {
          puVar4 = (undefined8 *)(*(long *)(this + 0x40) + (long)iVar5 * 0x80);
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
          puVar1[2] = puVar4[2];
          puVar1[3] = puVar4[3];
          puVar1[4] = puVar4[4];
          puVar1[5] = puVar4[5];
          puVar1[6] = puVar4[6];
          puVar1[7] = puVar4[7];
          puVar1[8] = puVar4[8];
          puVar1[9] = puVar4[9];
          puVar1[10] = puVar4[10];
          puVar1[0xb] = puVar4[0xb];
          puVar1[0xc] = puVar4[0xc];
          puVar1[0xd] = puVar4[0xd];
          puVar1[0xe] = puVar4[0xe];
          puVar1[0xf] = puVar4[0xf];
        }
      }
      iVar2 = iVar2 + -1;
      lVar3 = lVar3 + -0x80;
    } while (iVar2 != -1);
  }
  return;
}

