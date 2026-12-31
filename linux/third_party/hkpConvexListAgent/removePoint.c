// hkpConvexListAgent::removePoint(unsigned short)  Linux 0x1201e70

/* hkpConvexListAgent::removePoint(unsigned short) */

void __thiscall hkpConvexListAgent::removePoint(hkpConvexListAgent *this,ushort param_1)

{
  if (this[0x90] == (hkpConvexListAgent)0x0) {
    return;
  }
  hkpGskfAgent::removePoint((hkpGskfAgent *)this,param_1);
  return;
}

