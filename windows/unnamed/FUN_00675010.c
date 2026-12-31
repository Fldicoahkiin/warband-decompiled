// FUN_00675010  Windows 0x675010

void __thiscall FUN_00675010(undefined4 *param_1,int param_2)

{
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  param_1[3] = 0x11;
  *param_1 = hkpConvexVerticesShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 6;
  }
  return;
}

