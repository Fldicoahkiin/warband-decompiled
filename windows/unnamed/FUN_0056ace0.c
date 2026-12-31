// FUN_0056ace0  Windows 0x56ace0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0056ace0(int param_1,uint param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int iStack_3d8dc;
  float *pfStack_3d8d8;
  float fStack_3d8d4;
  float fStack_3d8d0;
  int iStack_3d8cc;
  int iStack_3d8c8;
  float fStack_3d8c4;
  float fStack_3d8c0;
  int *piStack_3d8bc;
  int *piStack_3d8b8;
  int aiStack_3d884 [8];
  int aiStack_3d864 [63001];
  
  if (param_3 == 1) {
    iStack_3d8cc = 4;
  }
  else {
    iStack_3d8cc = 8;
  }
  iVar8 = *(int *)(param_1 + 0x9fc);
  if (-1 < iVar8) {
    iVar4 = *(int *)(param_1 + 0x9f8);
    piVar7 = aiStack_3d884 + 8;
    iVar9 = iVar8 + 1;
    do {
      if (-1 < iVar4) {
        iVar5 = iVar4 + 1;
        piVar3 = piVar7;
        do {
          *piVar3 = 0;
          piVar3 = piVar3 + 0xfb;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      piVar7 = piVar7 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iStack_3d8c8 = 0;
  if (-1 < iVar8) {
    piStack_3d8bc = aiStack_3d884 + 8;
    pfStack_3d8d8 = (float *)(param_1 + 0xa44);
    do {
      iVar8 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        piStack_3d8b8 = piStack_3d8bc;
        pfVar6 = pfStack_3d8d8;
        do {
          fStack_3d8c4 = 0.0;
          iVar9 = 0;
          fStack_3d8c0 = 0.0;
          fStack_3d8d4 = 0.0;
          iStack_3d8dc = 0;
          fStack_3d8d0 = 0.0;
          if (iStack_3d8cc == 0) {
LAB_0056af4c:
            if ((param_4 != 0) && (iStack_3d8dc != 0)) goto LAB_0056af62;
          }
          else {
            do {
              iVar5 = (&DAT_00814e2c)[aiStack_3d884[iVar9] * 2] + iStack_3d8c8;
              iVar4 = (&DAT_00814e28)[aiStack_3d884[iVar9] * 2] + iVar8;
              if ((((-1 < iVar4) && (iVar4 <= *(int *)(param_1 + 0x9f8))) && (-1 < iVar5)) &&
                 ((iVar5 <= *(int *)(param_1 + 0x9fc) &&
                  (iVar4 = (iVar4 * 0xfb + iVar5) * 0x94 + param_1,
                  (*(uint *)(iVar4 + 0xa24) & param_2) != 0)))) {
                iStack_3d8dc = iStack_3d8dc + 1;
                fVar1 = (pfVar6[-0xf] - *(float *)(iVar4 + 0xa08)) * 0.3;
                fVar2 = (pfVar6[-0xe] - *(float *)(iVar4 + 0xa0c)) * 0.3;
                fStack_3d8c4 = (fVar1 * *(float *)(iVar4 + 0xa44) -
                               fVar2 * *(float *)(iVar4 + 0xa40)) + *(float *)(iVar4 + 0xa38) +
                               fStack_3d8c4;
                fStack_3d8c0 = *(float *)(iVar4 + 0xa3c) +
                               fVar1 * *(float *)(iVar4 + 0xa40) + *(float *)(iVar4 + 0xa44) * fVar2
                               + fStack_3d8c0;
                fStack_3d8d4 = *(float *)(iVar4 + 0xa40) + fStack_3d8d4;
                fStack_3d8d0 = *(float *)(iVar4 + 0xa44) + fStack_3d8d0;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iStack_3d8cc);
            if (iStack_3d8dc < 1) goto LAB_0056af4c;
LAB_0056af62:
            *piStack_3d8b8 = 1;
            fVar1 = 1.0 / (float)iStack_3d8dc;
            pfVar6[-3] = fVar1 * fStack_3d8c4;
            pfVar6[-2] = fStack_3d8c0 * fVar1;
            pfVar6[-1] = fStack_3d8d4 * fVar1;
            *pfVar6 = fVar1 * fStack_3d8d0;
            fVar10 = (float10)FUN_00623ff0();
            fVar1 = (float)fVar10;
            if (fVar1 <= 0.0) {
              pfVar6[-1] = 0.0;
              fVar1 = 1.0;
            }
            else {
              pfVar6[-1] = pfVar6[-1] / fVar1;
              fVar1 = *pfVar6 / fVar1;
            }
            *pfVar6 = fVar1;
          }
          piStack_3d8b8 = piStack_3d8b8 + 0xfb;
          iVar8 = iVar8 + 1;
          pfVar6 = pfVar6 + 0x2447;
        } while (iVar8 <= *(int *)(param_1 + 0x9f8));
      }
      piStack_3d8bc = piStack_3d8bc + 1;
      iStack_3d8c8 = iStack_3d8c8 + 1;
      pfStack_3d8d8 = pfStack_3d8d8 + 0x25;
    } while (iStack_3d8c8 <= *(int *)(param_1 + 0x9fc));
  }
  if ((param_4 != 0) && (iVar8 = 0, -1 < *(int *)(param_1 + 0x9fc))) {
    pfStack_3d8d8 = (float *)(param_1 + 0xa24);
    piVar7 = aiStack_3d884 + 8;
    do {
      iVar9 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        pfVar6 = pfStack_3d8d8;
        piVar3 = piVar7;
        do {
          if (*piVar3 != 0) {
            *pfVar6 = (float)((uint)*pfVar6 | param_4);
          }
          iVar9 = iVar9 + 1;
          piVar3 = piVar3 + 0xfb;
          pfVar6 = pfVar6 + 0x2447;
        } while (iVar9 <= *(int *)(param_1 + 0x9f8));
      }
      iVar8 = iVar8 + 1;
      pfStack_3d8d8 = pfStack_3d8d8 + 0x25;
      piVar7 = piVar7 + 1;
    } while (iVar8 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

