// FUN_00748270  Windows 0x748270

void __fastcall FUN_00748270(undefined4 *param_1)

{
  *param_1 = hkpConstrainedSystemFilter::vftable;
  param_1[2] = hkpConstrainedSystemFilter::vftable;
  param_1[3] = hkpConstrainedSystemFilter::vftable;
  param_1[4] = hkpConstrainedSystemFilter::vftable;
  param_1[5] = hkpConstrainedSystemFilter::vftable;
  param_1[0xc] = hkpConstrainedSystemFilter::vftable;
  if (param_1[0xd] != 0) {
    FUN_00644830();
  }
  param_1[0xc] = hkpConstraintListener::vftable;
  param_1[5] = hkpRayCollidableFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

