// hkLineSegmentUtil::capsuleCapsuleManifold(hkVector4f const*, float, hkVector4f const*, float, hkContactPoint*)  Linux 0x1388040

/* WARNING: Removing unreachable block (ram,0x01388721) */
/* hkLineSegmentUtil::capsuleCapsuleManifold(hkVector4f const*, float, hkVector4f const*, float,
   hkContactPoint*) */

byte hkLineSegmentUtil::capsuleCapsuleManifold
               (hkVector4f *param_1,float param_2,hkVector4f *param_3,float param_4,
               hkContactPoint *param_5)

{
  hkContactPoint *phVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  byte bVar7;
  byte bVar8;
  hkContactPoint *phVar9;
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
  float fVar30;
  undefined1 auVar29 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [12];
  undefined1 auVar36 [16];
  float fVar40;
  undefined1 auVar37 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar45 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar58 [16];
  float fVar63;
  undefined1 auVar59 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 in_XMM14 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar71;
  float fVar72;
  float fVar73;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_48 = *(float *)(param_1 + 0x10);
  fStack_40 = *(float *)(param_1 + 0x18);
  fVar44 = *(float *)(param_1 + 8);
  fVar60 = *(float *)param_3;
  fVar61 = *(float *)(param_3 + 4);
  fVar62 = *(float *)(param_3 + 8);
  fVar31 = local_48 - *(float *)param_1;
  fVar32 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
  fVar33 = fStack_40 - fVar44;
  fVar34 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
  fVar18 = *(float *)(param_3 + 0x10) - fVar60;
  fVar19 = *(float *)(param_3 + 0x14) - fVar61;
  fVar20 = *(float *)(param_3 + 0x18) - fVar62;
  fVar21 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0xc);
  fVar43 = fVar31 * fVar18;
  fVar46 = fVar32 * fVar19;
  fVar47 = fVar33 * fVar20;
  auVar68._0_4_ = fVar47 + fVar46 + fVar43;
  auVar68._4_4_ = fVar47 + fVar46 + fVar43;
  auVar68._8_4_ = fVar47 + fVar46 + fVar43;
  auVar68._12_4_ = fVar47 + fVar46 + fVar43;
  local_68 = *(undefined8 *)param_1;
  uStack_60 = *(undefined8 *)(param_1 + 8);
  fStack_44 = *(float *)(param_1 + 0x14);
  fStack_3c = *(float *)(param_1 + 0x1c);
  if (auVar68._0_4_ < 0.0) {
    auVar68._4_4_ = 0.0 - auVar68._4_4_;
    auVar68._0_4_ = 0.0 - auVar68._0_4_;
    auVar68._8_4_ = 0.0 - auVar68._8_4_;
    auVar68._12_4_ = 0.0 - auVar68._12_4_;
    fVar31 = -fVar31;
    fVar32 = -fVar32;
    fVar33 = -fVar33;
    fVar34 = -fVar34;
    local_68 = *(undefined8 *)(param_1 + 0x10);
    uStack_60 = *(undefined8 *)(param_1 + 0x18);
    local_48 = *(float *)param_1;
    fStack_44 = *(float *)(param_1 + 4);
    fStack_40 = fVar44;
    fStack_3c = *(float *)(param_1 + 0xc);
  }
  fVar14 = auVar68._0_4_;
  fVar15 = auVar68._4_4_;
  fVar16 = auVar68._8_4_;
  fVar17 = auVar68._12_4_;
  fVar44 = fVar31 * (fVar60 - (float)local_68);
  fVar46 = fVar32 * (fVar61 - local_68._4_4_);
  fVar48 = fVar33 * (fVar62 - (float)uStack_60);
  fVar43 = fVar18 * (fVar60 - (float)local_68);
  fVar47 = fVar19 * (fVar61 - local_68._4_4_);
  fVar49 = fVar20 * (fVar62 - (float)uStack_60);
  fVar71 = fVar48 + fVar46 + fVar44;
  fVar72 = fVar48 + fVar46 + fVar44;
  fVar73 = fVar48 + fVar46 + fVar44;
  fVar48 = fVar48 + fVar46 + fVar44;
  fVar22 = fVar47 + fVar43 + fVar49;
  fVar24 = fVar47 + fVar43 + fVar49;
  fVar26 = fVar47 + fVar43 + fVar49;
  fVar49 = fVar47 + fVar43 + fVar49;
  fVar44 = fVar31 * fVar31;
  fVar43 = fVar32 * fVar32;
  fVar50 = fVar33 * fVar33;
  auVar67._0_4_ = fVar43 + fVar44;
  auVar67._4_4_ = fVar43 + fVar44;
  auVar67._8_4_ = fVar43 + fVar44;
  auVar67._12_4_ = fVar43 + fVar44;
  fVar44 = fVar18 * fVar18;
  fVar43 = fVar19 * fVar19;
  fVar51 = fVar20 * fVar20;
  fVar55 = fVar50 + auVar67._0_4_;
  fVar56 = fVar50 + auVar67._4_4_;
  fVar57 = fVar50 + auVar67._8_4_;
  fVar50 = fVar50 + auVar67._12_4_;
  fVar23 = fVar51 + fVar43 + fVar44;
  fVar25 = fVar51 + fVar43 + fVar44;
  fVar27 = fVar51 + fVar43 + fVar44;
  fVar51 = fVar51 + fVar43 + fVar44;
  fVar10 = fVar55 * fVar23;
  fVar11 = fVar56 * fVar25;
  fVar12 = fVar57 * fVar27;
  fVar13 = fVar50 * fVar51;
  fVar44 = fVar10 - fVar14 * fVar14;
  fVar43 = fVar11 - fVar15 * fVar15;
  fVar28 = ABS(fVar44);
  fVar30 = ABS(fVar43);
  auVar39._0_8_ = CONCAT44(fVar43,fVar44) & 0x7fffffff7fffffff;
  auVar39._8_4_ = ABS(fVar12 - fVar16 * fVar16);
  auVar39._12_4_ = ABS(fVar13 - fVar17 * fVar17);
  fVar44 = fVar71 * fVar23 - fVar22 * fVar14;
  fVar43 = fVar72 * fVar25 - fVar24 * fVar15;
  fVar46 = fVar73 * fVar27 - fVar26 * fVar16;
  fVar47 = fVar48 * fVar51 - fVar49 * fVar17;
  auVar53._0_4_ = fVar44 * fVar28;
  auVar53._4_4_ = fVar43 * fVar30;
  auVar53._8_4_ = fVar46 * auVar39._8_4_;
  auVar53._12_4_ = fVar47 * auVar39._12_4_;
  if (fVar28 * fVar28 <= auVar53._0_4_) {
LAB_01388232:
    fVar44 = (float)0x3f800000;
    fVar43 = (float)0x3f800000;
    fVar46 = (float)0x3f800000;
    fVar47 = (float)0x3f800000;
    bVar7 = 1;
  }
  else if (0.0 < fVar44) {
    if (fVar28 <= (ABS(fVar10) + fVar14 * fVar14) * 9.536743e-07) goto LAB_01388232;
    auVar69 = rcpps(in_XMM14,auVar39);
    bVar7 = 0;
    fVar44 = ((float)0x40000000 - auVar69._0_4_ * fVar28) * auVar69._0_4_ * fVar44;
    fVar43 = ((float)0x40000000 - auVar69._4_4_ * fVar30) * auVar69._4_4_ * fVar43;
    fVar46 = ((float)0x40000000 - auVar69._8_4_ * auVar39._8_4_) * auVar69._8_4_ * fVar46;
    fVar47 = ((float)0x40000000 - auVar69._12_4_ * auVar39._12_4_) * auVar69._12_4_ * fVar47;
  }
  else {
    fVar44 = 0.0;
    fVar43 = 0.0;
    fVar46 = 0.0;
    fVar47 = 0.0;
    bVar7 = 2;
  }
  fVar30 = fVar44 * fVar14 - fVar22;
  if (fVar30 < fVar23) {
    fVar41 = 0.0;
    fVar63 = 0.0;
    fVar40 = 0.0;
    fVar42 = 0.0;
    if (0.0 < fVar30) {
      auVar69._4_4_ = fVar25;
      auVar69._0_4_ = fVar23;
      auVar69._8_4_ = fVar27;
      auVar69._12_4_ = fVar51;
      auVar39 = rcpps(auVar53,auVar69);
      fVar41 = ((float)0x40000000 - fVar23 * auVar39._0_4_) * auVar39._0_4_ * fVar30;
      fVar63 = ((float)0x40000000 - fVar25 * auVar39._4_4_) * auVar39._4_4_ *
               (fVar43 * fVar15 - fVar24);
      fVar40 = ((float)0x40000000 - fVar27 * auVar39._8_4_) * auVar39._8_4_ *
               (fVar46 * fVar16 - fVar26);
      fVar42 = ((float)0x40000000 - fVar51 * auVar39._12_4_) * auVar39._12_4_ *
               (fVar47 * fVar17 - fVar49);
      goto LAB_0138827a;
    }
    bVar8 = 9;
    bVar7 = 8;
  }
  else {
    fVar41 = (float)0x3f800000;
    fVar63 = (float)0x3f800000;
    fVar40 = (float)0x3f800000;
    fVar42 = (float)0x3f800000;
    bVar8 = 5;
    bVar7 = 4;
  }
  fVar44 = 0.0;
  fVar43 = 0.0;
  fVar46 = 0.0;
  fVar47 = 0.0;
  fVar30 = fVar41 * fVar14 + fVar71;
  if (0.0 < fVar30) {
    if (fVar30 < fVar55) {
      auVar3._4_4_ = fVar56;
      auVar3._0_4_ = fVar55;
      auVar3._8_4_ = fVar57;
      auVar3._12_4_ = fVar50;
      auVar39 = rcpps(auVar53,auVar3);
      fVar44 = ((float)0x40000000 - fVar55 * auVar39._0_4_) * auVar39._0_4_ * fVar30;
      fVar43 = ((float)0x40000000 - fVar56 * auVar39._4_4_) * auVar39._4_4_ *
               (fVar63 * fVar15 + fVar72);
      fVar46 = ((float)0x40000000 - fVar57 * auVar39._8_4_) * auVar39._8_4_ *
               (fVar40 * fVar16 + fVar73);
      fVar47 = ((float)0x40000000 - fVar50 * auVar39._12_4_) * auVar39._12_4_ *
               (fVar42 * fVar17 + fVar48);
    }
    else {
      fVar44 = (float)0x3f800000;
      fVar43 = (float)0x3f800000;
      fVar46 = (float)0x3f800000;
      fVar47 = (float)0x3f800000;
      bVar7 = bVar8;
    }
  }
  else {
    bVar7 = bVar7 | 2;
  }
LAB_0138827a:
  uVar4 = *(undefined4 *)(param_5 + 0x1c);
  auVar38._4_4_ = uVar4;
  auVar38._0_4_ = uVar4;
  auVar38._8_4_ = uVar4;
  auVar38._12_4_ = uVar4;
  auVar5._8_4_ = 0x34000000;
  auVar5._0_8_ = 0x3400000034000000;
  auVar5._12_4_ = 0x34000000;
  auVar39 = maxps(auVar38,auVar5);
  fVar30 = fVar44 * fVar31 + (float)local_68;
  fVar64 = fVar43 * fVar32 + local_68._4_4_;
  fVar65 = fVar46 * fVar33 + (float)uStack_60;
  fVar66 = fVar47 * fVar34 + uStack_60._4_4_;
  fVar44 = fVar30 - (fVar41 * fVar18 + fVar60);
  fVar60 = fVar64 - (fVar63 * fVar19 + fVar61);
  fVar61 = fVar65 - (fVar40 * fVar20 + fVar62);
  fVar62 = fVar66 - (fVar42 * fVar21 + *(float *)(param_3 + 0xc));
  *(float *)(param_5 + 0x10) = fVar44;
  *(float *)(param_5 + 0x14) = fVar60;
  *(float *)(param_5 + 0x18) = fVar61;
  *(float *)(param_5 + 0x1c) = fVar62;
  fVar43 = fVar44 * fVar44;
  fVar46 = fVar60 * fVar60;
  fVar47 = fVar61 * fVar61;
  auVar52._4_4_ = fVar43;
  auVar52._0_4_ = fVar43;
  auVar52._8_4_ = fVar43;
  auVar52._12_4_ = fVar43;
  auVar45._0_4_ = fVar47 + fVar46 + fVar43;
  auVar45._4_4_ = fVar47 + fVar46 + fVar43;
  auVar45._8_4_ = fVar47 + fVar46 + fVar43;
  auVar45._12_4_ = fVar47 + fVar46 + fVar43;
  auVar53 = rsqrtps(auVar52,auVar45);
  local_88 = auVar53._0_4_;
  fStack_84 = auVar53._4_4_;
  fStack_80 = auVar53._8_4_;
  fStack_7c = auVar53._12_4_;
  fVar43 = param_2 + param_4;
  auVar36._0_4_ =
       (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
              (uint)(local_88 * (float)0x3f000000 *
                     ((float)0x40400000 - local_88 * local_88 * auVar45._0_4_) * auVar45._0_4_));
  auVar36._4_4_ =
       (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
              (uint)(fStack_84 * (float)0x3f000000 *
                     ((float)0x40400000 - fStack_84 * fStack_84 * auVar45._4_4_) * auVar45._4_4_));
  auVar36._8_4_ =
       (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
              (uint)(fStack_80 * (float)0x3f000000 *
                     ((float)0x40400000 - fStack_80 * fStack_80 * auVar45._8_4_) * auVar45._8_4_));
  auVar36._12_4_ =
       (float)(~-(uint)(auVar45._12_4_ <= 0.0) &
              (uint)(fStack_7c * (float)0x3f000000 *
                     ((float)0x40400000 - fStack_7c * fStack_7c * auVar45._12_4_) * auVar45._12_4_))
  ;
  auVar54._0_4_ = auVar36._0_4_ - fVar43;
  auVar54._4_4_ = auVar36._4_4_ - fVar43;
  auVar54._8_4_ = auVar36._8_4_ - fVar43;
  auVar54._12_4_ = auVar36._12_4_ - fVar43;
  if (auVar39._0_4_ <= auVar54._0_4_) {
    auVar68 = rcpps(auVar68,auVar36);
    *(float *)(param_5 + 0x10) =
         ((float)0x40000000 - auVar36._0_4_ * auVar68._0_4_) * auVar68._0_4_ * fVar44;
    *(float *)(param_5 + 0x14) =
         ((float)0x40000000 - auVar36._4_4_ * auVar68._4_4_) * auVar68._4_4_ * fVar60;
    *(float *)(param_5 + 0x18) =
         ((float)0x40000000 - auVar36._8_4_ * auVar68._8_4_) * auVar68._8_4_ * fVar61;
    *(float *)(param_5 + 0x1c) = auVar54._12_4_;
  }
  else {
    if (auVar36._0_4_ < (float)0x34000000) {
      fVar44 = fVar31 * fVar31 + fVar33 * fVar33;
      fVar60 = fVar33 * fVar33 + fVar31 * fVar31;
      auVar70._0_4_ = fVar44 + 0.0;
      auVar70._4_4_ = fVar44 + 0.0;
      auVar70._8_4_ = fVar60 + 0.0;
      auVar70._12_4_ = fVar60 + 0.0;
      auVar35._0_4_ = (uint)-fVar33 & -(uint)(auVar67._0_4_ < auVar70._0_4_);
      auVar35._4_4_ = 0;
      auVar35._8_4_ = (uint)fVar31 & -(uint)(auVar67._8_4_ < auVar70._8_4_);
      auVar37._0_4_ = ~-(uint)(auVar67._0_4_ < auVar70._0_4_) & (uint)-fVar32;
      auVar37._4_4_ = ~-(uint)(auVar67._4_4_ < auVar70._4_4_) & (uint)fVar31;
      auVar37._8_4_ = 0;
      auVar35 = auVar35 | auVar37;
      fVar44 = auVar35._0_4_;
      fVar60 = auVar35._4_4_;
      fVar61 = auVar35._8_4_;
      fVar62 = fVar44 * fVar44;
      fVar46 = fVar60 * fVar60;
      fVar47 = fVar61 * fVar61;
      auVar59._0_4_ = fVar47 + fVar46 + fVar62;
      auVar59._4_4_ = fVar47 + fVar46 + fVar62;
      auVar59._8_4_ = fVar47 + fVar46 + fVar62;
      auVar59._12_4_ = fVar47 + fVar46 + fVar62;
      auVar68 = rsqrtps(auVar70,auVar59);
      fVar62 = auVar68._0_4_;
      fVar46 = auVar68._4_4_;
      fVar47 = auVar68._8_4_;
      fVar41 = auVar68._12_4_;
      fVar44 = (float)(~-(uint)(auVar59._0_4_ <= 0.0) &
                      (uint)(fVar62 * (float)0x3f000000 * (3.0 - auVar59._0_4_ * fVar62 * fVar62)))
               * fVar44;
      fVar60 = (float)(~-(uint)(auVar59._4_4_ <= 0.0) &
                      (uint)(fVar46 * (float)0x3f000000 * (3.0 - auVar59._4_4_ * fVar46 * fVar46)))
               * fVar60;
      fVar61 = (float)(~-(uint)(auVar59._8_4_ <= 0.0) &
                      (uint)(fVar47 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar59._8_4_ * fVar47 * fVar47))) * fVar61;
      fVar62 = (float)(~-(uint)(auVar59._12_4_ <= 0.0) &
                      (uint)(fVar41 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar59._12_4_ * fVar41 * fVar41))) * 0.0;
      auVar36 = ZEXT816(0);
    }
    else {
      auVar68 = rcpps(auVar67,auVar36);
      fVar44 = ((float)0x40000000 - auVar36._0_4_ * auVar68._0_4_) * auVar68._0_4_ * fVar44;
      fVar60 = ((float)0x40000000 - auVar36._4_4_ * auVar68._4_4_) * auVar68._4_4_ * fVar60;
      fVar61 = ((float)0x40000000 - auVar36._8_4_ * auVar68._8_4_) * auVar68._8_4_ * fVar61;
      fVar62 = ((float)0x40000000 - auVar36._12_4_ * auVar68._12_4_) * auVar68._12_4_ * fVar62;
    }
    *(float *)param_5 = (param_4 - auVar36._0_4_) * fVar44 + fVar30;
    *(float *)(param_5 + 4) = (param_4 - auVar36._4_4_) * fVar60 + fVar64;
    *(float *)(param_5 + 8) = (param_4 - auVar36._8_4_) * fVar61 + fVar65;
    *(float *)(param_5 + 0xc) = (param_4 - auVar36._12_4_) * fVar62 + fVar66;
    *(float *)(param_5 + 0x10) = fVar44;
    *(float *)(param_5 + 0x14) = fVar60;
    *(float *)(param_5 + 0x18) = fVar61;
    *(float *)(param_5 + 0x1c) = auVar54._12_4_;
    if (fVar28 <= fVar55 * (float)0x3e4ccccd * fVar23) {
      auVar2._4_4_ = fVar11;
      auVar2._0_4_ = fVar10;
      auVar2._8_4_ = fVar12;
      auVar2._12_4_ = fVar13;
      auVar68 = rcpps(auVar54,auVar2);
      bVar8 = 10;
      bVar6 = false;
      fVar22 = 0.0 - fVar22;
      fVar24 = 0.0 - fVar24;
      fVar26 = 0.0 - fVar26;
      fVar49 = 0.0 - fVar49;
      fVar46 = (float)(~-(uint)(fVar10 == 0.0) &
                      (uint)(((float)0x40000000 - fVar10 * auVar68._0_4_) * auVar68._0_4_));
      fVar47 = (float)(~-(uint)(fVar11 == 0.0) &
                      (uint)(((float)0x40000000 - fVar11 * auVar68._4_4_) * auVar68._4_4_));
      fVar10 = (float)(~-(uint)(fVar12 == 0.0) &
                      (uint)(((float)0x40000000 - fVar12 * auVar68._8_4_) * auVar68._8_4_));
      fVar11 = (float)(~-(uint)(fVar13 == 0.0) &
                      (uint)(((float)0x40000000 - fVar13 * auVar68._12_4_) * auVar68._12_4_));
      fVar12 = fVar23 * fVar46;
      fVar44 = *(float *)param_3;
      fVar60 = *(float *)(param_3 + 4);
      fVar61 = *(float *)(param_3 + 8);
      fVar62 = *(float *)(param_3 + 0xc);
      fVar46 = fVar46 * fVar55;
      phVar1 = param_5;
      do {
        phVar9 = phVar1 + 0x20;
        if ((bVar8 & bVar7) == 0) {
          if (fVar22 <= 0.0) {
            if (0.0 < fVar71) {
              if (fVar55 < fVar71) goto LAB_013885a0;
LAB_013884b8:
              local_68 = CONCAT44(fVar25 * fVar47 * fVar72 * fVar32 + local_68._4_4_,
                                  fVar12 * fVar71 * fVar31 + (float)local_68);
              uStack_60 = CONCAT44(fVar51 * fVar11 * fVar48 * fVar34 + uStack_60._4_4_,
                                   fVar27 * fVar10 * fVar73 * fVar33 + (float)uStack_60);
            }
          }
          else {
            if (fVar23 < fVar22) goto LAB_013885a0;
            if (0.0 < fVar71) {
              if (fVar55 < fVar71) goto LAB_013885a0;
              if (fVar71 * fVar71 * fVar12 < fVar22 * fVar22 * fVar46) goto LAB_013884b8;
            }
            fVar44 = fVar44 + fVar46 * fVar22 * fVar18;
            fVar60 = fVar60 + fVar47 * fVar56 * fVar24 * fVar19;
            fVar61 = fVar61 + fVar10 * fVar57 * fVar26 * fVar20;
            fVar62 = fVar62 + fVar11 * fVar50 * fVar49 * fVar21;
          }
          fVar44 = (float)local_68 - fVar44;
          fVar60 = local_68._4_4_ - fVar60;
          fVar61 = (float)uStack_60 - fVar61;
          fVar13 = fVar44 * fVar44;
          fVar28 = fVar60 * fVar60;
          fVar30 = fVar61 * fVar61;
          auVar58._4_4_ = fVar13;
          auVar58._0_4_ = fVar13;
          auVar58._8_4_ = fVar13;
          auVar58._12_4_ = fVar13;
          auVar29._0_4_ = fVar30 + fVar28 + fVar13;
          auVar29._4_4_ = fVar30 + fVar28 + fVar13;
          auVar29._8_4_ = fVar30 + fVar28 + fVar13;
          auVar29._12_4_ = fVar30 + fVar28 + fVar13;
          if (auVar29._0_4_ <
              (*(float *)(param_5 + (long)(phVar9 + (0x1c - (long)param_5))) + fVar43) *
              (*(float *)(param_5 + (long)(phVar9 + (0x1c - (long)param_5))) + fVar43)) {
            auVar68 = rsqrtps(auVar58,auVar29);
            fVar13 = auVar68._0_4_;
            fVar28 = auVar68._4_4_;
            fVar30 = auVar68._8_4_;
            fVar41 = auVar68._12_4_;
            fVar13 = fVar13 * (float)0x3f000000 * (3.0 - auVar29._0_4_ * fVar13 * fVar13);
            fVar28 = fVar28 * (float)0x3f000000 * (3.0 - auVar29._4_4_ * fVar28 * fVar28);
            fVar30 = fVar30 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar29._8_4_ * fVar30 * fVar30);
            fVar41 = fVar41 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar29._12_4_ * fVar41 * fVar41);
            fVar63 = (float)(~-(uint)(auVar29._12_4_ <= 0.0) & (uint)(auVar29._12_4_ * fVar41));
            if (1.1920929e-07 < auVar29._0_4_) {
              fVar44 = (float)(~-(uint)(auVar29._0_4_ <= 0.0) & (uint)fVar13) * fVar44;
              fVar60 = (float)(~-(uint)(auVar29._4_4_ <= 0.0) & (uint)fVar28) * fVar60;
              fVar61 = (float)(~-(uint)(auVar29._8_4_ <= 0.0) & (uint)fVar30) * fVar61;
              fVar62 = (float)(~-(uint)(auVar29._12_4_ <= 0.0) & (uint)fVar41) *
                       (uStack_60._4_4_ - fVar62);
            }
            else {
              fVar44 = *(float *)(param_5 + 0x10);
              fVar60 = *(float *)(param_5 + 0x14);
              fVar61 = *(float *)(param_5 + 0x18);
              fVar62 = *(float *)(param_5 + 0x1c);
            }
            *(float *)phVar9 =
                 (param_4 - (float)(~-(uint)(auVar29._0_4_ <= 0.0) & (uint)(auVar29._0_4_ * fVar13))
                 ) * fVar44 + (float)local_68;
            *(float *)(phVar1 + 0x24) =
                 (param_4 - (float)(~-(uint)(auVar29._4_4_ <= 0.0) & (uint)(auVar29._4_4_ * fVar28))
                 ) * fVar60 + local_68._4_4_;
            *(float *)(phVar1 + 0x28) =
                 (param_4 - (float)(~-(uint)(auVar29._8_4_ <= 0.0) & (uint)(auVar29._8_4_ * fVar30))
                 ) * fVar61 + (float)uStack_60;
            *(float *)(phVar1 + 0x2c) = (param_4 - fVar63) * fVar62 + uStack_60._4_4_;
            phVar1 = param_5 + (long)(phVar9 + (0x10 - (long)param_5));
            *(float *)phVar1 = fVar44;
            *(float *)(phVar1 + 4) = fVar60;
            *(float *)(phVar1 + 8) = fVar61;
            *(float *)(phVar1 + 0xc) = fVar63 - fVar43;
          }
        }
LAB_013885a0:
        if (bVar6) {
          return bVar7;
        }
        local_68 = CONCAT44(fStack_44,local_48);
        uStack_60 = CONCAT44(fStack_3c,fStack_40);
        fVar44 = *(float *)(param_3 + 0x10);
        fVar60 = *(float *)(param_3 + 0x14);
        fVar61 = *(float *)(param_3 + 0x18);
        fVar62 = *(float *)(param_3 + 0x1c);
        fVar31 = -fVar31;
        fVar32 = -fVar32;
        fVar33 = -fVar33;
        fVar34 = -fVar34;
        fVar18 = -fVar18;
        fVar19 = -fVar19;
        fVar20 = -fVar20;
        fVar21 = -fVar21;
        bVar6 = true;
        bVar8 = 5;
        fVar22 = (fVar23 - fVar22) - fVar14;
        fVar24 = (fVar25 - fVar24) - fVar15;
        fVar26 = (fVar27 - fVar26) - fVar16;
        fVar49 = (fVar51 - fVar49) - fVar17;
        fVar71 = (fVar55 - fVar71) - fVar14;
        fVar72 = (fVar56 - fVar72) - fVar15;
        fVar73 = (fVar57 - fVar73) - fVar16;
        fVar48 = (fVar50 - fVar48) - fVar17;
        phVar1 = phVar9;
      } while( true );
    }
  }
  return bVar7;
}

