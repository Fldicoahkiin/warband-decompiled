// FUN_006666f0  Windows 0x6666f0

void FUN_006666f0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpCapsuleShape::vftable;
    param_1[3] = 5;
  }
  return;
}

