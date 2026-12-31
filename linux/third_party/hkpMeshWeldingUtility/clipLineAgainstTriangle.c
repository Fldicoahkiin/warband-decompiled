// hkpMeshWeldingUtility::clipLineAgainstTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const*, hkVector4f const&, float, float&, float&)  Linux 0x1402770

/* hkpMeshWeldingUtility::clipLineAgainstTriangle(hkVector4f const&, hkVector4f const&, hkVector4f
   const*, hkVector4f const&, float, float&, float&) */

undefined8
hkpMeshWeldingUtility::clipLineAgainstTriangle
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
          float param_5,float *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar18;
  float fVar20;
  undefined1 auVar16 [16];
  float fVar19;
  undefined1 auVar17 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  ulong uVar29;
  float fVar32;
  float fVar34;
  float fVar36;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar35;
  undefined1 auVar31 [16];
  float fVar37;
  float fVar38;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  float fVar47;
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  undefined1 in_XMM14 [16];
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  auVar39 = *(undefined1 (*) [16])param_4;
  fVar13 = auVar39._0_4_;
  fVar18 = auVar39._4_4_;
  fVar20 = auVar39._8_4_;
  fVar14 = *(float *)param_3;
  fVar15 = *(float *)(param_3 + 4);
  fVar19 = *(float *)(param_3 + 8);
  fVar8 = -param_5;
  fVar9 = fVar13 * fVar14;
  fVar10 = fVar18 * fVar15;
  fVar11 = fVar20 * fVar19;
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar28 = *(float *)(param_1 + 0xc);
  uVar29 = CONCAT44(param_5,param_5) ^ 0x8000000080000000;
  fVar21 = fVar13 * fVar4;
  fVar23 = fVar18 * fVar5;
  fVar25 = fVar20 * fVar6;
  fVar27 = (float)uVar29 - (fVar11 + fVar10 + fVar9);
  fVar32 = (float)(uVar29 >> 0x20) - (fVar11 + fVar10 + fVar9);
  fVar34 = fVar8 - (fVar11 + fVar10 + fVar9);
  fVar36 = fVar8 - (fVar11 + fVar10 + fVar9);
  local_18 = (float)*(undefined8 *)param_2;
  fStack_14 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  fStack_10 = (float)*(undefined8 *)(param_2 + 8);
  fVar9 = local_18 * fVar13;
  fVar10 = fStack_14 * fVar18;
  fVar11 = fStack_10 * fVar20;
  fVar22 = fVar25 + fVar23 + fVar21 + fVar27;
  fVar24 = fVar25 + fVar23 + fVar21 + fVar32;
  fVar26 = fVar25 + fVar23 + fVar21 + fVar34;
  fVar21 = fVar25 + fVar23 + fVar21 + fVar36;
  fVar27 = fVar11 + fVar10 + fVar9 + fVar27;
  if ((fVar22 < 0.0) || (fVar27 < 0.0)) {
    fStack_c = (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20);
    fVar23 = local_18;
    fVar25 = fStack_14;
    fVar12 = fStack_10;
    if (0.0 <= fVar22 * fVar27) {
      bVar7 = false;
      fVar9 = fVar4;
      fVar27 = fVar5;
      fVar10 = fVar6;
    }
    else {
      auVar39._0_4_ = fVar22 - fVar27;
      auVar39._4_4_ = fVar24 - (fVar11 + fVar10 + fVar9 + fVar32);
      auVar39._8_4_ = fVar26 - (fVar11 + fVar10 + fVar9 + fVar34);
      auVar39._12_4_ = fVar21 - (fVar11 + fVar10 + fVar9 + fVar36);
      auVar30 = rcpps(auVar39,auVar39);
      fVar9 = ((float)0x40000000 - auVar39._0_4_ * auVar30._0_4_) * auVar30._0_4_ * fVar22 *
              (local_18 - fVar4) + fVar4;
      fVar27 = ((float)0x40000000 - auVar39._4_4_ * auVar30._4_4_) * auVar30._4_4_ * fVar24 *
               (fStack_14 - fVar5) + fVar5;
      fVar10 = ((float)0x40000000 - auVar39._8_4_ * auVar30._8_4_) * auVar30._8_4_ * fVar26 *
               (fStack_10 - fVar6) + fVar6;
      fVar11 = ((float)0x40000000 - auVar39._12_4_ * auVar30._12_4_) * auVar30._12_4_ * fVar21 *
               (fStack_c - fVar28) + fVar28;
      if (fVar22 <= 0.0) {
        bVar7 = true;
        fVar23 = fVar9;
        fVar25 = fVar27;
        fVar12 = fVar10;
        fStack_c = fVar11;
        fVar9 = fVar4;
        fVar27 = fVar5;
        fVar10 = fVar6;
      }
      else {
        bVar7 = true;
        fVar28 = fVar11;
      }
    }
    fVar34 = -fVar13;
    fVar35 = -fVar20;
    fVar11 = fVar34 * fVar14;
    fVar21 = -fVar18 * fVar15;
    fVar22 = fVar35 * fVar19;
    uVar29 = CONCAT44(param_5,param_5) ^ 0x8000000080000000;
    fVar36 = (float)uVar29 - (fVar22 + fVar21 + fVar11);
    fVar42 = (float)(uVar29 >> 0x20) - (fVar22 + fVar21 + fVar11);
    fVar43 = fVar8 - (fVar22 + fVar21 + fVar11);
    fVar44 = fVar8 - (fVar22 + fVar21 + fVar11);
    fVar11 = fVar34 * fVar9;
    fVar22 = -fVar18 * fVar27;
    fVar26 = fVar35 * fVar10;
    fVar34 = fVar34 * fVar23;
    fVar33 = -fVar18 * fVar25;
    fVar35 = fVar35 * fVar12;
    fVar21 = fVar26 + fVar22 + fVar11 + fVar36;
    fVar24 = fVar26 + fVar22 + fVar11 + fVar42;
    fVar32 = fVar26 + fVar22 + fVar11 + fVar43;
    fVar11 = fVar26 + fVar22 + fVar11 + fVar44;
    fVar36 = fVar35 + fVar33 + fVar34 + fVar36;
    if ((fVar21 < 0.0) || (fVar36 < 0.0)) {
      if (fVar21 * fVar36 < 0.0) {
        auVar30._0_4_ = fVar21 - fVar36;
        auVar30._4_4_ = fVar24 - (fVar35 + fVar33 + fVar34 + fVar42);
        auVar30._8_4_ = fVar32 - (fVar35 + fVar33 + fVar34 + fVar43);
        auVar30._12_4_ = fVar11 - (fVar35 + fVar33 + fVar34 + fVar44);
        auVar39 = rcpps(auVar30,auVar30);
        fVar22 = ((float)0x40000000 - auVar30._0_4_ * auVar39._0_4_) * auVar39._0_4_ * fVar21 *
                 (fVar23 - fVar9) + fVar9;
        fVar24 = ((float)0x40000000 - auVar30._4_4_ * auVar39._4_4_) * auVar39._4_4_ * fVar24 *
                 (fVar25 - fVar27) + fVar27;
        fVar26 = ((float)0x40000000 - auVar30._8_4_ * auVar39._8_4_) * auVar39._8_4_ * fVar32 *
                 (fVar12 - fVar10) + fVar10;
        fVar11 = ((float)0x40000000 - auVar30._12_4_ * auVar39._12_4_) * auVar39._12_4_ * fVar11 *
                 (fStack_c - fVar28) + fVar28;
        if (fVar21 <= 0.0) {
          bVar7 = true;
          fVar23 = fVar22;
          fVar25 = fVar24;
          fVar12 = fVar26;
          fStack_c = fVar11;
        }
        else {
          bVar7 = true;
          fVar9 = fVar22;
          fVar27 = fVar24;
          fVar10 = fVar26;
          fVar28 = fVar11;
        }
      }
      fVar11 = *(float *)(param_3 + 0x10);
      fVar21 = *(float *)(param_3 + 0x14);
      fVar22 = *(float *)(param_3 + 0x18);
      fVar24 = fVar18 * (fVar11 - fVar14) - (fVar21 - fVar15) * fVar13;
      fVar32 = fVar20 * (fVar21 - fVar15) - (fVar22 - fVar19) * fVar18;
      fVar36 = fVar13 * (fVar22 - fVar19) - (fVar11 - fVar14) * fVar20;
      fVar26 = fVar32 * fVar32;
      fVar34 = fVar36 * fVar36;
      fVar33 = fVar24 * fVar24;
      auVar45._0_4_ = fVar33 + fVar34 + fVar26;
      auVar45._4_4_ = fVar33 + fVar34 + fVar26;
      auVar45._8_4_ = fVar33 + fVar34 + fVar26;
      auVar45._12_4_ = fVar33 + fVar34 + fVar26;
      auVar39 = rsqrtps(in_XMM14,auVar45);
      fVar26 = auVar39._0_4_;
      fVar34 = auVar39._4_4_;
      fVar33 = auVar39._8_4_;
      fVar32 = (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
                      (uint)(fVar26 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar45._0_4_ * fVar26 * fVar26))) * fVar32;
      fVar36 = (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
                      (uint)(fVar34 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar45._4_4_ * fVar34 * fVar34))) * fVar36;
      fVar24 = (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
                      (uint)(fVar33 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar45._8_4_ * fVar33 * fVar33))) * fVar24;
      fVar26 = fVar32 * fVar14;
      fVar34 = fVar36 * fVar15;
      fVar33 = fVar24 * fVar19;
      uVar29 = CONCAT44(param_5,param_5) ^ 0x8000000080000000;
      fVar42 = (float)uVar29 - (fVar33 + fVar34 + fVar26);
      fVar43 = (float)(uVar29 >> 0x20) - (fVar33 + fVar34 + fVar26);
      fVar44 = fVar8 - (fVar33 + fVar34 + fVar26);
      fVar47 = fVar8 - (fVar33 + fVar34 + fVar26);
      fVar26 = fVar32 * fVar9;
      fVar34 = fVar36 * fVar27;
      fVar33 = fVar24 * fVar10;
      fVar32 = fVar32 * fVar23;
      fVar36 = fVar36 * fVar25;
      fVar24 = fVar24 * fVar12;
      auVar48._0_4_ = fVar36 + fVar32;
      auVar48._4_4_ = fVar36 + fVar32;
      auVar48._8_4_ = fVar36 + fVar32;
      auVar48._12_4_ = fVar36 + fVar32;
      fVar32 = fVar33 + fVar34 + fVar26 + fVar42;
      fVar36 = fVar33 + fVar34 + fVar26 + fVar43;
      fVar35 = fVar33 + fVar34 + fVar26 + fVar44;
      fVar26 = fVar33 + fVar34 + fVar26 + fVar47;
      fVar42 = fVar24 + auVar48._0_4_ + fVar42;
      if ((fVar32 < 0.0) || (fVar42 < 0.0)) {
        if (fVar32 * fVar42 < 0.0) {
          auVar46._0_4_ = fVar32 - fVar42;
          auVar46._4_4_ = fVar36 - (fVar24 + auVar48._4_4_ + fVar43);
          auVar46._8_4_ = fVar35 - (fVar24 + auVar48._8_4_ + fVar44);
          auVar46._12_4_ = fVar26 - (fVar24 + auVar48._12_4_ + fVar47);
          auVar39 = rcpps(auVar46,auVar46);
          auVar48._0_4_ = (float)0x40000000 - auVar46._0_4_ * auVar39._0_4_;
          auVar48._4_4_ = (float)0x40000000 - auVar46._4_4_ * auVar39._4_4_;
          auVar48._8_4_ = (float)0x40000000 - auVar46._8_4_ * auVar39._8_4_;
          auVar48._12_4_ = (float)0x40000000 - auVar46._12_4_ * auVar39._12_4_;
          fVar24 = auVar48._0_4_ * auVar39._0_4_ * fVar32 * (fVar23 - fVar9) + fVar9;
          fVar34 = auVar48._4_4_ * auVar39._4_4_ * fVar36 * (fVar25 - fVar27) + fVar27;
          fVar36 = auVar48._8_4_ * auVar39._8_4_ * fVar35 * (fVar12 - fVar10) + fVar10;
          fVar26 = auVar48._12_4_ * auVar39._12_4_ * fVar26 * (fStack_c - fVar28) + fVar28;
          if (fVar32 <= 0.0) {
            bVar7 = true;
            fVar23 = fVar24;
            fVar25 = fVar34;
            fVar12 = fVar36;
            fStack_c = fVar26;
          }
          else {
            bVar7 = true;
            fVar9 = fVar24;
            fVar27 = fVar34;
            fVar10 = fVar36;
            fVar28 = fVar26;
          }
        }
        fVar24 = *(float *)(param_3 + 0x20);
        fVar26 = *(float *)(param_3 + 0x24);
        fVar32 = *(float *)(param_3 + 0x28);
        fVar34 = fVar18 * (fVar24 - fVar11) - (fVar26 - fVar21) * fVar13;
        fVar33 = fVar20 * (fVar26 - fVar21) - (fVar32 - fVar22) * fVar18;
        fVar42 = fVar13 * (fVar32 - fVar22) - (fVar24 - fVar11) * fVar20;
        fVar36 = fVar33 * fVar33;
        fVar43 = fVar42 * fVar42;
        fVar47 = fVar34 * fVar34;
        fVar35 = fVar47 + fVar43 + fVar36;
        fVar44 = fVar47 + fVar43 + fVar36;
        fVar37 = fVar47 + fVar43 + fVar36;
        auVar3._4_4_ = fVar44;
        auVar3._0_4_ = fVar35;
        auVar3._8_4_ = fVar37;
        auVar3._12_4_ = fVar47 + fVar43 + fVar36;
        auVar39 = rsqrtps(auVar48,auVar3);
        fVar36 = auVar39._0_4_;
        fVar43 = auVar39._4_4_;
        fVar47 = auVar39._8_4_;
        fVar33 = (float)(~-(uint)(fVar35 <= 0.0) &
                        (uint)(fVar36 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar35 * fVar36 * fVar36))) * fVar33;
        fVar42 = (float)(~-(uint)(fVar44 <= 0.0) &
                        (uint)(fVar43 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar44 * fVar43 * fVar43))) * fVar42;
        fVar34 = (float)(~-(uint)(fVar37 <= 0.0) &
                        (uint)(fVar47 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar37 * fVar47 * fVar47))) * fVar34;
        fVar11 = fVar11 * fVar33;
        fVar21 = fVar21 * fVar42;
        fVar22 = fVar22 * fVar34;
        fVar36 = fVar33 * fVar9;
        fVar35 = fVar42 * fVar27;
        fVar43 = fVar34 * fVar10;
        fVar33 = fVar33 * fVar23;
        fVar42 = fVar42 * fVar25;
        fVar34 = fVar34 * fVar12;
        fVar44 = fVar8 - (fVar22 + fVar21 + fVar11);
        fVar47 = fVar8 - (fVar22 + fVar21 + fVar11);
        fVar37 = fVar8 - (fVar22 + fVar21 + fVar11);
        fVar38 = fVar8 - (fVar22 + fVar21 + fVar11);
        fVar11 = fVar43 + fVar35 + fVar36 + fVar44;
        fVar21 = fVar43 + fVar35 + fVar36 + fVar47;
        fVar22 = fVar43 + fVar35 + fVar36 + fVar37;
        fVar36 = fVar43 + fVar35 + fVar36 + fVar38;
        fVar44 = fVar34 + fVar42 + fVar33 + fVar44;
        fVar47 = fVar34 + fVar42 + fVar33 + fVar47;
        fVar37 = fVar34 + fVar42 + fVar33 + fVar37;
        fVar38 = fVar34 + fVar42 + fVar33 + fVar38;
        if ((fVar11 < 0.0) || (fVar44 < 0.0)) {
          auVar40._0_4_ = fVar11 * fVar44;
          auVar40._4_4_ = fVar21 * fVar47;
          auVar40._8_4_ = fVar22 * fVar37;
          auVar40._12_4_ = fVar36 * fVar38;
          if (auVar40._0_4_ < 0.0) {
            auVar41._0_4_ = fVar11 - fVar44;
            auVar41._4_4_ = fVar21 - fVar47;
            auVar41._8_4_ = fVar22 - fVar37;
            auVar41._12_4_ = fVar36 - fVar38;
            auVar39 = rcpps(auVar41,auVar41);
            auVar40._0_4_ = fVar23 - fVar9;
            auVar40._4_4_ = fVar25 - fVar27;
            auVar40._8_4_ = fVar12 - fVar10;
            auVar40._12_4_ = fStack_c - fVar28;
            fVar28 = ((float)0x40000000 - auVar41._0_4_ * auVar39._0_4_) * auVar39._0_4_ * fVar11 *
                     auVar40._0_4_ + fVar9;
            fVar21 = ((float)0x40000000 - auVar41._4_4_ * auVar39._4_4_) * auVar39._4_4_ * fVar21 *
                     auVar40._4_4_ + fVar27;
            fVar22 = ((float)0x40000000 - auVar41._8_4_ * auVar39._8_4_) * auVar39._8_4_ * fVar22 *
                     auVar40._8_4_ + fVar10;
            if (fVar11 <= 0.0) {
              bVar7 = true;
              fVar23 = fVar28;
              fVar25 = fVar21;
              fVar12 = fVar22;
            }
            else {
              bVar7 = true;
              fVar9 = fVar28;
              fVar27 = fVar21;
              fVar10 = fVar22;
            }
          }
          fVar22 = fVar18 * (fVar14 - fVar24) - (fVar15 - fVar26) * fVar13;
          fVar34 = fVar20 * (fVar15 - fVar26) - (fVar19 - fVar32) * fVar18;
          fVar36 = fVar13 * (fVar19 - fVar32) - (fVar14 - fVar24) * fVar20;
          fVar13 = fVar34 * fVar34;
          fVar18 = fVar36 * fVar36;
          fVar20 = fVar22 * fVar22;
          auVar16._0_4_ = fVar20 + fVar18 + fVar13;
          auVar16._4_4_ = fVar20 + fVar18 + fVar13;
          auVar16._8_4_ = fVar20 + fVar18 + fVar13;
          auVar16._12_4_ = fVar20 + fVar18 + fVar13;
          auVar39 = rsqrtps(auVar40,auVar16);
          fVar13 = auVar39._0_4_;
          fVar18 = auVar39._4_4_;
          fVar20 = auVar39._8_4_;
          fVar34 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                          (uint)(fVar13 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar16._0_4_ * fVar13 * fVar13))) * fVar34;
          fVar36 = (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                          (uint)(fVar18 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar16._4_4_ * fVar18 * fVar18))) * fVar36;
          fVar22 = (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                          (uint)(fVar20 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar16._8_4_ * fVar20 * fVar20))) * fVar22;
          fVar24 = fVar24 * fVar34;
          fVar26 = fVar26 * fVar36;
          fVar32 = fVar32 * fVar22;
          fVar14 = fVar34 * fVar9;
          fVar19 = fVar36 * fVar27;
          fVar11 = fVar22 * fVar10;
          fVar34 = fVar34 * fVar23;
          fVar36 = fVar36 * fVar25;
          fVar22 = fVar22 * fVar12;
          fVar13 = fVar8 - (fVar32 + fVar26 + fVar24);
          fVar18 = fVar8 - (fVar32 + fVar26 + fVar24);
          fVar20 = fVar8 - (fVar32 + fVar26 + fVar24);
          fVar8 = fVar8 - (fVar32 + fVar26 + fVar24);
          fVar15 = fVar11 + fVar19 + fVar14 + fVar13;
          fVar28 = fVar11 + fVar19 + fVar14 + fVar18;
          fVar21 = fVar11 + fVar19 + fVar14 + fVar20;
          auVar31._0_4_ = fVar22 + fVar36 + fVar34 + fVar13;
          auVar31._4_4_ = fVar22 + fVar36 + fVar34 + fVar18;
          auVar31._8_4_ = fVar22 + fVar36 + fVar34 + fVar20;
          auVar31._12_4_ = fVar22 + fVar36 + fVar34 + fVar8;
          if ((fVar15 < 0.0) || (auVar31._0_4_ < 0.0)) {
            if (0.0 <= fVar15 * auVar31._0_4_) {
              if (!bVar7) {
                *param_6 = 0.0;
                *param_7 = 1.0;
                return 1;
              }
              fVar13 = fVar23;
              fVar18 = fVar25;
              fVar20 = fVar12;
            }
            else {
              fVar13 = fVar28 - auVar31._4_4_;
              fVar18 = fVar21 - auVar31._8_4_;
              auVar1._4_4_ = fVar13;
              auVar1._0_4_ = fVar15 - auVar31._0_4_;
              auVar1._8_4_ = fVar18;
              auVar1._12_4_ = (fVar11 + fVar19 + fVar14 + fVar8) - auVar31._12_4_;
              auVar39 = rcpps(auVar31,auVar1);
              fVar14 = ((float)0x40000000 - (fVar15 - auVar31._0_4_) * auVar39._0_4_) *
                       auVar39._0_4_ * fVar15 * (fVar23 - fVar9) + fVar9;
              fVar19 = ((float)0x40000000 - fVar13 * auVar39._4_4_) * auVar39._4_4_ * fVar28 *
                       (fVar25 - fVar27) + fVar27;
              fVar28 = ((float)0x40000000 - fVar18 * auVar39._8_4_) * auVar39._8_4_ * fVar21 *
                       (fVar12 - fVar10) + fVar10;
              fVar13 = fVar14;
              fVar18 = fVar19;
              fVar20 = fVar28;
              if (0.0 < fVar15) {
                fVar13 = fVar23;
                fVar18 = fVar25;
                fVar20 = fVar12;
                fVar9 = fVar14;
                fVar27 = fVar19;
                fVar10 = fVar28;
              }
            }
            local_18 = local_18 - fVar4;
            fStack_14 = fStack_14 - fVar5;
            fStack_10 = fStack_10 - fVar6;
            fVar14 = local_18 * local_18;
            fVar15 = fStack_14 * fStack_14;
            fVar19 = fStack_10 * fStack_10;
            auVar17._0_4_ = fVar15 + fVar14;
            auVar17._4_4_ = fVar15 + fVar14;
            auVar17._8_4_ = fVar15 + fVar14;
            auVar17._12_4_ = fVar15 + fVar14;
            auVar2._4_4_ = fVar19 + auVar17._4_4_;
            auVar2._0_4_ = fVar19 + auVar17._0_4_;
            auVar2._8_4_ = fVar19 + auVar17._8_4_;
            auVar2._12_4_ = fVar19 + auVar17._12_4_;
            auVar39 = rcpps(auVar17,auVar2);
            fVar14 = ((float)0x40000000 - (fVar19 + auVar17._0_4_) * auVar39._0_4_) * auVar39._0_4_;
            *param_6 = ((fVar10 - fVar6) * fStack_10 +
                       (fVar27 - fVar5) * fStack_14 + (fVar9 - fVar4) * local_18) * fVar14;
            *param_7 = ((fVar20 - fVar6) * fStack_10 +
                       (fVar18 - fVar5) * fStack_14 + (fVar13 - fVar4) * local_18) * fVar14;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

