// hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexShape const*, hkTransformf const&, hkpShapeContainer::ReferencePolicy)  macOS 0x10087b050

void FUN_10087b050(undefined8 *param_1,long param_2,undefined8 param_3)

{
  FUN_1008af560(*(undefined4 *)(param_2 + 0x18),param_1,0xb,param_2);
  *param_1 = &PTR_FUN_100dc9400;
  FUN_1007feb10(param_1 + 8,param_3);
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[2] = *(undefined8 *)(param_2 + 0x10);
  return;
}

