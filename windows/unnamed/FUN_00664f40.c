// FUN_00664f40  Windows 0x664f40

void FUN_00664f40(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpMultiRayShape::vftable;
    param_1[3] = 0x18;
  }
  return;
}

