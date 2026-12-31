// FUN_0069eff0  Windows 0x69eff0

void __thiscall FUN_0069eff0(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0x14;
  param_1[5] = hkpShapeContainer::vftable;
  *param_1 = hkpConvexPieceShape::vftable;
  param_1[5] = hkpConvexPieceShape::vftable;
  return;
}

