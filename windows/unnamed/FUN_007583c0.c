// FUN_007583c0  Windows 0x7583c0

void FUN_007583c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_3[0x27] = 0.0;
  param_3[0x26] = 0.0;
  param_3[0x25] = 0.0;
  param_3[0x24] = 0.0;
  param_3[0x18] = *param_2;
  param_3[0x19] = param_2[1];
  param_3[0x1a] = param_2[2];
  param_3[0x1b] = param_2[3];
  param_3[0x1c] = *param_2;
  param_3[0x1d] = param_2[1];
  param_3[0x1e] = param_2[2];
  param_3[0x1f] = param_2[3];
  FUN_006484d0(param_2);
  param_3[0xc] = *param_1;
  param_3[0xd] = param_1[1];
  param_3[0xe] = param_1[2];
  param_3[0xf] = param_1[3];
  fVar1 = param_3[0x20];
  fVar2 = param_3[0x21];
  fVar3 = param_3[0x22];
  fVar4 = param_3[0x13];
  param_3[0x10] = *param_1 + fVar2 * param_3[4] + fVar1 * *param_3 + fVar3 * param_3[8];
  param_3[0x11] = param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2 + param_1[1];
  param_3[0x12] = param_1[2] + fVar3 * param_3[10] + param_3[6] * fVar2 + param_3[2] * fVar1;
  param_3[0x13] = param_1[3] + 0.0;
  param_3[0x14] = param_3[0x10];
  param_3[0x15] = param_3[0x11];
  param_3[0x16] = param_3[0x12];
  param_3[0x17] = param_3[0x13];
  param_3[0x13] = fVar4;
  param_3[0x17] = 0.0;
  return;
}

