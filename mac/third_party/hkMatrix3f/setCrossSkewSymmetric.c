// hkMatrix3f::setCrossSkewSymmetric(hkVector4f const&)  macOS 0x100800220

void FUN_100800220(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar1 ^ 0x80000000;
  param_1[3] = 0;
  uVar1 = *param_2;
  param_1[4] = param_2[2] ^ 0x80000000;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = 0;
  uVar1 = *param_2;
  param_1[8] = param_2[1];
  param_1[9] = uVar1 ^ 0x80000000;
  *(undefined8 *)(param_1 + 10) = 0;
  return;
}

