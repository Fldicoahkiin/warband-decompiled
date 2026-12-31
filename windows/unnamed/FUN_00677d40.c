// FUN_00677d40  Windows 0x677d40

undefined4 * __thiscall FUN_00677d40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *param_1 = hkpTransformShape::vftable;
  param_1[4] = hkpSingleShapeContainer::vftable;
  param_1[5] = param_2;
  FUN_00644790();
  FUN_00677d10(param_3);
  return param_1;
}

