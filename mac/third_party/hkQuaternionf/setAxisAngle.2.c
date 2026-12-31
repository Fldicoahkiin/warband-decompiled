// hkQuaternionf::setAxisAngle(hkVector4f const&, float)  macOS 0x100817120

void FUN_100817120(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (float)_sinf();
  fVar4 = (float)_cosf(param_1 * 0.5);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = *param_3 * fVar3;
  param_2[1] = fVar1 * fVar3;
  param_2[2] = fVar3 * fVar2;
  param_2[3] = fVar4;
  return;
}

