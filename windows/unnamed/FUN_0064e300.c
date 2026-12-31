// FUN_0064e300  Windows 0x64e300

void __thiscall FUN_0064e300(float *param_1,undefined1 *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  fVar1 = ABS(param_1[1] - param_3[1]);
  fVar2 = ABS(param_1[2] - param_3[2]);
  bVar5 = 8;
  if (param_4 < ABS(*param_1 - *param_3)) {
    bVar5 = 0;
  }
  if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
    fVar1 = ABS(param_1[4] - param_3[4]);
    fVar2 = ABS(param_1[5] - param_3[5]);
    fVar3 = ABS(param_1[6] - param_3[6]);
    bVar5 = 8;
    if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
      bVar5 = 0;
    }
    if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    if ((NAN(fVar3) || NAN(param_4)) || fVar3 < param_4 == (fVar3 == param_4)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 2;
    }
    if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
      fVar1 = ABS(param_1[8] - param_3[8]);
      fVar2 = ABS(param_1[9] - param_3[9]);
      fVar3 = ABS(param_1[10] - param_3[10]);
      if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 4;
      }
      if ((NAN(fVar3) || NAN(param_4)) || fVar3 < param_4 == (fVar3 == param_4)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
        *param_2 = 1;
        return;
      }
    }
  }
  *param_2 = 0;
  return;
}

