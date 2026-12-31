// FUN_006661d0  Windows 0x6661d0

void FUN_006661d0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    param_1[5] = hkpSingleShapeContainer::vftable;
    *param_1 = hkpConvexTranslateShape::vftable;
    param_1[3] = 0xb;
  }
  return;
}

