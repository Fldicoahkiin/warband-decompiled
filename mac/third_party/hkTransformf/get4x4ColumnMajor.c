// hkTransformf::get4x4ColumnMajor(float*) const  macOS 0x1008044d0

void FUN_1008044d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = 0;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  param_2[4] = param_1[4];
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = 0;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  param_2[8] = param_1[8];
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = 0;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = 0x3f800000;
  return;
}

