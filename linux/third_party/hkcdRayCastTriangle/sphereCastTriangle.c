// hkcdRayCastTriangle::sphereCastTriangle(hkcdRay const&, hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32*, hkVector4f*)  Linux 0x13a1670

/* hkcdRayCastTriangle::sphereCastTriangle(hkcdRay const&, hkSimdFloat32 const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkSimdFloat32*, hkVector4f*) */

undefined8
hkcdRayCastTriangle::sphereCastTriangle
          (hkcdRay *param_1,hkSimdFloat32 *param_2,hkVector4f *param_3,hkVector4f *param_4,
          hkVector4f *param_5,hkSimdFloat32 *param_6,hkVector4f *param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  uint uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar30;
  float fVar32;
  float fVar34;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar22;
  float fVar31;
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar43;
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar45;
  float fVar47;
  float fVar48;
  undefined1 auVar46 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  fVar68 = 0.0;
  fVar69 = 0.0;
  fVar70 = 0.0;
  fVar71 = 0.0;
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x10);
  fVar35 = *(float *)param_1;
  fVar36 = *(float *)(param_1 + 4);
  fVar37 = *(float *)(param_1 + 8);
  fVar38 = *(float *)(param_1 + 0xc);
  rcpps(auVar1,ZEXT816(0));
  fVar2 = *(float *)param_3;
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0xc);
  fVar6 = *(float *)param_5;
  fVar7 = *(float *)(param_5 + 4);
  fVar8 = *(float *)(param_5 + 8);
  fVar9 = *(float *)(param_5 + 0xc);
  fVar10 = *(float *)param_4;
  fVar11 = *(float *)(param_4 + 4);
  fVar12 = *(float *)(param_4 + 8);
  fVar13 = *(float *)(param_4 + 0xc);
  fVar63 = fVar2 - fVar6;
  fVar64 = fVar3 - fVar7;
  fVar65 = fVar4 - fVar8;
  fVar66 = fVar5 - fVar9;
  fVar55 = fVar6 - fVar10;
  fVar56 = fVar7 - fVar11;
  fVar57 = fVar8 - fVar12;
  fVar58 = fVar9 - fVar13;
  fVar59 = fVar10 - fVar2;
  fVar60 = fVar11 - fVar3;
  fVar61 = fVar12 - fVar4;
  fVar62 = fVar13 - fVar5;
  uVar15 = 0x1445b80;
  fVar52 = fVar56 * fVar59 - fVar60 * fVar55;
  fVar53 = fVar57 * fVar60 - fVar61 * fVar56;
  fVar54 = fVar55 * fVar61 - fVar59 * fVar57;
  fVar21 = fVar53 * fVar53;
  fVar30 = fVar54 * fVar54;
  fVar32 = fVar52 * fVar52;
  auVar23._0_4_ = fVar32 + fVar30 + fVar21;
  auVar23._4_4_ = fVar32 + fVar30 + fVar21;
  auVar23._8_4_ = fVar32 + fVar30 + fVar21;
  auVar23._12_4_ = fVar32 + fVar30 + fVar21;
  auVar24 = rcpps(auVar23,auVar23);
  auVar25._0_4_ = fVar60 * fVar60 + fVar59 * fVar59 + fVar61 * fVar61;
  auVar25._4_4_ = fVar56 * fVar56 + fVar55 * fVar55 + fVar57 * fVar57;
  auVar25._8_4_ = fVar64 * fVar64 + fVar63 * fVar63 + fVar65 * fVar65;
  auVar25._12_4_ = fVar66 * fVar66 + fVar64 * fVar64 + fVar66 * fVar66;
  auVar26 = rcpps(auVar25,auVar25);
  auVar67 = (undefined1  [16])g_vectorfConstants._528_16_;
  do {
    fVar39 = fVar35 - fVar2;
    fVar43 = fVar36 - fVar3;
    fVar44 = fVar37 - fVar4;
    fVar49 = fVar35 - fVar10;
    fVar50 = fVar36 - fVar11;
    fVar51 = fVar37 - fVar12;
    fVar45 = fVar35 - fVar6;
    fVar47 = fVar36 - fVar7;
    fVar48 = fVar37 - fVar8;
    fVar32 = fVar38 - fVar9;
    fVar21 = (fVar45 * fVar65 - fVar63 * fVar48) * fVar54;
    fVar30 = (fVar32 * fVar66 - fVar66 * fVar32) * (fVar58 * fVar62 - fVar62 * fVar58);
    auVar27._4_4_ =
         -(uint)((float)0 <
                (fVar49 * fVar57 - fVar55 * fVar51) * fVar54 +
                (fVar51 * fVar56 - fVar57 * fVar50) * fVar53 +
                (fVar50 * fVar55 - fVar56 * fVar49) * fVar52);
    auVar27._0_4_ =
         -(uint)((float)0 <
                (fVar39 * fVar61 - fVar59 * fVar44) * fVar54 +
                (fVar44 * fVar60 - fVar61 * fVar43) * fVar53 +
                (fVar43 * fVar59 - fVar60 * fVar39) * fVar52);
    auVar27._8_4_ =
         -(uint)((float)0 <
                fVar21 + (fVar48 * fVar64 - fVar65 * fVar47) * fVar53 +
                (fVar47 * fVar63 - fVar64 * fVar45) * fVar52);
    auVar27._12_4_ = -(uint)((float)0xff7fffee < fVar30 + fVar21 + fVar30);
    uVar15 = movmskps(uVar15,auVar27);
    fVar22 = fVar53 * fVar39;
    fVar31 = fVar54 * fVar43;
    fVar33 = fVar52 * fVar44;
    uVar15 = uVar15 & 7;
    local_88 = auVar24._0_4_;
    fStack_84 = auVar24._4_4_;
    fStack_80 = auVar24._8_4_;
    local_68 = auVar26._0_4_;
    fStack_64 = auVar26._4_4_;
    fStack_60 = auVar26._8_4_;
    fStack_5c = auVar26._12_4_;
    fVar21 = (float)(~-(uint)(auVar25._0_4_ == 0.0) &
                    (uint)((fVar60 * fVar43 + fVar59 * fVar39 + fVar61 * fVar44) * local_68));
    fVar30 = (float)(~-(uint)(auVar25._4_4_ == 0.0) &
                    (uint)((fVar56 * fVar50 + fVar55 * fVar49 + fVar57 * fVar51) * fStack_64));
    fVar76 = (float)(~-(uint)(auVar25._8_4_ == 0.0) &
                    (uint)((fVar64 * fVar47 + fVar63 * fVar45 + fVar65 * fVar48) * fStack_60));
    fVar32 = (float)(~-(uint)(auVar25._12_4_ == 0.0) &
                    (uint)((fVar66 * fVar32 + fVar64 * fVar47 + fVar66 * fVar32) * fStack_5c));
    uVar17 = -(uint)(fVar21 < (float)0x3f800000);
    uVar18 = -(uint)(fVar30 < (float)0x3f800000);
    uVar19 = -(uint)(fVar76 < (float)0x3f800000);
    uVar20 = -(uint)(fVar32 < g_vectorfConstants._540_4_);
    auVar28._0_4_ = (uint)fVar21 & uVar17;
    auVar28._4_4_ = (uint)fVar30 & uVar18;
    auVar28._8_4_ = (uint)fVar76 & uVar19;
    auVar28._12_4_ = (uint)fVar32 & uVar20;
    auVar29._8_4_ = ~uVar19 & 0x3f800000;
    auVar29._0_8_ = CONCAT44(~uVar18,~uVar17) & 0x3f8000003f800000;
    auVar29._12_4_ = ~uVar20 & (uint)g_vectorfConstants._540_4_;
    auVar14._12_4_ = 0xff7fffee;
    auVar14._0_12_ = ZEXT812(0);
    auVar29 = maxps(auVar28 | auVar29,auVar14);
    fVar21 = auVar29._0_4_;
    fVar32 = auVar29._4_4_;
    fVar30 = auVar29._8_4_;
    fVar39 = fVar39 - fVar21 * fVar59;
    fVar43 = fVar43 - fVar21 * fVar60;
    fVar44 = fVar44 - fVar21 * fVar61;
    fVar49 = fVar49 - fVar32 * fVar55;
    fVar50 = fVar50 - fVar32 * fVar56;
    fVar51 = fVar51 - fVar32 * fVar57;
    fVar45 = fVar45 - fVar30 * fVar63;
    fVar47 = fVar47 - fVar30 * fVar64;
    fVar48 = fVar48 - fVar30 * fVar65;
    fVar73 = fVar49 * fVar49;
    fVar74 = fVar50 * fVar50;
    fVar75 = fVar51 * fVar51;
    fVar30 = fVar39 * fVar39;
    fVar76 = fVar43 * fVar43;
    fVar34 = fVar44 * fVar44;
    uVar17 = -(uint)(fVar34 + fVar76 + fVar30 < fVar75 + fVar74 + fVar73);
    uVar18 = -(uint)(fVar34 + fVar76 + fVar30 < fVar75 + fVar74 + fVar73);
    uVar19 = -(uint)(fVar34 + fVar76 + fVar30 < fVar75 + fVar74 + fVar73);
    uVar20 = -(uint)(fVar34 + fVar76 + fVar30 < fVar75 + fVar74 + fVar73);
    fVar73 = fVar45 * fVar45;
    fVar74 = fVar47 * fVar47;
    fVar75 = fVar48 * fVar48;
    auVar42._0_4_ = (uint)fVar39 & uVar17;
    auVar42._4_4_ = (uint)fVar43 & uVar18;
    auVar42._8_4_ = (uint)fVar44 & uVar19;
    auVar42._12_4_ = (uint)((fVar38 - fVar5) - fVar21 * fVar62) & uVar20;
    auVar72._0_4_ = ~uVar17 & (uint)fVar49;
    auVar72._4_4_ = ~uVar18 & (uint)fVar50;
    auVar72._8_4_ = ~uVar19 & (uint)fVar51;
    auVar72._12_4_ = ~uVar20 & (uint)((fVar38 - fVar13) - fVar32 * fVar58);
    auVar42 = auVar42 | auVar72;
    fVar21 = auVar42._0_4_;
    fVar30 = auVar42._4_4_;
    fVar32 = auVar42._8_4_;
    fVar76 = fVar21 * fVar21;
    fVar34 = fVar30 * fVar30;
    fVar39 = fVar32 * fVar32;
    uVar17 = -(uint)(fVar39 + fVar34 + fVar76 < fVar75 + fVar74 + fVar73);
    uVar18 = -(uint)(fVar39 + fVar34 + fVar76 < fVar75 + fVar74 + fVar73);
    uVar19 = -(uint)(fVar39 + fVar34 + fVar76 < fVar75 + fVar74 + fVar73);
    fVar21 = (float)((uint)fVar21 & uVar17 | ~uVar17 & (uint)fVar45);
    fVar30 = (float)((uint)fVar30 & uVar18 | ~uVar18 & (uint)fVar47);
    fVar32 = (float)((uint)fVar32 & uVar19 | ~uVar19 & (uint)fVar48);
    if (uVar15 == 7) {
      fVar21 = (float)(~-(uint)(auVar23._0_4_ == 0.0) &
                      (uint)((fVar33 + fVar31 + fVar22) * local_88)) * fVar53;
      fVar30 = (float)(~-(uint)(auVar23._4_4_ == 0.0) &
                      (uint)((fVar33 + fVar31 + fVar22) * fStack_84)) * fVar54;
      fVar32 = (float)(~-(uint)(auVar23._8_4_ == 0.0) &
                      (uint)((fVar33 + fVar31 + fVar22) * fStack_80)) * fVar52;
    }
    fVar22 = fVar35 - (fVar35 - fVar21);
    fVar31 = fVar36 - (fVar36 - fVar30);
    fVar76 = fVar37 - (fVar37 - fVar32);
    fVar33 = fVar22 * fVar22;
    fVar34 = fVar31 * fVar31;
    fVar39 = fVar76 * fVar76;
    auVar40._0_4_ = fVar39 + fVar34 + fVar33;
    auVar40._4_4_ = fVar39 + fVar34 + fVar33;
    auVar40._8_4_ = fVar39 + fVar34 + fVar33;
    auVar40._12_4_ = fVar39 + fVar34 + fVar33;
    auVar29 = rsqrtps(auVar72,auVar40);
    fVar33 = auVar29._0_4_;
    fVar34 = auVar29._4_4_;
    fVar39 = auVar29._8_4_;
    fVar22 = (float)(~-(uint)(auVar40._0_4_ <= 0.0) &
                    (uint)(fVar33 * 0.5 * (3.0 - auVar40._0_4_ * fVar33 * fVar33))) * fVar22;
    fVar31 = (float)(~-(uint)(auVar40._4_4_ <= 0.0) &
                    (uint)(fVar34 * 0.5 * (3.0 - auVar40._4_4_ * fVar34 * fVar34))) * fVar31;
    fVar76 = (float)(~-(uint)(auVar40._8_4_ <= 0.0) &
                    (uint)(fVar39 * 0.5 * (3.0 - auVar40._8_4_ * fVar39 * fVar39))) * fVar76;
    fVar21 = 0.0 - ((fVar37 - fVar32) * fVar76 +
                   (fVar36 - fVar30) * fVar31 + (fVar35 - fVar21) * fVar22);
    fVar30 = fVar76 * fVar37 + fVar22 * fVar35;
    fVar32 = fVar21 + fVar31 * fVar36;
    fVar33 = fVar22 * fVar35 + fVar76 * fVar37;
    fVar34 = fVar31 * fVar36 + fVar21;
    local_58 = (float)*(undefined8 *)param_2;
    fStack_54 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fStack_50 = (float)*(undefined8 *)(param_2 + 8);
    fStack_4c = (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20);
    auVar41._0_4_ = (fVar32 + fVar30) - local_58;
    auVar41._4_4_ = (fVar30 + fVar32) - fStack_54;
    auVar41._8_4_ = (fVar34 + fVar33) - fStack_50;
    auVar41._12_4_ = (fVar33 + fVar34) - fStack_4c;
    auVar46._0_4_ = (0.0 - auVar41._0_4_) * 0.0;
    auVar46._4_4_ = (0.0 - auVar41._4_4_) * 0.0;
    auVar46._8_4_ = (0.0 - auVar41._8_4_) * 0.0;
    auVar46._12_4_ = (0.0 - auVar41._12_4_) * 0.0;
    auVar29 = maxps(auVar46,ZEXT816(0));
    fVar68 = fVar68 + auVar29._0_4_;
    fVar69 = fVar69 + auVar29._4_4_;
    fVar70 = fVar70 + auVar29._8_4_;
    fVar71 = fVar71 + auVar29._12_4_;
    local_118 = auVar1._0_4_;
    fStack_114 = auVar1._4_4_;
    fStack_110 = auVar1._8_4_;
    fStack_10c = auVar1._12_4_;
    fVar35 = fVar35 + auVar29._0_4_ * local_118;
    fVar36 = fVar36 + auVar29._4_4_ * fStack_114;
    fVar37 = fVar37 + auVar29._8_4_ * fStack_110;
    fVar38 = fVar38 + auVar29._12_4_ * fStack_10c;
    fVar30 = auVar67._0_4_;
    auVar67 = minps(auVar67,auVar41);
  } while (1.1920929e-07 <= fVar30 - auVar41._0_4_);
  uVar16 = 0;
  if ((fVar68 <= fStack_10c) && (auVar67._0_4_ < 0.0001)) {
    *(float *)param_6 = fVar68;
    *(float *)(param_6 + 4) = fVar69;
    *(float *)(param_6 + 8) = fVar70;
    *(float *)(param_6 + 0xc) = fVar71;
    *(float *)param_7 = fVar22;
    *(float *)(param_7 + 4) = fVar31;
    *(float *)(param_7 + 8) = fVar76;
    *(float *)(param_7 + 0xc) = fVar21;
    uVar16 = 1;
  }
  return uVar16;
}

