// hkpGskfAgent::createZombie(unsigned short)  Linux 0x1205c60

/* hkpGskfAgent::createZombie(unsigned short) */

void __thiscall hkpGskfAgent::createZombie(hkpGskfAgent *this,ushort param_1)

{
  hkpGskfAgent *phVar1;
  ushort uVar2;
  int iVar3;
  
  if (this[0x42] != (hkpGskfAgent)0x0) {
    phVar1 = this + 0x44;
    iVar3 = 0;
    uVar2 = *(ushort *)(this + 0x46);
    while( true ) {
      if (uVar2 == param_1) {
        *phVar1 = (hkpGskfAgent)0x0;
        phVar1[1] = (hkpGskfAgent)0x0;
        return;
      }
      iVar3 = iVar3 + 1;
      if ((int)(uint)(byte)this[0x42] <= iVar3) break;
      phVar1 = this + (long)iVar3 * 8 + 0x44;
      uVar2 = *(ushort *)(phVar1 + 2);
    }
  }
  return;
}

