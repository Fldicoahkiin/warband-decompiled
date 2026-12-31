// hkpConvexListAgent::commitPotential(unsigned short)  Linux 0x1201e50

/* hkpConvexListAgent::commitPotential(unsigned short) */

void __thiscall hkpConvexListAgent::commitPotential(hkpConvexListAgent *this,ushort param_1)

{
  if (this[0x90] == (hkpConvexListAgent)0x0) {
    return;
  }
  hkpGskfAgent::commitPotential((hkpGskfAgent *)this,param_1);
  return;
}

