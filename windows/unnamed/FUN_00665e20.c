// FUN_00665e20  Windows 0x665e20

void __thiscall FUN_00665e20(undefined4 *param_1,int param_2)

{
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[5] = hkpRayCollidableFilter::vftable;
  *param_1 = hkpGroupFilter::vftable;
  param_1[2] = hkpGroupFilter::vftable;
  param_1[3] = hkpGroupFilter::vftable;
  param_1[4] = hkpGroupFilter::vftable;
  param_1[5] = hkpGroupFilter::vftable;
  if (param_2 != 0) {
    param_1[8] = 2;
  }
  return;
}

