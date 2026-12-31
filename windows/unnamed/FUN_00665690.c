// FUN_00665690  Windows 0x665690

void FUN_00665690(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    param_1[3] = 0x19;
    *param_1 = hkpSampledHeightFieldShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0xd;
    }
    *param_1 = hkpStorageSampledHeightFieldShape::vftable;
    if (param_2 != 0) {
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
    }
  }
  return;
}

