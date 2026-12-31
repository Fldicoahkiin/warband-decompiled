// hkSweptTransformf::initSweptTransform(hkVector4f const&, hkQuaternionf const&)  macOS 0x1007f9130

void FUN_1007f9130(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = 0;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = 0;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 8) = *param_3;
  *(undefined8 *)(param_1 + 10) = uVar1;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 0xc) = *param_3;
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

