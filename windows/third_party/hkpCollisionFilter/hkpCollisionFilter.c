// hkpCollisionFilter::hkpCollisionFilter()  Windows 0x67bd90

undefined4 * __fastcall FUN_0067bd90(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[5] = hkpRayCollidableFilter::vftable;
  *param_1 = hkpCollisionFilter::vftable;
  param_1[2] = hkpCollisionFilter::vftable;
  param_1[3] = hkpCollisionFilter::vftable;
  param_1[4] = hkpCollisionFilter::vftable;
  param_1[5] = hkpCollisionFilter::vftable;
  param_1[8] = 0;
  return param_1;
}

