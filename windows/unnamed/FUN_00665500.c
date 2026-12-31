// FUN_00665500  Windows 0x665500

void __thiscall FUN_00665500(undefined4 *param_1,int param_2)

{
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  *param_1 = hkpBvTreeShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 8;
    *(undefined1 *)(param_1 + 4) = 2;
  }
  *param_1 = hkpTriSampledHeightFieldBvTreeShape::vftable;
  param_1[5] = hkpSingleShapeContainer::vftable;
  if (param_2 != 0) {
    param_1[3] = 8;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

