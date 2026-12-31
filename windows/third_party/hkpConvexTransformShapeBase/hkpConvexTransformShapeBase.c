// hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(hkcdShapeType::ShapeTypeEnum, float, hkpConvexShape const*, hkpShapeContainer::ReferencePolicy)  Windows 0x666ae0

undefined4 * __thiscall
FUN_00666ae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  param_1[4] = param_3;
  param_1[3] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpConvexTransformShapeBase::vftable;
  param_1[5] = hkpSingleShapeContainer::vftable;
  param_1[6] = param_4;
  if (param_5 == 1) {
    FUN_00644790();
  }
  return param_1;
}

