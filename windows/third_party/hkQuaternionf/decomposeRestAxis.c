// hkQuaternionf::decomposeRestAxis(hkVector4f const&, hkQuaternionf&, hkSimdFloat32&) const  Windows 0x653f20

void __thiscall FUN_00653f20(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  FUN_00653c10(param_2);
  local_20 = -*param_3;
  local_1c = -param_3[1];
  local_18 = -param_3[2];
  local_14 = param_3[3];
  FUN_006533f0(&local_20,param_1);
  fVar1 = (float10)FUN_00653510();
  *param_4 = (float)fVar1;
  if ((param_2[2] * local_28 + *param_2 * local_30 + param_2[1] * local_2c) * local_24 < 0.0) {
    *param_4 = -(float)fVar1;
    return;
  }
  return;
}

