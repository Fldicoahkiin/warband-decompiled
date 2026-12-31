// FUN_10072f450  macOS 0x10072f450

bool FUN_10072f450(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  param_3[1] = param_1;
  if (param_1 <= 0.0) {
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar4 = 0.0;
  }
  else {
    fVar4 = param_1 * 0.33333334;
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar5 = fVar4 * (fVar2 * fVar2 + fVar3 * fVar3);
    fVar6 = fVar4 * (fVar3 * fVar3 + fVar1 * fVar1);
    fVar4 = fVar4 * (fVar1 * fVar1 + fVar2 * fVar2);
    *param_3 = fVar1 * fVar2 * fVar3 * 8.0;
  }
  param_3[0x12] = 0.0;
  param_3[0x13] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0x11] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_3[8] = 0.0;
  param_3[9] = 0.0;
  param_3[8] = fVar5;
  param_3[0xd] = fVar6;
  param_3[0x12] = fVar4;
  return param_1 <= 0.0;
}

