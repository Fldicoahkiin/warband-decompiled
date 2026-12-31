// FUN_006667a0  Windows 0x6667a0

void FUN_006667a0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpBvShape::vftable;
    param_1[5] = hkpSingleShapeContainer::vftable;
    param_1[3] = 0x1b;
  }
  return;
}

