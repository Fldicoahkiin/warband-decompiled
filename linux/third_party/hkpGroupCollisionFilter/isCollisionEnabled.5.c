// non-virtual thunk to hkpGroupCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x1326940

/* non-virtual thunk to hkpGroupCollisionFilter::isCollisionEnabled(hkpShapeRayCastInput const&,
   hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpGroupCollisionFilter::isCollisionEnabled
          (hkpGroupCollisionFilter *this,hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,
          uint param_3)

{
  isCollisionEnabled(this + -0x20,param_1,param_2,param_3);
  return;
}

