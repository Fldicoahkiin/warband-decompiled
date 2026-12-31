// hkQuaternionf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&)  macOS 0x1008170a0

void FUN_1008170a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_3;
  fVar3 = (float)_sinf();
  fVar4 = (float)_cosf(fVar1 * 0.5);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * fVar3;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar3 * fVar2;
  param_1[3] = fVar4;
  return;
}

