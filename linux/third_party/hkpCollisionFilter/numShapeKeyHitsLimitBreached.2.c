// non-virtual thunk to hkpCollisionFilter::numShapeKeyHitsLimitBreached(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpBvTreeShape const*, hkAabb&, unsigned int*, int) const  Linux 0x12001b0

/* non-virtual thunk to hkpCollisionFilter::numShapeKeyHitsLimitBreached(hkpCollisionInput const&,
   hkpCdBody const&, hkpCdBody const&, hkpBvTreeShape const*, hkAabb&, unsigned int*, int) const */

void __thiscall
hkpCollisionFilter::numShapeKeyHitsLimitBreached
          (hkpCollisionFilter *this,hkpCollisionInput *param_1,hkpCdBody *param_2,hkpCdBody *param_3
          ,hkpBvTreeShape *param_4,hkAabb *param_5,uint *param_6,int param_7)

{
  numShapeKeyHitsLimitBreached
            ((hkpCollisionInput *)(this + -0x18),(hkpCdBody *)param_1,param_2,
             (hkpBvTreeShape *)param_3,(hkAabb *)param_4,(uint *)param_5,(int)param_6);
  return;
}

