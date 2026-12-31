// hkgpMesh::assignVertexNormals()  Linux 0x13d8ce0

/* WARNING: Removing unreachable block (ram,0x013d92f7) */
/* hkgpMesh::assignVertexNormals() */

void __thiscall hkgpMesh::assignVertexNormals(hkgpMesh *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  long *plVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar19;
  float fVar20;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar21;
  float fVar22;
  float fVar27;
  float fVar28;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar44;
  float fVar49;
  float fVar50;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar51;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  auVar8 = hkMath::hkSse_floatOne;
  auVar17 = hkMath::hkSse_floatThree;
  for (puVar1 = *(undefined8 **)(this + 0x18); hkMath::hkSse_floatThree = auVar17,
      hkMath::hkSse_floatOne = auVar8, puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1)
  {
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
    puVar1[6] = 0;
    puVar1[7] = 0;
    auVar8 = hkMath::hkSse_floatOne;
    auVar17 = hkMath::hkSse_floatThree;
  }
                    /* WARNING: Read-only address (ram,0x01445b80) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
  plVar9 = *(long **)(this + 0x30);
  if (plVar9 != (long *)0x0) {
    fVar5 = auVar17._0_4_;
    fVar6 = auVar17._4_4_;
    fVar7 = auVar17._8_4_;
    fVar22 = auVar17._12_4_;
    auVar45 = auVar8;
    do {
      lVar2 = plVar9[2];
      lVar3 = plVar9[3];
      lVar4 = plVar9[4];
      fVar21 = *(float *)(lVar2 + 0x20) - *(float *)(lVar3 + 0x20);
      fVar27 = *(float *)(lVar2 + 0x24) - *(float *)(lVar3 + 0x24);
      fVar28 = *(float *)(lVar2 + 0x28) - *(float *)(lVar3 + 0x28);
      fVar21 = fVar21 * fVar21;
      fVar27 = fVar27 * fVar27;
      fVar28 = fVar28 * fVar28;
      auVar23._0_4_ = fVar28 + fVar27 + fVar21;
      auVar23._4_4_ = fVar28 + fVar27 + fVar21;
      auVar23._8_4_ = fVar28 + fVar27 + fVar21;
      auVar23._12_4_ = fVar28 + fVar27 + fVar21;
      auVar45 = rsqrtps(auVar45,auVar23);
      fVar34 = auVar45._0_4_;
      fVar15 = auVar45._4_4_;
      fVar19 = auVar45._8_4_;
      fVar20 = auVar45._12_4_;
      fVar21 = *(float *)(lVar3 + 0x20) - *(float *)(lVar4 + 0x20);
      fVar27 = *(float *)(lVar3 + 0x24) - *(float *)(lVar4 + 0x24);
      fVar28 = *(float *)(lVar3 + 0x28) - *(float *)(lVar4 + 0x28);
      fVar55 = *(float *)(lVar4 + 0x20) - *(float *)(lVar2 + 0x20);
      fVar59 = *(float *)(lVar4 + 0x24) - *(float *)(lVar2 + 0x24);
      fVar61 = *(float *)(lVar4 + 0x28) - *(float *)(lVar2 + 0x28);
      fVar21 = fVar21 * fVar21;
      fVar27 = fVar27 * fVar27;
      fVar28 = fVar28 * fVar28;
      fVar55 = fVar55 * fVar55;
      fVar59 = fVar59 * fVar59;
      fVar61 = fVar61 * fVar61;
      fVar36 = (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                      (uint)(fVar34 * (float)0x3f000000 * (fVar5 - auVar23._0_4_ * fVar34 * fVar34)
                            * auVar23._0_4_));
      fVar41 = (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                      (uint)(fVar15 * (float)0x3f000000 * (fVar6 - auVar23._4_4_ * fVar15 * fVar15)
                            * auVar23._4_4_));
      fVar42 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 * (fVar7 - auVar23._8_4_ * fVar19 * fVar19)
                            * auVar23._8_4_));
      fVar43 = (float)(~-(uint)(auVar23._12_4_ <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 *
                             (fVar22 - auVar23._12_4_ * fVar20 * fVar20) * auVar23._12_4_));
      auVar16._0_4_ = fVar28 + fVar27 + fVar21;
      auVar16._4_4_ = fVar28 + fVar27 + fVar21;
      auVar16._8_4_ = fVar28 + fVar27 + fVar21;
      auVar16._12_4_ = fVar28 + fVar27 + fVar21;
      auVar45 = rsqrtps(auVar45,auVar16);
      fVar21 = auVar45._0_4_;
      fVar27 = auVar45._4_4_;
      fVar28 = auVar45._8_4_;
      fVar34 = auVar45._12_4_;
      auVar46._0_4_ = fVar5 - auVar16._0_4_ * fVar21 * fVar21;
      auVar46._4_4_ = fVar6 - auVar16._4_4_ * fVar27 * fVar27;
      auVar46._8_4_ = fVar7 - auVar16._8_4_ * fVar28 * fVar28;
      auVar46._12_4_ = fVar22 - auVar16._12_4_ * fVar34 * fVar34;
      fVar21 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                      (uint)(fVar21 * (float)0x3f000000 * auVar46._0_4_ * auVar16._0_4_));
      fVar27 = (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                      (uint)(fVar27 * (float)0x3f000000 * auVar46._4_4_ * auVar16._4_4_));
      fVar28 = (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                      (uint)(fVar28 * (float)0x3f000000 * auVar46._8_4_ * auVar16._8_4_));
      fVar34 = (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                      (uint)(fVar34 * (float)0x3f000000 * auVar46._12_4_ * auVar16._12_4_));
      auVar57._0_4_ = fVar61 + fVar59 + fVar55;
      auVar57._4_4_ = fVar61 + fVar59 + fVar55;
      auVar57._8_4_ = fVar61 + fVar59 + fVar55;
      auVar57._12_4_ = fVar61 + fVar59 + fVar55;
      auVar45 = rsqrtps(auVar46,auVar57);
      fVar15 = auVar45._0_4_;
      fVar19 = auVar45._4_4_;
      fVar20 = auVar45._8_4_;
      fVar55 = auVar45._12_4_;
      fVar44 = fVar36 * fVar36;
      fVar49 = fVar41 * fVar41;
      fVar50 = fVar42 * fVar42;
      fVar51 = fVar43 * fVar43;
      auVar52._0_4_ = fVar21 * fVar21;
      auVar52._4_4_ = fVar27 * fVar27;
      auVar52._8_4_ = fVar28 * fVar28;
      auVar52._12_4_ = fVar34 * fVar34;
      auVar29._0_4_ =
           (float)(~-(uint)(auVar57._0_4_ <= 0.0) &
                  (uint)(fVar15 * (float)0x3f000000 * (fVar5 - auVar57._0_4_ * fVar15 * fVar15) *
                        auVar57._0_4_));
      auVar29._4_4_ =
           (float)(~-(uint)(auVar57._4_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * (fVar6 - auVar57._4_4_ * fVar19 * fVar19) *
                        auVar57._4_4_));
      auVar29._8_4_ =
           (float)(~-(uint)(auVar57._8_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 * (fVar7 - auVar57._8_4_ * fVar20 * fVar20) *
                        auVar57._8_4_));
      auVar29._12_4_ =
           (float)(~-(uint)(auVar57._12_4_ <= 0.0) &
                  (uint)(fVar55 * (float)0x3f000000 * (fVar22 - auVar57._12_4_ * fVar55 * fVar55) *
                        auVar57._12_4_));
      fVar15 = auVar29._0_4_ * auVar29._0_4_;
      fVar19 = auVar29._4_4_ * auVar29._4_4_;
      fVar20 = auVar29._8_4_ * auVar29._8_4_;
      fVar55 = auVar29._12_4_ * auVar29._12_4_;
      auVar47._0_4_ = fVar36 * (float)0x40000000 * auVar29._0_4_;
      auVar47._4_4_ = fVar41 * (float)0x40000000 * auVar29._4_4_;
      auVar47._8_4_ = fVar42 * (float)0x40000000 * auVar29._8_4_;
      auVar47._12_4_ = fVar43 * (float)0x40000000 * auVar29._12_4_;
      auVar37._0_4_ = fVar36 * (float)0x40000000 * fVar21;
      auVar37._4_4_ = fVar41 * (float)0x40000000 * fVar27;
      auVar37._8_4_ = fVar42 * (float)0x40000000 * fVar28;
      auVar37._12_4_ = fVar43 * (float)0x40000000 * fVar34;
      fVar59 = fVar21 * (float)0x40000000 * auVar29._0_4_;
      fVar61 = fVar27 * (float)0x40000000 * auVar29._4_4_;
      fVar33 = fVar28 * (float)0x40000000 * auVar29._8_4_;
      fVar35 = fVar34 * (float)0x40000000 * auVar29._12_4_;
      auVar45 = rcpps(auVar29,auVar47);
      auVar58._0_4_ = (float)0x40000000 - auVar47._0_4_ * auVar45._0_4_;
      auVar58._4_4_ = (float)0x40000000 - auVar47._4_4_ * auVar45._4_4_;
      auVar58._8_4_ = (float)0x40000000 - auVar47._8_4_ * auVar45._8_4_;
      auVar58._12_4_ = (float)0x40000000 - auVar47._12_4_ * auVar45._12_4_;
      auVar30 = rcpps(auVar45,auVar37);
      fVar64 = ((fVar44 + fVar15) - auVar52._0_4_) * auVar58._0_4_ * auVar45._0_4_;
      fVar65 = ((fVar49 + fVar19) - auVar52._4_4_) * auVar58._4_4_ * auVar45._4_4_;
      fVar66 = ((fVar50 + fVar20) - auVar52._8_4_) * auVar58._8_4_ * auVar45._8_4_;
      fVar67 = ((fVar51 + fVar55) - auVar52._12_4_) * auVar58._12_4_ * auVar45._12_4_;
      auVar45._0_4_ = (float)0x40000000 - auVar37._0_4_ * auVar30._0_4_;
      auVar45._4_4_ = (float)0x40000000 - auVar37._4_4_ * auVar30._4_4_;
      auVar45._8_4_ = (float)0x40000000 - auVar37._8_4_ * auVar30._8_4_;
      auVar45._12_4_ = (float)0x40000000 - auVar37._12_4_ * auVar30._12_4_;
      auVar38._0_4_ = auVar45._0_4_ * auVar30._0_4_;
      auVar38._4_4_ = auVar45._4_4_ * auVar30._4_4_;
      auVar38._8_4_ = auVar45._8_4_ * auVar30._8_4_;
      auVar38._12_4_ = auVar45._12_4_ * auVar30._12_4_;
      fVar36 = ((fVar44 + auVar52._0_4_) - fVar15) * auVar38._0_4_;
      fVar41 = ((fVar49 + auVar52._4_4_) - fVar19) * auVar38._4_4_;
      fVar42 = ((fVar50 + auVar52._8_4_) - fVar20) * auVar38._8_4_;
      fVar43 = ((fVar51 + auVar52._12_4_) - fVar55) * auVar38._12_4_;
      auVar30._4_4_ = fVar61;
      auVar30._0_4_ = fVar59;
      auVar30._8_4_ = fVar33;
      auVar30._12_4_ = fVar35;
      auVar30 = rcpps(auVar38,auVar30);
      fVar21 = *(float *)(plVar9 + 8);
      fVar27 = *(float *)((long)plVar9 + 0x44);
      fVar28 = *(float *)(plVar9 + 9);
      fVar34 = *(float *)((long)plVar9 + 0x4c);
      fVar15 = ((fVar15 + auVar52._0_4_) - fVar44) *
               ((float)0x40000000 - fVar59 * auVar30._0_4_) * auVar30._0_4_;
      fVar19 = ((fVar19 + auVar52._4_4_) - fVar49) *
               ((float)0x40000000 - fVar61 * auVar30._4_4_) * auVar30._4_4_;
      fVar20 = ((fVar20 + auVar52._8_4_) - fVar50) *
               ((float)0x40000000 - fVar33 * auVar30._8_4_) * auVar30._8_4_;
      fVar55 = ((fVar55 + auVar52._12_4_) - fVar51) *
               ((float)0x40000000 - fVar35 * auVar30._12_4_) * auVar30._12_4_;
      local_38 = auVar8._0_4_;
      fStack_34 = auVar8._4_4_;
      fStack_30 = auVar8._8_4_;
      fStack_2c = auVar8._12_4_;
      if ((-1.0 < fVar64) && (fVar64 < 1.0)) {
        auVar31._0_8_ = CONCAT44(fVar65,fVar64) & 0x7fffffff7fffffff;
        auVar31._8_4_ = ABS(fVar66);
        auVar31._12_4_ = ABS(fVar67);
        auVar45 = minps(auVar31,auVar8);
        fVar59 = auVar45._0_4_;
        fVar61 = auVar45._4_4_;
        fVar33 = auVar45._8_4_;
        fVar35 = auVar45._12_4_;
        auVar53._0_4_ = (local_38 - fVar59) * (float)0x3f000000;
        auVar53._4_4_ = (fStack_34 - fVar61) * (float)0x3f000000;
        auVar53._8_4_ = (fStack_30 - fVar33) * (float)0x3f000000;
        auVar53._12_4_ = (fStack_2c - fVar35) * (float)0x3f000000;
        uVar11 = -(uint)((float)0x3f000000 < fVar59);
        uVar12 = -(uint)((float)0x3f000000 < fVar61);
        uVar13 = -(uint)((float)0x3f000000 < fVar33);
        uVar14 = -(uint)((float)0x3f000000 < fVar35);
        auVar45 = sqrtps(auVar58,auVar53);
        fVar44 = (float)(~uVar11 & (uint)fVar59 | auVar45._0_4_ & uVar11);
        fVar49 = (float)(~uVar12 & (uint)fVar61 | auVar45._4_4_ & uVar12);
        fVar50 = (float)(~uVar13 & (uint)fVar33 | auVar45._8_4_ & uVar13);
        fVar51 = (float)(~uVar14 & (uint)fVar35 | auVar45._12_4_ & uVar14);
        fVar56 = (float)(~uVar11 & (uint)(fVar59 * fVar59) | (uint)auVar53._0_4_ & uVar11);
        fVar60 = (float)(~uVar12 & (uint)(fVar61 * fVar61) | (uint)auVar53._4_4_ & uVar12);
        fVar62 = (float)(~uVar13 & (uint)(fVar33 * fVar33) | (uint)auVar53._8_4_ & uVar13);
        fVar63 = (float)(~uVar14 & (uint)(fVar35 * fVar35) | (uint)auVar53._12_4_ & uVar14);
        auVar52._0_4_ =
             ((((fVar56 * 0.0421632 + 0.024181312) * fVar56 + 0.045470025) * fVar56 + 0.074953005) *
              fVar56 + 0.16666752) * fVar56 * fVar44 + fVar44;
        auVar52._4_4_ =
             ((((fVar60 * 0.0421632 + 0.024181312) * fVar60 + 0.045470025) * fVar60 + 0.074953005) *
              fVar60 + 0.16666752) * fVar60 * fVar49 + fVar49;
        auVar52._8_4_ =
             ((((fVar62 * 0.0421632 + 0.024181312) * fVar62 + 0.045470025) * fVar62 + 0.074953005) *
              fVar62 + 0.16666752) * fVar62 * fVar50 + fVar50;
        auVar52._12_4_ =
             ((((fVar63 * 0.0421632 + 0.024181312) * fVar63 + 0.045470025) * fVar63 + 0.074953005) *
              fVar63 + 0.16666752) * fVar63 * fVar51 + fVar51;
        auVar58._0_4_ = 1.5707964 - (auVar52._0_4_ + auVar52._0_4_);
        auVar58._4_4_ = 1.5707964 - (auVar52._4_4_ + auVar52._4_4_);
        auVar58._8_4_ = 1.5707964 - (auVar52._8_4_ + auVar52._8_4_);
        auVar58._12_4_ = 1.5707964 - (auVar52._12_4_ + auVar52._12_4_);
        auVar45._0_4_ = (float)((uint)auVar58._0_4_ & uVar11);
        auVar45._4_4_ = (float)((uint)auVar58._4_4_ & uVar12);
        auVar45._8_4_ = (float)((uint)auVar58._8_4_ & uVar13);
        auVar45._12_4_ = (float)((uint)auVar58._12_4_ & uVar14);
        auVar39._0_4_ = ~uVar11 & (uint)auVar52._0_4_;
        auVar39._4_4_ = ~uVar12 & (uint)auVar52._4_4_;
        auVar39._8_4_ = ~uVar13 & (uint)auVar52._8_4_;
        auVar39._12_4_ = ~uVar14 & (uint)auVar52._12_4_;
        auVar39 = auVar39 | auVar45;
        *(float *)(lVar2 + 0x30) =
             (1.5707964 -
             (float)((~-(uint)(fVar59 < 0.0001) & auVar39._0_4_ |
                     (uint)fVar59 & -(uint)(fVar59 < 0.0001)) ^ (uint)fVar64 & 0x80000000)) * fVar21
             + *(float *)(lVar2 + 0x30);
        *(float *)(lVar2 + 0x34) =
             (1.5707964 -
             (float)((~-(uint)(fVar61 < 0.0001) & auVar39._4_4_ |
                     (uint)fVar61 & -(uint)(fVar61 < 0.0001)) ^ (uint)fVar65 & 0x80000000)) * fVar27
             + *(float *)(lVar2 + 0x34);
        *(float *)(lVar2 + 0x38) =
             (1.5707964 -
             (float)((~-(uint)(fVar33 < 0.0001) & auVar39._8_4_ |
                     (uint)fVar33 & -(uint)(fVar33 < 0.0001)) ^ (uint)fVar66 & 0x80000000)) * fVar28
             + *(float *)(lVar2 + 0x38);
        *(float *)(lVar2 + 0x3c) =
             (1.5707964 -
             (float)((~-(uint)(fVar35 < 0.0001) & auVar39._12_4_ |
                     (uint)fVar35 & -(uint)(fVar35 < 0.0001)) ^ (uint)fVar67 & 0x80000000)) * fVar34
             + *(float *)(lVar2 + 0x3c);
      }
      if ((-1.0 < fVar36) && (fVar36 < 1.0)) {
        auVar32._0_8_ = CONCAT44(fVar41,fVar36) & 0x7fffffff7fffffff;
        auVar32._8_4_ = ABS(fVar42);
        auVar32._12_4_ = ABS(fVar43);
        auVar45 = minps(auVar32,auVar8);
        lVar2 = plVar9[3];
        fVar59 = auVar45._0_4_;
        fVar61 = auVar45._4_4_;
        fVar33 = auVar45._8_4_;
        fVar35 = auVar45._12_4_;
        uVar11 = -(uint)((float)0x3f000000 < fVar59);
        uVar12 = -(uint)((float)0x3f000000 < fVar61);
        uVar13 = -(uint)((float)0x3f000000 < fVar33);
        uVar14 = -(uint)((float)0x3f000000 < fVar35);
        auVar54._0_4_ = (local_38 - fVar59) * (float)0x3f000000;
        auVar54._4_4_ = (fStack_34 - fVar61) * (float)0x3f000000;
        auVar54._8_4_ = (fStack_30 - fVar33) * (float)0x3f000000;
        auVar54._12_4_ = (fStack_2c - fVar35) * (float)0x3f000000;
        auVar45 = sqrtps(auVar58,auVar54);
        fVar44 = (float)(~uVar11 & (uint)fVar59 | auVar45._0_4_ & uVar11);
        fVar49 = (float)(~uVar12 & (uint)fVar61 | auVar45._4_4_ & uVar12);
        fVar50 = (float)(~uVar13 & (uint)fVar33 | auVar45._8_4_ & uVar13);
        fVar51 = (float)(~uVar14 & (uint)fVar35 | auVar45._12_4_ & uVar14);
        fVar64 = (float)(~uVar11 & (uint)(fVar59 * fVar59) | (uint)auVar54._0_4_ & uVar11);
        fVar65 = (float)(~uVar12 & (uint)(fVar61 * fVar61) | (uint)auVar54._4_4_ & uVar12);
        fVar66 = (float)(~uVar13 & (uint)(fVar33 * fVar33) | (uint)auVar54._8_4_ & uVar13);
        fVar67 = (float)(~uVar14 & (uint)(fVar35 * fVar35) | (uint)auVar54._12_4_ & uVar14);
        auVar52._0_4_ =
             ((((fVar64 * 0.0421632 + 0.024181312) * fVar64 + 0.045470025) * fVar64 + 0.074953005) *
              fVar64 + 0.16666752) * fVar64 * fVar44 + fVar44;
        auVar52._4_4_ =
             ((((fVar65 * 0.0421632 + 0.024181312) * fVar65 + 0.045470025) * fVar65 + 0.074953005) *
              fVar65 + 0.16666752) * fVar65 * fVar49 + fVar49;
        auVar52._8_4_ =
             ((((fVar66 * 0.0421632 + 0.024181312) * fVar66 + 0.045470025) * fVar66 + 0.074953005) *
              fVar66 + 0.16666752) * fVar66 * fVar50 + fVar50;
        auVar52._12_4_ =
             ((((fVar67 * 0.0421632 + 0.024181312) * fVar67 + 0.045470025) * fVar67 + 0.074953005) *
              fVar67 + 0.16666752) * fVar67 * fVar51 + fVar51;
        auVar45._0_4_ = (float)((uint)(1.5707964 - (auVar52._0_4_ + auVar52._0_4_)) & uVar11);
        auVar45._4_4_ = (float)((uint)(1.5707964 - (auVar52._4_4_ + auVar52._4_4_)) & uVar12);
        auVar45._8_4_ = (float)((uint)(1.5707964 - (auVar52._8_4_ + auVar52._8_4_)) & uVar13);
        auVar45._12_4_ = (float)((uint)(1.5707964 - (auVar52._12_4_ + auVar52._12_4_)) & uVar14);
        auVar40._0_4_ = ~uVar11 & (uint)auVar52._0_4_;
        auVar40._4_4_ = ~uVar12 & (uint)auVar52._4_4_;
        auVar40._8_4_ = ~uVar13 & (uint)auVar52._8_4_;
        auVar40._12_4_ = ~uVar14 & (uint)auVar52._12_4_;
        auVar40 = auVar40 | auVar45;
        *(float *)(lVar2 + 0x30) =
             (1.5707964 -
             (float)((~-(uint)(fVar59 < 0.0001) & auVar40._0_4_ |
                     (uint)fVar59 & -(uint)(fVar59 < 0.0001)) ^ (uint)fVar36 & 0x80000000)) * fVar21
             + *(float *)(lVar2 + 0x30);
        *(float *)(lVar2 + 0x34) =
             (1.5707964 -
             (float)((~-(uint)(fVar61 < 0.0001) & auVar40._4_4_ |
                     (uint)fVar61 & -(uint)(fVar61 < 0.0001)) ^ (uint)fVar41 & 0x80000000)) * fVar27
             + *(float *)(lVar2 + 0x34);
        *(float *)(lVar2 + 0x38) =
             (1.5707964 -
             (float)((~-(uint)(fVar33 < 0.0001) & auVar40._8_4_ |
                     (uint)fVar33 & -(uint)(fVar33 < 0.0001)) ^ (uint)fVar42 & 0x80000000)) * fVar28
             + *(float *)(lVar2 + 0x38);
        *(float *)(lVar2 + 0x3c) =
             (1.5707964 -
             (float)((~-(uint)(fVar35 < 0.0001) & auVar40._12_4_ |
                     (uint)fVar35 & -(uint)(fVar35 < 0.0001)) ^ (uint)fVar43 & 0x80000000)) * fVar34
             + *(float *)(lVar2 + 0x3c);
      }
      if ((-1.0 < fVar15) && (fVar15 < 1.0)) {
        auVar24._0_8_ = CONCAT44(fVar19,fVar15) & 0x7fffffff7fffffff;
        auVar24._8_4_ = ABS(fVar20);
        auVar24._12_4_ = ABS(fVar55);
        auVar45 = minps(auVar24,auVar8);
        lVar2 = plVar9[4];
        fVar36 = auVar45._0_4_;
        fVar41 = auVar45._4_4_;
        fVar42 = auVar45._8_4_;
        fVar43 = auVar45._12_4_;
        uVar11 = -(uint)((float)0x3f000000 < fVar36);
        uVar12 = -(uint)((float)0x3f000000 < fVar41);
        uVar13 = -(uint)((float)0x3f000000 < fVar42);
        uVar14 = -(uint)((float)0x3f000000 < fVar43);
        auVar48._0_4_ = (local_38 - fVar36) * (float)0x3f000000;
        auVar48._4_4_ = (fStack_34 - fVar41) * (float)0x3f000000;
        auVar48._8_4_ = (fStack_30 - fVar42) * (float)0x3f000000;
        auVar48._12_4_ = (fStack_2c - fVar43) * (float)0x3f000000;
        auVar45 = sqrtps(auVar52,auVar48);
        fVar59 = (float)(~uVar11 & (uint)fVar36 | auVar45._0_4_ & uVar11);
        fVar61 = (float)(~uVar12 & (uint)fVar41 | auVar45._4_4_ & uVar12);
        fVar33 = (float)(~uVar13 & (uint)fVar42 | auVar45._8_4_ & uVar13);
        fVar35 = (float)(~uVar14 & (uint)fVar43 | auVar45._12_4_ & uVar14);
        fVar44 = (float)(~uVar11 & (uint)(fVar36 * fVar36) | (uint)auVar48._0_4_ & uVar11);
        fVar49 = (float)(~uVar12 & (uint)(fVar41 * fVar41) | (uint)auVar48._4_4_ & uVar12);
        fVar50 = (float)(~uVar13 & (uint)(fVar42 * fVar42) | (uint)auVar48._8_4_ & uVar13);
        fVar51 = (float)(~uVar14 & (uint)(fVar43 * fVar43) | (uint)auVar48._12_4_ & uVar14);
        auVar45._0_4_ =
             ((((fVar44 * 0.0421632 + 0.024181312) * fVar44 + 0.045470025) * fVar44 + 0.074953005) *
              fVar44 + 0.16666752) * fVar44 * fVar59 + fVar59;
        auVar45._4_4_ =
             ((((fVar49 * 0.0421632 + 0.024181312) * fVar49 + 0.045470025) * fVar49 + 0.074953005) *
              fVar49 + 0.16666752) * fVar49 * fVar61 + fVar61;
        auVar45._8_4_ =
             ((((fVar50 * 0.0421632 + 0.024181312) * fVar50 + 0.045470025) * fVar50 + 0.074953005) *
              fVar50 + 0.16666752) * fVar50 * fVar33 + fVar33;
        auVar45._12_4_ =
             ((((fVar51 * 0.0421632 + 0.024181312) * fVar51 + 0.045470025) * fVar51 + 0.074953005) *
              fVar51 + 0.16666752) * fVar51 * fVar35 + fVar35;
        *(float *)(lVar2 + 0x30) =
             (1.5707964 -
             (float)((~-(uint)(fVar36 < 0.0001) &
                      (~uVar11 & (uint)auVar45._0_4_ |
                      (uint)(1.5707964 - (auVar45._0_4_ + auVar45._0_4_)) & uVar11) |
                     (uint)fVar36 & -(uint)(fVar36 < 0.0001)) ^ (uint)fVar15 & 0x80000000)) * fVar21
             + *(float *)(lVar2 + 0x30);
        *(float *)(lVar2 + 0x34) =
             (1.5707964 -
             (float)((~-(uint)(fVar41 < 0.0001) &
                      (~uVar12 & (uint)auVar45._4_4_ |
                      (uint)(1.5707964 - (auVar45._4_4_ + auVar45._4_4_)) & uVar12) |
                     (uint)fVar41 & -(uint)(fVar41 < 0.0001)) ^ (uint)fVar19 & 0x80000000)) * fVar27
             + *(float *)(lVar2 + 0x34);
        *(float *)(lVar2 + 0x38) =
             (1.5707964 -
             (float)((~-(uint)(fVar42 < 0.0001) &
                      (~uVar13 & (uint)auVar45._8_4_ |
                      (uint)(1.5707964 - (auVar45._8_4_ + auVar45._8_4_)) & uVar13) |
                     (uint)fVar42 & -(uint)(fVar42 < 0.0001)) ^ (uint)fVar20 & 0x80000000)) * fVar28
             + *(float *)(lVar2 + 0x38);
        *(float *)(lVar2 + 0x3c) =
             (1.5707964 -
             (float)((~-(uint)(fVar43 < 0.0001) &
                      (~uVar14 & (uint)auVar45._12_4_ |
                      (uint)(1.5707964 - (auVar45._12_4_ + auVar45._12_4_)) & uVar14) |
                     (uint)fVar43 & -(uint)(fVar43 < 0.0001)) ^ (uint)fVar55 & 0x80000000)) * fVar34
             + *(float *)(lVar2 + 0x3c);
      }
      plVar9 = (long *)*plVar9;
      in_XMM5 = auVar17;
    } while (plVar9 != (long *)0x0);
  }
  plVar9 = *(long **)(this + 0x18);
  if (plVar9 != (long *)0x0) {
    iVar10 = 0x1445b80;
    do {
      fVar5 = *(float *)(plVar9 + 6);
      fVar6 = *(float *)((long)plVar9 + 0x34);
      fVar7 = *(float *)(plVar9 + 7);
      fVar22 = fVar5 * fVar5;
      fVar21 = fVar6 * fVar6;
      fVar27 = fVar7 * fVar7;
      auVar25._0_4_ = fVar27 + fVar21 + fVar22;
      auVar25._4_4_ = fVar27 + fVar21 + fVar22;
      auVar25._8_4_ = fVar27 + fVar21 + fVar22;
      auVar25._12_4_ = fVar27 + fVar21 + fVar22;
      in_XMM5 = rsqrtps(in_XMM5,auVar25);
      fVar22 = in_XMM5._0_4_;
      fVar21 = in_XMM5._4_4_;
      fVar27 = in_XMM5._8_4_;
      fVar28 = in_XMM5._12_4_;
      uVar11 = -(uint)(0.0 - auVar25._0_4_ < 0.0);
      uVar12 = -(uint)(0.0 - auVar25._4_4_ < 0.0);
      uVar13 = -(uint)(0.0 - auVar25._8_4_ < 0.0);
      uVar14 = -(uint)(0.0 - auVar25._12_4_ < 0.0);
      auVar8._4_4_ = uVar12;
      auVar8._0_4_ = uVar11;
      auVar8._8_4_ = uVar13;
      auVar8._12_4_ = uVar14;
      iVar10 = movmskps(iVar10,auVar8);
      auVar26._0_4_ = ~uVar11 & (uint)fVar5;
      auVar26._4_4_ = ~uVar12 & (uint)fVar6;
      auVar26._8_4_ = ~uVar13 & (uint)fVar7;
      auVar26._12_4_ = ~uVar14 & (uint)*(float *)((long)plVar9 + 0x3c);
      auVar17._0_4_ =
           (uint)((float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                         (uint)(fVar22 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar25._0_4_ * fVar22 * fVar22))) * fVar5) &
           uVar11;
      auVar17._4_4_ =
           (uint)((float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                         (uint)(fVar21 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar25._4_4_ * fVar21 * fVar21))) * fVar6) &
           uVar12;
      auVar17._8_4_ =
           (uint)((float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                         (uint)(fVar27 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar25._8_4_ * fVar27 * fVar27))) * fVar7) &
           uVar13;
      auVar17._12_4_ =
           (uint)((float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                         (uint)(fVar28 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar25._12_4_ * fVar28 * fVar28))) *
                 *(float *)((long)plVar9 + 0x3c)) & uVar14;
      auVar17 = auVar17 | auVar26;
      *(undefined1 (*) [16])(plVar9 + 6) = auVar17;
      if (iVar10 == 0) {
        auVar17 = ZEXT816(0);
      }
      auVar18._0_8_ = auVar17._0_8_ << 0x20;
      auVar18._8_8_ = auVar17._8_8_ << 0x20 | auVar17._0_8_ >> 0x20;
      *(undefined1 (*) [16])(plVar9 + 6) = auVar18 >> 0x20;
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  this[0x89] = (hkgpMesh)0x1;
  return;
}

