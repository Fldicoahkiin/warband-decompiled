// FUN_0067b920  Windows 0x67b920

void __thiscall FUN_0067b920(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  param_1[2] = 0;
  param_1[3] = 0x1c;
  *param_1 = hkpPlaneShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  fVar1 = param_3[5];
  fVar2 = param_3[1];
  fVar3 = param_3[6];
  fVar4 = param_3[2];
  fVar5 = param_3[7];
  fVar6 = param_3[3];
  param_1[8] = (*param_3 + param_3[4]) * 0.5;
  param_1[9] = (fVar1 + fVar2) * 0.5;
  param_1[10] = (fVar3 + fVar4) * 0.5;
  param_1[0xb] = (fVar5 + fVar6) * 0.5;
  fVar1 = param_3[5];
  fVar2 = param_3[1];
  fVar3 = param_3[6];
  fVar4 = param_3[2];
  fVar5 = param_3[7];
  fVar6 = param_3[3];
  param_1[0xc] = (param_3[4] - *param_3) * 0.5;
  param_1[0xd] = (fVar1 - fVar2) * 0.5;
  param_1[0xe] = (fVar3 - fVar4) * 0.5;
  param_1[0xf] = (fVar5 - fVar6) * 0.5;
  return;
}

