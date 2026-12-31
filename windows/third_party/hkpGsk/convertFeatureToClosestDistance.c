// hkpGsk::convertFeatureToClosestDistance(hkVector4f const&, hkpGskOut&)  Windows 0x707920

void __thiscall FUN_00707920(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  param_3[8] = param_2[3];
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  if (*param_1 == 1) {
    param_3[4] = (float)param_1[8];
    param_3[5] = (float)param_1[9];
    param_3[6] = (float)param_1[10];
    param_3[7] = (float)param_1[0xb];
    return;
  }
  if (param_1[1] == 1) {
    fVar1 = param_2[3];
    param_3[4] = (float)param_1[0x28] + fVar1 * *param_3;
    param_3[5] = param_3[1] * fVar1 + (float)param_1[0x29];
    param_3[6] = param_3[2] * fVar1 + (float)param_1[0x2a];
    param_3[7] = fVar1 * param_3[3] + (float)param_1[0x2b];
    return;
  }
  param_3[4] = (float)param_1[0x4c];
  param_3[5] = (float)param_1[0x4d];
  param_3[6] = (float)param_1[0x4e];
  param_3[7] = (float)param_1[0x4f];
  return;
}

