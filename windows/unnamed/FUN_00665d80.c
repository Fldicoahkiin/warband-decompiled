// FUN_00665d80  Windows 0x665d80

void FUN_00665d80(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0;
    }
    *param_1 = hkpMultiSphereShape::vftable;
    param_1[3] = 0x15;
  }
  return;
}

