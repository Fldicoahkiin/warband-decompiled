// hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexShape const*, hkTransformf const&, hkpShapeContainer::ReferencePolicy)  Windows 0x67e850

undefined4 * __thiscall
FUN_0067e850(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00666ae0(0xc,*(undefined4 *)(param_2 + 0x10),param_2,param_4);
  *param_1 = hkpConvexTransformShape::vftable;
  FUN_00648be0(param_3);
  return param_1;
}

