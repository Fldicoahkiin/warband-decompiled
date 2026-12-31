// hkcdDynamicSimdTree::refitLeaf(int, hkAabb const&)  Linux 0x11674c0

/* hkcdDynamicSimdTree::refitLeaf(int, hkAabb const&) */

uint __thiscall
hkcdDynamicSimdTree::refitLeaf(hkcdDynamicSimdTree *this,int param_1,hkAabb *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  float fVar15;
  float fVar21;
  float fVar22;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar23;
  uint uVar24;
  float fVar25;
  float fVar27;
  float fVar28;
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar32;
  float fVar33;
  undefined1 auVar31 [16];
  float fVar34;
  uint uVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  undefined1 auVar37 [16];
  float fVar40;
  uint uVar41;
  float fVar42;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar47;
  uint uVar48;
  float fVar49;
  float fVar52;
  float fVar53;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar54;
  undefined1 auVar55 [16];
  
  puVar1 = (uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  uVar9 = *puVar1 & 0x3fffffff;
  hkcdFourAabb::setAabb
            ((hkcdFourAabb *)((ulong)uVar9 * 0x70 + *(long *)(this + 8)),
             (uint)(*(byte *)((long)puVar1 + 3) >> 6),param_2);
  puVar1 = (uint *)(*(long *)(this + 0x238) + (ulong)uVar9 * 4);
  uVar3 = *puVar1;
  bVar2 = *(byte *)((long)puVar1 + 3);
  uVar12 = uVar3 & 0x3fffffff;
  if ((uVar3 & 0x3fffffff) != 0) {
    uVar13 = (ulong)uVar12;
    lVar11 = *(long *)(this + 8);
    pfVar8 = (float *)(uVar13 * 0x70 + lVar11);
    do {
      pauVar10 = (undefined1 (*) [16])
                 ((long)(int)((uint)pfVar8[(ulong)(bVar2 >> 6) + 0x18] >> 1) * 0x70 + lVar11);
      auVar19 = *pauVar10;
      iVar7 = (1 << (bVar2 >> 6)) << 2;
      auVar16._8_4_ = auVar19._0_4_;
      auVar16._0_8_ = auVar19._8_8_;
      auVar16._12_4_ = auVar19._4_4_;
      auVar16 = minps(auVar16,auVar19);
      auVar19 = pauVar10[1];
      lVar11 = (long)iVar7 * 4;
      uVar3 = *(uint *)(&DAT_0144b120 + lVar11);
      uVar4 = *(uint *)(&UNK_0144b124 + lVar11);
      uVar5 = *(uint *)(&UNK_0144b128 + lVar11);
      uVar6 = *(uint *)(&UNK_0144b12c + lVar11);
      auVar50._4_4_ = auVar16._0_4_;
      auVar50._0_4_ = auVar16._4_4_;
      auVar50._8_4_ = auVar16._12_4_;
      auVar50._12_4_ = auVar16._8_4_;
      auVar51 = minps(auVar50,auVar16);
      auVar44._8_4_ = auVar19._0_4_;
      auVar44._0_8_ = auVar19._8_8_;
      auVar44._12_4_ = auVar19._4_4_;
      auVar16 = maxps(auVar44,auVar19);
      auVar19 = pauVar10[2];
      uVar48 = auVar51._0_4_;
      auVar43._4_4_ = auVar16._0_4_;
      auVar43._0_4_ = auVar16._4_4_;
      auVar43._8_4_ = auVar16._12_4_;
      auVar43._12_4_ = auVar16._8_4_;
      auVar44 = maxps(auVar43,auVar16);
      auVar51._8_4_ = auVar19._0_4_;
      auVar51._0_8_ = auVar19._8_8_;
      auVar51._12_4_ = auVar19._4_4_;
      auVar16 = minps(auVar51,auVar19);
      auVar19 = pauVar10[3];
      uVar41 = auVar44._0_4_;
      auVar37._4_4_ = auVar16._0_4_;
      auVar37._0_4_ = auVar16._4_4_;
      auVar37._8_4_ = auVar16._12_4_;
      auVar37._12_4_ = auVar16._8_4_;
      auVar44 = minps(auVar37,auVar16);
      auVar17._8_4_ = auVar19._0_4_;
      auVar17._0_8_ = auVar19._8_8_;
      auVar17._12_4_ = auVar19._4_4_;
      auVar16 = maxps(auVar17,auVar19);
      auVar19 = pauVar10[4];
      uVar35 = auVar44._0_4_;
      auVar31._4_4_ = auVar16._0_4_;
      auVar31._0_4_ = auVar16._4_4_;
      auVar31._8_4_ = auVar16._12_4_;
      auVar31._12_4_ = auVar16._8_4_;
      auVar16 = maxps(auVar31,auVar16);
      auVar18._8_4_ = auVar19._0_4_;
      auVar18._0_8_ = auVar19._8_8_;
      auVar18._12_4_ = auVar19._4_4_;
      auVar19 = minps(auVar18,auVar19);
      uVar14 = auVar16._0_4_;
      auVar26._4_4_ = auVar19._0_4_;
      auVar26._0_4_ = auVar19._4_4_;
      auVar26._8_4_ = auVar19._12_4_;
      auVar26._12_4_ = auVar19._8_4_;
      auVar16 = minps(auVar26,auVar19);
      auVar19 = pauVar10[5];
      auVar55._8_4_ = auVar19._0_4_;
      auVar55._0_8_ = auVar19._8_8_;
      auVar55._12_4_ = auVar19._4_4_;
      auVar19 = maxps(auVar55,auVar19);
      uVar24 = auVar16._0_4_;
      auVar20._4_4_ = auVar19._0_4_;
      auVar20._0_4_ = auVar19._4_4_;
      auVar20._8_4_ = auVar19._12_4_;
      auVar20._12_4_ = auVar19._8_4_;
      auVar19 = maxps(auVar20,auVar19);
      fVar49 = (float)(uVar48 & uVar3 | ~uVar3 & (uint)*pfVar8);
      fVar52 = (float)(uVar48 & uVar4 | ~uVar4 & (uint)pfVar8[1]);
      fVar53 = (float)(uVar48 & uVar5 | ~uVar5 & (uint)pfVar8[2]);
      fVar54 = (float)(uVar48 & uVar6 | ~uVar6 & (uint)pfVar8[3]);
      fVar42 = (float)(uVar41 & uVar3 | ~uVar3 & (uint)pfVar8[4]);
      fVar45 = (float)(uVar41 & uVar4 | ~uVar4 & (uint)pfVar8[5]);
      fVar46 = (float)(uVar41 & uVar5 | ~uVar5 & (uint)pfVar8[6]);
      fVar47 = (float)(uVar41 & uVar6 | ~uVar6 & (uint)pfVar8[7]);
      fVar36 = (float)(uVar35 & uVar3 | ~uVar3 & (uint)pfVar8[8]);
      fVar38 = (float)(uVar35 & uVar4 | ~uVar4 & (uint)pfVar8[9]);
      fVar39 = (float)(uVar35 & uVar5 | ~uVar5 & (uint)pfVar8[10]);
      fVar40 = (float)(uVar35 & uVar6 | ~uVar6 & (uint)pfVar8[0xb]);
      fVar30 = (float)(uVar14 & uVar3 | ~uVar3 & (uint)pfVar8[0xc]);
      fVar32 = (float)(uVar14 & uVar4 | ~uVar4 & (uint)pfVar8[0xd]);
      fVar33 = (float)(uVar14 & uVar5 | ~uVar5 & (uint)pfVar8[0xe]);
      fVar34 = (float)(uVar14 & uVar6 | ~uVar6 & (uint)pfVar8[0xf]);
      uVar14 = auVar19._0_4_;
      fVar25 = (float)(uVar24 & uVar3 | ~uVar3 & (uint)pfVar8[0x10]);
      fVar27 = (float)(uVar24 & uVar4 | ~uVar4 & (uint)pfVar8[0x11]);
      fVar28 = (float)(uVar24 & uVar5 | ~uVar5 & (uint)pfVar8[0x12]);
      fVar29 = (float)(uVar24 & uVar6 | ~uVar6 & (uint)pfVar8[0x13]);
      fVar15 = (float)(uVar14 & uVar3 | ~uVar3 & (uint)pfVar8[0x14]);
      fVar21 = (float)(uVar14 & uVar4 | ~uVar4 & (uint)pfVar8[0x15]);
      fVar22 = (float)(uVar14 & uVar5 | ~uVar5 & (uint)pfVar8[0x16]);
      fVar23 = (float)(uVar14 & uVar6 | ~uVar6 & (uint)pfVar8[0x17]);
      auVar19._4_4_ =
           -(uint)(((pfVar8[5] == fVar45 && pfVar8[1] == fVar52) &&
                   (pfVar8[0xd] == fVar32 && pfVar8[9] == fVar38)) &&
                  (pfVar8[0x15] == fVar21 && pfVar8[0x11] == fVar27));
      auVar19._0_4_ =
           -(uint)(((pfVar8[4] == fVar42 && *pfVar8 == fVar49) &&
                   (pfVar8[0xc] == fVar30 && pfVar8[8] == fVar36)) &&
                  (pfVar8[0x14] == fVar15 && pfVar8[0x10] == fVar25));
      auVar19._8_4_ =
           -(uint)(((pfVar8[6] == fVar46 && pfVar8[2] == fVar53) &&
                   (pfVar8[0xe] == fVar33 && pfVar8[10] == fVar39)) &&
                  (pfVar8[0x16] == fVar22 && pfVar8[0x12] == fVar28));
      auVar19._12_4_ =
           -(uint)(((pfVar8[7] == fVar47 && pfVar8[3] == fVar54) &&
                   (pfVar8[0xf] == fVar34 && pfVar8[0xb] == fVar40)) &&
                  (pfVar8[0x17] == fVar23 && pfVar8[0x13] == fVar29));
      iVar7 = movmskps(iVar7,auVar19);
      if (iVar7 == 0xf) {
        return uVar12;
      }
      puVar1 = (uint *)(*(long *)(this + 0x238) + uVar13 * 4);
      uVar12 = *puVar1;
      bVar2 = *(byte *)((long)puVar1 + 3);
      *pfVar8 = fVar49;
      pfVar8[1] = fVar52;
      pfVar8[2] = fVar53;
      pfVar8[3] = fVar54;
      pfVar8[4] = fVar42;
      pfVar8[5] = fVar45;
      pfVar8[6] = fVar46;
      pfVar8[7] = fVar47;
      pfVar8[8] = fVar36;
      pfVar8[9] = fVar38;
      pfVar8[10] = fVar39;
      pfVar8[0xb] = fVar40;
      uVar12 = uVar12 & 0x3fffffff;
      pfVar8[0xc] = fVar30;
      pfVar8[0xd] = fVar32;
      pfVar8[0xe] = fVar33;
      pfVar8[0xf] = fVar34;
      pfVar8[0x10] = fVar25;
      pfVar8[0x11] = fVar27;
      pfVar8[0x12] = fVar28;
      pfVar8[0x13] = fVar29;
      uVar13 = (ulong)uVar12;
      pfVar8[0x14] = fVar15;
      pfVar8[0x15] = fVar21;
      pfVar8[0x16] = fVar22;
      pfVar8[0x17] = fVar23;
      lVar11 = *(long *)(this + 8);
      pfVar8 = (float *)(uVar13 * 0x70 + lVar11);
    } while (uVar12 != 0);
  }
  return uVar9;
}

