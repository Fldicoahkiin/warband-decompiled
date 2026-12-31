// FUN_100769700  macOS 0x100769700

void FUN_100769700(long param_1,undefined8 param_2,int param_3,long param_4,int param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar3 = (long)param_3;
  lVar5 = (long)*(int *)(param_4 + 4) * 0x6c + *(long *)(param_1 + 0x10);
  fVar7 = *(float *)(lVar5 + 4 + lVar3 * 8);
  fVar6 = *(float *)(lVar5 + 8 + lVar3 * 8);
  *(float *)(param_4 + 8) = fVar7;
  *(float *)(param_4 + 0xc) = fVar6;
  if (1 < param_5) {
    pfVar4 = (float *)(param_4 + 0x20);
    param_5 = param_5 + -1;
    do {
      lVar5 = (long)(int)pfVar4[-2] * 0x6c + *(long *)(param_1 + 0x10);
      fVar1 = *(float *)(lVar5 + 4 + lVar3 * 8);
      fVar2 = *(float *)(lVar5 + 8 + lVar3 * 8);
      pfVar4[-1] = fVar1;
      *pfVar4 = fVar2;
      if (fVar1 <= fVar7) {
        fVar7 = fVar1;
      }
      if (fVar6 <= fVar2) {
        fVar6 = fVar2;
      }
      pfVar4 = pfVar4 + 5;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  *param_6 = fVar7;
  *param_7 = fVar6;
  return;
}

