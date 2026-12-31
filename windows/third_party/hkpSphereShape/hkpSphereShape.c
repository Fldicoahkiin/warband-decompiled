// hkpSphereShape::hkpSphereShape(float)  Windows 0x66c4e0

void __thiscall FUN_0066c4e0(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 1;
  *param_1 = hkpSphereShape::vftable;
  return;
}

