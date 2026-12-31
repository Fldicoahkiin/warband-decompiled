// non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const  Linux 0x13252d0

/* non-virtual thunk to hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollisionInput
   const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&,
   unsigned int, unsigned int) const */

void __thiscall
hkpDisableEntityCollisionFilter::isCollisionEnabled
          (hkpDisableEntityCollisionFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,
          hkpCdBody *param_3,hkpShapeContainer *param_4,hkpShapeContainer *param_5,uint param_6,
          uint param_7)

{
  isCollisionEnabled((hkpCollisionInput *)(this + -0x18),(hkpCdBody *)param_1,param_2,
                     (hkpShapeContainer *)param_3,param_4,(uint)param_5,param_6);
  return;
}

