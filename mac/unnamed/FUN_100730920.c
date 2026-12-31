// FUN_100730920  macOS 0x100730920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100730920(float param_1,long *param_2,float *param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  
  if (DAT_103b778d8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00010073092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*DAT_103b778d8)();
    return uVar4;
  }
  iVar1 = (int)param_2[1];
  uVar14 = DAT_100b47200;
  uVar16 = DAT_100b47200._4_4_;
  uVar18 = DAT_100b47200._8_4_;
  uVar20 = DAT_100b47200._12_4_;
  uVar6 = uVar14 ^ 0x80000000;
  uVar8 = uVar16 ^ 0x80000000;
  uVar10 = uVar18 ^ 0x80000000;
  uVar12 = uVar20 ^ 0x80000000;
  if (iVar1 < 1) {
    auVar21._0_8_ = (ulong)DAT_100b47200 ^ 0x8000000080000000;
    auVar21._8_4_ = uVar10;
    auVar21._12_4_ = uVar12;
    auVar23 = _DAT_100b47200;
  }
  else {
    iVar3 = 0;
    iVar5 = iVar1;
    do {
      auVar23._4_4_ = uVar16;
      auVar23._0_4_ = uVar14;
      auVar23._8_4_ = uVar18;
      auVar23._12_4_ = uVar20;
      auVar23 = minps(*(undefined1 (*) [16])((long)iVar3 + *param_2),auVar23);
      auVar2._4_4_ = uVar8;
      auVar2._0_4_ = uVar6;
      auVar2._8_4_ = uVar10;
      auVar2._12_4_ = uVar12;
      auVar21 = maxps(*(undefined1 (*) [16])((long)iVar3 + *param_2),auVar2);
      iVar3 = iVar3 + *(int *)((long)param_2 + 0xc);
      iVar5 = iVar5 + -1;
      uVar14 = auVar23._0_4_;
      uVar16 = auVar23._4_4_;
      uVar18 = auVar23._8_4_;
      uVar20 = auVar23._12_4_;
      uVar6 = auVar21._0_4_;
      uVar8 = auVar21._4_4_;
      uVar10 = auVar21._8_4_;
      uVar12 = auVar21._12_4_;
    } while (iVar5 != 0);
  }
  fVar7 = 0.0;
  fVar9 = 0.0;
  fVar11 = 0.0;
  fVar13 = 0.0;
  fVar15 = 0.0;
  fVar17 = 0.0;
  fVar19 = 0.0;
  if (iVar1 != 0) {
    fVar15 = auVar21._0_4_ - auVar23._0_4_;
    fVar17 = auVar21._4_4_ - auVar23._4_4_;
    fVar19 = auVar21._8_4_ - auVar23._8_4_;
    fVar7 = fVar15 * 0.5 + auVar23._0_4_;
    fVar9 = fVar17 * 0.5 + auVar23._4_4_;
    fVar11 = fVar19 * 0.5 + auVar23._8_4_;
    fVar13 = (auVar21._12_4_ - auVar23._12_4_) * 0.5 + auVar23._12_4_;
  }
  fVar22 = fVar15 * 0.5 + param_1;
  fVar15 = fVar17 * 0.5 + param_1;
  param_1 = fVar19 * 0.5 + param_1;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  param_3[1] = 1.0;
  *param_3 = fVar15 * fVar22 * param_1 * 8.0;
  param_3[0x12] = 0.0;
  param_3[0x13] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0x11] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_3[8] = 0.0;
  param_3[9] = 0.0;
  param_3[8] = (fVar15 * fVar15 + param_1 * param_1) * 0.33333334;
  param_3[0xd] = (param_1 * param_1 + fVar22 * fVar22) * 0.33333334;
  param_3[0x12] = (fVar22 * fVar22 + fVar15 * fVar15) * 0.33333334;
  param_3[4] = fVar7;
  param_3[5] = fVar9;
  param_3[6] = fVar11;
  param_3[7] = fVar13;
  param_3[1] = 1.0;
  return 0;
}

