// hkCapsuleTriangleAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Linux 0x11f8130

/* hkCapsuleTriangleAgent3::removePoint(hkpAgentEntry*, void*, unsigned short) */

void hkCapsuleTriangleAgent3::removePoint(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  long lVar1;
  
  if (*(ushort *)param_2 == param_3) {
    lVar1 = 0;
  }
  else if (*(ushort *)((long)param_2 + 2) == param_3) {
    lVar1 = 1;
  }
  else {
    lVar1 = 2;
    if (*(ushort *)((long)param_2 + 4) != param_3) {
      return;
    }
  }
  *(undefined2 *)((long)param_2 + lVar1 * 2) = 0xffff;
  return;
}

