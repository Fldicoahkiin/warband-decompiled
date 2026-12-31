// hkcdStaticTree::Codec3Axis::unpack(hkAabb const&, hkcdStaticTree::Codec3Axis const&, hkAabb&)  macOS 0x100015fc0

void FUN_100015fc0(float *param_1,byte *param_2,float *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = (param_1[4] - *param_1) * 0.0044247787;
  fVar8 = (param_1[5] - param_1[1]) * 0.0044247787;
  fVar9 = (param_1[6] - param_1[2]) * 0.0044247787;
  bVar1 = *param_2 >> 4;
  bVar5 = *param_2 & 0xf;
  bVar2 = param_2[1] >> 4;
  bVar4 = param_2[1] & 0xf;
  bVar3 = param_2[2] >> 4;
  bVar6 = param_2[2] & 0xf;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  param_3[0] = 0.0;
  param_3[1] = 0.0;
  *param_3 = (float)(byte)(bVar1 * bVar1) * fVar7 + *param_1;
  param_3[1] = (float)(byte)(bVar2 * bVar2) * fVar8 + param_1[1];
  param_3[2] = (float)(byte)(bVar3 * bVar3) * fVar9 + param_1[2];
  param_3[4] = param_1[4] - (float)(byte)(bVar5 * bVar5) * fVar7;
  param_3[5] = param_1[5] - (float)(byte)(bVar4 * bVar4) * fVar8;
  param_3[6] = param_1[6] - (float)(byte)(bVar6 * bVar6) * fVar9;
  return;
}

