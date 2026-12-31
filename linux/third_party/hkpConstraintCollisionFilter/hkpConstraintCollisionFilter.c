// hkpConstraintCollisionFilter::hkpConstraintCollisionFilter(hkpCollisionFilter const*)  Linux 0x1285ef0

/* hkpConstraintCollisionFilter::hkpConstraintCollisionFilter(hkpCollisionFilter const*) */

void __thiscall
hkpConstraintCollisionFilter::hkpConstraintCollisionFilter
          (hkpConstraintCollisionFilter *this,hkpCollisionFilter *param_1)

{
  uint uVar1;
  bool bVar2;
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(hkpCollisionFilter **)(this + 0x58) = param_1;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 5;
  *(undefined ***)this = &PTR__hkpPairCollisionFilter_019cd1b0;
  *(undefined ***)(this + 0x10) = &PTR__hkpPairCollisionFilter_019cd220;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019cd248;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019cd280;
  *(undefined ***)(this + 0x28) = &PTR__hkpPairCollisionFilter_019cd2a8;
  if ((param_1 != (hkpCollisionFilter *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  *(undefined4 *)(this + 0x38) = 6;
  *(undefined ***)this = &PTR__hkpConstraintCollisionFilter_019cc8b0;
  *(undefined ***)(this + 0x10) = &PTR__hkpConstraintCollisionFilter_019cc940;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019cc968;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019cc9a0;
  *(undefined ***)(this + 0x28) = &PTR__hkpConstraintCollisionFilter_019cc9c8;
  *(undefined ***)(this + 0x60) = &PTR__hkpConstraintCollisionFilter_019cc9f0;
  return;
}

