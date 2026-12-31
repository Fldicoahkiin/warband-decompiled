// FUN_00644da0  Windows 0x644da0

void __thiscall FUN_00644da0(int param_1,undefined1 *param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 local_25 [33];
  
  pcVar3 = (char *)FUN_0064e300(local_25,param_3,param_4);
  if (*pcVar3 != '\0') {
    fVar1 = ABS(*(float *)(param_1 + 0x34) - *(float *)(param_3 + 0x34));
    fVar2 = ABS(*(float *)(param_1 + 0x38) - *(float *)(param_3 + 0x38));
    if (param_4 < ABS(*(float *)(param_1 + 0x30) - *(float *)(param_3 + 0x30))) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    if ((byte)(bVar4 | bVar5 | bVar6) == 0xe) {
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

