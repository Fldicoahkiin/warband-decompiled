// FUN_00666840  Windows 0x666840

void FUN_00666840(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpBoxShape::vftable;
    param_1[3] = 4;
  }
  return;
}

