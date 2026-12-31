// non-virtual thunk to hkpCollisionFilterList::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x122a2b0

/* non-virtual thunk to hkpCollisionFilterList::isCollisionEnabled(hkpShapeRayCastInput const&,
   hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpCollisionFilterList::isCollisionEnabled
          (hkpCollisionFilterList *this,hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,
          uint param_3)

{
  isCollisionEnabled(this + -0x20,param_1,param_2,param_3);
  return;
}

