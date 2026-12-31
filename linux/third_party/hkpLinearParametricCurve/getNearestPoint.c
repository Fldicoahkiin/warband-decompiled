// hkpLinearParametricCurve::getNearestPoint(float, hkVector4f const&, hkVector4f&) const  Linux 0x1245230

/* hkpLinearParametricCurve::getNearestPoint(float, hkVector4f const&, hkVector4f&) const */

void __thiscall
hkpLinearParametricCurve::getNearestPoint
          (hkpLinearParametricCurve *this,float param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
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
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar40;
  
  iVar2 = *(int *)(this + 0x38);
  iVar8 = 0;
  if (-1 < (int)param_1) {
    iVar8 = (int)param_1;
  }
  iVar9 = iVar8 + 1;
  if (iVar2 <= iVar9) {
    iVar9 = iVar2 + -1;
    iVar8 = iVar2 + -2;
  }
  pfVar3 = *(float **)(this + 0x30);
  auVar34 = *(undefined1 (*) [16])param_2;
  pfVar1 = pfVar3 + (long)iVar9 * 4;
  fVar24 = pfVar1[3];
  fVar11 = *pfVar1;
  fVar13 = pfVar1[1];
  fVar16 = pfVar1[2];
  while( true ) {
    while( true ) {
      pfVar1 = pfVar3 + (long)iVar8 * 4;
      fVar28 = *pfVar1;
      fVar29 = pfVar1[1];
      fVar30 = pfVar1[2];
      fVar31 = pfVar1[3];
      fVar23 = fVar11 - fVar28;
      fVar25 = fVar13 - fVar29;
      fVar26 = fVar16 - fVar30;
      fVar27 = fVar24 - fVar31;
      fVar10 = (auVar34._0_4_ - fVar28) * fVar23;
      fVar12 = (auVar34._4_4_ - fVar29) * fVar25;
      fVar14 = (auVar34._8_4_ - fVar30) * fVar26;
      fVar17 = fVar23 * fVar23;
      fVar19 = fVar25 * fVar25;
      fVar21 = fVar26 * fVar26;
      auVar32._4_4_ = fVar17;
      auVar32._0_4_ = fVar17;
      auVar32._8_4_ = fVar17;
      auVar32._12_4_ = fVar17;
      fVar18 = fVar21 + fVar19 + fVar17;
      fVar20 = fVar21 + fVar19 + fVar17;
      fVar22 = fVar21 + fVar19 + fVar17;
      fVar21 = fVar21 + fVar19 + fVar17;
      auVar33._4_4_ = fVar20;
      auVar33._0_4_ = fVar18;
      auVar33._8_4_ = fVar22;
      auVar33._12_4_ = fVar21;
      auVar33 = rcpps(auVar32,auVar33);
      fVar17 = (fVar14 + fVar12 + fVar10) *
               ((float)0x40000000 - fVar18 * auVar33._0_4_) * auVar33._0_4_;
      fVar19 = (fVar14 + fVar12 + fVar10) *
               ((float)0x40000000 - fVar20 * auVar33._4_4_) * auVar33._4_4_;
      fVar15 = (fVar14 + fVar12 + fVar10) *
               ((float)0x40000000 - fVar22 * auVar33._8_4_) * auVar33._8_4_;
      fVar10 = (fVar14 + fVar12 + fVar10) *
               ((float)0x40000000 - fVar21 * auVar33._12_4_) * auVar33._12_4_;
      if (0.0 <= fVar17) break;
      if (iVar8 == 0) {
        fVar28 = *pfVar3;
        fVar29 = pfVar3[1];
        fVar30 = pfVar3[2];
        fVar31 = pfVar3[3];
        fVar12 = 0.0;
        fVar23 = fVar11 - fVar28;
        fVar25 = fVar13 - fVar29;
        fVar26 = fVar16 - fVar30;
        fVar27 = fVar24 - fVar31;
        goto LAB_01245303;
      }
      iVar9 = iVar9 + -1;
      iVar8 = iVar8 + -1;
      pfVar1 = pfVar3 + (long)iVar9 * 4;
      fVar24 = pfVar1[3];
      fVar11 = *pfVar1;
      fVar13 = pfVar1[1];
      fVar16 = pfVar1[2];
    }
    fVar12 = auVar34._0_4_ - fVar11;
    fVar14 = auVar34._4_4_ - fVar13;
    fVar40 = auVar34._8_4_ - fVar16;
    if (fVar26 * fVar40 + fVar25 * fVar14 + fVar23 * fVar12 <= 0.0) goto LAB_012454cb;
    iVar9 = iVar9 + 1;
    if (iVar2 <= iVar9) goto LAB_012454cb;
    pfVar1 = pfVar3 + (long)iVar9 * 4;
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar24 = pfVar1[3];
    fVar11 = fVar5 - fVar11;
    fVar13 = fVar6 - fVar13;
    fVar16 = fVar7 - fVar16;
    if (fVar16 * fVar40 + fVar13 * fVar14 + fVar11 * fVar12 <= 0.0) break;
    iVar8 = iVar8 + 1;
    fVar11 = fVar5;
    fVar13 = fVar6;
    fVar16 = fVar7;
  }
  auVar4._4_4_ = fVar20;
  auVar4._0_4_ = fVar18;
  auVar4._8_4_ = fVar22;
  auVar4._12_4_ = fVar21;
  auVar34 = rsqrtps(auVar34,auVar4);
  fVar21 = auVar34._0_4_;
  fVar36 = auVar34._4_4_;
  fVar38 = auVar34._8_4_;
  fVar10 = fVar11 * fVar11;
  fVar17 = fVar13 * fVar13;
  fVar19 = fVar16 * fVar16;
  auVar35._0_4_ = fVar17 + fVar10;
  auVar35._4_4_ = fVar17 + fVar10;
  auVar35._8_4_ = fVar17 + fVar10;
  auVar35._12_4_ = fVar17 + fVar10;
  fVar10 = fVar19 + auVar35._0_4_;
  fVar17 = fVar19 + auVar35._4_4_;
  fVar15 = fVar19 + auVar35._8_4_;
  auVar34._4_4_ = fVar17;
  auVar34._0_4_ = fVar10;
  auVar34._8_4_ = fVar15;
  auVar34._12_4_ = fVar19 + auVar35._12_4_;
  auVar34 = rsqrtps(auVar35,auVar34);
  fVar19 = auVar34._0_4_;
  fVar37 = auVar34._4_4_;
  fVar39 = auVar34._8_4_;
  if (0.0 - ((float)(~-(uint)(fVar15 <= 0.0) &
                    (uint)(fVar39 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar15 * fVar39 * fVar39))) * fVar16 * fVar40 +
            (float)(~-(uint)(fVar17 <= 0.0) &
                   (uint)(fVar37 * (float)0x3f000000 *
                         ((float)0x40400000 - fVar17 * fVar37 * fVar37))) * fVar13 * fVar14 +
            (float)(~-(uint)(fVar10 <= 0.0) &
                   (uint)(fVar19 * (float)0x3f000000 *
                         ((float)0x40400000 - fVar10 * fVar19 * fVar19))) * fVar11 * fVar12) <=
      (float)(~-(uint)(fVar22 <= 0.0) &
             (uint)(fVar38 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar38 * fVar38))) *
      fVar26 * fVar40 +
      (float)(~-(uint)(fVar20 <= 0.0) &
             (uint)(fVar36 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar36 * fVar36))) *
      fVar25 * fVar14 +
      (float)(~-(uint)(fVar18 <= 0.0) &
             (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar21 * fVar21))) *
      fVar23 * fVar12) {
    fVar12 = (float)(iVar8 + 1);
    fVar17 = 0.01;
    fVar19 = 0.01;
    fVar15 = 0.01;
    fVar10 = 0.01;
    pfVar3 = pfVar3 + (long)(iVar8 + 1) * 4;
    fVar28 = *pfVar3;
    fVar29 = pfVar3[1];
    fVar30 = pfVar3[2];
    fVar31 = pfVar3[3];
    fVar23 = fVar5 - fVar28;
    fVar25 = fVar6 - fVar29;
    fVar26 = fVar7 - fVar30;
    fVar27 = fVar24 - fVar31;
  }
  else {
    fVar17 = 0.99;
    fVar19 = 0.99;
    fVar15 = 0.99;
    fVar10 = 0.99;
LAB_012454cb:
    fVar12 = (float)iVar8;
  }
LAB_01245303:
  fVar12 = fVar17 + fVar12;
  *(float *)param_3 = fVar23 * fVar17 + fVar28;
  *(float *)(param_3 + 4) = fVar25 * fVar19 + fVar29;
  *(float *)(param_3 + 8) = fVar26 * fVar15 + fVar30;
  *(float *)(param_3 + 0xc) = fVar27 * fVar10 + fVar31;
  if (this[0x10] != (hkpLinearParametricCurve)0x0) {
    fVar24 = (float)(*(int *)(this + 0x38) + -1);
    if (fVar12 < 0.25) {
                    /* WARNING: Could not recover jumptable at 0x0124553e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x30))(fVar24 + -1.0 + fVar12);
      return;
    }
    if (fVar24 - 0.25 < fVar12) {
                    /* WARNING: Could not recover jumptable at 0x012454f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x30))((1.0 - fVar24) + fVar12);
      return;
    }
  }
  return;
}

