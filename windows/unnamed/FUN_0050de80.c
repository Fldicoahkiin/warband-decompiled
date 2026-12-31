// FUN_0050de80  Windows 0x50de80

void __thiscall FUN_0050de80(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = *param_3;
  param_1[7] = param_3[1];
  *param_1 = param_4;
  param_1[1] = param_5;
  iVar5 = 2;
  piVar2 = param_1;
  do {
    piVar2[2] = 1;
    if (0 < *piVar2) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        piVar2[2] = piVar2[2] * 2;
      } while (iVar4 < *piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = FUN_00623e32();
  param_1[10] = iVar5;
  param_2 = (int *)0x0;
  if (0 < param_1[2]) {
    do {
      iVar5 = param_1[3];
      piVar2 = (int *)FUN_00623e32();
      if (piVar2 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar2 = iVar5;
        piVar3 = piVar2 + 1;
        iVar5 = iVar5 + -1;
        if (-1 < iVar5) {
          piVar2 = piVar2 + 7;
          do {
            piVar2[-5] = 0;
            piVar2[-4] = 0;
            piVar2[-3] = 0;
            iVar4 = FUN_005079b0();
            piVar2[-1] = iVar4;
            *piVar2 = 0;
            piVar2[2] = 0;
            piVar2[3] = 0;
            piVar2[4] = 0;
            piVar2 = piVar2 + 0xc;
            iVar5 = iVar5 + -1;
          } while (-1 < iVar5);
        }
      }
      *(int **)(param_1[10] + (int)param_2 * 4) = piVar3;
      iVar5 = 0;
      if (0 < param_1[3]) {
        iVar4 = 0;
        do {
          *(undefined4 *)(*(int *)(param_1[10] + (int)param_2 * 4) + 0x2c + iVar4) = 0;
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 0x30;
        } while (iVar5 < param_1[3]);
      }
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < param_1[2]);
  }
  iVar5 = param_1[2];
  if (iVar5 == 1) {
    param_1[4] = 0x5368d4a5;
    param_1[6] = 0x5368d4a5;
    param_1[8] = 0x3f800000;
  }
  else {
    if (iVar5 == 2) {
      param_1[4] = (int)(((float)param_1[6] + (float)param_1[4]) * 0.5);
      param_1[6] = 0x5368d4a5;
      fVar1 = 1e+12 - (float)param_1[4];
    }
    else {
      fVar1 = ((float)param_1[6] - (float)param_1[4]) / (float)(iVar5 + -2);
    }
    param_1[8] = (int)fVar1;
  }
  iVar5 = param_1[3];
  if (iVar5 == 1) {
    param_1[5] = 0x5368d4a5;
    param_1[7] = 0x5368d4a5;
    param_1[9] = 0x3f800000;
    return;
  }
  if (iVar5 == 2) {
    param_1[5] = (int)(((float)param_1[7] + (float)param_1[5]) * 0.5);
    param_1[7] = 0x5368d4a5;
    param_1[9] = (int)(1e+12 - (float)param_1[5]);
    return;
  }
  param_1[9] = (int)(((float)param_1[7] - (float)param_1[5]) / (float)(iVar5 + -2));
  return;
}

