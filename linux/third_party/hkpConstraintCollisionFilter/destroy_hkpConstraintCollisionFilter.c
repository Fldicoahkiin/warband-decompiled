// hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter()  Linux 0x1285ad0

/* hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter() */

void __thiscall
hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter(hkpConstraintCollisionFilter *this)

{
  *(undefined ***)this = &PTR__hkpConstraintCollisionFilter_019cc8b0;
  *(undefined ***)(this + 0x10) = &PTR__hkpConstraintCollisionFilter_019cc940;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019cc968;
  *(undefined ***)(this + 0x28) = &PTR__hkpConstraintCollisionFilter_019cc9c8;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019cc9a0;
  *(undefined ***)(this + 0x60) = &PTR__hkpConstraintListener_019c8ab0;
  hkpPairCollisionFilter::~hkpPairCollisionFilter((hkpPairCollisionFilter *)this);
  return;
}

