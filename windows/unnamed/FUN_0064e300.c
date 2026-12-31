// FUN_0064e300  Windows 0x64e300

undefined1 * __thiscall FUN_0064e300(void *this,undefined1 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  fVar1 = ABS(*(float *)((int)this + 4) - param_2[1]);
  fVar2 = ABS(*(float *)((int)this + 8) - param_2[2]);
  bVar5 = 8;
  if (param_3 < ABS(*(float *)this - *param_2)) {
    bVar5 = 0;
  }
  if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
    fVar1 = ABS(*(float *)((int)this + 0x10) - param_2[4]);
    fVar2 = ABS(*(float *)((int)this + 0x14) - param_2[5]);
    fVar3 = ABS(*(float *)((int)this + 0x18) - param_2[6]);
    bVar5 = 8;
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar5 = 0;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 2;
    }
    if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
      fVar1 = ABS(*(float *)((int)this + 0x20) - param_2[8]);
      fVar2 = ABS(*(float *)((int)this + 0x24) - param_2[9]);
      fVar3 = ABS(*(float *)((int)this + 0x28) - param_2[10]);
      if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 4;
      }
      if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
        *param_1 = 1;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  return param_1;
}

