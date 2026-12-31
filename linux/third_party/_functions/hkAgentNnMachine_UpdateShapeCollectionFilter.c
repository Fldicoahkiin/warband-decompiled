// _hkAgentNnMachine_UpdateShapeCollectionFilter  Linux 0x1229160

void hkAgentNnMachine_UpdateShapeCollectionFilter(byte *param_1,long *param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined1 local_6b9;
  undefined1 local_6b8 [128];
  undefined1 local_638 [128];
  undefined1 local_5b8 [704];
  undefined1 local_2f8 [712];
  
  bVar4 = *param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  while( true ) {
    if (0xe < bVar4) {
      return;
    }
    uVar6 = 1L << (bVar4 & 0x3f);
    if ((uVar6 & 0x5400) == 0) break;
    local_6b9 = 0;
    bVar4 = bVar4 & 0xf7;
    uVar2 = hkAgentMachine_processTransformedShapes(uVar2,local_6b8,local_5b8,4,&local_6b9);
    uVar3 = hkAgentMachine_processTransformedShapes(uVar3,local_638,local_2f8,4,&local_6b9);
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
  (*pcVar1)(param_1,pbVar5,uVar2,uVar3,param_2,*(undefined8 *)(param_1 + 8),param_3);
  return;
}

