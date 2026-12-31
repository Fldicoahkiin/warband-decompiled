// FUN_00786000  Windows 0x786000

void FUN_00786000(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  char *pcVar15;
  int unaff_EDI;
  float10 fVar16;
  float local_40;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pcVar15 = (char *)((int)*(short *)(param_1 + 4) + *(int *)(unaff_EDI + 0x4c));
  pfVar11 = (float *)((int)*(short *)(param_1 + 6) + *(int *)(unaff_EDI + 0x4c));
  iVar4 = *(int *)(param_1 + 0x10);
  if ((iVar4 == 0) || (*(char *)(param_1 + 2) == '\0')) {
    pfVar11 = (float *)*param_4;
    *(undefined1 *)(pfVar11 + 1) = 1;
    *pfVar11 = *pfVar11 + 1.1920929e-07;
    *(undefined1 *)pfVar11 = 3;
    *param_4 = pfVar11 + 4;
  }
  else {
    uVar13 = (uint)*(byte *)(param_1 + 3);
    pfVar10 = (float *)((uint)(byte)(&DAT_0084b962)[uVar13] + param_3);
    pfVar12 = (float *)((uint)(byte)(&DAT_0084b961)[uVar13] + param_2);
    pfVar14 = (float *)(uVar13 * 0x10 + param_3);
    fVar16 = (float10)FUN_007568b0(pfVar10[2] * pfVar12[2] +
                                   pfVar10[1] * pfVar12[1] + *pfVar10 * *pfVar12,
                                   pfVar12[2] * (*pfVar10 * pfVar14[1] - pfVar10[1] * *pfVar14) +
                                   pfVar12[1] * (*pfVar14 * pfVar10[2] - *pfVar10 * pfVar14[2]) +
                                   *pfVar12 * (pfVar10[1] * pfVar14[2] - pfVar10[2] * pfVar14[1]));
    fVar1 = (float)fVar16;
    if (*(short *)(param_1 + 8) != 0) {
      fVar2 = *(float *)(*(short *)(param_1 + 8) + 4 + *(int *)(unaff_EDI + 0x4c)) * -1.0;
      for (; 3.1415927 < fVar2 - fVar1; fVar1 = fVar1 + 6.2831855) {
      }
      if (3.1415927 < fVar1 - fVar2) {
        do {
          fVar1 = fVar1 - 6.2831855;
        } while (3.1415927 < fVar1 - fVar2);
      }
    }
    if (*pcVar15 == '\0') {
      *pfVar11 = fVar1;
    }
    iVar5 = *(int *)(unaff_EDI + 0x30);
    pfVar12 = (float *)((uint)*(byte *)(param_1 + 3) * 0x10 + param_2);
    pfVar10 = (float *)*param_4;
    iVar6 = *(int *)(unaff_EDI + 0x34);
    fVar7 = -*pfVar12;
    fVar8 = -pfVar12[1];
    fVar9 = -pfVar12[2];
    fVar1 = *pfVar12;
    fVar2 = pfVar12[1];
    fVar3 = pfVar12[2];
    *pfVar10 = fVar2 * *(float *)(iVar5 + 0x60) + fVar1 * *(float *)(iVar5 + 0x50) +
               fVar3 * *(float *)(iVar5 + 0x70);
    pfVar10[1] = *(float *)(iVar5 + 0x74) * fVar3 +
                 *(float *)(iVar5 + 0x54) * fVar1 + *(float *)(iVar5 + 100) * fVar2;
    pfVar10[2] = fVar3 * *(float *)(iVar5 + 0x78) +
                 *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
    pfVar10[3] = 0.0;
    pfVar10[4] = fVar8 * *(float *)(iVar6 + 0x60) + fVar7 * *(float *)(iVar6 + 0x50) +
                 fVar9 * *(float *)(iVar6 + 0x70);
    pfVar10[5] = *(float *)(iVar6 + 0x74) * fVar9 +
                 *(float *)(iVar6 + 0x54) * fVar7 + *(float *)(iVar6 + 100) * fVar8;
    pfVar10[6] = fVar9 * *(float *)(iVar6 + 0x78) +
                 *(float *)(iVar6 + 0x68) * fVar8 + *(float *)(iVar6 + 0x58) * fVar7;
    pfVar10[7] = 0.0;
    local_40 = 1.0 / (*(float *)(iVar6 + 0x34) * pfVar10[5] * pfVar10[5] +
                      *(float *)(iVar5 + 0x34) * pfVar10[1] * pfVar10[1] +
                      pfVar10[4] * pfVar10[4] * *(float *)(iVar6 + 0x30) +
                      *pfVar10 * *pfVar10 * *(float *)(iVar5 + 0x30) +
                      *(float *)(iVar6 + 0x38) * pfVar10[6] * pfVar10[6] +
                      *(float *)(iVar5 + 0x38) * pfVar10[2] * pfVar10[2] + 1.1920929e-07);
    pfVar10[3] = local_40;
    FUN_00790150(iVar4,&local_40,&local_28);
    pfVar12 = (float *)*param_4;
    pfVar10[7] = *(float *)(unaff_EDI + 8) * local_28;
    *pfVar12 = *pfVar12 + 1.1920929e-07;
    *(undefined1 *)pfVar12 = 0xf;
    pfVar12[8] = local_20 * *(float *)(unaff_EDI + 4);
    fVar1 = *(float *)(unaff_EDI + 4);
    *param_4 = pfVar12 + 0x10;
    pfVar12[9] = local_1c * fVar1;
    pfVar12[10] = local_24;
    pfVar12[0xb] = local_18;
    pfVar12[0xc] = local_14;
    if ((*(float *)(param_1 + 0xc) != *pfVar11) || (*pcVar15 == '\0')) {
      *pfVar11 = *(float *)(param_1 + 0xc);
      *pcVar15 = '\x01';
      return;
    }
  }
  return;
}

