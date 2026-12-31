// hkpGskfAgent::commitPotential(unsigned short)  Linux 0x1205c10

/* hkpGskfAgent::commitPotential(unsigned short) */

void __thiscall hkpGskfAgent::commitPotential(hkpGskfAgent *this,ushort param_1)

{
  hkpGskfAgent *phVar1;
  int iVar2;
  hkpGskfAgent *phVar3;
  
  if (this[0x42] == (hkpGskfAgent)0x0) {
    return;
  }
  iVar2 = 0;
  phVar3 = this;
  if (*(short *)(this + 0x46) == -1) {
    iVar2 = 0;
  }
  else {
    do {
      iVar2 = iVar2 + 1;
      if ((int)(uint)(byte)this[0x42] <= iVar2) {
        return;
      }
      phVar1 = phVar3 + 0x4e;
      phVar3 = phVar3 + 8;
    } while (*(short *)phVar1 != -1);
  }
  *(ushort *)(this + (long)iVar2 * 8 + 0x46) = param_1;
  return;
}

