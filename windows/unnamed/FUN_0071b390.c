// FUN_0071b390  Windows 0x71b390

int FUN_0071b390(float param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  param_2 = (int *)(*(float *)(*(char *)(*param_2 + 0x1c) * 0x40 + 0x1c54 + *param_5) *
                   (float)param_2[2]);
  iVar4 = -1;
  iVar2 = 0;
  if (3 < param_4) {
    pfVar3 = (float *)(param_3 + 8);
    do {
      if ((float)param_2 < ABS(pfVar3[-2]) * param_1) {
        iVar4 = iVar2;
        param_2 = (int *)(ABS(pfVar3[-2]) * param_1);
      }
      if ((float)param_2 < ABS(pfVar3[-1]) * param_1) {
        iVar4 = iVar2 + 1;
        param_2 = (int *)(ABS(pfVar3[-1]) * param_1);
      }
      if ((float)param_2 < ABS(*pfVar3) * param_1) {
        iVar4 = iVar2 + 2;
        param_2 = (int *)(ABS(*pfVar3) * param_1);
      }
      if ((float)param_2 < ABS(pfVar3[1]) * param_1) {
        iVar4 = iVar2 + 3;
        param_2 = (int *)(ABS(pfVar3[1]) * param_1);
      }
      iVar2 = iVar2 + 4;
      pfVar3 = pfVar3 + 4;
    } while (iVar2 < param_4 + -3);
  }
  for (; iVar2 < param_4; iVar2 = iVar2 + 1) {
    fVar1 = ABS(*(float *)(param_3 + iVar2 * 4)) * param_1;
    if ((float)param_2 < fVar1) {
      iVar4 = iVar2;
      param_2 = (int *)fVar1;
    }
  }
  return iVar4;
}

