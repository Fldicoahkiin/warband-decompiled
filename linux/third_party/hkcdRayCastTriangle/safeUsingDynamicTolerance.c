// hkcdRayCastTriangle::safeUsingDynamicTolerance(hkcdRay const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>, hkSimdFloat32&, hkVector4f&)  Linux 0x13a2040

/* hkcdRayCastTriangle::safeUsingDynamicTolerance(hkcdRay const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>, hkSimdFloat32&,
   hkVector4f&) */

uint hkcdRayCastTriangle::safeUsingDynamicTolerance
               (float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
               float *param_6,uint *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar25;
  float fVar28;
  float fVar29;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar30;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar39;
  float fVar40;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auVar55 [16];
  float fVar59;
  float fVar60;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar61 [16];
  float fVar66;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar73;
  
  fVar20 = *param_2;
  fVar23 = param_2[1];
  fVar24 = param_2[2];
  fVar30 = *param_3 - fVar20;
  fVar36 = param_3[1] - fVar23;
  fVar37 = param_3[2] - fVar24;
  fVar38 = param_3[3] - param_2[3];
  fVar54 = fVar20 - *param_4;
  fVar56 = fVar23 - param_4[1];
  fVar57 = fVar24 - param_4[2];
  fVar58 = param_2[3] - param_4[3];
  fVar17 = fVar30 * fVar56 - fVar54 * fVar36;
  fVar18 = fVar36 * fVar57 - fVar56 * fVar37;
  fVar19 = fVar37 * fVar54 - fVar57 * fVar30;
  fVar20 = *param_1 - fVar20;
  fVar23 = param_1[1] - fVar23;
  fVar24 = param_1[2] - fVar24;
  fVar39 = fVar18 * fVar20;
  fVar43 = fVar19 * fVar23;
  fVar45 = fVar17 * fVar24;
  fVar25 = (*param_6 * param_1[4] + fVar20) * fVar18;
  fVar28 = (param_6[1] * param_1[5] + fVar23) * fVar19;
  fVar29 = (param_6[2] * param_1[6] + fVar24) * fVar17;
  fVar59 = fVar45 + fVar43 + fVar39;
  fVar62 = fVar45 + fVar43 + fVar39;
  fVar64 = fVar45 + fVar43 + fVar39;
  fVar45 = fVar45 + fVar43 + fVar39;
  fVar39 = fVar29 + fVar28 + fVar25;
  if (0.0 <= fVar59 * fVar39) {
    return 0;
  }
  auVar41._0_4_ = fVar59 - fVar39;
  auVar41._4_4_ = fVar62 - (fVar29 + fVar28 + fVar25);
  auVar41._8_4_ = fVar64 - (fVar29 + fVar28 + fVar25);
  auVar41._12_4_ = fVar45 - (fVar29 + fVar28 + fVar25);
  fVar20 = fVar20 * fVar20;
  fVar23 = fVar23 * fVar23;
  fVar24 = fVar24 * fVar24;
  auVar42 = rcpps(auVar41,auVar41);
  *param_7 = (uint)fVar18 ^ (uint)fVar59 & 0x80000000;
  param_7[1] = (uint)fVar19 ^ (uint)fVar62 & 0x80000000;
  param_7[2] = (uint)fVar17 ^ (uint)fVar64 & 0x80000000;
  param_7[3] = (uint)(fVar38 * fVar58 - fVar58 * fVar38) ^ (uint)fVar45 & 0x80000000;
  fVar25 = param_1[4];
  fVar39 = param_1[5];
  fVar28 = param_1[6];
  fVar29 = param_1[7];
  fVar38 = param_4[3];
  fVar43 = param_3[3];
  fVar66 = *param_4 - *param_3;
  fVar69 = param_4[1] - param_3[1];
  fVar71 = param_4[2] - param_3[2];
  auVar61._4_4_ = -(uint)(fVar62 < 0.0);
  auVar61._0_4_ = -(uint)(fVar59 < 0.0);
  auVar61._8_4_ = -(uint)(fVar64 < 0.0);
  auVar61._12_4_ = -(uint)(fVar45 < 0.0);
  fVar51 = fVar30 * fVar39 - fVar36 * fVar25;
  fVar52 = fVar36 * fVar28 - fVar37 * fVar39;
  fVar53 = fVar37 * fVar25 - fVar30 * fVar28;
  *param_6 = ((float)0x40000000 - auVar41._0_4_ * auVar42._0_4_) * auVar42._0_4_ * fVar59 * *param_6
  ;
  param_6[1] = ((float)0x40000000 - auVar41._4_4_ * auVar42._4_4_) * auVar42._4_4_ * fVar62 *
               param_6[1];
  param_6[2] = ((float)0x40000000 - auVar41._8_4_ * auVar42._8_4_) * auVar42._8_4_ * fVar64 *
               param_6[2];
  param_6[3] = ((float)0x40000000 - auVar41._12_4_ * auVar42._12_4_) * auVar42._12_4_ * fVar45 *
               param_6[3];
  uVar16 = movmskps((int)param_6,auVar61);
  fVar4 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar48 = fVar66 * fVar39 - fVar69 * fVar25;
  fVar49 = fVar69 * fVar28 - fVar71 * fVar39;
  fVar50 = fVar71 * fVar25 - fVar66 * fVar28;
  fVar7 = *param_4;
  fVar8 = param_4[1];
  fVar9 = param_4[2];
  fVar40 = fVar39 * fVar54 - fVar56 * fVar25;
  fVar44 = fVar28 * fVar56 - fVar57 * fVar39;
  fVar46 = fVar25 * fVar57 - fVar54 * fVar28;
  fVar47 = fVar29 * fVar58 - fVar58 * fVar29;
  auVar55._0_4_ = param_1[4] * param_1[4];
  auVar55._4_4_ = param_1[5] * param_1[5];
  auVar55._8_4_ = param_1[6] * param_1[6];
  auVar55._12_4_ = param_1[7] * param_1[7];
  uVar16 = (uVar16 & 1) + 1;
  fVar25 = *param_2;
  fVar39 = param_2[1];
  fVar28 = param_2[2];
  fVar58 = *param_1;
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar60 = fVar58 + fVar58;
  fVar63 = fVar10 + fVar10;
  fVar65 = fVar11 + fVar11;
  auVar31._0_4_ = fVar30 * fVar30 + fVar36 * fVar36 + fVar37 * fVar37;
  auVar31._4_4_ = fVar66 * fVar66 + fVar69 * fVar69 + fVar71 * fVar71;
  auVar31._8_4_ = fVar54 * fVar54 + fVar56 * fVar56 + fVar57 * fVar57;
  auVar31._12_4_ = auVar55._0_4_ + auVar55._4_4_ + auVar55._8_4_;
  auVar26._0_4_ = fVar25 + fVar7;
  auVar26._4_4_ = fVar39 + fVar8;
  auVar26._8_4_ = fVar28 + fVar9;
  auVar26._12_4_ = param_2[3] + param_4[3];
  auVar42 = rsqrtps(auVar26,auVar31);
  fVar69 = (fVar63 - auVar26._4_4_) * fVar46;
  fVar66 = ((fVar12 + fVar12) - auVar26._12_4_) * fVar47;
  auVar67._4_4_ = fVar20;
  auVar67._0_4_ = fVar20;
  auVar67._8_4_ = fVar20;
  auVar67._12_4_ = fVar20;
  fVar36 = auVar42._0_4_ * auVar31._0_4_;
  fVar37 = auVar42._4_4_ * auVar31._4_4_;
  auVar27._8_4_ = auVar42._8_4_ * auVar31._8_4_;
  fVar54 = auVar42._12_4_ * auVar31._12_4_;
  auVar42._0_4_ = fVar24 + fVar23 + fVar20;
  auVar42._4_4_ = fVar24 + fVar23 + fVar20;
  auVar42._8_4_ = fVar24 + fVar23 + fVar20;
  auVar42._12_4_ = fVar24 + fVar23 + fVar20;
  auVar68 = rsqrtps(auVar67,auVar42);
  fVar71 = auVar68._0_4_ * auVar42._0_4_;
  fVar70 = auVar68._4_4_ * auVar42._4_4_;
  fVar72 = auVar68._8_4_ * auVar42._8_4_;
  fVar73 = auVar68._12_4_ * auVar42._12_4_;
  fVar20 = fVar71 * (float)0x34000000 + (float)g_tolerance._0_4_;
  fVar23 = fVar70 * (float)0x34000000 + (float)g_tolerance._4_4_;
  fVar24 = fVar72 * (float)0x34000000 + (float)g_tolerance._8_4_;
  fVar30 = fVar73 * (float)0x34000000 + (float)g_tolerance._12_4_;
  fVar20 = (fVar20 + fVar20) * fVar54 * fVar36;
  fVar23 = (fVar23 + fVar23) * fVar54 * fVar37;
  fVar24 = (fVar24 + fVar24) * fVar54 * auVar27._8_4_;
  fVar30 = (fVar30 + fVar30) * fVar54 * fVar54;
  fVar54 = (fVar63 - (fVar39 + fVar5)) * fVar53 + (fVar60 - (fVar25 + fVar4)) * fVar52 +
           (fVar65 - (fVar28 + fVar6)) * fVar51;
  fVar56 = (fVar63 - (fVar5 + fVar8)) * fVar50 + (fVar60 - (fVar4 + fVar7)) * fVar49 +
           (fVar65 - (fVar6 + fVar9)) * fVar48;
  fVar57 = fVar69 + (fVar60 - auVar26._0_4_) * fVar44 + (fVar65 - auVar26._8_4_) * fVar40;
  fVar66 = fVar66 + fVar69 + fVar66;
  auVar68._4_4_ = -(uint)(fVar23 < fVar56);
  auVar68._0_4_ = -(uint)(fVar20 < fVar54);
  auVar68._8_4_ = -(uint)(fVar24 < fVar57);
  auVar68._12_4_ = -(uint)(fVar30 < fVar66);
  auVar32._4_4_ = -(uint)(fVar56 < -fVar23);
  auVar32._0_4_ = -(uint)(fVar54 < -fVar20);
  auVar32._8_4_ = -(uint)(fVar57 < -fVar24);
  auVar32._12_4_ = -(uint)(fVar66 < -fVar30);
  uVar15 = movmskps((int)param_2,auVar68);
  uVar13 = movmskps((int)param_4,auVar32);
  if ((param_5 & 8) != 0) {
    fVar18 = fVar18 * fVar18;
    fVar19 = fVar19 * fVar19;
    fVar17 = fVar17 * fVar17;
    auVar33._4_4_ = fVar36;
    auVar33._0_4_ = fVar36;
    auVar33._8_4_ = fVar36;
    auVar33._12_4_ = fVar36;
    auVar21._4_4_ = fVar37;
    auVar21._0_4_ = fVar37;
    auVar21._8_4_ = fVar37;
    auVar21._12_4_ = fVar37;
    auVar42 = maxps(auVar21,auVar33);
    auVar27._4_4_ = auVar27._8_4_;
    auVar27._0_4_ = auVar27._8_4_;
    auVar27._12_4_ = auVar27._8_4_;
    auVar68 = maxps(auVar27,auVar42);
    auVar22._0_4_ = fVar19 + fVar18;
    auVar22._4_4_ = fVar19 + fVar18;
    auVar22._8_4_ = fVar19 + fVar18;
    auVar22._12_4_ = fVar19 + fVar18;
    auVar1._4_4_ = fVar17 + auVar22._4_4_;
    auVar1._0_4_ = fVar17 + auVar22._0_4_;
    auVar1._8_4_ = fVar17 + auVar22._8_4_;
    auVar1._12_4_ = fVar17 + auVar22._12_4_;
    auVar42 = rsqrtps(auVar22,auVar1);
    if (auVar42._0_4_ * (fVar17 + auVar22._0_4_) * 0.0625 <= auVar68._0_4_ * auVar68._0_4_) {
      fVar17 = fVar46 * fVar46;
      auVar34._12_4_ = fVar17;
      auVar34._8_4_ = fVar44 * fVar44;
      auVar34._4_4_ = fVar49 * fVar49;
      auVar34._0_4_ = fVar52 * fVar52;
      fVar20 = fVar53 * fVar53 + fVar52 * fVar52 + fVar51 * fVar51;
      fVar23 = fVar50 * fVar50 + fVar49 * fVar49 + fVar48 * fVar48;
      fVar24 = fVar17 + fVar44 * fVar44 + fVar40 * fVar40;
      auVar2._4_4_ = fVar23;
      auVar2._0_4_ = fVar20;
      auVar2._8_4_ = fVar24;
      auVar2._12_4_ = fVar47 * fVar47 + fVar17 + fVar47 * fVar47;
      auVar42 = rsqrtps(auVar34,auVar2);
      fVar17 = auVar42._0_4_;
      fVar18 = auVar42._4_4_;
      fVar30 = auVar42._8_4_;
      fVar19 = (float)(~-(uint)(fVar20 <= 0.0) &
                      (uint)(fVar17 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar20 * fVar17 * fVar17)));
      fVar36 = (float)(~-(uint)(fVar23 <= 0.0) &
                      (uint)(fVar18 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar23 * fVar18 * fVar18)));
      fVar54 = (float)(~-(uint)(fVar24 <= 0.0) &
                      (uint)(fVar30 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar24 * fVar30 * fVar30)));
      fVar30 = fVar54 * fVar44 + fVar19 * fVar52;
      fVar37 = fVar54 * fVar46 + fVar19 * fVar53;
      fVar56 = fVar54 * fVar40 + fVar19 * fVar51;
      fVar20 = fVar54 * fVar44 + fVar36 * fVar49;
      fVar23 = fVar54 * fVar46 + fVar36 * fVar50;
      fVar24 = fVar54 * fVar40 + fVar36 * fVar48;
      fVar17 = fVar19 * fVar52 + fVar36 * fVar49;
      fVar18 = fVar19 * fVar53 + fVar36 * fVar50;
      fVar19 = fVar19 * fVar51 + fVar36 * fVar48;
      fVar57 = fVar30 * fVar30 + fVar37 * fVar37 + fVar56 * fVar56;
      fVar66 = fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19;
      fVar40 = fVar20 * fVar20 + fVar23 * fVar23 + fVar24 * fVar24;
      fVar44 = auVar55._0_4_ + auVar55._4_4_ + auVar55._8_4_;
      auVar3._4_4_ = fVar66;
      auVar3._0_4_ = fVar57;
      auVar3._8_4_ = fVar40;
      auVar3._12_4_ = fVar44;
      auVar42 = rsqrtps(auVar55,auVar3);
      fVar23 = (fVar10 - fVar8) * fVar23;
      fVar29 = (fVar12 - param_4[3]) *
               (fVar54 * fVar47 + fVar36 * ((fVar38 - fVar43) * fVar29 - (fVar38 - fVar43) * fVar29)
               );
      auVar35._4_4_ =
           -(uint)((fVar70 * 2.3841858e-07 + (float)g_tolerance._4_4_) * auVar42._4_4_ * fVar66 <
                  (float)((uint)((fVar10 - fVar5) * fVar18 + (fVar58 - fVar4) * fVar17 +
                                (fVar11 - fVar6) * fVar19) ^ (uint)fVar62 & 0x80000000));
      auVar35._0_4_ =
           -(uint)((fVar71 * 2.3841858e-07 + (float)g_tolerance._0_4_) * auVar42._0_4_ * fVar57 <
                  (float)((uint)((fVar10 - fVar39) * fVar37 + (fVar58 - fVar25) * fVar30 +
                                (fVar11 - fVar28) * fVar56) ^ (uint)fVar59 & 0x80000000));
      auVar35._8_4_ =
           -(uint)((fVar72 * 2.3841858e-07 + (float)g_tolerance._8_4_) * auVar42._8_4_ * fVar40 <
                  (float)((uint)(fVar23 + (fVar58 - fVar7) * fVar20 + (fVar11 - fVar9) * fVar24) ^
                         (uint)fVar64 & 0x80000000));
      auVar35._12_4_ =
           -(uint)((fVar73 * 2.3841858e-07 + (float)g_tolerance._12_4_) * auVar42._12_4_ * fVar44 <
                  (float)((uint)(fVar29 + fVar23 + fVar29) ^ (uint)fVar45 & 0x80000000));
      uVar14 = movmskps(0x1445b80,auVar35);
      if ((uVar14 & 7) != 0) {
        return 0;
      }
    }
  }
  return (param_5 ^ 3) & uVar16 &
         ((int)uVar16 >> ((byte)uVar13 & 7) | (int)uVar16 >> ((byte)uVar15 & 7));
}

