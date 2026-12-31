// hkpConstraintUtils::setHingePivotToOptimalPosition(hkpConstraintInstance*)  Linux 0x1332590

/* hkpConstraintUtils::setHingePivotToOptimalPosition(hkpConstraintInstance*) */

void hkpConstraintUtils::setHingePivotToOptimalPosition(hkpConstraintInstance *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar19 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  hkMatrix3f local_78 [20];
  float fStack_64;
  float fStack_60;
  float fStack_54;
  float fStack_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  
  plVar1 = *(long **)(param_1 + 0x18);
  iVar9 = (**(code **)(*plVar1 + 0x28))(plVar1);
  if ((iVar9 != 1) && (iVar9 != 2)) {
    return;
  }
  lVar2 = *(long *)(param_1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x30);
  (**(code **)(*(long *)(lVar2 + 0x150) + 0x68))(lVar2 + 0x150,local_78);
  local_48 = plVar1[6];
  local_40 = plVar1[7];
  local_38 = plVar1[8];
  local_30 = plVar1[9];
  local_28 = plVar1[10];
  local_20 = plVar1[0xb];
  hkMatrix3f::transpose((hkMatrix3f *)&local_48);
  hkMatrix3f::changeBasis(local_78,(hkRotationf *)&local_48);
  fVar12 = fStack_64 + fStack_54;
  fVar13 = fStack_60 + fStack_50;
  fVar5 = *(float *)(lVar2 + 0x22c);
  auVar15._0_4_ = fVar12 + 0.0;
  auVar15._4_4_ = fVar12 + 0.0;
  auVar15._8_4_ = fVar12 + 0.0;
  auVar15._12_4_ = fVar12 + 0.0;
  auVar19._4_4_ = fVar5;
  auVar19._0_4_ = fVar5;
  auVar19._8_4_ = fVar5;
  auVar19._12_4_ = fVar5;
  fVar12 = fVar13 + auVar15._0_4_;
  fVar23 = fVar13 + auVar15._4_4_;
  fVar24 = fVar13 + auVar15._8_4_;
  fVar13 = fVar13 + auVar15._12_4_;
  if (1.1920929e-07 < fVar5) {
    auVar19 = rcpps(auVar15,auVar19);
    fVar12 = fVar12 * ((float)0x40000000 - fVar5 * auVar19._0_4_) * auVar19._0_4_;
    fVar23 = fVar23 * ((float)0x40000000 - fVar5 * auVar19._4_4_) * auVar19._4_4_;
    fVar24 = fVar24 * ((float)0x40000000 - fVar5 * auVar19._8_4_) * auVar19._8_4_;
    fVar13 = fVar13 * ((float)0x40000000 - fVar5 * auVar19._12_4_) * auVar19._12_4_;
  }
  (**(code **)(*(long *)(lVar3 + 0x150) + 0x68))(lVar3 + 0x150,local_78);
  local_48 = plVar1[0xe];
  local_40 = plVar1[0xf];
  local_38 = plVar1[0x10];
  local_30 = plVar1[0x11];
  local_28 = plVar1[0x12];
  local_20 = plVar1[0x13];
  hkMatrix3f::transpose((hkMatrix3f *)&local_48);
  hkMatrix3f::changeBasis(local_78,(hkRotationf *)&local_48);
  fStack_64 = fStack_64 + fStack_54;
  fStack_60 = fStack_60 + fStack_50;
  fVar14 = fStack_60 + fStack_64 + 0.0;
  fVar16 = fStack_60 + fStack_64 + 0.0;
  fVar17 = fStack_60 + fStack_64 + 0.0;
  fStack_60 = fStack_60 + fStack_64 + 0.0;
  fVar5 = *(float *)(lVar3 + 0x22c);
  auVar10._4_4_ = fVar5;
  auVar10._0_4_ = fVar5;
  auVar10._8_4_ = fVar5;
  auVar10._12_4_ = fVar5;
  if (1.1920929e-07 < fVar5) {
    auVar19 = rcpps(ZEXT816(0),auVar10);
    fVar14 = fVar14 * ((float)0x40000000 - fVar5 * auVar19._0_4_) * auVar19._0_4_;
    fVar16 = fVar16 * ((float)0x40000000 - fVar5 * auVar19._4_4_) * auVar19._4_4_;
    fVar17 = fVar17 * ((float)0x40000000 - fVar5 * auVar19._8_4_) * auVar19._8_4_;
    fStack_60 = fStack_60 * ((float)0x40000000 - fVar5 * auVar19._12_4_) * auVar19._12_4_;
  }
  fVar5 = *(float *)(lVar2 + 500);
  fVar6 = *(float *)(lVar2 + 0x1f8);
  fVar7 = *(float *)(lVar2 + 0x1fc);
  fVar28 = *(float *)(plVar1 + 0xc) - *(float *)(lVar2 + 0x1f0);
  fVar29 = *(float *)((long)plVar1 + 100) - fVar5;
  fVar30 = *(float *)(plVar1 + 0xd) - fVar6;
  fVar18 = fVar28 * *(float *)(plVar1 + 6);
  fVar20 = fVar29 * *(float *)((long)plVar1 + 0x34);
  fVar21 = fVar30 * *(float *)(plVar1 + 7);
  fVar8 = *(float *)(lVar3 + 0x1fc);
  fVar25 = *(float *)(plVar1 + 0x14) - *(float *)(lVar3 + 0x1f0);
  fVar26 = *(float *)((long)plVar1 + 0xa4) - *(float *)(lVar3 + 500);
  fVar27 = *(float *)(plVar1 + 0x15) - *(float *)(lVar3 + 0x1f8);
  fVar31 = fVar21 + fVar20 + fVar18;
  fVar32 = fVar21 + fVar20 + fVar18;
  fVar33 = fVar21 + fVar20 + fVar18;
  fVar21 = fVar21 + fVar20 + fVar18;
  fVar18 = fVar25 * *(float *)(plVar1 + 0xe);
  fVar20 = fVar26 * *(float *)((long)plVar1 + 0x74);
  fVar22 = fVar27 * *(float *)(plVar1 + 0xf);
  auVar11._0_4_ = fVar20 + fVar18;
  auVar11._4_4_ = fVar20 + fVar18;
  auVar11._8_4_ = fVar20 + fVar18;
  auVar11._12_4_ = fVar20 + fVar18;
  auVar4._4_4_ = fVar23 + fVar16;
  auVar4._0_4_ = fVar12 + fVar14;
  auVar4._8_4_ = fVar24 + fVar17;
  auVar4._12_4_ = fVar13 + fStack_60;
  auVar19 = rcpps(auVar11,auVar4);
  fVar36 = fVar31 - (fVar22 + auVar11._0_4_);
  fVar37 = fVar32 - (fVar22 + auVar11._4_4_);
  fVar38 = fVar33 - (fVar22 + auVar11._8_4_);
  fVar39 = fVar21 - (fVar22 + auVar11._12_4_);
  fVar18 = ((float)0x40000000 - (fVar12 + fVar14) * auVar19._0_4_) * auVar19._0_4_;
  fVar20 = ((float)0x40000000 - (fVar23 + fVar16) * auVar19._4_4_) * auVar19._4_4_;
  fVar34 = ((float)0x40000000 - (fVar24 + fVar17) * auVar19._8_4_) * auVar19._8_4_;
  fVar35 = ((float)0x40000000 - (fVar13 + fStack_60) * auVar19._12_4_) * auVar19._12_4_;
  *(float *)(plVar1 + 0xc) =
       (fVar14 * fVar36 * fVar18 - fVar31) * *(float *)(plVar1 + 6) + fVar28 +
       *(float *)(lVar2 + 0x1f0);
  *(float *)((long)plVar1 + 100) =
       (fVar16 * fVar37 * fVar20 - fVar32) * *(float *)((long)plVar1 + 0x34) + fVar29 + fVar5;
  *(float *)(plVar1 + 0xd) =
       (fVar17 * fVar38 * fVar34 - fVar33) * *(float *)(plVar1 + 7) + fVar30 + fVar6;
  *(float *)((long)plVar1 + 0x6c) =
       (fStack_60 * fVar39 * fVar35 - fVar21) * *(float *)((long)plVar1 + 0x3c) +
       (*(float *)((long)plVar1 + 0x6c) - fVar7) + fVar7;
  fVar5 = *(float *)(lVar3 + 500);
  fVar14 = *(float *)(lVar3 + 0x1f8);
  fVar16 = *(float *)(lVar3 + 0x1fc);
  *(float *)(plVar1 + 0x14) =
       ((0.0 - fVar36) * fVar12 * fVar18 - (fVar22 + auVar11._0_4_)) * *(float *)(plVar1 + 0xe) +
       fVar25 + *(float *)(lVar3 + 0x1f0);
  *(float *)((long)plVar1 + 0xa4) =
       ((0.0 - fVar37) * fVar23 * fVar20 - (fVar22 + auVar11._4_4_)) *
       *(float *)((long)plVar1 + 0x74) + fVar26 + fVar5;
  *(float *)(plVar1 + 0x15) =
       ((0.0 - fVar38) * fVar24 * fVar34 - (fVar22 + auVar11._8_4_)) * *(float *)(plVar1 + 0xf) +
       fVar27 + fVar14;
  *(float *)((long)plVar1 + 0xac) =
       ((0.0 - fVar39) * fVar13 * fVar35 - (fVar22 + auVar11._12_4_)) *
       *(float *)((long)plVar1 + 0x7c) + (*(float *)((long)plVar1 + 0xac) - fVar8) + fVar16;
  return;
}

