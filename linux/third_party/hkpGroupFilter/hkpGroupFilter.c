// hkpGroupFilter::hkpGroupFilter()  Linux 0x12047a0

/* hkpGroupFilter::hkpGroupFilter() */

void __thiscall hkpGroupFilter::hkpGroupFilter(hkpGroupFilter *this)

{
  uint uVar1;
  int iVar2;
  hkpGroupFilter *phVar3;
  long lVar4;
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(undefined4 *)(this + 0x38) = 2;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined ***)this = &PTR__hkpGroupFilter_019bfcb0;
  *(undefined ***)(this + 0x10) = &PTR__hkpGroupFilter_019bfd28;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019bfd50;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019bfd88;
  phVar3 = this + 0x50;
  *(undefined ***)(this + 0x28) = &PTR__hkpGroupFilter_019bfdb0;
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    *(undefined4 *)phVar3 = 0xffffffff;
    *(undefined4 *)(phVar3 + 4) = 0xffffffff;
    *(undefined4 *)(phVar3 + 8) = 0xffffffff;
    *(undefined4 *)(phVar3 + 0xc) = 0xffffffff;
    phVar3 = phVar3 + 0x10;
  } while (uVar1 < 7);
  iVar2 = 0x1d;
  do {
    lVar4 = (long)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(this + lVar4 * 4 + 0x4c) = 0xffffffff;
  } while (iVar2 != 0x20);
  *(undefined4 *)(this + 0x48) = 0;
  return;
}

