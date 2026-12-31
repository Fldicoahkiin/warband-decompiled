// FUN_012370e0  Linux 0x12370e0

int FUN_012370e0(float *param_1,float *param_2,int param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  int iVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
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
  float fVar21;
  float fVar22;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar23 [16];
  
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = "TtrcMultiSpher";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  if (param_3 < 1) {
    iVar6 = 0;
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    do {
      fVar9 = param_2[3];
      fVar7 = *param_1 - *param_2;
      fVar10 = param_1[1] - param_2[1];
      fVar12 = param_1[2] - param_2[2];
      fVar18 = fVar7 * fVar7;
      fVar21 = fVar10 * fVar10;
      fVar22 = fVar12 * fVar12;
      fVar14 = (param_1[4] - *param_2) - fVar7;
      fVar15 = (param_1[5] - param_2[1]) - fVar10;
      fVar16 = (param_1[6] - param_2[2]) - fVar12;
      fVar7 = fVar7 * fVar14;
      fVar10 = fVar10 * fVar15;
      fVar12 = fVar12 * fVar16;
      auVar23._4_4_ = fVar18;
      auVar23._0_4_ = fVar18;
      auVar23._8_4_ = fVar18;
      auVar23._12_4_ = fVar18;
      fVar8 = fVar12 + fVar10 + fVar7;
      fVar11 = fVar12 + fVar10 + fVar7;
      fVar13 = fVar12 + fVar10 + fVar7;
      fVar12 = fVar12 + fVar10 + fVar7;
      fVar8 = fVar8 + fVar8;
      fVar11 = fVar11 + fVar11;
      fVar13 = fVar13 + fVar13;
      fVar12 = fVar12 + fVar12;
      if (fVar8 < 0.0) {
        fVar14 = fVar14 * fVar14;
        fVar15 = fVar15 * fVar15;
        fVar16 = fVar16 * fVar16;
        fVar7 = fVar16 + fVar15 + fVar14;
        fVar10 = fVar16 + fVar15 + fVar14;
        fVar17 = fVar16 + fVar15 + fVar14;
        fVar16 = fVar16 + fVar15 + fVar14;
        auVar19._0_4_ =
             fVar8 * fVar8 -
             fVar7 * (float)0x40800000 * ((fVar22 + fVar21 + fVar18) - fVar9 * fVar9);
        auVar19._4_4_ =
             fVar11 * fVar11 -
             fVar10 * (float)0x40800000 * ((fVar22 + fVar21 + fVar18) - fVar9 * fVar9);
        auVar19._8_4_ =
             fVar13 * fVar13 -
             fVar17 * (float)0x40800000 * ((fVar22 + fVar21 + fVar18) - fVar9 * fVar9);
        auVar19._12_4_ =
             fVar12 * fVar12 -
             fVar16 * (float)0x40800000 * ((fVar22 + fVar21 + fVar18) - fVar9 * fVar9);
        if (0.0 < auVar19._0_4_) {
          auVar23 = rsqrtps(auVar23,auVar19);
          fVar9 = auVar23._0_4_;
          auVar20._0_4_ = 0.0 - fVar8;
          auVar20._4_4_ = 0.0 - fVar11;
          auVar20._8_4_ = 0.0 - fVar13;
          auVar20._12_4_ = 0.0 - fVar12;
          fVar9 = (auVar20._0_4_ -
                  fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar19._0_4_ * fVar9 * fVar9) *
                  auVar19._0_4_) * (float)0x3f000000;
          if ((fVar9 < fVar7) && (0.0 <= fVar9)) {
            auVar3._4_4_ = fVar10;
            auVar3._0_4_ = fVar7;
            auVar3._8_4_ = fVar17;
            auVar3._12_4_ = fVar16;
            auVar23 = rcpps(auVar20,auVar3);
            lVar4 = (long)iVar6;
            iVar6 = iVar6 + 1;
            *(float *)(param_4 + lVar4 * 4) =
                 ((float)0x40000000 - fVar7 * auVar23._0_4_) * auVar23._0_4_ * fVar9;
            *(int *)(param_5 + lVar4 * 4) = iVar5;
          }
        }
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 4;
    } while (iVar5 != param_3);
  }
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  return iVar6;
}

