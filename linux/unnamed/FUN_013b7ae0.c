// FUN_013b7ae0  Linux 0x13b7ae0

void FUN_013b7ae0(long param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 undefined8 param_6,float *param_7)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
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
  undefined1 auVar25 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  
  fVar17 = *param_4;
  fVar18 = param_4[1];
  fVar15 = param_4[2];
  fVar5 = param_4[3];
  fVar13 = *param_3;
  fVar28 = param_3[1];
  fVar29 = param_3[2];
  fVar6 = param_3[3];
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar10 = param_2[3];
  fVar12 = fVar13 * fVar18 - fVar17 * fVar28;
  fVar14 = fVar28 * fVar15 - fVar18 * fVar29;
  fVar16 = fVar29 * fVar17 - fVar15 * fVar13;
  auVar25._0_4_ = fVar28 * fVar7 - fVar8 * fVar13;
  auVar25._4_4_ = fVar29 * fVar8 - fVar9 * fVar28;
  auVar25._8_4_ = fVar13 * fVar9 - fVar7 * fVar29;
  auVar26._12_4_ = fVar6 * fVar10 - fVar10 * fVar6;
  fVar19 = fVar14 * fVar7;
  fVar21 = fVar16 * fVar8;
  fVar23 = fVar12 * fVar9;
  auVar26._0_8_ = auVar25._4_8_;
  auVar26._8_4_ = auVar25._0_4_;
  fVar20 = fVar23 + fVar21 + fVar19;
  fVar22 = fVar23 + fVar21 + fVar19;
  fVar24 = fVar23 + fVar21 + fVar19;
  fVar23 = fVar23 + fVar21 + fVar19;
  if ((float)0x34000000 <= ABS(fVar20)) {
    fVar19 = fVar15 * param_4[6] + fVar18 * param_4[5] + fVar17 * param_4[4];
    fVar29 = fVar29 * param_3[6] + fVar28 * param_3[5] + fVar13 * param_3[4];
    fVar28 = fVar9 * param_2[6] + fVar8 * param_2[5] + fVar7 * param_2[4];
    auVar27._4_4_ = fVar22;
    auVar27._0_4_ = fVar20;
    auVar27._8_4_ = fVar24;
    auVar27._12_4_ = fVar23;
    auVar27 = rcpps(auVar26,auVar27);
    lVar3 = *(long *)(param_1 + 0x80);
    fVar13 = ((float)0x40000000 - fVar20 * auVar27._0_4_) * auVar27._0_4_ *
             (fVar28 * fVar14 + fVar29 * (fVar18 * fVar9 - fVar15 * fVar8) + fVar19 * auVar25._4_4_)
    ;
    fVar15 = ((float)0x40000000 - fVar22 * auVar27._4_4_) * auVar27._4_4_ *
             (fVar28 * fVar16 + fVar29 * (fVar15 * fVar7 - fVar17 * fVar9) + fVar19 * auVar25._8_4_)
    ;
    fVar17 = ((float)0x40000000 - fVar24 * auVar27._8_4_) * auVar27._8_4_ *
             (fVar28 * fVar12 + fVar29 * (fVar17 * fVar8 - fVar18 * fVar7) + fVar19 * auVar25._0_4_)
    ;
    fVar18 = ((float)0x40000000 - fVar23 * auVar27._12_4_) * auVar27._12_4_ *
             (fVar28 * (fVar6 * fVar5 - fVar5 * fVar6) + fVar29 * (fVar5 * fVar10 - fVar5 * fVar10)
             + fVar19 * auVar26._12_4_);
    auVar4._4_4_ = -(uint)(*(float *)(lVar3 + 0x24) < ABS(fVar15));
    auVar4._0_4_ = -(uint)(*(float *)(lVar3 + 0x20) < ABS(fVar13));
    auVar4._8_4_ = -(uint)(*(float *)(lVar3 + 0x28) < ABS(fVar17));
    auVar4._12_4_ = -(uint)(*(float *)(lVar3 + 0x2c) < ABS(fVar18));
    uVar11 = movmskps((int)lVar3,auVar4);
    if ((uVar11 & 7) == 0) {
      *param_7 = fVar13;
      param_7[1] = fVar15;
      param_7[2] = fVar17;
      param_7[3] = fVar18;
      return;
    }
  }
  if (param_5 != 0) {
    FUN_013b72b0(param_1);
    param_2 = *(float **)(param_1 + 8);
    param_3 = *(float **)(param_1 + 0x20);
    param_4 = *(float **)(param_1 + 0x38);
  }
  *(undefined4 *)
   (((long)param_2 - *(long *)(*(long *)(param_1 + 0x80) + 0x48) >> 6) * 0x10 +
    *(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0xc) = 1;
  *(undefined4 *)
   (((long)param_3 - *(long *)(*(long *)(param_1 + 0x80) + 0x48) >> 6) * 0x10 +
    *(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0xc) = 1;
  *(undefined4 *)
   (((long)param_4 - *(long *)(*(long *)(param_1 + 0x80) + 0x48) >> 6) * 0x10 +
    *(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0xc) = 1;
  iVar1 = *(int *)(param_1 + 0x60);
  FUN_013b76b0(param_1,param_2,param_3,param_6,param_7);
  iVar2 = *(int *)(param_1 + 0x60);
  if ((iVar2 == iVar1) &&
     (FUN_013b76b0(param_1,param_2,param_4,param_7,param_7), iVar2 == *(int *)(param_1 + 0x60))) {
    FUN_013b76b0(param_1,param_3,param_4,param_7,param_7);
    return;
  }
  return;
}

