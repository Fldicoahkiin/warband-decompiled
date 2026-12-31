// non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x13252b0

/* non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput
   const&, hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpDisableEntityCollisionFilter::isCollisionEnabled
          (hkpDisableEntityCollisionFilter *this,hkpShapeRayCastInput *param_1,
          hkpShapeContainer *param_2,uint param_3)

{
  isCollisionEnabled((hkpShapeRayCastInput *)(this + -0x20),(hkpShapeContainer *)param_1,
                     (uint)param_2);
  return;
}

