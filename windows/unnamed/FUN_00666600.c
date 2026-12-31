// FUN_00666600  Windows 0x666600

void __thiscall FUN_00666600(undefined4 *param_1,int param_2)

{
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[5] = hkpRayCollidableFilter::vftable;
  *param_1 = hkpCollisionFilterList::vftable;
  param_1[2] = hkpCollisionFilterList::vftable;
  param_1[3] = hkpCollisionFilterList::vftable;
  param_1[4] = hkpCollisionFilterList::vftable;
  param_1[5] = hkpCollisionFilterList::vftable;
  if (param_2 != 0) {
    param_1[8] = 3;
  }
  return;
}

