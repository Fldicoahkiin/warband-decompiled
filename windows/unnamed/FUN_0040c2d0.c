// FUN_0040c2d0  Windows 0x40c2d0

undefined4 __fastcall FUN_0040c2d0(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int **ppiVar7;
  int **ppiVar8;
  int *piStack_cc;
  int **ppiStack_b8;
  int *apiStack_b0 [2];
  int iStack_84;
  float fStack_80;
  float fStack_14;
  char *pcStack_c;
  float *pfStack_4;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    return 0x80004005;
  }
  apiStack_b0[1] = *(int **)(param_1 + 0x674);
  apiStack_b0[0] = (int *)0x40c300;
  (**(code **)(*apiStack_b0[1] + 0x10))();
  apiStack_b0[0] = *(int **)(param_1 + 0x678);
  (**(code **)(*apiStack_b0[0] + 0x14))();
  fVar1 = (float)*(int *)(param_1 + 0x670);
  if (*(int *)(param_1 + 0x670) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  ppiStack_b8 = apiStack_b0 + 3;
  *pfStack_4 = *pfStack_4 - fVar1;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))();
  if (-1 < iVar4) {
    cVar6 = *pcStack_c;
    iVar4 = 0;
    if (cVar6 != '\0') {
      do {
        pcStack_c = pcStack_c + 1;
        if (cVar6 == '\n') {
          *pfStack_4 = fStack_80;
          fVar1 = (float)*(int *)(param_1 + 0x68);
          if (*(int *)(param_1 + 0x68) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fStack_14 = fVar1 * (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x74)) + fStack_14;
        }
        iVar4 = (int)cVar6;
        if ((-1 < iVar4 + -0x20) && (iVar4 + -0x20 < 0x60)) {
          iVar5 = iVar4 * 0x10 + param_1;
          fVar1 = (float)*(int *)(param_1 + 100);
          if (*(int *)(param_1 + 100) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = (fVar1 * (*(float *)(iVar5 + -0x188) -
                           *(float *)((iVar4 + -0x19) * 0x10 + param_1))) /
                  *(float *)(param_1 + 0x6c);
          fVar2 = (float)*(int *)(param_1 + 0x68);
          if (*(int *)(param_1 + 0x68) < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (cVar6 != ' ') {
            apiStack_b0[0] = (int *)((*pfStack_4 + 0.0) - 0.5);
            fVar2 = ((fVar2 * (*(float *)(iVar5 + -0x184) - *(float *)(iVar5 + -0x18c))) /
                     *(float *)(param_1 + 0x6c) + fStack_14) - 0.5;
            apiStack_b0[1] = (int *)fVar2;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            piVar3 = (int *)((fStack_14 + 0.0) - 0.5);
            apiStack_b0[0] = (int *)((*pfStack_4 + 0.0) - 0.5);
            apiStack_b0[1] = piVar3;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8 + 7;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            apiStack_b0[0] = (int *)((*pfStack_4 + fVar1) - 0.5);
            apiStack_b0[1] = (int *)fVar2;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8 + 0xe;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            apiStack_b0[0] = (int *)((*pfStack_4 + fVar1) - 0.5);
            apiStack_b0[1] = piVar3;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8 + 0x15;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            apiStack_b0[0] = (int *)((*pfStack_4 + fVar1) - 0.5);
            apiStack_b0[1] = (int *)fVar2;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8 + 0x1c;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            apiStack_b0[0] = (int *)((*pfStack_4 + 0.0) - 0.5);
            apiStack_b0[1] = piVar3;
            ppiVar7 = apiStack_b0;
            ppiVar8 = ppiStack_b8 + 0x23;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppiVar8 = *ppiVar7;
              ppiVar7 = ppiVar7 + 1;
              ppiVar8 = ppiVar8 + 1;
            }
            ppiStack_b8 = ppiStack_b8 + 0x2a;
            iStack_84 = iStack_84 + 2;
            if (0x126 < (uint)(iStack_84 * 3)) {
              piStack_cc = *(int **)(param_1 + 0x60);
              (**(code **)(*piStack_cc + 0x30))();
              (**(code **)(**(int **)(param_1 + 0x58) + 0x144))
                        (*(int **)(param_1 + 0x58),4,0,iStack_84);
              piStack_cc = (int *)0x0;
              (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))
                        (*(int **)(param_1 + 0x60),0,0,&piStack_cc,0x2000);
              iStack_84 = 0;
            }
          }
          iVar4 = *(int *)(param_1 + 0x670) * 2;
          fVar2 = (float)iVar4;
          if (iVar4 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          *pfStack_4 = (fVar1 - fVar2) + *pfStack_4;
        }
        cVar6 = *pcStack_c;
      } while (cVar6 != '\0');
      iVar4 = iStack_84;
    }
    piStack_cc = (int *)0x40c7f8;
    (**(code **)(**(int **)(param_1 + 0x60) + 0x30))();
    if (iVar4 != 0) {
      piStack_cc = (int *)0x0;
      (**(code **)(**(int **)(param_1 + 0x58) + 0x144))(*(int **)(param_1 + 0x58),4);
    }
  }
  piStack_cc = (int *)0x40c81d;
  (**(code **)(**(int **)(param_1 + 0x674) + 0x14))();
  return 0;
}

