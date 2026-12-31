// FUN_0067bdf0  Windows 0x67bdf0

void __fastcall FUN_0067bdf0(undefined4 *param_1)

{
  param_1[5] = hkpRayCollidableFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

