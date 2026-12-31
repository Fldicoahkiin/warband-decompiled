// FUN_0044de50  Windows 0x44de50

void __thiscall FUN_0044de50(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 8);
  fVar4 = (float)(*(int **)(param_1 + 4))[iVar7 + -1];
  fVar2 = (float)**(int **)(param_1 + 4);
  if (fVar2 <= *param_4) {
    fVar1 = *param_4;
    fVar2 = fVar4;
    if ((NAN(fVar4) || NAN(fVar1)) || fVar4 < fVar1 == (fVar4 == fVar1)) {
      fVar2 = *param_4;
    }
  }
  iVar5 = *param_2;
  if ((-1 < iVar5) && (iVar5 < iVar7 + -1)) {
    iVar3 = *(int *)(param_1 + 4);
    fVar4 = (float)*(int *)(iVar3 + iVar5 * 4);
    iVar6 = iVar3 + iVar5 * 4;
    if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
      if ((0 < iVar5) &&
         (fVar4 = (float)*(int *)(iVar6 + -4),
         (!NAN(fVar4) && !NAN(fVar2)) && fVar4 < fVar2 != (fVar4 == fVar2))) {
        *param_2 = iVar5 + -1;
        goto LAB_0044df30;
      }
    }
    else {
      if (fVar2 < (float)*(int *)(iVar6 + 4)) goto LAB_0044df30;
      if ((iVar5 < iVar7 + -2) && (fVar2 < (float)*(int *)(iVar3 + 8 + iVar5 * 4))) {
        *param_2 = iVar5 + 1;
        goto LAB_0044df30;
      }
    }
  }
  iVar5 = iVar7 + -1;
  iVar6 = 0;
  if (0 < iVar7 + -2) {
    iVar7 = iVar6;
    do {
      iVar6 = iVar5 + iVar7 >> 1;
      if (fVar2 < (float)*(int *)(*(int *)(param_1 + 4) + iVar6 * 4)) {
        iVar5 = iVar6;
        iVar6 = iVar7;
      }
      iVar7 = iVar6;
    } while (iVar6 < iVar5 + -1);
  }
  *param_2 = iVar6;
LAB_0044df30:
  iVar7 = *(int *)(*(int *)(param_1 + 4) + *param_2 * 4);
  *param_3 = (fVar2 - (float)iVar7) /
             (float)(*(int *)(*(int *)(param_1 + 4) + *param_2 * 4 + 4) - iVar7);
  return;
}

