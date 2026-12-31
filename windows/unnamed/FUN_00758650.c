// FUN_00758650  Windows 0x758650

void FUN_00758650(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_2[0x27] = 0.0;
  param_2[0x26] = 0.0;
  param_2[0x25] = 0.0;
  param_2[0x24] = 0.0;
  param_2[0xc] = *param_1;
  param_2[0xd] = param_1[1];
  param_2[0xe] = param_1[2];
  param_2[0xf] = param_1[3];
  fVar1 = param_2[0x20];
  fVar2 = param_2[0x21];
  fVar3 = param_2[0x22];
  fVar4 = param_2[0x13];
  param_2[0x10] = *param_1 + fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8];
  param_2[0x11] = param_1[1] + param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2;
  param_2[0x12] = param_1[2] + fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  param_2[0x13] = param_1[3] + 0.0;
  param_2[0x14] = param_2[0x10];
  param_2[0x15] = param_2[0x11];
  param_2[0x16] = param_2[0x12];
  param_2[0x17] = param_2[0x13];
  param_2[0x18] = param_2[0x1c];
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  param_2[0x13] = fVar4;
  param_2[0x17] = 0.0;
  return;
}

