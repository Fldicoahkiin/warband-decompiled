// hkpConvexListAgent::createZombie(unsigned short)  Linux 0x1201e30

/* hkpConvexListAgent::createZombie(unsigned short) */

void __thiscall hkpConvexListAgent::createZombie(hkpConvexListAgent *this,ushort param_1)

{
  if (this[0x90] == (hkpConvexListAgent)0x0) {
    return;
  }
  hkpGskfAgent::createZombie((hkpGskfAgent *)this,param_1);
  return;
}

