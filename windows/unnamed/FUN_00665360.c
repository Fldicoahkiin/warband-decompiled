// FUN_00665360  Windows 0x665360

void FUN_00665360(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpTriangleShape::vftable;
    param_1[3] = 3;
  }
  return;
}

