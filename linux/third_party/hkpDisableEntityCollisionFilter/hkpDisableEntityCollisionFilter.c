// hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter()  Linux 0x13255e0

/* hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter() */

void __thiscall
hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter
          (hkpDisableEntityCollisionFilter *this)

{
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpDisableEntityCollisionFilter_019d11d0;
  *(undefined ***)(this + 0x10) = &PTR__hkpDisableEntityCollisionFilter_019d1250;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019d1278;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019d12b0;
  *(undefined ***)(this + 0x28) = &PTR__hkpDisableEntityCollisionFilter_019d12d8;
  *(undefined ***)(this + 0x48) = &PTR__hkpDisableEntityCollisionFilter_019d1300;
  return;
}

