// hkPredGskAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Linux 0x1210790

/* hkPredGskAgent3::removePoint(hkpAgentEntry*, void*, unsigned short) */

void hkPredGskAgent3::removePoint(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  if (*(byte *)((long)param_2 + 0xe) == 0) {
    return;
  }
  if (*(ushort *)((long)param_2 + 0x12) == param_3) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    puVar3 = (ushort *)((long)param_2 + 0x1a);
    do {
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(byte *)((long)param_2 + 0xe) <= iVar2) {
        return;
      }
      uVar1 = *puVar3;
      puVar3 = puVar3 + 4;
    } while (uVar1 != param_3);
  }
  hkGskManifold_removePoint((long)param_2 + 0xc,iVar2);
  return;
}

