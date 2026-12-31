// hkpGroupCollisionFilter::hkpGroupCollisionFilter()  Linux 0x1326540

/* hkpGroupCollisionFilter::hkpGroupCollisionFilter() */

void __thiscall hkpGroupCollisionFilter::hkpGroupCollisionFilter(hkpGroupCollisionFilter *this)

{
  uint uVar1;
  hkpGroupCollisionFilter *phVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  this[0x48] = (hkpGroupCollisionFilter)0x1;
  *(undefined ***)this = &PTR__hkpGroupCollisionFilter_019d1410;
  *(undefined ***)(this + 0x10) = &PTR__hkpGroupCollisionFilter_019d1480;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019d14a8;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019d14e0;
  phVar2 = this + 0x4c;
  *(undefined ***)(this + 0x28) = &PTR__hkpGroupCollisionFilter_019d1508;
  uVar6 = -(((uint)phVar2 & 0xf) >> 2);
  uVar7 = uVar6 & 3;
  if (uVar7 == 0) {
    iVar4 = 0x20;
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *(undefined4 *)phVar2 = 0;
      iVar4 = 0x20 - uVar1;
      phVar2 = phVar2 + 4;
    } while (uVar1 < uVar7);
  }
  uVar5 = 0x20 - uVar7 >> 2;
  if (uVar5 != 0) {
    phVar2 = this + (ulong)(uVar6 & 3) * 4 + 0x4c;
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      *(undefined1 (*) [16])phVar2 = (undefined1  [16])0x0;
      phVar2 = phVar2 + 0x10;
    } while (uVar6 < uVar5);
    uVar1 = uVar1 + uVar5 * 4;
    iVar4 = iVar4 + uVar5 * -4;
    if (0x20 - uVar7 == uVar5 * 4) {
      return;
    }
  }
  uVar6 = iVar4 + uVar1;
  do {
    lVar3 = (long)(int)uVar1;
    uVar1 = uVar1 + 1;
    *(undefined4 *)(this + lVar3 * 4 + 0x4c) = 0;
  } while (uVar1 != uVar6);
  return;
}

