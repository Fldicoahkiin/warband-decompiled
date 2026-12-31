// InternalInertiaTensorComputer::compProjectionIntegrals(hkVector4f const*)  macOS 0x100732430

void FUN_100732430(int *param_1,long param_2)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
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
  float fVar27;
  float fVar28;
  float fVar29;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar13 = 0.0;
  lVar3 = 0;
  fVar10 = 0.0;
  fVar5 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  fVar18 = 0.0;
  do {
    if (*param_1 == 1) {
      fVar29 = *(float *)(param_2 + 8 + lVar3 * 4);
      fVar28 = *(float *)(param_2 + lVar3 * 4);
      lVar2 = (long)*(int *)((long)&DAT_100b43b20 + lVar3) * 0x10;
      fVar26 = *(float *)(param_2 + lVar2);
      fVar25 = *(float *)(param_2 + 8 + lVar2);
    }
    else if (*param_1 == 0) {
      fVar29 = *(float *)(param_2 + 4 + lVar3 * 4);
      fVar28 = *(float *)(param_2 + 8 + lVar3 * 4);
      lVar2 = (long)*(int *)((long)&DAT_100b43b20 + lVar3) * 0x10;
      fVar25 = *(float *)(param_2 + 4 + lVar2);
      fVar26 = *(float *)(param_2 + 8 + lVar2);
    }
    else {
      pfVar1 = (float *)(param_2 + lVar3 * 4);
      fVar29 = *pfVar1;
      fVar28 = pfVar1[1];
      pfVar1 = (float *)(param_2 + (long)*(int *)((long)&DAT_100b43b20 + lVar3) * 0x10);
      fVar25 = *pfVar1;
      fVar26 = pfVar1[1];
    }
    fVar19 = fVar29 * fVar29;
    fVar11 = fVar25 * fVar25;
    fVar12 = fVar25 * 2.0 * fVar29;
    fVar4 = fVar11 * 3.0 + fVar12 + fVar19;
    fVar12 = fVar19 * 3.0 + fVar12 + fVar11;
    fVar21 = fVar26 * fVar26;
    fVar14 = fVar28 * fVar28;
    fVar24 = fVar28 * fVar14;
    fVar27 = fVar26 - fVar28;
    fVar5 = fVar5 + fVar27 * (fVar29 + fVar25);
    fVar20 = (fVar29 + fVar25) * fVar25 + fVar19;
    fVar22 = fVar25 * fVar20 + fVar29 * fVar19;
    fVar6 = fVar27 * fVar20 + fVar6;
    fVar7 = fVar27 * fVar22 + fVar7;
    fVar8 = fVar27 * (fVar25 * fVar22 + fVar19 * fVar19) + fVar8;
    fVar9 = fVar27 * 2.0 + fVar9;
    fVar23 = (fVar28 + fVar26) * fVar26 + fVar14;
    fVar20 = fVar26 * fVar23 + fVar24;
    fVar22 = fVar25 - fVar29;
    fVar15 = fVar22 * fVar23 + fVar15;
    fVar16 = fVar22 * fVar20 + fVar16;
    fVar17 = fVar22 * (fVar26 * fVar20 + fVar14 * fVar14) + fVar17;
    fVar18 = fVar22 * 2.0 + fVar18;
    fVar10 = (fVar12 * fVar28 + fVar4 * fVar26) * fVar27 + fVar10;
    fVar13 = ((fVar29 * fVar19 * 4.0 + fVar25 * fVar12) * fVar28 +
             (fVar25 * fVar11 * 4.0 + fVar29 * fVar4) * fVar26) * fVar27 + fVar13;
    param_1[1] = (int)fVar5;
    param_1[8] = (int)fVar6;
    param_1[9] = (int)fVar7;
    param_1[10] = (int)fVar8;
    param_1[0xb] = (int)fVar9;
    param_1[0xc] = (int)fVar15;
    param_1[0xd] = (int)fVar16;
    param_1[0xe] = (int)fVar17;
    param_1[0xf] = (int)fVar18;
    param_1[2] = (int)fVar10;
    param_1[3] = (int)fVar13;
    fVar29 = ((fVar24 * 4.0 + fVar26 * 3.0 * fVar14 + fVar21 * 2.0 * fVar28 + fVar26 * fVar21) *
              fVar29 + (fVar26 * 2.0 * fVar14 + fVar21 * 3.0 * fVar28 + fVar26 * fVar21 * 4.0 +
                       fVar24) * fVar25) * fVar22 + (float)param_1[4];
    param_1[4] = (int)fVar29;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0xc);
  param_1[8] = (int)(fVar6 * 0.16666667);
  param_1[9] = (int)(fVar7 * 0.083333336);
  param_1[10] = (int)(fVar8 * 0.05);
  param_1[0xb] = (int)(fVar9 * 2.0);
  param_1[0xc] = (int)(fVar15 * -0.16666667);
  param_1[0xd] = (int)(fVar16 * -0.083333336);
  param_1[0xe] = (int)(fVar17 * -0.05);
  param_1[0xf] = (int)(fVar18 * -2.0);
  param_1[1] = (int)(fVar5 * 0.5);
  param_1[2] = (int)(fVar10 * 0.041666668);
  param_1[3] = (int)(fVar13 * 0.016666668);
  param_1[4] = (int)(fVar29 * -0.016666668);
  return;
}

