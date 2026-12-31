// FUN_00677890  Windows 0x677890

undefined4 * __thiscall FUN_00677890(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 8;
  *(undefined1 *)(param_1 + 4) = 1;
  *param_1 = hkpTriSampledHeightFieldBvTreeShape::vftable;
  param_1[5] = hkpSingleShapeContainer::vftable;
  param_1[6] = param_2;
  FUN_00644790();
  *(undefined1 *)(param_1 + 8) = param_3;
  return param_1;
}

