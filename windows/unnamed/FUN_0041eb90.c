// FUN_0041eb90  Windows 0x41eb90

float * FUN_0041eb90(float *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = param_2[2];
  bVar2 = param_2[1];
  bVar3 = *param_2;
  param_1[3] = (float)param_2[3] / 255.0;
  *param_1 = (float)bVar1 / 255.0;
  param_1[1] = (float)bVar2 / 255.0;
  param_1[2] = (float)bVar3 / 255.0;
  return param_1;
}

