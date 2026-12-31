// hkQsTransformf::copyToTransformNoScale(hkTransformf&) const  macOS 0x1007feb50

void FUN_1007feb50(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_1008061a0(param_2,param_1 + 2);
  uVar1 = param_1[1];
  *(undefined8 *)(param_2 + 0x30) = *param_1;
  *(undefined8 *)(param_2 + 0x38) = uVar1;
  return;
}

