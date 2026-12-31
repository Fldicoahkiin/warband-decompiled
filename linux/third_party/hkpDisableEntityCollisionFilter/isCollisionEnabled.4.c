// non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  Linux 0x1325290

/* non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollisionInput
   const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpDisableEntityCollisionFilter::isCollisionEnabled
          (hkpDisableEntityCollisionFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,
          hkpCdBody *param_3,hkpShapeContainer *param_4,uint param_5)

{
  isCollisionEnabled((hkpCollisionInput *)(this + -0x18),(hkpCdBody *)param_1,param_2,
                     (hkpShapeContainer *)param_3,(uint)param_4);
  return;
}

