// hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter()  Linux 0x1324b20

/* hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter() */

void __thiscall
hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter(hkpConstrainedSystemFilter *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpConstrainedSystemFilter_019d0f90;
  *(undefined ***)(this + 0x10) = &PTR__hkpConstrainedSystemFilter_019d1010;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019d1038;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019d1070;
  *(undefined ***)(this + 0x28) = &PTR__hkpConstrainedSystemFilter_019d1098;
  *(undefined ***)(this + 0x48) = &PTR__hkpConstrainedSystemFilter_019d10c0;
  plVar2 = *(long **)(this + 0x50);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined ***)(this + 0x48) = &PTR__hkpConstraintListener_019c8ab0;
  *(undefined ***)(this + 0x28) = &PTR__hkpRayCollidableFilter_019bf010;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_019bf050;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019bf090;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollidableCollidableFilter_019bef90;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

