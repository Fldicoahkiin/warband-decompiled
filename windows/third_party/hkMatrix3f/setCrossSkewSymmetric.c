// hkMatrix3f::setCrossSkewSymmetric(hkVector4f const&)  Windows 0x64e5e0

void __thiscall FUN_0064e5e0(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *param_1 = 0;
  param_1[1] = fVar1;
  param_1[2] = -fVar2;
  param_1[3] = 0;
  fVar1 = *param_2;
  param_1[4] = -param_2[2];
  param_1[5] = 0;
  param_1[6] = fVar1;
  param_1[7] = 0;
  fVar1 = *param_2;
  param_1[8] = param_2[1];
  param_1[9] = -fVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}

