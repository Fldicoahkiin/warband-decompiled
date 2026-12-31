// hkQuaternionf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&)  Windows 0x653580

void __thiscall FUN_00653580(float *param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00629f00();
  fVar1 = (float)fVar2;
  *param_1 = fVar1 * *param_2;
  param_1[1] = param_2[1] * fVar1;
  param_1[2] = param_2[2] * fVar1;
  param_1[3] = fVar1 * param_2[3];
  fVar2 = (float10)FUN_00629d40();
  param_1[3] = (float)fVar2;
  return;
}

