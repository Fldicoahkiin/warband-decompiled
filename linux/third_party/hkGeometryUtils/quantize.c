// hkGeometryUtils::quantize(hkGeometry&, int)  Linux 0x13a8610

/* hkGeometryUtils::quantize(hkGeometry&, int) */

void hkGeometryUtils::quantize(hkGeometry *param_1,int param_2)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  float *pfVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  undefined1 auVar25 [16];
  float fVar28;
  
  auVar2 = (undefined1  [16])g_vectorfConstants._32_16_;
  iVar4 = *(int *)(param_1 + 0x18);
  auVar20._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar20._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar20._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  auVar25 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (0 < iVar4) {
    pauVar1 = *(undefined1 (**) [16])(param_1 + 0x10) + 1;
    pauVar3 = pauVar1;
    pauVar7 = *(undefined1 (**) [16])(param_1 + 0x10);
    while( true ) {
      pauVar5 = pauVar3;
      auVar25 = minps(auVar25,*pauVar7);
      auVar20 = maxps(auVar20,*pauVar7);
      if (pauVar5 == pauVar1 + (iVar4 - 1)) break;
      pauVar3 = pauVar5 + 1;
      pauVar7 = pauVar5;
    }
  }
  fVar23 = (float)(param_2 + -1);
  auVar15._8_4_ = 0x3c23d70a;
  auVar15._0_8_ = 0x3c23d70a3c23d70a;
  auVar15._12_4_ = 0x3c23d70a;
  fVar24 = auVar25._0_4_ - 0.01;
  fVar26 = auVar25._4_4_ - 0.01;
  fVar27 = auVar25._8_4_ - 0.01;
  fVar28 = auVar25._12_4_ - 0.01;
  auVar25._4_4_ = fVar23;
  auVar25._0_4_ = fVar23;
  auVar25._8_4_ = fVar23;
  auVar25._12_4_ = fVar23;
  auVar25 = rcpps(auVar15,auVar25);
  auVar21._0_4_ = (auVar20._0_4_ + 0.01) - fVar24;
  auVar21._4_4_ = (auVar20._4_4_ + 0.01) - fVar26;
  auVar21._8_4_ = (auVar20._8_4_ + 0.01) - fVar27;
  auVar21._12_4_ = (auVar20._12_4_ + 0.01) - fVar28;
  auVar20 = rcpps(auVar25,auVar21);
  if (0 < iVar4) {
    lVar8 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      pfVar6 = (float *)(*(long *)(param_1 + 0x10) + lVar8);
      lVar8 = lVar8 + 0x10;
      fVar13 = (*pfVar6 - fVar24) *
               ((float)0x40000000 - auVar21._0_4_ * auVar20._0_4_) * auVar20._0_4_ * fVar23;
      fVar17 = (pfVar6[1] - fVar26) *
               ((float)0x40000000 - auVar21._4_4_ * auVar20._4_4_) * auVar20._4_4_ * fVar23;
      fVar18 = (pfVar6[2] - fVar27) *
               ((float)0x40000000 - auVar21._8_4_ * auVar20._8_4_) * auVar20._8_4_ * fVar23;
      fVar19 = (pfVar6[3] - fVar28) *
               ((float)0x40000000 - auVar21._12_4_ * auVar20._12_4_) * auVar20._12_4_ * fVar23;
      auVar14._0_4_ = fVar13 - (float)(-(uint)((float)0x4f000000 <= fVar13) & 0x4f000000);
      auVar14._4_4_ = fVar17 - (float)(-(uint)((float)0x4f000000 <= fVar17) & 0x4f000000);
      auVar14._8_4_ = fVar18 - (float)(-(uint)((float)0x4f000000 <= fVar18) & 0x4f000000);
      auVar14._12_4_ = fVar19 - (float)(-(uint)((float)0x4f000000 <= fVar19) & 0x4f000000);
      auVar15 = maxps(auVar14,ZEXT816(0));
      uVar9 = -(uint)(4.2949673e+09 <= fVar13) |
              (int)auVar15._0_4_ + (uint)((float)0x4f000000 <= fVar13) * -0x80000000;
      uVar10 = -(uint)(4.2949673e+09 <= fVar17) |
               (int)auVar15._4_4_ + (uint)((float)0x4f000000 <= fVar17) * -0x80000000;
      uVar11 = -(uint)(4.2949673e+09 <= fVar18) |
               (int)auVar15._8_4_ + (uint)((float)0x4f000000 <= fVar18) * -0x80000000;
      uVar12 = -(uint)(4.2949673e+09 <= fVar19) |
               (int)auVar15._12_4_ + (uint)((float)0x4f000000 <= fVar19) * -0x80000000;
      fVar13 = (float)(uVar9 >> 0x10) * 65536.0 + (float)(uVar9 & 0xffff);
      fVar17 = (float)(uVar10 >> 0x10) * 65536.0 + (float)(uVar10 & 0xffff);
      fVar18 = (float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff);
      fVar19 = (float)(uVar12 >> 0x10) * 65536.0 + (float)(uVar12 & 0xffff);
      uVar9 = -(uint)(fVar13 < fVar23);
      uVar10 = -(uint)(fVar17 < fVar23);
      uVar11 = -(uint)(fVar18 < fVar23);
      uVar12 = -(uint)(fVar19 < fVar23);
      auVar16._0_4_ = uVar9 & (uint)fVar13;
      auVar16._4_4_ = uVar10 & (uint)fVar17;
      auVar16._8_4_ = uVar11 & (uint)fVar18;
      auVar16._12_4_ = uVar12 & (uint)fVar19;
      auVar22._0_4_ = ~uVar9 & (uint)fVar23;
      auVar22._4_4_ = ~uVar10 & (uint)fVar23;
      auVar22._8_4_ = ~uVar11 & (uint)fVar23;
      auVar22._12_4_ = ~uVar12 & (uint)fVar23;
      auVar15 = maxps(auVar16 | auVar22,auVar2);
      *pfVar6 = auVar15._0_4_ *
                ((float)0x40000000 - fVar23 * auVar25._0_4_) * auVar25._0_4_ * auVar21._0_4_ +
                fVar24;
      pfVar6[1] = auVar15._4_4_ *
                  ((float)0x40000000 - fVar23 * auVar25._4_4_) * auVar25._4_4_ * auVar21._4_4_ +
                  fVar26;
      pfVar6[2] = auVar15._8_4_ *
                  ((float)0x40000000 - fVar23 * auVar25._8_4_) * auVar25._8_4_ * auVar21._8_4_ +
                  fVar27;
      pfVar6[3] = auVar15._12_4_ *
                  ((float)0x40000000 - fVar23 * auVar25._12_4_) * auVar25._12_4_ * auVar21._12_4_ +
                  fVar28;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  return;
}

