// FUN_006655d0  Windows 0x6655d0

void FUN_006655d0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpTransformShape::vftable;
    param_1[4] = hkpSingleShapeContainer::vftable;
    param_1[3] = 0xf;
  }
  return;
}

