// hkpGroupFilter::disableCollisionsUsingBitfield(unsigned int, unsigned int)  Linux 0x1204bf0

/* hkpGroupFilter::disableCollisionsUsingBitfield(unsigned int, unsigned int) */

void __thiscall
hkpGroupFilter::disableCollisionsUsingBitfield(hkpGroupFilter *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  hkpGroupFilter *phVar3;
  
  phVar3 = this + 0x4c;
  iVar2 = 0;
  do {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if ((uVar1 & param_1) != 0) {
      *(uint *)phVar3 = *(uint *)phVar3 & ~param_2;
    }
    if ((uVar1 & param_2) != 0) {
      *(uint *)phVar3 = *(uint *)phVar3 & ~param_1;
    }
    iVar2 = iVar2 + 1;
    phVar3 = phVar3 + 4;
  } while (iVar2 != 0x20);
  return;
}

