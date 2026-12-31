// FUN_1008af810  macOS 0x1008af810

void FUN_1008af810(float param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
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
  float afStack_98 [2];
  undefined *puStack_90;
  float local_88 [32];
  long local_8;
  
  puVar7 = PTR____stack_chk_guard_100c10798;
  local_8 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *(int *)(param_2 + 0x18);
  fVar23 = *param_3;
  fVar22 = param_3[1];
  fVar21 = param_3[2];
  fVar20 = param_3[3];
  fVar18 = param_3[4];
  fVar17 = param_3[5];
  fVar19 = param_3[6];
  fVar24 = param_3[7];
  fVar12 = param_3[8];
  fVar11 = param_3[9];
  fVar13 = param_3[10];
  fVar14 = param_3[0xb];
  fVar15 = param_3[0xc];
  fVar16 = param_3[0xd];
  fVar5 = param_3[0xe];
  fVar6 = param_3[0xf];
  pfVar8 = afStack_98 + (long)iVar4 * 4;
  pfVar10 = (float *)((long)iVar4 * 0x10 + 0x18 + param_2);
  iVar9 = iVar4;
  do {
    fVar1 = pfVar10[-2];
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    *pfVar8 = fVar3 * fVar12 + fVar2 * fVar18 + fVar1 * fVar23 + fVar15;
    pfVar8[1] = fVar3 * fVar11 + fVar2 * fVar17 + fVar1 * fVar22 + fVar16;
    pfVar8[2] = fVar3 * fVar13 + fVar2 * fVar19 + fVar1 * fVar21 + fVar5;
    pfVar8[3] = fVar3 * fVar14 + fVar2 * fVar24 + fVar1 * fVar20 + fVar6;
    pfVar8 = pfVar8 + -4;
    pfVar10 = pfVar10 + -4;
    iVar9 = iVar9 + -1;
  } while (0 < iVar9);
  fVar23 = 3.40282e+38;
  fVar22 = 3.40282e+38;
  fVar21 = 3.40282e+38;
  fVar20 = -3.40282e+38;
  fVar18 = -3.40282e+38;
  fVar17 = -3.40282e+38;
  fVar19 = 0.0;
  if (iVar4 < 1) {
    fVar24 = 0.0;
  }
  else {
    pfVar10 = (float *)(param_2 + 0x2c);
    pfVar8 = afStack_98 + 7;
    fVar19 = 0.0;
    iVar9 = 0;
    fVar24 = 0.0;
    do {
      fVar12 = *pfVar10;
      fVar15 = pfVar8[-1] - fVar12;
      fVar16 = fVar12 + pfVar8[-3];
      fVar14 = pfVar8[-3] - fVar12;
      fVar11 = fVar12 + pfVar8[-2];
      fVar13 = pfVar8[-2] - fVar12;
      fVar12 = fVar12 + pfVar8[-1];
      if (fVar14 <= fVar23) {
        fVar23 = fVar14;
      }
      if (fVar13 <= fVar22) {
        fVar22 = fVar13;
      }
      if (fVar15 <= fVar21) {
        fVar21 = fVar15;
      }
      fVar13 = *pfVar8 - param_1;
      if (fVar13 <= fVar24) {
        fVar24 = fVar13;
      }
      if (fVar20 <= fVar16) {
        fVar20 = fVar16;
      }
      if (fVar18 <= fVar11) {
        fVar18 = fVar11;
      }
      if (fVar17 <= fVar12) {
        fVar17 = fVar12;
      }
      fVar12 = *pfVar8 + param_1;
      if (fVar19 <= fVar12) {
        fVar19 = fVar12;
      }
      pfVar10 = pfVar10 + 4;
      pfVar8 = pfVar8 + 4;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
    fVar19 = fVar19 + 0.0;
  }
  *param_4 = fVar23 - param_1;
  param_4[1] = fVar22 - param_1;
  param_4[2] = fVar21 - param_1;
  param_4[3] = fVar24;
  param_4[4] = fVar20 + param_1;
  param_4[5] = fVar18 + param_1;
  param_4[6] = fVar17 + param_1;
  param_4[7] = fVar19;
  if (*(long *)puVar7 != local_8) {
                    /* WARNING: Subroutine does not return */
    puStack_90 = &UNK_1008af9ef;
    ___stack_chk_fail();
  }
  return;
}

