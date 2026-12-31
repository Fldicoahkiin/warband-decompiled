// non-virtual thunk to hkpPairCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x12924a0

/* non-virtual thunk to hkpPairCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&,
   hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpPairCollisionFilter::isCollisionEnabled
          (hkpPairCollisionFilter *this,hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,
          uint param_3)

{
  isCollisionEnabled((hkpShapeRayCastInput *)(this + -0x20),(hkpShapeContainer *)param_1,
                     (uint)param_2);
  return;
}

