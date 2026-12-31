// hkcdGskBase::processEdgeTriangle(hkVector4f*, hkVector4f*, unsigned int, hkVector4f*)  Linux 0x139f2a0

/* hkcdGskBase::processEdgeTriangle(hkVector4f*, hkVector4f*, unsigned int, hkVector4f*) */

undefined8 __thiscall
hkcdGskBase::processEdgeTriangle
          (hkcdGskBase *this,hkVector4f *param_1,hkVector4f *param_2,uint param_3,
          hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_EAX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar35;
  float fVar36;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar39 [16];
  float fVar44;
  float fVar49;
  float fVar50;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar58;
  float fVar62;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar63;
  undefined1 auVar61 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar73;
  float fVar74;
  undefined1 auVar72 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined8 uStack_78;
  undefined8 uStack_70;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (param_3 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    fVar14 = *(float *)param_2;
    fVar16 = *(float *)(param_2 + 4);
    fVar58 = *(float *)(param_2 + 8);
    fVar12 = *(float *)(param_2 + 0xc);
    fVar19 = *(float *)(param_2 + 0x20);
    fVar23 = *(float *)(param_2 + 0x24);
    fVar25 = *(float *)(param_2 + 0x28);
    fVar79 = *(float *)(param_2 + 0x2c);
    fVar70 = *(float *)param_1;
    fVar27 = *(float *)(param_1 + 4);
    fVar29 = *(float *)(param_1 + 8);
    fVar36 = *(float *)(param_1 + 0xc);
    fVar18 = *(float *)(param_2 + 0x10) - fVar19;
    fVar22 = *(float *)(param_2 + 0x14) - fVar23;
    fVar24 = *(float *)(param_2 + 0x18) - fVar25;
    fVar11 = fVar14 - fVar19;
    fVar13 = fVar16 - fVar23;
    fVar15 = fVar58 - fVar25;
    fVar44 = fVar18 * fVar13 - fVar22 * fVar11;
    fVar49 = fVar22 * fVar15 - fVar24 * fVar13;
    fVar50 = fVar24 * fVar11 - fVar18 * fVar15;
    fVar26 = *(float *)(param_1 + 0x10);
    fVar28 = *(float *)(param_1 + 0x14);
    fVar30 = *(float *)(param_1 + 0x18);
    fVar37 = (fVar70 - fVar14) * fVar49;
    fVar40 = (fVar27 - fVar16) * fVar50;
    fVar42 = (fVar29 - fVar58) * fVar44;
    fVar49 = (fVar26 - fVar14) * fVar49;
    fVar50 = (fVar28 - fVar16) * fVar50;
    fVar44 = (fVar30 - fVar58) * fVar44;
    fVar38 = fVar42 + fVar40 + fVar37;
    fVar41 = fVar42 + fVar40 + fVar37;
    fVar43 = fVar42 + fVar40 + fVar37;
    fVar42 = fVar42 + fVar40 + fVar37;
    fVar37 = fVar44 + fVar50 + fVar49;
    fVar40 = fVar44 + fVar50 + fVar49;
    fVar35 = fVar44 + fVar50 + fVar49;
    fVar44 = fVar44 + fVar50 + fVar49;
    uStack_78._0_4_ = (float)uVar5;
    uStack_78._4_4_ = (float)((ulong)uVar5 >> 0x20);
    uStack_70._0_4_ = (float)uVar6;
    uStack_70._4_4_ = (float)((ulong)uVar6 >> 0x20);
    if (0.0 <= fVar38 * fVar37) {
      uVar7 = -(uint)(fVar38 * fVar38 < fVar37 * fVar37);
      uVar8 = -(uint)(fVar41 * fVar41 < fVar40 * fVar40);
      uVar9 = -(uint)(fVar43 * fVar43 < fVar35 * fVar35);
      uVar10 = -(uint)(fVar42 * fVar42 < fVar44 * fVar44);
      fVar49 = fVar19 - (float)uStack_78;
      fVar37 = fVar23 - uStack_78._4_4_;
      fVar50 = fVar25 - (float)uStack_70;
      fVar40 = (float)(uVar7 & (uint)fVar70 | ~uVar7 & (uint)fVar26);
      fVar44 = (float)(uVar8 & (uint)fVar27 | ~uVar8 & (uint)fVar28);
      fVar30 = (float)(uVar9 & (uint)fVar29 | ~uVar9 & (uint)fVar30);
      fVar35 = (float)(uVar10 & (uint)fVar36 | ~uVar10 & (uint)*(float *)(param_1 + 0x1c));
      fVar27 = fVar49 * fVar13 - fVar11 * fVar37;
      fVar29 = fVar37 * fVar15 - fVar13 * fVar50;
      fVar36 = fVar50 * fVar11 - fVar15 * fVar49;
      fVar26 = (fVar79 - uStack_70._4_4_) * (fVar12 - fVar79) -
               (fVar12 - fVar79) * (fVar79 - uStack_70._4_4_);
      fVar70 = fVar35 - fVar12;
      fVar79 = (((float)uStack_78 - fVar14) * (fVar30 - fVar58) -
               (fVar40 - fVar14) * ((float)uStack_70 - fVar58)) * fVar36;
      fVar70 = ((uStack_70._4_4_ - fVar12) * fVar70 - fVar70 * (uStack_70._4_4_ - fVar12)) * fVar26;
      fVar28 = (fVar49 * (fVar30 - (float)uStack_70) - (fVar40 - (float)uStack_78) * fVar50) *
               fVar36 + (fVar50 * (fVar44 - uStack_78._4_4_) - (fVar30 - (float)uStack_70) * fVar37)
                        * fVar29 +
               (fVar37 * (fVar40 - (float)uStack_78) - (fVar44 - uStack_78._4_4_) * fVar49) * fVar27
      ;
      fVar19 = ((fVar30 - fVar25) * fVar11 - (fVar40 - fVar19) * fVar15) * fVar36 +
               ((fVar44 - fVar23) * fVar15 - (fVar30 - fVar25) * fVar13) * fVar29 +
               ((fVar40 - fVar19) * fVar13 - (fVar44 - fVar23) * fVar11) * fVar27;
      fVar23 = fVar79 + (((float)uStack_70 - fVar58) * (fVar44 - fVar16) -
                        (fVar30 - fVar58) * (uStack_78._4_4_ - fVar16)) * fVar29 +
               ((uStack_78._4_4_ - fVar16) * (fVar40 - fVar14) -
               (fVar44 - fVar16) * ((float)uStack_78 - fVar14)) * fVar27;
      fVar70 = fVar70 + fVar79 + fVar70;
      auVar45._4_4_ = -(uint)(fVar19 < 0.0);
      auVar45._0_4_ = -(uint)(fVar28 < 0.0);
      auVar45._8_4_ = -(uint)(fVar23 < 0.0);
      auVar45._12_4_ = -(uint)(fVar70 < 0.0);
      uVar7 = movmskps(in_EAX,auVar45);
      if ((uVar7 & 7) == 7) {
        fVar25 = fVar28;
        if ((*(float *)(this + 0x28) - *(float *)(this + 0x68)) * fVar27 +
            (*(float *)(this + 0x24) - *(float *)(this + 100)) * fVar36 +
            (*(float *)(this + 0x20) - *(float *)(this + 0x60)) * fVar29 < 0.0) {
          *(float *)(param_2 + 0x10) = fVar14;
          *(float *)(param_2 + 0x14) = fVar16;
          *(float *)(param_2 + 0x18) = fVar58;
          *(float *)(param_2 + 0x1c) = fVar12;
          fVar29 = -fVar29;
          fVar36 = -fVar36;
          fVar27 = -fVar27;
          fVar26 = -fVar26;
          *(undefined8 *)param_2 = uVar5;
          *(undefined8 *)(param_2 + 8) = uVar6;
          fVar25 = fVar19;
          fVar19 = fVar28;
        }
        *(float *)param_4 = fVar29;
        *(float *)(param_4 + 4) = fVar36;
        *(float *)(param_4 + 8) = fVar27;
        *(float *)(param_4 + 0xc) = fVar26;
        *(float *)this = fVar25;
        *(float *)(this + 4) = fVar19;
        *(float *)(this + 8) = fVar23;
        *(float *)(this + 0xc) = fVar70;
        *(float *)param_1 = fVar40;
        *(float *)(param_1 + 4) = fVar44;
        *(float *)(param_1 + 8) = fVar30;
        *(float *)(param_1 + 0xc) = fVar35;
        return 0;
      }
      *(float *)param_4 = fVar29;
      *(float *)(param_4 + 4) = fVar36;
      *(float *)(param_4 + 8) = fVar27;
      *(float *)(param_4 + 0xc) = fVar26;
      *(float *)this = fVar28;
      *(float *)(this + 4) = fVar19;
      *(float *)(this + 8) = fVar23;
      *(float *)(this + 0xc) = fVar70;
      fVar70 = *(float *)param_1;
      fVar27 = *(float *)(param_1 + 4);
      fVar29 = *(float *)(param_1 + 8);
      uStack_78 = *(undefined8 *)(param_2 + 0x10);
      uStack_70 = *(undefined8 *)(param_2 + 0x18);
      fVar26 = *(float *)(param_1 + 0x10) - fVar70;
      fVar28 = *(float *)(param_1 + 0x14) - fVar27;
      fVar30 = *(float *)(param_1 + 0x18) - fVar29;
      fVar14 = *(float *)param_2;
      fVar16 = *(float *)(param_2 + 4);
      fVar58 = *(float *)(param_2 + 8);
      fVar12 = *(float *)(param_2 + 0xc);
      fVar19 = *(float *)(param_2 + 0x20);
      fVar23 = *(float *)(param_2 + 0x24);
      fVar25 = *(float *)(param_2 + 0x28);
      fVar79 = *(float *)(param_2 + 0x2c);
    }
    else {
      fVar26 = fVar26 - fVar70;
      fVar28 = fVar28 - fVar27;
      fVar30 = fVar30 - fVar29;
      auVar60._0_4_ = fVar38 - fVar37;
      auVar60._4_4_ = fVar41 - fVar40;
      auVar60._8_4_ = fVar43 - fVar35;
      auVar60._12_4_ = fVar42 - fVar44;
      auVar45 = rcpps(auVar60,auVar60);
      fVar49 = ((float)0x40000000 - auVar60._0_4_ * auVar45._0_4_) * auVar45._0_4_ * fVar38 * fVar26
               + fVar70;
      fVar37 = ((float)0x40000000 - auVar60._4_4_ * auVar45._4_4_) * auVar45._4_4_ * fVar41 * fVar28
               + fVar27;
      fVar50 = ((float)0x40000000 - auVar60._8_4_ * auVar45._8_4_) * auVar45._8_4_ * fVar43 * fVar30
               + fVar29;
      fVar36 = ((float)0x40000000 - auVar60._12_4_ * auVar45._12_4_) * auVar45._12_4_ * fVar42 *
               (*(float *)(param_1 + 0x1c) - fVar36) + fVar36;
      fVar43 = (fVar23 - fVar16) * ((float)uStack_78 - fVar14) -
               (uStack_78._4_4_ - fVar16) * (fVar19 - fVar14);
      fVar76 = (fVar25 - fVar58) * (uStack_78._4_4_ - fVar16) -
               ((float)uStack_70 - fVar58) * (fVar23 - fVar16);
      fVar77 = (fVar19 - fVar14) * ((float)uStack_70 - fVar58) -
               ((float)uStack_78 - fVar14) * (fVar25 - fVar58);
      fVar78 = (fVar79 - fVar12) * (uStack_70._4_4_ - fVar12) -
               (uStack_70._4_4_ - fVar12) * (fVar79 - fVar12);
      fVar40 = fVar14 - fVar49;
      fVar44 = fVar16 - fVar37;
      fVar35 = fVar58 - fVar50;
      fVar38 = fVar19 - fVar49;
      fVar41 = fVar23 - fVar37;
      fVar42 = fVar25 - fVar50;
      uStack_78._0_4_ = (float)uStack_78 - fVar49;
      uStack_78._4_4_ = uStack_78._4_4_ - fVar37;
      uStack_70._0_4_ = (float)uStack_70 - fVar50;
      uStack_70._4_4_ = uStack_70._4_4_ - fVar36;
      fVar49 = ((float)uStack_70 * fVar76 - (float)uStack_78 * fVar43) * fVar44;
      fVar36 = (uStack_70._4_4_ * fVar78 - uStack_70._4_4_ * fVar78) * (fVar12 - fVar36);
      auVar51._4_4_ =
           -(uint)(0.0 < (fVar35 * fVar76 - fVar40 * fVar43) * fVar41 +
                         (fVar44 * fVar43 - fVar35 * fVar77) * fVar38 +
                         (fVar40 * fVar77 - fVar44 * fVar76) * fVar42);
      auVar51._0_4_ =
           -(uint)(0.0 < (fVar42 * fVar76 - fVar38 * fVar43) * uStack_78._4_4_ +
                         (fVar41 * fVar43 - fVar42 * fVar77) * (float)uStack_78 +
                         (fVar38 * fVar77 - fVar41 * fVar76) * (float)uStack_70);
      auVar51._8_4_ =
           -(uint)(0.0 < fVar49 + (uStack_78._4_4_ * fVar43 - (float)uStack_70 * fVar77) * fVar40 +
                         ((float)uStack_78 * fVar77 - uStack_78._4_4_ * fVar76) * fVar35);
      auVar51._12_4_ = -(uint)(0.0 < fVar36 + fVar49 + fVar36);
      uVar7 = movmskps(param_3,auVar51);
      uStack_78 = uVar5;
      uStack_70 = uVar6;
      if ((uVar7 & 7) == 7) {
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
        return 1;
      }
    }
    fVar36 = fVar26 * fVar18;
    fVar49 = fVar28 * fVar22;
    fVar44 = fVar30 * fVar24;
    fVar77 = fVar19 - fVar70;
    fVar65 = fVar23 - fVar27;
    fVar67 = fVar25 - fVar29;
    *(float *)(param_2 + 0x10) = fVar19;
    *(float *)(param_2 + 0x14) = fVar23;
    *(float *)(param_2 + 0x18) = fVar25;
    *(float *)(param_2 + 0x1c) = fVar79;
    fVar79 = fVar77 * fVar26;
    fVar41 = fVar65 * fVar28;
    fVar82 = fVar67 * fVar30;
    fVar37 = fVar77 * fVar18;
    fVar38 = fVar65 * fVar22;
    fVar68 = fVar67 * fVar24;
    fVar50 = fVar44 + fVar49 + fVar36;
    fVar40 = fVar44 + fVar49 + fVar36;
    fVar35 = fVar44 + fVar49 + fVar36;
    fVar44 = fVar44 + fVar49 + fVar36;
    fVar80 = fVar82 + fVar41 + fVar79;
    fVar81 = fVar82 + fVar41 + fVar79;
    fVar83 = fVar82 + fVar41 + fVar79;
    fVar82 = fVar82 + fVar41 + fVar79;
    fVar79 = fVar26 * fVar26;
    fVar36 = fVar28 * fVar28;
    fVar49 = fVar30 * fVar30;
    fVar64 = fVar68 + fVar38 + fVar37;
    fVar66 = fVar68 + fVar38 + fVar37;
    fVar69 = fVar68 + fVar38 + fVar37;
    fVar68 = fVar68 + fVar38 + fVar37;
    fVar37 = fVar18 * fVar18;
    fVar38 = fVar22 * fVar22;
    fVar41 = fVar24 * fVar24;
    auVar46._0_4_ = fVar49 + fVar36 + fVar79;
    auVar46._4_4_ = fVar49 + fVar36 + fVar79;
    auVar46._8_4_ = fVar49 + fVar36 + fVar79;
    auVar46._12_4_ = fVar49 + fVar36 + fVar79;
    auVar59._0_4_ = fVar50 * fVar50;
    auVar59._4_4_ = fVar40 * fVar40;
    auVar59._8_4_ = fVar35 * fVar35;
    auVar59._12_4_ = fVar44 * fVar44;
    auVar52._0_4_ = fVar41 + fVar38 + fVar37;
    auVar52._4_4_ = fVar41 + fVar38 + fVar37;
    auVar52._8_4_ = fVar41 + fVar38 + fVar37;
    auVar52._12_4_ = fVar41 + fVar38 + fVar37;
    auVar31._0_4_ = auVar46._0_4_ * auVar52._0_4_ - auVar59._0_4_;
    auVar31._4_4_ = auVar46._4_4_ * auVar52._4_4_ - auVar59._4_4_;
    auVar31._8_4_ = auVar46._8_4_ * auVar52._8_4_ - auVar59._8_4_;
    auVar31._12_4_ = auVar46._12_4_ * auVar52._12_4_ - auVar59._12_4_;
    auVar45 = maxps(auVar31,(undefined1  [16])g_vectorfConstants._560_16_);
    auVar60 = rcpps(auVar59,auVar45);
    fVar79 = auVar45._0_4_;
    fVar36 = auVar45._4_4_;
    fVar49 = auVar45._8_4_;
    fVar37 = auVar45._12_4_;
    auVar72._0_4_ = 2.0 - fVar79 * auVar60._0_4_;
    auVar72._4_4_ = 2.0 - fVar36 * auVar60._4_4_;
    auVar72._8_4_ = 2.0 - fVar49 * auVar60._8_4_;
    auVar72._12_4_ = 2.0 - fVar37 * auVar60._12_4_;
    auVar45 = rcpps(auVar72,auVar52);
    fVar76 = (2.0 - auVar52._0_4_ * auVar45._0_4_) * auVar45._0_4_;
    fVar78 = (2.0 - auVar52._4_4_ * auVar45._4_4_) * auVar45._4_4_;
    fVar62 = (2.0 - auVar52._8_4_ * auVar45._8_4_) * auVar45._8_4_;
    fVar63 = (2.0 - auVar52._12_4_ * auVar45._12_4_) * auVar45._12_4_;
    auVar45 = rcpps(auVar45,auVar46);
    fVar71 = auVar45._0_4_ * (2.0 - auVar46._0_4_ * auVar45._0_4_);
    fVar73 = auVar45._4_4_ * (2.0 - auVar46._4_4_ * auVar45._4_4_);
    fVar74 = auVar45._8_4_ * (2.0 - auVar46._8_4_ * auVar45._8_4_);
    fVar75 = auVar45._12_4_ * (2.0 - auVar46._12_4_ * auVar45._12_4_);
    fVar38 = auVar52._0_4_ * fVar80 - fVar64 * fVar50;
    fVar41 = auVar52._4_4_ * fVar81 - fVar66 * fVar40;
    fVar42 = auVar52._8_4_ * fVar83 - fVar69 * fVar35;
    fVar43 = auVar52._12_4_ * fVar82 - fVar68 * fVar44;
    uVar7 = -(uint)(fVar38 < fVar79);
    uVar8 = -(uint)(fVar41 < fVar36);
    uVar9 = -(uint)(fVar42 < fVar49);
    uVar10 = -(uint)(fVar43 < fVar37);
    auVar53._0_4_ = (uint)fVar38 & uVar7;
    auVar53._4_4_ = (uint)fVar41 & uVar8;
    auVar53._8_4_ = (uint)fVar42 & uVar9;
    auVar53._12_4_ = (uint)fVar43 & uVar10;
    auVar3._4_4_ = ~uVar8 & (uint)fVar36;
    auVar3._0_4_ = ~uVar7 & (uint)fVar79;
    auVar3._8_4_ = ~uVar9 & (uint)fVar49;
    auVar3._12_4_ = ~uVar10 & (uint)fVar37;
    auVar45 = maxps(auVar53 | auVar3,ZEXT816((ulong)0));
    fStack_48 = g_vectorfConstants._560_4_;
    fStack_44 = g_vectorfConstants._564_4_;
    fStack_40 = g_vectorfConstants._568_4_;
    fStack_3c = g_vectorfConstants._572_4_;
    fVar79 = (float)(-(uint)(fVar79 <= fStack_48) & 0x3f800000 |
                    ~-(uint)(fVar79 <= fStack_48) &
                    (uint)(auVar45._0_4_ * auVar72._0_4_ * auVar60._0_4_)) * fVar76 * fVar50 -
             fVar64 * fVar76;
    fVar36 = (float)(-(uint)(fVar36 <= fStack_44) & 0x3f800000 |
                    ~-(uint)(fVar36 <= fStack_44) &
                    (uint)(auVar45._4_4_ * auVar72._4_4_ * auVar60._4_4_)) * fVar78 * fVar40 -
             fVar66 * fVar78;
    fVar49 = (float)(-(uint)(fVar49 <= fStack_40) & 0x3f800000 |
                    ~-(uint)(fVar49 <= fStack_40) &
                    (uint)(auVar45._8_4_ * auVar72._8_4_ * auVar60._8_4_)) * fVar62 * fVar35 -
             fVar69 * fVar62;
    fVar37 = (float)(-(uint)(fVar37 <= fStack_3c) & 0x3f800000 |
                    ~-(uint)(fVar37 <= fStack_3c) &
                    (uint)(auVar45._12_4_ * auVar72._12_4_ * auVar60._12_4_)) * fVar63 * fVar44 -
             fVar68 * fVar63;
    uVar7 = -(uint)(fVar79 < (float)0x3f800000);
    uVar8 = -(uint)(fVar36 < (float)0x3f800000);
    uVar9 = -(uint)(fVar49 < (float)0x3f800000);
    uVar10 = -(uint)(fVar37 < (float)0x3f800000);
    auVar32._0_4_ = (uint)fVar79 & uVar7;
    auVar32._4_4_ = (uint)fVar36 & uVar8;
    auVar32._8_4_ = (uint)fVar49 & uVar9;
    auVar32._12_4_ = (uint)fVar37 & uVar10;
    auVar54._0_8_ = CONCAT44(~uVar8,~uVar7) & 0x3f8000003f800000;
    auVar54._8_4_ = ~uVar9 & 0x3f800000;
    auVar54._12_4_ = ~uVar10 & 0x3f800000;
    auVar45 = maxps(auVar32 | auVar54,ZEXT816(0));
    fVar79 = fVar50 * fVar71 * auVar45._0_4_ + fVar71 * fVar80;
    fVar36 = fVar40 * fVar73 * auVar45._4_4_ + fVar73 * fVar81;
    fVar49 = fVar35 * fVar74 * auVar45._8_4_ + fVar74 * fVar83;
    fVar37 = fVar44 * fVar75 * auVar45._12_4_ + fVar75 * fVar82;
    uVar7 = -(uint)(fVar79 < (float)0x3f800000);
    uVar8 = -(uint)(fVar36 < (float)0x3f800000);
    uVar9 = -(uint)(fVar49 < (float)0x3f800000);
    uVar10 = -(uint)(fVar37 < (float)0x3f800000);
    auVar39._0_4_ = (uint)fVar79 & uVar7;
    auVar39._4_4_ = (uint)fVar36 & uVar8;
    auVar39._8_4_ = (uint)fVar49 & uVar9;
    auVar39._12_4_ = (uint)fVar37 & uVar10;
    auVar61._0_8_ = CONCAT44(~uVar8,~uVar7) & 0x3f8000003f800000;
    auVar61._8_4_ = ~uVar9 & 0x3f800000;
    auVar61._12_4_ = ~uVar10 & 0x3f800000;
    auVar60 = maxps(auVar39 | auVar61,ZEXT816(0));
    fVar77 = fVar77 * fVar11;
    fVar65 = fVar65 * fVar13;
    fVar67 = fVar67 * fVar15;
    fVar40 = (auVar60._0_4_ * fVar26 + fVar70) - (auVar45._0_4_ * fVar18 + fVar19);
    fVar44 = (auVar60._4_4_ * fVar28 + fVar27) - (auVar45._4_4_ * fVar22 + fVar23);
    fVar35 = (auVar60._8_4_ * fVar30 + fVar29) - (auVar45._8_4_ * fVar24 + fVar25);
    fVar40 = fVar40 * fVar40;
    fVar44 = fVar44 * fVar44;
    fVar35 = fVar35 * fVar35;
    fVar79 = fVar26 * fVar11;
    fVar18 = fVar28 * fVar13;
    fVar24 = fVar30 * fVar15;
    fVar36 = fVar24 + fVar18 + fVar79;
    fVar22 = fVar24 + fVar18 + fVar79;
    fVar49 = fVar24 + fVar18 + fVar79;
    fVar24 = fVar24 + fVar18 + fVar79;
    fVar62 = fVar67 + fVar65 + fVar77;
    fVar63 = fVar67 + fVar65 + fVar77;
    fVar64 = fVar67 + fVar65 + fVar77;
    fVar67 = fVar67 + fVar65 + fVar77;
    fVar79 = fVar11 * fVar11;
    fVar18 = fVar13 * fVar13;
    fVar37 = fVar15 * fVar15;
    auVar33._0_4_ = fVar37 + fVar18 + fVar79;
    auVar33._4_4_ = fVar37 + fVar18 + fVar79;
    auVar33._8_4_ = fVar37 + fVar18 + fVar79;
    auVar33._12_4_ = fVar37 + fVar18 + fVar79;
    auVar55._0_4_ = fVar36 * fVar36;
    auVar55._4_4_ = fVar22 * fVar22;
    auVar55._8_4_ = fVar49 * fVar49;
    auVar55._12_4_ = fVar24 * fVar24;
    auVar47._0_4_ = auVar46._0_4_ * auVar33._0_4_ - auVar55._0_4_;
    auVar47._4_4_ = auVar46._4_4_ * auVar33._4_4_ - auVar55._4_4_;
    auVar47._8_4_ = auVar46._8_4_ * auVar33._8_4_ - auVar55._8_4_;
    auVar47._12_4_ = auVar46._12_4_ * auVar33._12_4_ - auVar55._12_4_;
    auVar45 = maxps(auVar47,(undefined1  [16])g_vectorfConstants._560_16_);
    auVar60 = rcpps(auVar55,auVar45);
    fVar38 = auVar45._0_4_;
    fVar41 = auVar45._4_4_;
    fVar42 = auVar45._8_4_;
    fVar43 = auVar45._12_4_;
    auVar45 = rcpps(auVar60,auVar33);
    fVar76 = auVar45._0_4_ * (2.0 - auVar45._0_4_ * auVar33._0_4_);
    fVar77 = auVar45._4_4_ * (2.0 - auVar45._4_4_ * auVar33._4_4_);
    fVar78 = auVar45._8_4_ * (2.0 - auVar45._8_4_ * auVar33._8_4_);
    fVar65 = auVar45._12_4_ * (2.0 - auVar45._12_4_ * auVar33._12_4_);
    fVar79 = auVar33._0_4_ * fVar80 - fVar62 * fVar36;
    fVar18 = auVar33._4_4_ * fVar81 - fVar63 * fVar22;
    fVar37 = auVar33._8_4_ * fVar83 - fVar64 * fVar49;
    fVar50 = auVar33._12_4_ * fVar82 - fVar67 * fVar24;
    uVar7 = -(uint)(fVar79 < fVar38);
    uVar8 = -(uint)(fVar18 < fVar41);
    uVar9 = -(uint)(fVar37 < fVar42);
    uVar10 = -(uint)(fVar50 < fVar43);
    auVar34._0_4_ = (uint)fVar79 & uVar7;
    auVar34._4_4_ = (uint)fVar18 & uVar8;
    auVar34._8_4_ = (uint)fVar37 & uVar9;
    auVar34._12_4_ = (uint)fVar50 & uVar10;
    auVar4._4_4_ = ~uVar8 & (uint)fVar41;
    auVar4._0_4_ = ~uVar7 & (uint)fVar38;
    auVar4._8_4_ = ~uVar9 & (uint)fVar42;
    auVar4._12_4_ = ~uVar10 & (uint)fVar43;
    auVar45 = maxps(auVar34 | auVar4,ZEXT816((ulong)0));
    fVar79 = (float)(-(uint)(fVar38 <= fStack_48) & 0x3f800000 |
                    ~-(uint)(fVar38 <= fStack_48) &
                    (uint)(auVar45._0_4_ * (2.0 - fVar38 * auVar60._0_4_) * auVar60._0_4_)) *
             fVar76 * fVar36 - fVar62 * fVar76;
    fVar18 = (float)(-(uint)(fVar41 <= fStack_44) & 0x3f800000 |
                    ~-(uint)(fVar41 <= fStack_44) &
                    (uint)(auVar45._4_4_ * (2.0 - fVar41 * auVar60._4_4_) * auVar60._4_4_)) *
             fVar77 * fVar22 - fVar63 * fVar77;
    fVar37 = (float)(-(uint)(fVar42 <= fStack_40) & 0x3f800000 |
                    ~-(uint)(fVar42 <= fStack_40) &
                    (uint)(auVar45._8_4_ * (2.0 - fVar42 * auVar60._8_4_) * auVar60._8_4_)) *
             fVar78 * fVar49 - fVar64 * fVar78;
    fVar50 = (float)(-(uint)(fVar43 <= fStack_3c) & 0x3f800000 |
                    ~-(uint)(fVar43 <= fStack_3c) &
                    (uint)(auVar45._12_4_ * (2.0 - fVar43 * auVar60._12_4_) * auVar60._12_4_)) *
             fVar65 * fVar24 - fVar67 * fVar65;
    uVar7 = -(uint)(fVar79 < (float)0x3f800000);
    uVar8 = -(uint)(fVar18 < (float)0x3f800000);
    uVar9 = -(uint)(fVar37 < (float)0x3f800000);
    uVar10 = -(uint)(fVar50 < (float)0x3f800000);
    auVar48._0_4_ = (uint)fVar79 & uVar7;
    auVar48._4_4_ = (uint)fVar18 & uVar8;
    auVar48._8_4_ = (uint)fVar37 & uVar9;
    auVar48._12_4_ = (uint)fVar50 & uVar10;
    auVar56._0_8_ = CONCAT44(~uVar8,~uVar7) & 0x3f8000003f800000;
    auVar56._8_4_ = ~uVar9 & 0x3f800000;
    auVar56._12_4_ = ~uVar10 & 0x3f800000;
    auVar60 = maxps(auVar48 | auVar56,ZEXT816(0));
    fVar79 = fVar36 * fVar71 * auVar60._0_4_ + fVar71 * fVar80;
    fVar36 = fVar22 * fVar73 * auVar60._4_4_ + fVar73 * fVar81;
    fVar18 = fVar49 * fVar74 * auVar60._8_4_ + fVar74 * fVar83;
    fVar22 = fVar24 * fVar75 * auVar60._12_4_ + fVar75 * fVar82;
    uVar7 = -(uint)(fVar79 < (float)0x3f800000);
    uVar8 = -(uint)(fVar36 < (float)0x3f800000);
    uVar9 = -(uint)(fVar18 < (float)0x3f800000);
    uVar10 = -(uint)(fVar22 < (float)0x3f800000);
    auVar21._0_4_ = (uint)fVar79 & uVar7;
    auVar21._4_4_ = (uint)fVar36 & uVar8;
    auVar21._8_4_ = (uint)fVar18 & uVar9;
    auVar21._12_4_ = (uint)fVar22 & uVar10;
    auVar57._0_8_ = CONCAT44(~uVar8,~uVar7) & 0x3f8000003f800000;
    auVar57._8_4_ = ~uVar9 & 0x3f800000;
    auVar57._12_4_ = ~uVar10 & 0x3f800000;
    auVar45 = maxps(auVar21 | auVar57,ZEXT816(0));
    fVar19 = (auVar45._0_4_ * fVar26 + fVar70) - (auVar60._0_4_ * fVar11 + fVar19);
    fVar23 = (auVar45._4_4_ * fVar28 + fVar27) - (auVar60._4_4_ * fVar13 + fVar23);
    fVar25 = (auVar45._8_4_ * fVar30 + fVar29) - (auVar60._8_4_ * fVar15 + fVar25);
    fVar19 = fVar19 * fVar19;
    fVar23 = fVar23 * fVar23;
    fVar25 = fVar25 * fVar25;
    uVar7 = -(uint)(fVar25 + fVar23 + fVar19 < fVar35 + fVar44 + fVar40);
    uVar8 = -(uint)(fVar25 + fVar23 + fVar19 < fVar35 + fVar44 + fVar40);
    uVar9 = -(uint)(fVar25 + fVar23 + fVar19 < fVar35 + fVar44 + fVar40);
    uVar10 = -(uint)(fVar25 + fVar23 + fVar19 < fVar35 + fVar44 + fVar40);
    *(uint *)param_2 = uVar7 & (uint)fVar14 | ~uVar7 & (uint)(float)uStack_78;
    *(uint *)(param_2 + 4) = uVar8 & (uint)fVar16 | ~uVar8 & (uint)uStack_78._4_4_;
    *(uint *)(param_2 + 8) = uVar9 & (uint)fVar58 | ~uVar9 & (uint)(float)uStack_70;
    *(uint *)(param_2 + 0xc) = uVar10 & (uint)fVar12 | ~uVar10 & (uint)uStack_70._4_4_;
    return 2;
  }
  uVar5 = *(undefined8 *)this;
  uVar6 = *(undefined8 *)(this + 8);
  fVar14 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar58 = *(float *)(param_1 + 8);
  fVar12 = *(float *)param_2;
  fVar19 = *(float *)(param_2 + 4);
  fVar23 = *(float *)(param_2 + 8);
  fVar25 = *(float *)(param_2 + 0xc);
  fVar79 = *(float *)(param_1 + 0x10);
  fVar70 = *(float *)(param_1 + 0x14);
  fVar27 = *(float *)(param_1 + 0x18);
  fVar29 = (fVar14 - fVar12) * *(float *)param_4;
  fVar26 = (fVar16 - fVar19) * *(float *)(param_4 + 4);
  fVar30 = (fVar58 - fVar23) * *(float *)(param_4 + 8);
  fVar22 = fVar79 - fVar12;
  fVar24 = fVar70 - fVar19;
  fVar49 = fVar27 - fVar23;
  fVar37 = *(float *)(param_1 + 0x1c) - fVar25;
  fVar13 = *(float *)param_4 * fVar22;
  fVar15 = *(float *)(param_4 + 4) * fVar24;
  fVar18 = *(float *)(param_4 + 8) * fVar49;
  fVar36 = fVar30 + fVar26 + fVar29;
  fVar28 = fVar30 + fVar26 + fVar29;
  fVar11 = fVar30 + fVar26 + fVar29;
  fVar30 = fVar30 + fVar26 + fVar29;
  auVar17._0_4_ = fVar18 + fVar15 + fVar13;
  auVar17._4_4_ = fVar18 + fVar15 + fVar13;
  auVar17._8_4_ = fVar18 + fVar15 + fVar13;
  auVar17._12_4_ = fVar18 + fVar15 + fVar13;
  if (fVar36 * auVar17._0_4_ < 0.0) {
    auVar20._0_4_ = fVar36 - auVar17._0_4_;
    auVar20._4_4_ = fVar28 - auVar17._4_4_;
    auVar20._8_4_ = fVar11 - auVar17._8_4_;
    auVar20._12_4_ = fVar30 - auVar17._12_4_;
    fVar29 = *(float *)(param_2 + 0x10);
    fVar26 = *(float *)(param_2 + 0x14);
    fVar13 = *(float *)(param_2 + 0x18);
    fVar15 = *(float *)(param_2 + 0x1c);
    auVar45 = rcpps(auVar17,auVar20);
    fVar18 = *(float *)(param_2 + 0x20);
    fVar50 = *(float *)(param_2 + 0x24);
    fVar40 = *(float *)(param_2 + 0x28);
    fVar44 = *(float *)(param_2 + 0x2c);
    fVar35 = fVar29 - fVar12;
    fVar38 = fVar26 - fVar19;
    fVar41 = fVar13 - fVar23;
    fVar42 = fVar15 - fVar25;
    fVar14 = ((float)0x40000000 - auVar20._0_4_ * auVar45._0_4_) * auVar45._0_4_ * fVar36 *
             (fVar79 - fVar14) + fVar14;
    fVar16 = ((float)0x40000000 - auVar20._4_4_ * auVar45._4_4_) * auVar45._4_4_ * fVar28 *
             (fVar70 - fVar16) + fVar16;
    fVar58 = ((float)0x40000000 - auVar20._8_4_ * auVar45._8_4_) * auVar45._8_4_ * fVar11 *
             (fVar27 - fVar58) + fVar58;
    fVar28 = ((float)0x40000000 - auVar20._12_4_ * auVar45._12_4_) * auVar45._12_4_ * fVar30 *
             (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) + *(float *)(param_1 + 0xc);
    fVar76 = fVar18 - fVar14;
    fVar77 = fVar50 - fVar16;
    fVar78 = fVar40 - fVar58;
    fVar30 = fVar12 - fVar14;
    fVar11 = fVar19 - fVar16;
    fVar43 = fVar23 - fVar58;
    fVar14 = fVar29 - fVar14;
    fVar16 = fVar26 - fVar16;
    fVar58 = fVar13 - fVar58;
    fVar65 = fVar15 - fVar28;
    fVar62 = (fVar50 - fVar19) * fVar35 - fVar38 * (fVar18 - fVar12);
    fVar63 = (fVar40 - fVar23) * fVar38 - fVar41 * (fVar50 - fVar19);
    fVar67 = (fVar18 - fVar12) * fVar41 - fVar35 * (fVar40 - fVar23);
    fVar64 = (fVar44 - fVar25) * fVar42 - fVar42 * (fVar44 - fVar25);
    fVar36 = (fVar58 * fVar63 - fVar14 * fVar62) * fVar11;
    fVar28 = (fVar65 * fVar64 - fVar65 * fVar64) * (fVar25 - fVar28);
    auVar1._4_4_ = -(uint)(0.0 < (fVar43 * fVar63 - fVar30 * fVar62) * fVar77 +
                                 (fVar11 * fVar62 - fVar43 * fVar67) * fVar76 +
                                 (fVar30 * fVar67 - fVar11 * fVar63) * fVar78);
    auVar1._0_4_ = -(uint)(0.0 < (fVar78 * fVar63 - fVar76 * fVar62) * fVar16 +
                                 (fVar77 * fVar62 - fVar78 * fVar67) * fVar14 +
                                 (fVar76 * fVar67 - fVar77 * fVar63) * fVar58);
    auVar1._8_4_ = -(uint)(0.0 < fVar36 + (fVar16 * fVar62 - fVar58 * fVar67) * fVar30 +
                                 (fVar14 * fVar67 - fVar16 * fVar63) * fVar43);
    auVar1._12_4_ = -(uint)(0.0 < fVar28 + fVar36 + fVar28);
    uVar7 = movmskps(0,auVar1);
    uVar7 = uVar7 & 7;
    if (uVar7 == 7) {
      return 1;
    }
  }
  else {
    fVar29 = *(float *)(param_2 + 0x10);
    fVar26 = *(float *)(param_2 + 0x14);
    fVar13 = *(float *)(param_2 + 0x18);
    fVar15 = *(float *)(param_2 + 0x1c);
    fVar18 = *(float *)(param_2 + 0x20);
    fVar50 = *(float *)(param_2 + 0x24);
    fVar40 = *(float *)(param_2 + 0x28);
    fVar44 = *(float *)(param_2 + 0x2c);
    fVar35 = fVar29 - fVar12;
    fVar38 = fVar26 - fVar19;
    fVar41 = fVar13 - fVar23;
    fVar42 = fVar15 - fVar25;
    uVar7 = 0;
  }
  fVar12 = fVar12 - fVar18;
  fVar19 = fVar19 - fVar50;
  fVar23 = fVar23 - fVar40;
  fVar58 = fVar18 - fVar29;
  fVar11 = fVar50 - fVar26;
  fVar43 = fVar40 - fVar13;
  fVar36 = fVar58 * fVar19 - fVar12 * fVar11;
  fVar28 = fVar11 * fVar23 - fVar19 * fVar43;
  fVar30 = fVar43 * fVar12 - fVar23 * fVar58;
  fVar14 = (fVar35 * fVar49 - fVar22 * fVar41) * fVar30;
  fVar16 = (fVar42 * fVar37 - fVar37 * fVar42) *
           ((fVar44 - fVar15) * (fVar25 - fVar44) - (fVar25 - fVar44) * (fVar44 - fVar15));
  fVar58 = (fVar58 * (fVar27 - fVar13) - (fVar79 - fVar29) * fVar43) * fVar30 +
           (fVar43 * (fVar70 - fVar26) - (fVar27 - fVar13) * fVar11) * fVar28 +
           (fVar11 * (fVar79 - fVar29) - (fVar70 - fVar26) * fVar58) * fVar36;
  fVar12 = (fVar12 * (fVar27 - fVar40) - (fVar79 - fVar18) * fVar23) * fVar30 +
           (fVar23 * (fVar70 - fVar50) - (fVar27 - fVar40) * fVar19) * fVar28 +
           (fVar19 * (fVar79 - fVar18) - (fVar70 - fVar50) * fVar12) * fVar36;
  fVar19 = fVar14 + (fVar41 * fVar24 - fVar49 * fVar38) * fVar28 +
           (fVar38 * fVar22 - fVar24 * fVar35) * fVar36;
  fVar16 = fVar16 + fVar14 + fVar16;
  *(float *)this = fVar58;
  *(float *)(this + 4) = fVar12;
  *(float *)(this + 8) = fVar19;
  *(float *)(this + 0xc) = fVar16;
  auVar2._4_4_ = -(uint)(fVar12 < 0.0);
  auVar2._0_4_ = -(uint)(fVar58 < 0.0);
  auVar2._8_4_ = -(uint)(fVar19 < 0.0);
  auVar2._12_4_ = -(uint)(fVar16 < 0.0);
  uVar7 = movmskps(uVar7,auVar2);
  uVar7 = uVar7 & 7;
  if (uVar7 == 7) {
    *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x18);
    return 0;
  }
  if (uVar7 == 6) goto LAB_0139a088;
  if (uVar7 != 5) {
    if (uVar7 == 3) {
      return 2;
    }
    fStack_54 = (float)((ulong)uVar5 >> 0x20);
    fStack_50 = (float)uVar6;
    if (uVar7 != 1) {
      fStack_58 = (float)uVar5;
      if (uVar7 == 2) {
        if ((fVar19 - fStack_50) * fStack_58 <= (fVar58 - fStack_58) * fStack_50) {
          return 2;
        }
      }
      else if ((uVar7 == 4) && ((fVar12 - fStack_54) * fStack_58 < (fVar58 - fStack_58) * fStack_54)
              ) goto LAB_01399a10;
LAB_0139a088:
      *(undefined8 *)param_2 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x28);
      return 2;
    }
    if ((fVar19 - fStack_50) * fStack_54 < (fVar12 - fStack_54) * fStack_50) {
      return 2;
    }
  }
LAB_01399a10:
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x28);
  return 2;
}

