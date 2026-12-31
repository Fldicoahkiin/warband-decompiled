// FUN_00778760  Windows 0x778760

undefined4 FUN_00778760(int *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *pfVar35;
  
  iVar27 = *param_1;
  pfVar1 = (float *)((int)param_4 * 0x10 + iVar27);
  pfVar2 = (float *)((int)param_3 * 0x10 + iVar27);
  pfVar35 = (float *)((int)param_2 * 0x10 + iVar27);
  fVar28 = *(float *)((int)param_3 * 0x10 + 4 + iVar27) * pfVar1[2] - pfVar2[2] * pfVar1[1];
  fVar29 = pfVar2[2] * *pfVar1 - *pfVar2 * pfVar1[2];
  fVar30 = pfVar1[1] * *pfVar2 - pfVar2[1] * *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar35[2];
  fVar5 = pfVar1[2];
  fVar6 = pfVar35[1];
  fVar7 = pfVar1[2];
  fVar8 = *pfVar35;
  fVar9 = *pfVar1;
  fVar10 = pfVar35[2];
  fVar11 = *pfVar1;
  fVar12 = pfVar35[1];
  fVar13 = pfVar1[1];
  fVar14 = *pfVar35;
  fVar15 = pfVar35[1];
  fVar16 = pfVar2[2];
  fVar17 = pfVar35[2];
  fVar18 = pfVar2[1];
  fVar19 = *pfVar2;
  fVar20 = pfVar35[2];
  fVar21 = pfVar2[2];
  fVar22 = *pfVar35;
  fVar23 = pfVar2[1];
  fVar24 = *pfVar35;
  fVar25 = *pfVar2;
  fVar26 = pfVar35[1];
  fVar31 = fVar29 * pfVar35[1] + fVar28 * *pfVar35 + fVar30 * pfVar35[2];
  if (ABS(fVar31) < 1.1920929e-07) {
    return 1;
  }
  fVar32 = -pfVar35[3];
  fVar33 = -pfVar2[3];
  fVar34 = -pfVar1[3];
  param_5[4] = param_2;
  param_5[5] = param_3;
  param_5[6] = param_4;
  *param_5 = fVar33 * (fVar3 * fVar4 - fVar5 * fVar6) + fVar32 * fVar28 +
             fVar34 * (fVar15 * fVar16 - fVar17 * fVar18);
  param_5[1] = (fVar19 * fVar20 - fVar21 * fVar22) * fVar34 +
               (fVar7 * fVar8 - fVar9 * fVar10) * fVar33 + fVar32 * fVar29;
  param_5[2] = fVar32 * fVar30 + (fVar11 * fVar12 - fVar13 * fVar14) * fVar33 +
               (fVar23 * fVar24 - fVar25 * fVar26) * fVar34;
  param_5[3] = 0.0;
  fVar31 = 1.0 / fVar31;
  *param_5 = fVar31 * *param_5;
  param_5[1] = param_5[1] * fVar31;
  param_5[2] = param_5[2] * fVar31;
  param_5[3] = fVar31 * param_5[3];
  if ((int)param_3 < (int)param_2) {
    param_5[4] = param_3;
    param_5[5] = param_2;
  }
  return 0;
}

