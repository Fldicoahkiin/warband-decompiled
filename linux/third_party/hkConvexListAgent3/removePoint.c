// hkConvexListAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Linux 0x1202bb0

/* hkConvexListAgent3::removePoint(hkpAgentEntry*, void*, unsigned short) */

void hkConvexListAgent3::removePoint(hkpAgentEntry *param_1,void *param_2,ushort param_3)

{
  if ((*(byte *)((long)param_2 + 0xb) & 0x20) == 0) {
    return;
  }
  hkPredGskAgent3::removePoint(param_1,param_2,param_3);
  return;
}

