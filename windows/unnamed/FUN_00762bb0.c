// FUN_00762bb0  Windows 0x762bb0

float10 __fastcall FUN_00762bb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float fStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar6 = *(int *)(param_1 + 8);
  fVar11 = (float10)0;
  fStack_44 = (float)fVar11;
  switch(*(undefined4 *)(iVar6 + 0x188)) {
  case 0:
    goto switchD_00768103_caseD_0;
  case 1:
    piVar7 = *(int **)(iVar6 + 0x14);
    iVar6 = *piVar7;
    piStack_30 = (int *)((float)piVar7[4] - *(float *)(iVar6 + 0x10));
    fStack_2c = (float)piVar7[5] - *(float *)(iVar6 + 0x14);
    fStack_28 = (float)piVar7[6] - *(float *)(iVar6 + 0x18);
    fVar11 = (float10)FUN_00623ff0();
    return (float10)(float)fVar11;
  case 2:
    piStack_3c = *(int **)(iVar6 + 0x18);
    piStack_30 = (int *)0x0;
    fStack_2c = 0.0;
    fStack_28 = -0.0;
    if (0 < (int)piStack_3c) {
      FUN_00645390(&piStack_30,((int)piStack_3c < 0) - 1 & (uint)piStack_3c,0x10);
    }
    piVar4 = piStack_30;
    puVar2 = *(undefined4 **)(iVar6 + 0x14);
    piVar7 = piStack_30;
    while (puVar2 != (undefined4 *)0x0) {
      *piVar7 = puVar2[4];
      piVar7[1] = puVar2[5];
      piVar7[2] = puVar2[6];
      piVar1 = puVar2 + 7;
      puVar2 = (undefined4 *)*puVar2;
      piVar7[3] = *piVar1;
      piVar7 = piVar7 + 4;
    }
    fStack_2c = (float)piStack_3c;
    if (0 < (int)piStack_3c) {
      iVar6 = ((int)piStack_3c - 1U) * 0x10;
      pfVar10 = (float *)(piStack_30 + 2);
      iVar9 = -8 - (int)piStack_30;
      do {
        fStack_20 = *(float *)(iVar6 + (int)piVar4) - pfVar10[-2];
        fStack_1c = *(float *)(iVar6 + 4 + (int)piVar4) - pfVar10[-1];
        fStack_18 = *(float *)(iVar6 + 8 + (int)piVar4) - *pfVar10;
        fVar11 = (float10)FUN_00623ff0();
        iVar6 = iVar9 + (int)pfVar10;
        fStack_44 = (float)fVar11 + fStack_44;
        pfVar10 = pfVar10 + 4;
        piStack_3c = (int *)((int)piStack_3c - 1);
      } while (piStack_3c != (int *)0x0);
    }
    fVar5 = fStack_28;
    if (-1 < (int)fStack_28) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(piStack_30,(int)fVar5 << 4,0x18);
      return (float10)fStack_44;
    }
    break;
  case 3:
    piStack_3c = *(int **)(iVar6 + 0x20);
    if (piStack_3c != (int *)0x0) {
      do {
        piStack_40 = piStack_3c + 2;
        iStack_38 = 0;
        do {
          iVar8 = 0;
          iVar6 = piStack_3c[(9 >> ((char)iStack_38 * '\x02' & 0x1fU) & 3U) + 2];
          iVar9 = *piStack_40;
          piVar7 = (int *)(iVar9 + 0x20);
          do {
            iVar3 = *(int *)((iVar6 - iVar9) + (int)piVar7);
            if (*piVar7 < iVar3) break;
            if (iVar3 < *piVar7) {
              if ((piStack_40[3] & 0xfffffffcU) != 0) goto LAB_0076838f;
              break;
            }
            iVar8 = iVar8 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar8 < 3);
          if ((piStack_3c[0xe] == -1) ||
             (piStack_3c[0xe] != *(int *)((piStack_40[3] & 0xfffffffcU) + 0x38))) {
            fStack_20 = *(float *)(iVar9 + 0x10) - *(float *)(iVar6 + 0x10);
            fStack_1c = *(float *)(iVar9 + 0x14) - *(float *)(iVar6 + 0x14);
            fStack_18 = *(float *)(iVar9 + 0x18) - *(float *)(iVar6 + 0x18);
            fVar11 = (float10)FUN_00623ff0();
            fStack_44 = (float)fVar11 + fStack_44;
          }
LAB_0076838f:
          piStack_40 = piStack_40 + 1;
          iStack_38 = iStack_38 + 1;
        } while (iStack_38 < 3);
        piStack_3c = (int *)*piStack_3c;
        if (piStack_3c == (int *)0x0) {
          return (float10)fStack_44;
        }
      } while( true );
    }
  }
  fVar11 = (float10)fStack_44;
switchD_00768103_caseD_0:
  return fVar11;
}

