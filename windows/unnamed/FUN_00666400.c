// FUN_00666400  Windows 0x666400

void FUN_00666400(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    param_1[5] = hkpShapeContainer::vftable;
    *param_1 = hkpConvexListShape::vftable;
    param_1[5] = hkpConvexListShape::vftable;
    param_1[3] = 0x16;
  }
  return;
}

