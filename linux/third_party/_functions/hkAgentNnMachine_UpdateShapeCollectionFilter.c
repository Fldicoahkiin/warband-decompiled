// _hkAgentNnMachine_UpdateShapeCollectionFilter  Linux 0x1229160

void hkAgentNnMachine_UpdateShapeCollectionFilter(byte *param_1,long *param_2,undefined8 param_3)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined1 local_6b9;
  long local_6b8 [16];
  long local_638 [16];
  float local_5b8 [176];
  float local_2f8 [178];
  
  bVar4 = *param_1;
  plVar2 = *(long **)(param_1 + 0x18);
  plVar3 = *(long **)(param_1 + 0x20);
  while( true ) {
    if (0xe < bVar4) {
      return;
    }
    uVar6 = 1L << (bVar4 & 0x3f);
    if ((uVar6 & 0x5400) == 0) break;
    local_6b9 = 0;
    bVar4 = bVar4 & 0xf7;
    plVar2 = (long *)hkAgentMachine_processTransformedShapes
                               (plVar2,local_6b8,local_5b8,4,&local_6b9);
    plVar3 = (long *)hkAgentMachine_processTransformedShapes
                               (plVar3,local_638,local_2f8,4,&local_6b9);
  }
  if ((uVar6 & 0x44) == 0) {
    if ((uVar6 & 0x10) == 0) {
      return;
    }
    pbVar5 = param_1 + 0x40;
  }
  else {
    pbVar5 = param_1 + 0x30;
  }
  pcVar1 = *(code **)((ulong)param_1[1] * 0x60 + *param_2 + 0x2020);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1,pbVar5,plVar2,plVar3,param_2,*(undefined8 *)(param_1 + 8),param_3);
  return;
}

