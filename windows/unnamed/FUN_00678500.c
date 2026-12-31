// FUN_00678500  Windows 0x678500

undefined4 * __thiscall FUN_00678500(undefined4 *param_1,float *param_2,undefined1 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  param_1[2] = 0;
  param_1[3] = 0xd;
  *param_1 = hkpSampledHeightFieldShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 0x1d) = param_3;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 8);
  fVar2 = param_2[7];
  fVar3 = param_2[6];
  fVar1 = param_2[5];
  param_1[0x14] = (float)(int)param_2[4] - 1.0;
  param_1[0x15] = fVar2 - fVar3;
  param_1[0x16] = (float)(int)fVar1 - 1.0;
  param_1[0x17] = 0;
  param_1[0x14] = (float)param_1[0x14] * *param_2;
  param_1[0x15] = (float)param_1[0x15] * param_2[1];
  param_1[0x16] = (float)param_1[0x16] * param_2[2];
  param_1[0x17] = (float)param_1[0x17] * param_2[3];
  if (param_2[6] <= param_2[7]) {
    param_1[6] = (param_2[7] + param_2[6]) * 0.5 * param_2[1];
  }
  else {
    param_1[6] = 0xbf800000;
    param_1[0x15] = 0xbf800000;
  }
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[0xc] = 1.0 / *param_2;
  param_1[0xd] = 1.0 / fVar1;
  param_1[0xe] = 1.0 / fVar2;
  param_1[0xf] = 0;
  fVar4 = (float10)FUN_007569b0();
  fVar1 = (float)fVar4;
  param_1[0x10] = fVar1 * (float)param_1[8];
  param_1[0x11] = 0;
  param_1[0x12] = (float)param_1[10] * fVar1;
  param_1[0x13] = fVar1 * (float)param_1[0xb];
  return param_1;
}

