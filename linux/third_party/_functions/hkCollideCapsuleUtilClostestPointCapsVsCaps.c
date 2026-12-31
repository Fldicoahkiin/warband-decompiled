// hkCollideCapsuleUtilClostestPointCapsVsCaps(hkVector4f const*, float const&, hkVector4f const*, float const&, float, hkContactPoint&)  Linux 0x11fb330

/* WARNING: Removing unreachable block (ram,0x011fb708) */
/* hkCollideCapsuleUtilClostestPointCapsVsCaps(hkVector4f const*, float const&, hkVector4f const*,
   float const&, float, hkContactPoint&) */

undefined8
hkCollideCapsuleUtilClostestPointCapsVsCaps
          (hkVector4f *param_1,float *param_2,hkVector4f *param_3,float *param_4,float param_5,
          hkContactPoint *param_6)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [12];
  float fVar11;
  float fVar16;
  float fVar17;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  undefined1 auVar19 [12];
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar37 [12];
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar61;
  float fVar62;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar63;
  undefined1 auVar60 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  fVar28 = *(float *)param_1;
  fVar33 = *(float *)(param_1 + 4);
  fVar36 = *(float *)(param_1 + 8);
  fVar11 = *(float *)param_3;
  fVar16 = *(float *)(param_3 + 4);
  fVar17 = *(float *)(param_3 + 8);
  fVar1 = *param_4;
  fVar18 = *(float *)(param_1 + 0x10) - fVar28;
  fVar21 = *(float *)(param_1 + 0x14) - fVar33;
  fVar22 = *(float *)(param_1 + 0x18) - fVar36;
  local_18 = *(undefined8 *)(param_6 + 0x10);
  uStack_10 = *(undefined8 *)(param_6 + 0x18);
  fVar23 = *(float *)(param_3 + 0x10) - fVar11;
  fVar24 = *(float *)(param_3 + 0x14) - fVar16;
  fVar25 = *(float *)(param_3 + 0x18) - fVar17;
  fVar26 = fVar18 * fVar23;
  fVar31 = fVar21 * fVar24;
  fVar34 = fVar22 * fVar25;
  fVar51 = fVar18 * (fVar11 - fVar28);
  fVar53 = fVar21 * (fVar16 - fVar33);
  fVar55 = fVar22 * (fVar17 - fVar36);
  auVar50 = *(undefined1 (*) [16])param_6;
  fVar64 = (fVar11 - fVar28) * fVar23;
  fVar66 = (fVar16 - fVar33) * fVar24;
  fVar68 = (fVar17 - fVar36) * fVar25;
  fVar42 = fVar18 * fVar18;
  fVar44 = fVar21 * fVar21;
  fVar46 = fVar22 * fVar22;
  fVar9 = param_5 + *param_2 + fVar1;
  fVar27 = fVar34 + fVar31 + fVar26;
  fVar32 = fVar34 + fVar31 + fVar26;
  fVar35 = fVar34 + fVar31 + fVar26;
  fVar34 = fVar34 + fVar31 + fVar26;
  fVar52 = fVar55 + fVar53 + fVar51;
  fVar54 = fVar55 + fVar53 + fVar51;
  fVar56 = fVar55 + fVar53 + fVar51;
  fVar55 = fVar55 + fVar53 + fVar51;
  fVar26 = fVar23 * fVar23;
  fVar31 = fVar24 * fVar24;
  fVar51 = fVar25 * fVar25;
  fVar65 = fVar68 + fVar66 + fVar64;
  fVar67 = fVar68 + fVar66 + fVar64;
  fVar69 = fVar68 + fVar66 + fVar64;
  fVar68 = fVar68 + fVar66 + fVar64;
  fVar64 = fVar46 + fVar42 + fVar44;
  fVar66 = fVar46 + fVar42 + fVar44;
  fVar47 = fVar46 + fVar42 + fVar44;
  fVar46 = fVar46 + fVar42 + fVar44;
  auVar58._0_4_ = fVar27 * fVar27;
  auVar58._4_4_ = fVar32 * fVar32;
  auVar58._8_4_ = fVar35 * fVar35;
  auVar58._12_4_ = fVar34 * fVar34;
  auVar39._0_4_ = fVar51 + fVar31 + fVar26;
  auVar39._4_4_ = fVar51 + fVar31 + fVar26;
  auVar39._8_4_ = fVar51 + fVar31 + fVar26;
  auVar39._12_4_ = fVar51 + fVar31 + fVar26;
  auVar59._0_4_ = fVar64 * auVar39._0_4_ - auVar58._0_4_;
  auVar59._4_4_ = fVar66 * auVar39._4_4_ - auVar58._4_4_;
  auVar59._8_4_ = fVar47 * auVar39._8_4_ - auVar58._8_4_;
  auVar59._12_4_ = fVar46 * auVar39._12_4_ - auVar58._12_4_;
  auVar12 = maxps(auVar59,(undefined1  [16])g_vectorfConstants._560_16_);
  auVar59 = rcpps(auVar58,auVar12);
  fVar26 = auVar12._0_4_;
  fVar31 = auVar12._4_4_;
  fVar51 = auVar12._8_4_;
  fVar53 = auVar12._12_4_;
  auVar12 = rcpps(auVar59,auVar39);
  auVar70._0_4_ = (float)0x40000000 - auVar12._0_4_ * auVar39._0_4_;
  auVar70._4_4_ = (float)0x40000000 - auVar12._4_4_ * auVar39._4_4_;
  auVar70._8_4_ = (float)0x40000000 - auVar12._8_4_ * auVar39._8_4_;
  auVar70._12_4_ = (float)0x40000000 - auVar12._12_4_ * auVar39._12_4_;
  fVar57 = auVar12._0_4_ * auVar70._0_4_;
  fVar61 = auVar12._4_4_ * auVar70._4_4_;
  fVar62 = auVar12._8_4_ * auVar70._8_4_;
  fVar63 = auVar12._12_4_ * auVar70._12_4_;
  auVar12._4_4_ = fVar66;
  auVar12._0_4_ = fVar64;
  auVar12._8_4_ = fVar47;
  auVar12._12_4_ = fVar46;
  auVar12 = rcpps(auVar70,auVar12);
  fVar43 = ((float)0x40000000 - fVar64 * auVar12._0_4_) * auVar12._0_4_;
  fVar45 = ((float)0x40000000 - fVar66 * auVar12._4_4_) * auVar12._4_4_;
  fVar48 = ((float)0x40000000 - fVar47 * auVar12._8_4_) * auVar12._8_4_;
  fVar49 = ((float)0x40000000 - fVar46 * auVar12._12_4_) * auVar12._12_4_;
  fVar64 = auVar39._0_4_ * fVar52 - fVar65 * fVar27;
  fVar66 = auVar39._4_4_ * fVar54 - fVar67 * fVar32;
  fVar46 = auVar39._8_4_ * fVar56 - fVar69 * fVar35;
  fVar47 = auVar39._12_4_ * fVar55 - fVar68 * fVar34;
  uVar3 = -(uint)(fVar64 < fVar26);
  uVar4 = -(uint)(fVar66 < fVar31);
  uVar6 = -(uint)(fVar46 < fVar51);
  uVar8 = -(uint)(fVar47 < fVar53);
  auVar40._0_4_ = (uint)fVar64 & uVar3;
  auVar40._4_4_ = (uint)fVar66 & uVar4;
  auVar40._8_4_ = (uint)fVar46 & uVar6;
  auVar40._12_4_ = (uint)fVar47 & uVar8;
  auVar30._4_4_ = ~uVar4 & (uint)fVar31;
  auVar30._0_4_ = ~uVar3 & (uint)fVar26;
  auVar30._8_4_ = ~uVar6 & (uint)fVar51;
  auVar30._12_4_ = ~uVar8 & (uint)fVar53;
  auVar12 = maxps(auVar40 | auVar30,(undefined1  [16])g_vectorfConstants._32_16_);
  local_28 = g_vectorfConstants._560_4_;
  fStack_24 = g_vectorfConstants._564_4_;
  fStack_20 = g_vectorfConstants._568_4_;
  fStack_1c = g_vectorfConstants._572_4_;
  uVar2 = 1;
  fVar26 = (float)(-(uint)(fVar26 <= local_28) & 0x3f800000 |
                  ~-(uint)(fVar26 <= local_28) &
                  (uint)(auVar12._0_4_ *
                        ((float)0x40000000 - fVar26 * auVar59._0_4_) * auVar59._0_4_)) *
           fVar57 * fVar27 - fVar65 * fVar57;
  fVar31 = (float)(-(uint)(fVar31 <= fStack_24) & 0x3f800000 |
                  ~-(uint)(fVar31 <= fStack_24) &
                  (uint)(auVar12._4_4_ *
                        ((float)0x40000000 - fVar31 * auVar59._4_4_) * auVar59._4_4_)) *
           fVar61 * fVar32 - fVar67 * fVar61;
  fVar51 = (float)(-(uint)(fVar51 <= fStack_20) & 0x3f800000 |
                  ~-(uint)(fVar51 <= fStack_20) &
                  (uint)(auVar12._8_4_ *
                        ((float)0x40000000 - fVar51 * auVar59._8_4_) * auVar59._8_4_)) *
           fVar62 * fVar35 - fVar69 * fVar62;
  fVar53 = (float)(-(uint)(fVar53 <= fStack_1c) & 0x3f800000 |
                  ~-(uint)(fVar53 <= fStack_1c) &
                  (uint)(auVar12._12_4_ *
                        ((float)0x40000000 - fVar53 * auVar59._12_4_) * auVar59._12_4_)) *
           fVar63 * fVar34 - fVar68 * fVar63;
  uVar3 = -(uint)(fVar26 < (float)0x3f800000);
  uVar4 = -(uint)(fVar31 < (float)0x3f800000);
  uVar6 = -(uint)(fVar51 < (float)0x3f800000);
  uVar8 = -(uint)(fVar53 < (float)0x3f800000);
  auVar13._0_4_ = (uint)fVar26 & uVar3;
  auVar13._4_4_ = (uint)fVar31 & uVar4;
  auVar13._8_4_ = (uint)fVar51 & uVar6;
  auVar13._12_4_ = (uint)fVar53 & uVar8;
  auVar60._0_8_ = CONCAT44(~uVar4,~uVar3) & 0x3f8000003f800000;
  auVar60._8_4_ = ~uVar6 & 0x3f800000;
  auVar60._12_4_ = ~uVar8 & 0x3f800000;
  auVar12 = maxps(auVar13 | auVar60,ZEXT816(0));
  fVar26 = fVar27 * fVar43 * auVar12._0_4_ + fVar52 * fVar43;
  fVar31 = fVar32 * fVar45 * auVar12._4_4_ + fVar54 * fVar45;
  fVar51 = fVar35 * fVar48 * auVar12._8_4_ + fVar56 * fVar48;
  fVar53 = fVar34 * fVar49 * auVar12._12_4_ + fVar55 * fVar49;
  uVar3 = -(uint)(fVar26 < (float)0x3f800000);
  uVar4 = -(uint)(fVar31 < (float)0x3f800000);
  uVar6 = -(uint)(fVar51 < (float)0x3f800000);
  uVar8 = -(uint)(fVar53 < (float)0x3f800000);
  auVar29._0_4_ = (uint)fVar26 & uVar3;
  auVar29._4_4_ = (uint)fVar31 & uVar4;
  auVar29._8_4_ = (uint)fVar51 & uVar6;
  auVar29._12_4_ = (uint)fVar53 & uVar8;
  auVar41._0_8_ = CONCAT44(~uVar4,~uVar3) & 0x3f8000003f800000;
  auVar41._8_4_ = ~uVar6 & 0x3f800000;
  auVar41._12_4_ = ~uVar8 & 0x3f800000;
  auVar30 = maxps(auVar29 | auVar41,ZEXT816(0));
  fVar28 = auVar30._0_4_ * fVar18 + fVar28;
  fVar33 = auVar30._4_4_ * fVar21 + fVar33;
  fVar36 = auVar30._8_4_ * fVar22 + fVar36;
  auVar37._0_4_ = fVar28 - (auVar12._0_4_ * fVar23 + fVar11);
  auVar37._4_4_ = fVar33 - (auVar12._4_4_ * fVar24 + fVar16);
  auVar37._8_4_ = fVar36 - (auVar12._8_4_ * fVar25 + fVar17);
  fVar11 = auVar37._0_4_ * auVar37._0_4_;
  fVar16 = auVar37._4_4_ * auVar37._4_4_;
  fVar17 = auVar37._8_4_ * auVar37._8_4_;
  auVar14._0_4_ = fVar17 + fVar16 + fVar11;
  auVar14._4_4_ = fVar17 + fVar16 + fVar11;
  auVar14._8_4_ = fVar17 + fVar16 + fVar11;
  auVar14._12_4_ = fVar17 + fVar16 + fVar11;
  if (auVar14._0_4_ <= fVar9 * fVar9) {
    auVar50 = rsqrtps(auVar50,auVar14);
    uVar8 = -(uint)(auVar14._0_4_ <= 0.0);
    uVar5 = -(uint)(auVar14._4_4_ <= 0.0);
    uVar7 = -(uint)(auVar14._8_4_ <= 0.0);
    fVar11 = auVar50._0_4_;
    fVar16 = auVar50._4_4_;
    fVar17 = auVar50._8_4_;
    fVar9 = auVar50._12_4_;
    auVar10._0_4_ =
         fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar14._0_4_ * fVar11 * fVar11);
    auVar10._4_4_ =
         fVar16 * (float)0x3f000000 * ((float)0x40400000 - auVar14._4_4_ * fVar16 * fVar16);
    auVar10._8_4_ =
         fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar14._8_4_ * fVar17 * fVar17);
    fVar11 = auVar14._0_4_ * auVar10._0_4_;
    fVar16 = auVar14._4_4_ * auVar10._4_4_;
    fVar17 = auVar14._8_4_ * auVar10._8_4_;
    uVar3 = ~uVar8;
    uVar4 = ~uVar5;
    uVar6 = ~uVar7;
    fVar9 = (float)(~-(uint)(auVar14._12_4_ <= 0.0) &
                   (uint)(auVar14._12_4_ *
                         fVar9 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar14._12_4_ * fVar9 * fVar9)));
    if (auVar14._0_4_ <= 0.0) {
      fVar26 = fVar24 * fVar18 - fVar21 * fVar23;
      fVar31 = fVar25 * fVar21 - fVar22 * fVar24;
      fVar51 = fVar23 * fVar22 - fVar18 * fVar25;
      if (fVar26 * fVar26 + fVar51 * fVar51 + fVar31 * fVar31 <= local_28) {
        fVar26 = fVar18 * fVar18 + fVar22 * fVar22;
        uVar8 = -(uint)(fVar42 + fVar44 < fVar26 + 0.0);
        auVar38._0_4_ = (uint)-fVar22 & uVar8;
        auVar38._4_4_ = 0;
        auVar38._8_4_ =
             (uint)fVar18 & -(uint)(fVar42 + fVar44 < fVar22 * fVar22 + fVar18 * fVar18 + 0.0);
        auVar19._0_4_ = ~uVar8 & (uint)-fVar21;
        auVar19._4_4_ = ~-(uint)(fVar42 + fVar44 < fVar26 + 0.0) & (uint)fVar18;
        auVar19._8_4_ = 0;
        auVar37 = auVar38 | auVar19;
      }
      else {
        fVar53 = auVar37._0_4_ * fVar31;
        fVar18 = auVar37._4_4_ * fVar51;
        fVar21 = auVar37._8_4_ * fVar26;
        auVar37._0_4_ = (float)(-(uint)(fVar21 + fVar18 + fVar53 < 0.0) & 0x80000000 ^ (uint)fVar31)
        ;
        auVar37._4_4_ = (float)(-(uint)(fVar21 + fVar18 + fVar53 < 0.0) & 0x80000000 ^ (uint)fVar51)
        ;
        auVar37._8_4_ = (float)(-(uint)(fVar21 + fVar18 + fVar53 < 0.0) & 0x80000000 ^ (uint)fVar26)
        ;
      }
      fVar26 = auVar37._0_4_ * auVar37._0_4_;
      fVar31 = auVar37._4_4_ * auVar37._4_4_;
      fVar51 = auVar37._8_4_ * auVar37._8_4_;
      auVar20._0_4_ = fVar31 + fVar26;
      auVar20._4_4_ = fVar31 + fVar26;
      auVar20._8_4_ = fVar31 + fVar26;
      auVar20._12_4_ = fVar31 + fVar26;
      auVar15._0_4_ = fVar51 + auVar20._0_4_;
      auVar15._4_4_ = fVar51 + auVar20._4_4_;
      auVar15._8_4_ = fVar51 + auVar20._8_4_;
      auVar15._12_4_ = fVar51 + auVar20._12_4_;
      auVar50 = rsqrtps(auVar20,auVar15);
      uVar8 = -(uint)(auVar15._0_4_ <= 0.0);
      uVar5 = -(uint)(auVar15._4_4_ <= 0.0);
      uVar7 = -(uint)(auVar15._8_4_ <= 0.0);
      fVar26 = auVar50._0_4_;
      fVar31 = auVar50._4_4_;
      fVar51 = auVar50._8_4_;
      auVar10._0_4_ =
           fVar26 * (float)0x3f000000 * ((float)0x40400000 - auVar15._0_4_ * fVar26 * fVar26);
      auVar10._4_4_ =
           fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar15._4_4_ * fVar31 * fVar31);
      auVar10._8_4_ =
           fVar51 * (float)0x3f000000 * ((float)0x40400000 - auVar15._8_4_ * fVar51 * fVar51);
    }
    fVar26 = (float)(~uVar8 & auVar10._0_4_) * auVar37._0_4_;
    fVar31 = (float)(~uVar5 & auVar10._4_4_) * auVar37._4_4_;
    fVar51 = (float)(~uVar7 & auVar10._8_4_) * auVar37._8_4_;
    uVar2 = 0;
    fVar53 = fVar9 - (*param_2 + fVar1);
    local_18 = CONCAT44(fVar31,fVar26);
    uStack_10 = CONCAT44(fVar53,fVar51);
    auVar50._0_4_ = (fVar1 - (float)(uVar3 & (uint)fVar11)) * fVar26 + fVar28;
    auVar50._4_4_ = (fVar1 - (float)(uVar4 & (uint)fVar16)) * fVar31 + fVar33;
    auVar50._8_4_ = (fVar1 - (float)(uVar6 & (uint)fVar17)) * fVar51 + fVar36;
    auVar50._12_4_ =
         (fVar1 - fVar9) * fVar53 +
         auVar30._12_4_ * (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) +
         *(float *)(param_1 + 0xc);
  }
  *(undefined1 (*) [16])param_6 = auVar50;
  *(undefined8 *)(param_6 + 0x10) = local_18;
  *(undefined8 *)(param_6 + 0x18) = uStack_10;
  return uVar2;
}

