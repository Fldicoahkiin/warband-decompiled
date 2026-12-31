// hkgpConvexHull::clipLine(hkVector4f const&, hkVector4f const&, float&, float&, float) const  Linux 0x13bcb60

/* hkgpConvexHull::clipLine(hkVector4f const&, hkVector4f const&, float&, float&, float) const */

undefined8 __thiscall
hkgpConvexHull::clipLine
          (hkgpConvexHull *this,hkVector4f *param_1,hkVector4f *param_2,float *param_3,
          float *param_4,float param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined1 *puVar15;
  long lVar16;
  int iVar17;
  float *pfVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar26 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  
  lVar16 = *(long *)(this + 0x10);
  if (*(char *)(lVar16 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar16 + 0x1e8);
  }
  iVar5 = *(int *)(lVar16 + 0x70);
  puVar15 = g_vectorfConstants;
  fVar9 = *(float *)param_1;
  fVar10 = *(float *)(param_1 + 4);
  fVar11 = *(float *)(param_1 + 8);
  auVar21 = ZEXT816(0);
  fVar44 = *(float *)param_2 - fVar9;
  fVar45 = *(float *)(param_2 + 4) - fVar10;
  fVar46 = *(float *)(param_2 + 8) - fVar11;
  auVar24 = (undefined1  [16])g_vectorfConstants._48_16_;
  if (0 < iVar5) {
    pfVar6 = *(float **)(lVar16 + 0x68);
    iVar17 = 1;
    pfVar18 = pfVar6;
    do {
      fVar25 = *pfVar18;
      pfVar12 = pfVar18 + 1;
      pfVar13 = pfVar18 + 2;
      pfVar14 = pfVar18 + 3;
      pfVar18 = pfVar18 + 0x10;
      pfVar2 = pfVar6 + (long)(iVar17 % iVar5) * 4;
      pfVar3 = pfVar6 + (long)((iVar17 + 1) % iVar5) * 4;
      iVar1 = iVar17 + 2;
      iVar17 = iVar17 + 4;
      lVar16 = (long)(iVar1 % iVar5);
      puVar15 = (undefined1 *)(lVar16 * 0x10);
      pfVar4 = pfVar6 + lVar16 * 4;
      fVar30 = fVar25 * fVar44 + *pfVar12 * fVar45 + *pfVar13 * fVar46;
      fVar31 = *pfVar2 * fVar44 + pfVar2[1] * fVar45 + pfVar2[2] * fVar46;
      fVar32 = *pfVar3 * fVar44 + pfVar3[1] * fVar45 + pfVar3[2] * fVar46;
      fVar33 = *pfVar4 * fVar44 + pfVar4[1] * fVar45 + pfVar4[2] * fVar46;
      fVar25 = -(*pfVar14 + fVar9 * fVar25 + fVar10 * *pfVar12 + fVar11 * *pfVar13);
      fVar27 = -(pfVar2[3] + fVar9 * *pfVar2 + fVar10 * pfVar2[1] + fVar11 * pfVar2[2]);
      auVar42._4_4_ = fVar27;
      auVar42._0_4_ = fVar25;
      fVar28 = -(pfVar3[3] + fVar9 * *pfVar3 + fVar10 * pfVar3[1] + fVar11 * pfVar3[2]);
      fVar29 = -(pfVar4[3] + fVar9 * *pfVar4 + fVar10 * pfVar4[1] + fVar11 * pfVar4[2]);
      auVar42._8_4_ = fVar28;
      auVar42._12_4_ = fVar29;
      auVar43._4_4_ = fVar31;
      auVar43._0_4_ = fVar30;
      auVar43._8_4_ = fVar32;
      auVar43._12_4_ = fVar33;
      auVar43 = divps(auVar42,auVar43);
      fVar25 = (float)(((uint)fVar25 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar30 == 0.0) |
                      ~-(uint)(fVar30 == 0.0) & auVar43._0_4_);
      fVar27 = (float)(((uint)fVar27 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar31 == 0.0) |
                      ~-(uint)(fVar31 == 0.0) & auVar43._4_4_);
      fVar28 = (float)(((uint)fVar28 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar32 == 0.0) |
                      ~-(uint)(fVar32 == 0.0) & auVar43._8_4_);
      fVar29 = (float)(((uint)fVar29 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar33 == 0.0) |
                      ~-(uint)(fVar33 == 0.0) & auVar43._12_4_);
      uVar34 = -(uint)(param_5 < fVar30 && fVar25 < auVar24._0_4_);
      uVar35 = -(uint)(param_5 < fVar31 && fVar27 < auVar24._4_4_);
      uVar36 = -(uint)(param_5 < fVar32 && fVar28 < auVar24._8_4_);
      uVar37 = -(uint)(param_5 < fVar33 && fVar29 < auVar24._12_4_);
      uVar38 = -(uint)(fVar30 < 0.0 - param_5 && auVar21._0_4_ < fVar25);
      uVar39 = -(uint)(fVar31 < 0.0 - param_5 && auVar21._4_4_ < fVar27);
      uVar40 = -(uint)(fVar32 < 0.0 - param_5 && auVar21._8_4_ < fVar28);
      uVar41 = -(uint)(fVar33 < 0.0 - param_5 && auVar21._12_4_ < fVar29);
      auVar20._0_4_ = uVar38 & (uint)fVar25;
      auVar20._4_4_ = uVar39 & (uint)fVar27;
      auVar20._8_4_ = uVar40 & (uint)fVar28;
      auVar20._12_4_ = uVar41 & (uint)fVar29;
      auVar7._4_4_ = ~uVar39 & (uint)auVar21._4_4_;
      auVar7._0_4_ = ~uVar38 & (uint)auVar21._0_4_;
      auVar7._8_4_ = ~uVar40 & (uint)auVar21._8_4_;
      auVar7._12_4_ = ~uVar41 & (uint)auVar21._12_4_;
      auVar21 = auVar20 | auVar7;
      auVar23._0_4_ = uVar34 & (uint)fVar25;
      auVar23._4_4_ = uVar35 & (uint)fVar27;
      auVar23._8_4_ = uVar36 & (uint)fVar28;
      auVar23._12_4_ = uVar37 & (uint)fVar29;
      auVar8._4_4_ = ~uVar35 & (uint)auVar24._4_4_;
      auVar8._0_4_ = ~uVar34 & (uint)auVar24._0_4_;
      auVar8._8_4_ = ~uVar36 & (uint)auVar24._8_4_;
      auVar8._12_4_ = ~uVar37 & (uint)auVar24._12_4_;
      auVar24 = auVar23 | auVar8;
    } while (pfVar18 != pfVar6 + (ulong)(iVar5 - 1U >> 2) * 0x10 + 0x10);
  }
  auVar19._8_4_ = auVar21._0_4_;
  auVar19._0_8_ = auVar21._8_8_;
  auVar19._12_4_ = auVar21._4_4_;
  auVar21 = maxps(auVar19,auVar21);
  auVar26._8_4_ = auVar24._0_4_;
  auVar26._0_8_ = auVar24._8_8_;
  auVar26._12_4_ = auVar24._4_4_;
  auVar43 = minps(auVar26,auVar24);
  auVar22._4_4_ = auVar21._0_4_;
  auVar22._0_4_ = auVar21._4_4_;
  auVar22._8_4_ = auVar21._12_4_;
  auVar22._12_4_ = auVar21._8_4_;
  auVar21 = maxps(auVar22,auVar21);
  auVar24._4_4_ = auVar43._0_4_;
  auVar24._0_4_ = auVar43._4_4_;
  auVar24._8_4_ = auVar43._12_4_;
  auVar24._12_4_ = auVar43._8_4_;
  auVar24 = minps(auVar24,auVar43);
  *param_3 = auVar21._0_4_;
  *param_4 = auVar24._0_4_;
  return CONCAT71((int7)((ulong)puVar15 >> 8),auVar21._0_4_ < auVar24._0_4_);
}

