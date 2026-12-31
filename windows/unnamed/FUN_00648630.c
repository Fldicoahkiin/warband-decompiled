// FUN_00648630  Windows 0x648630

void __thiscall FUN_00648630(float *param_1,undefined1 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  if (((ABS((param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1]) - 1.0) <=
        param_3) &&
      (ABS((param_1[6] * param_1[6] + param_1[4] * param_1[4] + param_1[5] * param_1[5]) - 1.0) <=
       param_3)) &&
     (ABS((param_1[10] * param_1[10] + param_1[8] * param_1[8] + param_1[9] * param_1[9]) - 1.0) <=
      param_3)) {
    fVar1 = ABS((param_1[6] * param_1[1] - param_1[5] * param_1[2]) - param_1[8]);
    fVar2 = ABS((param_1[4] * param_1[2] - *param_1 * param_1[6]) - param_1[9]);
    fVar3 = ABS((*param_1 * param_1[5] - param_1[4] * param_1[1]) - param_1[10]);
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    *param_2 = (byte)(bVar4 | bVar5 | bVar6) == 0xe;
    return;
  }
  *param_2 = 0;
  return;
}

