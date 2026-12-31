// non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpWorldRayCastInput const&, hkpCollidable const&) const  Linux 0x13252f0

/* non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpWorldRayCastInput
   const&, hkpCollidable const&) const */

void __thiscall
hkpDisableEntityCollisionFilter::isCollisionEnabled
          (hkpDisableEntityCollisionFilter *this,hkpWorldRayCastInput *param_1,
          hkpCollidable *param_2)

{
  isCollisionEnabled((hkpWorldRayCastInput *)(this + -0x28),(hkpCollidable *)param_1);
  return;
}

