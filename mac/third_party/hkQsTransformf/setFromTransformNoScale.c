// hkQsTransformf::setFromTransformNoScale(hkTransformf const&)  macOS 0x1007feb10

void FUN_1007feb10(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_1008171d0(param_1 + 2);
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  *param_1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = uVar1;
  param_1[4] = 0x3f8000003f800000;
  param_1[5] = 0x3f8000003f800000;
  return;
}

