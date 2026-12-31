// hkpGroupCollisionFilter::disableCollisionGroups(unsigned int, unsigned int)  Linux 0x1326a90

/* hkpGroupCollisionFilter::disableCollisionGroups(unsigned int, unsigned int) */

void __thiscall
hkpGroupCollisionFilter::disableCollisionGroups
          (hkpGroupCollisionFilter *this,uint param_1,uint param_2)

{
  hkpGroupCollisionFilter *phVar1;
  int iVar2;
  uint uVar3;
  
  phVar1 = this + 0x4c;
  iVar2 = 0;
  if (param_2 == 0 && param_1 == 0) {
    this[0x48] = (hkpGroupCollisionFilter)0x0;
    return;
  }
  do {
    uVar3 = 1 << ((byte)iVar2 & 0x1f);
    if ((uVar3 & param_1) != 0) {
      *(uint *)phVar1 = *(uint *)phVar1 & ~param_2;
    }
    if ((uVar3 & param_2) != 0) {
      *(uint *)phVar1 = *(uint *)phVar1 & ~param_1;
    }
    iVar2 = iVar2 + 1;
    phVar1 = phVar1 + 4;
  } while (iVar2 != 0x20);
  return;
}

