// FUN_0072e780  Windows 0x72e780

float10 __thiscall FUN_0072e780(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  pfVar1 = (float *)(param_2 + 0xe);
  pfVar2 = (float *)(param_2 + 3);
  pfVar3 = (float *)(param_2 + 2);
  if (*param_2 < param_2[1]) {
    fVar4 = (float)param_2[3] - (float)param_2[2];
    if (fVar4 <= *(float *)(param_1 + 0x1c)) {
      param_2 = (int *)fVar4;
    }
    else {
      param_2 = (int *)*(float *)(param_1 + 0x1c);
    }
    if (fVar4 + (float)param_2 <= 0.0) {
      fVar4 = 3.4028202e+37;
    }
    else {
      fVar4 = 1.0 / (fVar4 + (float)param_2);
    }
  }
  else {
    fVar4 = (float)param_2[4];
  }
  fVar6 = (float10)(fVar4 * (*pfVar1 - (*pfVar2 + *pfVar3) * 0.5));
  if ((float10)0 < fVar6) {
    return (float10)0;
  }
  fVar4 = (float)(fVar6 * fVar6);
  fVar5 = fVar4 * fVar4;
  return (float10)((fVar5 * fVar5 * 1500.0 + fVar4 * 2.9 + fVar5 * 3.0) * *(float *)(param_1 + 0x14)
                  );
}

