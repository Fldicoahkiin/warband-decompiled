// hkCapsuleTriangleAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  Linux 0x11f8170

/* hkCapsuleTriangleAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short) */

void hkCapsuleTriangleAgent3::commitPotential(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  long lVar1;
  
  if (*(short *)param_2 == -1) {
    lVar1 = 0;
  }
  else if (*(short *)((long)param_2 + 2) == -1) {
    lVar1 = 1;
  }
  else {
    lVar1 = 2;
    if (*(short *)((long)param_2 + 4) != -1) {
      return;
    }
  }
  *(ushort *)((long)param_2 + lVar1 * 2) = param_3;
  return;
}

