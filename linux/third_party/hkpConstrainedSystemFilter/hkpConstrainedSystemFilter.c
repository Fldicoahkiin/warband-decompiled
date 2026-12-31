// hkpConstrainedSystemFilter::hkpConstrainedSystemFilter(hkpCollisionFilter const*)  Linux 0x1324cf0

/* hkpConstrainedSystemFilter::hkpConstrainedSystemFilter(hkpCollisionFilter const*) */

uint __thiscall
hkpConstrainedSystemFilter::hkpConstrainedSystemFilter
          (hkpConstrainedSystemFilter *this,hkpCollisionFilter *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(hkpCollisionFilter **)(this + 0x50) = param_1;
  *(undefined ***)this = &PTR__hkpConstrainedSystemFilter_019d0f90;
  *(undefined ***)(this + 0x10) = &PTR__hkpConstrainedSystemFilter_019d1010;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019d1038;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019d1070;
  uVar2 = 0x19d10c0;
  *(undefined ***)(this + 0x28) = &PTR__hkpConstrainedSystemFilter_019d1098;
  *(undefined ***)(this + 0x48) = &PTR__hkpConstrainedSystemFilter_019d10c0;
  if ((param_1 != (hkpCollisionFilter *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

