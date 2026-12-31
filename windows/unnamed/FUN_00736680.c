// FUN_00736680  Windows 0x736680

void __fastcall FUN_00736680(undefined4 *param_1)

{
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[5] = hkpRayCollidableFilter::vftable;
  param_1[0xc] = hkpEntityListener::vftable;
  *param_1 = hkpDisableEntityCollisionFilter::vftable;
  param_1[2] = hkpDisableEntityCollisionFilter::vftable;
  param_1[3] = hkpDisableEntityCollisionFilter::vftable;
  param_1[4] = hkpDisableEntityCollisionFilter::vftable;
  param_1[5] = hkpDisableEntityCollisionFilter::vftable;
  param_1[0xc] = hkpDisableEntityCollisionFilter::vftable;
  return;
}

