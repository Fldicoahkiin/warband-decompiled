// hkPredGskAgent3::createZombie(hkpAgentEntry*, void*, unsigned short)  Linux 0x12106e0

/* hkPredGskAgent3::createZombie(hkpAgentEntry*, void*, unsigned short) */

void hkPredGskAgent3::createZombie(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (*(byte *)((long)param_2 + 0xe) == 0) {
    return;
  }
  iVar1 = 0;
  if (*(ushort *)((long)param_2 + 0x12) == param_3) {
    puVar2 = (undefined1 *)((long)param_2 + 0x10);
  }
  else {
    do {
      iVar1 = iVar1 + 1;
      if ((int)(uint)*(byte *)((long)param_2 + 0xe) <= iVar1) {
        return;
      }
      puVar2 = (undefined1 *)((long)param_2 + (long)iVar1 * 8 + 0x10);
    } while (*(ushort *)(puVar2 + 2) != param_3);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}

