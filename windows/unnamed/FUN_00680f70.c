// FUN_00680f70  Windows 0x680f70

undefined4 * __thiscall FUN_00680f70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[4] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0x1b;
  *param_1 = hkpBvShape::vftable;
  param_1[5] = hkpSingleShapeContainer::vftable;
  param_1[6] = param_3;
  FUN_00644790();
  FUN_00644790();
  return param_1;
}

