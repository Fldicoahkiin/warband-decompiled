// hkpGskfAgent::removePoint(unsigned short)  Linux 0x1205cb0

/* hkpGskfAgent::removePoint(unsigned short) */

void __thiscall hkpGskfAgent::removePoint(hkpGskfAgent *this,ushort param_1)

{
  hkpGskfAgent *phVar1;
  hkpGskfAgent *phVar2;
  int iVar3;
  
  if (this[0x42] == (hkpGskfAgent)0x0) {
    return;
  }
  if (*(ushort *)(this + 0x46) == param_1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    phVar2 = this;
    do {
      iVar3 = iVar3 + 1;
      if ((int)(uint)(byte)this[0x42] <= iVar3) {
        return;
      }
      phVar1 = phVar2 + 0x4e;
      phVar2 = phVar2 + 8;
    } while (*(ushort *)phVar1 != param_1);
  }
  hkGskManifold_removePoint(this + 0x40,iVar3);
  return;
}

