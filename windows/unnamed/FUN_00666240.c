// FUN_00666240  Windows 0x666240

void FUN_00666240(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    param_1[5] = hkpSingleShapeContainer::vftable;
    *param_1 = hkpConvexTransformShape::vftable;
    param_1[3] = 0xc;
  }
  return;
}

