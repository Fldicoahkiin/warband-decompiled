// FUN_006801f0  Windows 0x6801f0

undefined4 * __thiscall FUN_006801f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0x16;
  param_1[5] = hkpShapeContainer::vftable;
  *param_1 = hkpConvexListShape::vftable;
  param_1[5] = hkpConvexListShape::vftable;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x80000000;
  param_1[6] = 0x3f800000;
  FUN_0067fd80(param_2,param_3);
  FUN_0067fa50(1);
  return param_1;
}

