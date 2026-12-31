// hkBoxBoxAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  Linux 0x11e8d50

/* hkBoxBoxAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short) */

void hkBoxBoxAgent3::commitPotential(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  void *pvVar3;
  
  if (*(byte *)((long)param_2 + 0x21) == 0) {
    return;
  }
  iVar2 = 0;
  pvVar3 = param_2;
  if (*(short *)((long)param_2 + 2) == -1) {
    iVar2 = 0;
  }
  else {
    do {
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(byte *)((long)param_2 + 0x21) <= iVar2) {
        return;
      }
      psVar1 = (short *)((long)pvVar3 + 6);
      pvVar3 = (void *)((long)pvVar3 + 4);
    } while (*psVar1 != -1);
  }
  *(ushort *)((long)param_2 + (long)iVar2 * 4 + 2) = param_3;
  return;
}

