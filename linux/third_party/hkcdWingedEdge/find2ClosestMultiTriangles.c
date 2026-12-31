// hkcdWingedEdge::find2ClosestMultiTriangles(hkcdWingedEdge&, hkcdWingedEdge&, hkVector4f&, hkcdWingedEdge::Triangle*&, hkcdWingedEdge::Triangle*&)  Linux 0x13a2f60

/* hkcdWingedEdge::find2ClosestMultiTriangles(hkcdWingedEdge&, hkcdWingedEdge&, hkVector4f&,
   hkcdWingedEdge::Triangle*&, hkcdWingedEdge::Triangle*&) */

void hkcdWingedEdge::find2ClosestMultiTriangles
               (hkcdWingedEdge *param_1,hkcdWingedEdge *param_2,hkVector4f *param_3,
               Triangle **param_4,Triangle **param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  hkcdWingedEdge *phVar4;
  Triangle *pTVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 in_XMM6 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar41 [16];
  undefined1 auVar47 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  auVar38 = hkMath::hkSse_floatTwo;
  iVar6 = *(int *)(param_1 + 0x10) + -1;
  auVar30 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (iVar6 < 0) {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    uStack_50._0_4_ = 0.0;
    uStack_50._4_4_ = 0.0;
    auVar24 = SUB1612(ZEXT816(0),0);
  }
  else {
    local_58 = 0;
    uStack_50 = 0;
    local_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    do {
      pTVar5 = (Triangle *)(param_1 + ((long)iVar6 + 0x22) * 0x80);
      fVar17 = *(float *)(pTVar5 + 0x70);
      if ((fVar17 * fVar17 <= auVar30._0_4_) && (iVar3 = *(int *)(param_2 + 0x10) + -1, 0 < iVar3))
      {
        uVar7 = -(uint)((float)0x34000000 < fVar17);
        uVar9 = -(uint)((float)0x34000000 < fVar17);
        uVar11 = -(uint)((float)0x34000000 < fVar17);
        uVar13 = -(uint)((float)0x34000000 < fVar17);
        in_XMM6._4_4_ = uVar9;
        in_XMM6._0_4_ = uVar7;
        in_XMM6._8_4_ = uVar11;
        in_XMM6._12_4_ = uVar13;
        do {
          phVar4 = param_2 + ((long)iVar3 + 0x22) * 0x80;
          fVar20 = *(float *)(phVar4 + 0x70);
          auVar25._0_4_ = fVar20 * fVar20;
          auVar25._4_4_ = fVar20 * fVar20;
          auVar25._8_4_ = fVar20 * fVar20;
          auVar25._12_4_ = fVar20 * fVar20;
          if (auVar25._0_4_ <= auVar30._0_4_) {
            fVar15 = *(float *)pTVar5 * *(float *)phVar4;
            fVar18 = *(float *)(pTVar5 + 4) * *(float *)(phVar4 + 4);
            fVar21 = *(float *)(pTVar5 + 8) * *(float *)(phVar4 + 8);
            fVar16 = fVar21 + fVar18 + fVar15;
            fVar19 = fVar21 + fVar18 + fVar15;
            fVar22 = fVar21 + fVar18 + fVar15;
            fVar21 = fVar21 + fVar18 + fVar15;
            if (-0.5 <= fVar16) {
              fVar40 = fVar17 - fVar20 * fVar16;
              fVar43 = fVar17 - fVar20 * fVar19;
              auVar32._4_4_ = fVar43;
              auVar32._0_4_ = fVar40;
              fVar45 = fVar17 - fVar20 * fVar22;
              fVar46 = fVar17 - fVar20 * fVar21;
              auVar32._8_4_ = fVar45;
              auVar32._12_4_ = fVar46;
              fVar15 = fVar20 - fVar17 * fVar16;
              fVar18 = fVar20 - fVar17 * fVar19;
              auVar47._0_8_ = CONCAT44(fVar18,fVar15);
              auVar47._8_4_ = fVar20 - fVar17 * fVar22;
              auVar47._12_4_ = fVar20 - fVar17 * fVar21;
              auVar41._8_4_ = auVar47._8_4_;
              auVar41._0_8_ = auVar47._0_8_;
              auVar41._12_4_ = auVar47._12_4_;
              if ((float)0x34000000 < fVar40) {
                if (fVar15 <= (float)0x34000000) {
                  uVar8 = -(uint)(0.0 < fVar20);
                  uVar10 = -(uint)(0.0 < fVar20);
                  uVar12 = -(uint)(0.0 < fVar20);
                  uVar14 = -(uint)(0.0 < fVar20);
                  fVar39 = (float)(~uVar8 & 0x3f000000);
                  fVar42 = (float)(~uVar10 & 0x3f000000);
                  fVar44 = (float)(~uVar12 & 0x3f000000);
                  fVar31 = (float)(uVar8 & 0x3f800000 | (uint)fVar39);
                  fVar35 = (float)(uVar10 & 0x3f800000 | (uint)fVar42);
                  fVar36 = (float)(uVar12 & 0x3f800000 | (uint)fVar44);
                  fVar37 = (float)(uVar14 & 0x3f800000 | ~uVar14 & 0x3f000000);
                  auVar29._0_4_ = uVar8 & (uint)(fVar17 * fVar17);
                  auVar29._4_4_ = uVar10 & (uint)(fVar17 * fVar17);
                  auVar29._8_4_ = uVar12 & (uint)(fVar17 * fVar17);
                  auVar29._12_4_ = uVar14 & (uint)(fVar17 * fVar17);
                  auVar2._4_4_ = ~uVar10 & (uint)((0.0 - fVar19) * fVar19);
                  auVar2._0_4_ = ~uVar8 & (uint)((0.0 - fVar16) * fVar16);
                  auVar2._8_4_ = ~uVar12 & (uint)((0.0 - fVar22) * fVar22);
                  auVar2._12_4_ = ~uVar14 & (uint)((0.0 - fVar21) * fVar21);
                  auVar28 = auVar29 | auVar2;
                }
                else {
                  local_18 = auVar38._0_4_;
                  fStack_14 = auVar38._4_4_;
                  fStack_10 = auVar38._8_4_;
                  fStack_c = auVar38._12_4_;
                  if (fVar40 <= fVar15) {
                    auVar25 = rcpps(auVar47,auVar47);
                    fVar40 = (local_18 - fVar15 * auVar25._0_4_) * auVar25._0_4_ * fVar40;
                    fVar43 = (fStack_14 - fVar18 * auVar25._4_4_) * auVar25._4_4_ * fVar43;
                    fVar45 = (fStack_10 - auVar47._8_4_ * auVar25._8_4_) * auVar25._8_4_ * fVar45;
                    fVar46 = (fStack_c - auVar47._12_4_ * auVar25._12_4_) * auVar25._12_4_ * fVar46;
                    auVar34._0_4_ = fVar40 * fVar16 + (float)0x3f800000;
                    auVar34._4_4_ = fVar43 * fVar19 + (float)0x3f800000;
                    auVar34._8_4_ = fVar45 * fVar22 + (float)0x3f800000;
                    auVar34._12_4_ = fVar46 * fVar21 + (float)0x3f800000;
                    auVar25 = rcpps(auVar25,auVar34);
                    fVar39 = (local_18 - auVar34._0_4_ * auVar25._0_4_) * auVar25._0_4_;
                    fVar42 = (fStack_14 - auVar34._4_4_ * auVar25._4_4_) * auVar25._4_4_;
                    fVar44 = (fStack_10 - auVar34._8_4_ * auVar25._8_4_) * auVar25._8_4_;
                    fVar37 = (fStack_c - auVar34._12_4_ * auVar25._12_4_) * auVar25._12_4_;
                    fVar15 = fVar20 * fVar39;
                    fVar18 = fVar20 * fVar42;
                    fVar23 = fVar20 * fVar44;
                    fVar20 = fVar20 * fVar37;
                    fVar31 = fVar40 * fVar39;
                    fVar35 = fVar43 * fVar42;
                    fVar36 = fVar45 * fVar44;
                    fVar37 = fVar46 * fVar37;
                    fVar40 = fVar40 * fVar15;
                    fVar43 = fVar43 * fVar18;
                    fVar45 = fVar45 * fVar23;
                    fVar46 = fVar46 * fVar20;
                  }
                  else {
                    auVar25 = rcpps(auVar25,auVar32);
                    fVar15 = (local_18 - fVar40 * auVar25._0_4_) * auVar25._0_4_ * fVar15;
                    fVar18 = (fStack_14 - fVar43 * auVar25._4_4_) * auVar25._4_4_ * fVar18;
                    fVar23 = (fStack_10 - fVar45 * auVar25._8_4_) * auVar25._8_4_ * auVar47._8_4_;
                    fVar20 = (fStack_c - fVar46 * auVar25._12_4_) * auVar25._12_4_ * auVar47._12_4_;
                    auVar26._0_4_ = fVar15 * fVar16 + (float)0x3f800000;
                    auVar26._4_4_ = fVar18 * fVar19 + (float)0x3f800000;
                    auVar26._8_4_ = fVar23 * fVar22 + (float)0x3f800000;
                    auVar26._12_4_ = fVar20 * fVar21 + (float)0x3f800000;
                    auVar25 = rcpps(auVar41,auVar26);
                    fVar31 = (local_18 - auVar26._0_4_ * auVar25._0_4_) * auVar25._0_4_;
                    fVar35 = (fStack_14 - auVar26._4_4_ * auVar25._4_4_) * auVar25._4_4_;
                    fVar36 = (fStack_10 - auVar26._8_4_ * auVar25._8_4_) * auVar25._8_4_;
                    fVar37 = (fStack_c - auVar26._12_4_ * auVar25._12_4_) * auVar25._12_4_;
                    fVar40 = fVar17 * fVar31;
                    fVar43 = fVar17 * fVar35;
                    fVar45 = fVar17 * fVar36;
                    fVar46 = fVar17 * fVar37;
                    fVar39 = fVar15 * fVar31;
                    fVar42 = fVar18 * fVar35;
                    fVar44 = fVar23 * fVar36;
                    fVar15 = fVar15 * fVar40;
                    fVar18 = fVar18 * fVar43;
                    fVar23 = fVar23 * fVar45;
                    fVar20 = fVar20 * fVar46;
                  }
                  fVar40 = fVar15 * fVar16 + fVar40;
                  fVar43 = fVar18 * fVar19 + fVar43;
                  fVar45 = fVar23 * fVar22 + fVar45;
                  fVar46 = fVar20 * fVar21 + fVar46;
                  auVar28._0_4_ =
                       fVar40 * fVar40 + ((float)0x3f800000 - fVar16 * fVar16) * fVar15 * fVar15;
                  auVar28._4_4_ =
                       fVar43 * fVar43 + ((float)0x3f800000 - fVar19 * fVar19) * fVar18 * fVar18;
                  auVar28._8_4_ =
                       fVar45 * fVar45 + ((float)0x3f800000 - fVar22 * fVar22) * fVar23 * fVar23;
                  auVar28._12_4_ =
                       fVar46 * fVar46 + ((float)0x3f800000 - fVar21 * fVar21) * fVar20 * fVar20;
                }
              }
              else {
                auVar27._0_4_ = (uint)auVar25._0_4_ & uVar7;
                auVar27._4_4_ = (uint)auVar25._4_4_ & uVar9;
                auVar27._8_4_ = (uint)auVar25._8_4_ & uVar11;
                auVar27._12_4_ = (uint)auVar25._12_4_ & uVar13;
                auVar1._4_4_ = ~uVar9 & (uint)((0.0 - fVar19) * fVar19);
                auVar1._0_4_ = ~uVar7 & (uint)((0.0 - fVar16) * fVar16);
                auVar1._8_4_ = ~uVar11 & (uint)((0.0 - fVar22) * fVar22);
                auVar1._12_4_ = ~uVar13 & (uint)((0.0 - fVar21) * fVar21);
                auVar28 = auVar27 | auVar1;
                fVar31 = (float)(~uVar7 & 0x3f000000);
                fVar35 = (float)(~uVar9 & 0x3f000000);
                fVar36 = (float)(~uVar11 & 0x3f000000);
                fVar37 = (float)(~uVar13 & 0x3f000000);
                fVar39 = (float)(uVar7 & 0x3f800000 | ~uVar7 & 0x3f000000);
                fVar42 = (float)(uVar9 & 0x3f800000 | ~uVar9 & 0x3f000000);
                fVar44 = (float)(uVar11 & 0x3f800000 | ~uVar11 & 0x3f000000);
              }
              if (auVar28._0_4_ < auVar30._0_4_) {
                *param_4 = pTVar5;
                *param_5 = (Triangle *)phVar4;
                local_58 = CONCAT44(fVar35,fVar31);
                uStack_50 = CONCAT44(fVar37,fVar36);
                auVar30 = auVar28;
                local_28 = fVar39;
                fStack_24 = fVar42;
                fStack_20 = fVar44;
              }
            }
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
    auVar24._4_4_ = fStack_24;
    auVar24._0_4_ = local_28;
    auVar24._8_4_ = fStack_20;
  }
  pTVar5 = *param_4;
  auVar30 = maxps(auVar30,ZEXT816(0));
  fVar17 = *(float *)pTVar5;
  fVar20 = *(float *)(pTVar5 + 4);
  fVar15 = *(float *)(pTVar5 + 8);
  fVar16 = *(float *)(pTVar5 + 0xc);
  *(float *)param_3 = (float)local_58 * fVar17;
  *(float *)(param_3 + 4) = local_58._4_4_ * fVar20;
  *(float *)(param_3 + 8) = (float)uStack_50 * fVar15;
  *(float *)(param_3 + 0xc) = uStack_50._4_4_ * fVar16;
  pTVar5 = *param_5;
  fVar16 = auVar24._0_4_ * *(float *)pTVar5 + (float)local_58 * fVar17;
  fVar18 = auVar24._4_4_ * *(float *)(pTVar5 + 4) + local_58._4_4_ * fVar20;
  fVar19 = auVar24._8_4_ * *(float *)(pTVar5 + 8) + (float)uStack_50 * fVar15;
  fVar17 = fVar16 * fVar16;
  fVar20 = fVar18 * fVar18;
  fVar15 = fVar19 * fVar19;
  fVar21 = fVar15 + fVar20 + fVar17;
  fVar22 = fVar15 + fVar20 + fVar17;
  fVar40 = fVar15 + fVar20 + fVar17;
  fVar15 = fVar15 + fVar20 + fVar17;
  auVar38._4_4_ = fVar22;
  auVar38._0_4_ = fVar21;
  auVar38._8_4_ = fVar40;
  auVar38._12_4_ = fVar15;
  auVar38 = rsqrtps(in_XMM6,auVar38);
  fVar20 = auVar38._0_4_;
  fVar43 = auVar38._4_4_;
  fVar45 = auVar38._8_4_;
  fVar46 = auVar38._12_4_;
  fVar17 = auVar30._12_4_;
  auVar33._0_4_ = fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar20 * fVar20);
  auVar33._4_4_ = fVar43 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar43 * fVar43);
  auVar33._8_4_ = fVar45 * (float)0x3f000000 * ((float)0x40400000 - fVar40 * fVar45 * fVar45);
  auVar33._12_4_ = fVar46 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar46 * fVar46);
  auVar38 = rsqrtps(auVar33,auVar30);
  fVar20 = auVar38._12_4_;
  *(float *)param_3 = (float)(~-(uint)(fVar21 <= 0.0) & (uint)auVar33._0_4_) * fVar16;
  *(float *)(param_3 + 4) = (float)(~-(uint)(fVar22 <= 0.0) & (uint)auVar33._4_4_) * fVar18;
  *(float *)(param_3 + 8) = (float)(~-(uint)(fVar40 <= 0.0) & (uint)auVar33._8_4_) * fVar19;
  *(uint *)(param_3 + 0xc) =
       ~-(uint)(fVar17 <= 0.0) &
       (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar20 * fVar20) * fVar17);
  return;
}

