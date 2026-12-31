// FUN_00748f20  Windows 0x748f20

void __fastcall FUN_00748f20(undefined4 *param_1)

{
  *param_1 = hkpPairCollisionFilter::vftable;
  param_1[2] = hkpPairCollisionFilter::vftable;
  param_1[3] = hkpPairCollisionFilter::vftable;
  param_1[4] = hkpPairCollisionFilter::vftable;
  param_1[5] = hkpPairCollisionFilter::vftable;
  if (param_1[0xf] != 0) {
    FUN_00644830();
  }
  FUN_00655c70();
  param_1[5] = hkpRayCollidableFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

