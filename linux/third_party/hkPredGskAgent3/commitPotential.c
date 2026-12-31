// hkPredGskAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  Linux 0x1210690

/* hkPredGskAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short) */

void hkPredGskAgent3::commitPotential(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  if (*(byte *)((long)param_2 + 0xe) == 0) {
    return;
  }
  iVar2 = 0;
  psVar3 = (short *)((long)param_2 + 0x1a);
  if (*(short *)((long)param_2 + 0x12) == -1) {
    iVar2 = 0;
  }
  else {
    do {
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(byte *)((long)param_2 + 0xe) <= iVar2) {
        return;
      }
      sVar1 = *psVar3;
      psVar3 = psVar3 + 4;
    } while (sVar1 != -1);
  }
  *(ushort *)((long)param_2 + (long)iVar2 * 8 + 0x12) = param_3;
  return;
}

