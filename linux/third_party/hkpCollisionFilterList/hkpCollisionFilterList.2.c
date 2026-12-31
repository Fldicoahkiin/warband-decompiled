// hkpCollisionFilterList::hkpCollisionFilterList()  Linux 0x122a790

/* hkpCollisionFilterList::hkpCollisionFilterList() */

void __thiscall hkpCollisionFilterList::hkpCollisionFilterList(hkpCollisionFilterList *this)

{
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)this = &PTR__hkpCollisionFilterList_019c37d0;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollisionFilterList_019c3840;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019c3868;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019c38a0;
  *(undefined ***)(this + 0x28) = &PTR__hkpCollisionFilterList_019c38c8;
  return;
}

