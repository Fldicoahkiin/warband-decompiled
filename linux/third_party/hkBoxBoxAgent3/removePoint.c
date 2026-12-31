// hkBoxBoxAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Linux 0x11e8dc0

/* hkBoxBoxAgent3::removePoint(hkpAgentEntry*, void*, unsigned short) */

void hkBoxBoxAgent3::removePoint(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  ushort *puVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(byte *)((long)param_2 + 0x21) == 0) {
    return;
  }
  if (*(ushort *)((long)param_2 + 2) == param_3) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pvVar2 = param_2;
    do {
      iVar3 = iVar3 + 1;
      if ((int)(uint)*(byte *)((long)param_2 + 0x21) <= iVar3) {
        return;
      }
      puVar1 = (ushort *)((long)pvVar2 + 6);
      pvVar2 = (void *)((long)pvVar2 + 4);
    } while (*puVar1 != param_3);
  }
  hkpBoxBoxManifold::removePoint(param_2,iVar3);
  param_1[2] = (hkpAgentEntry)((char)param_1[2] + -1);
  return;
}

