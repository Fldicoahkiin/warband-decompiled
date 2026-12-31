// FUN_007364f0  Windows 0x7364f0

void FUN_007364f0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = hkpCollidableCollidableFilter::vftable;
    param_1[3] = hkpShapeCollectionFilter::vftable;
    param_1[4] = hkpRayShapeCollectionFilter::vftable;
    param_1[5] = hkpRayCollidableFilter::vftable;
    *param_1 = hkpGroupCollisionFilter::vftable;
    param_1[2] = hkpGroupCollisionFilter::vftable;
    param_1[3] = hkpGroupCollisionFilter::vftable;
    param_1[4] = hkpGroupCollisionFilter::vftable;
    param_1[5] = hkpGroupCollisionFilter::vftable;
  }
  return;
}

