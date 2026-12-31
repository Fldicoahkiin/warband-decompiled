// hkcdDynamicSimdTree::refitAllLeaves(int, hkcdDynamicSimdTree::AabbProvider const*, int*)  Linux 0x1167750

/* hkcdDynamicSimdTree::refitAllLeaves(int, hkcdDynamicSimdTree::AabbProvider const*, int*) */

int __thiscall
hkcdDynamicSimdTree::refitAllLeaves
          (hkcdDynamicSimdTree *this,int param_1,AabbProvider *param_2,int *param_3)

{
  uint *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  byte bVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar19 [16];
  int iVar23;
  float fVar24;
  uint uVar25;
  uint uVar26;
  int iVar34;
  float fVar35;
  uint uVar36;
  int iVar37;
  float fVar38;
  uint uVar39;
  int iVar40;
  float fVar41;
  uint uVar42;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  uint uVar43;
  uint uVar44;
  uint uVar48;
  float fVar49;
  uint uVar50;
  float fVar51;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  uint uVar52;
  undefined1 auVar47 [16];
  float fVar53;
  float fVar54;
  float fVar59;
  uint uVar60;
  float fVar61;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  uint uVar62;
  undefined1 auVar58 [16];
  float fVar63;
  uint uVar64;
  uint uVar65;
  float fVar66;
  float fVar68;
  float fVar69;
  undefined1 auVar67 [16];
  float fVar70;
  uint uVar71;
  float fVar72;
  float fVar75;
  float fVar76;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar77;
  uint uVar78;
  float fVar79;
  float fVar82;
  float fVar83;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float fVar84;
  undefined1 auVar85 [16];
  uint local_d8 [4];
  undefined1 local_c8 [16];
  uint local_b8 [34];
  
  if (param_3 == (int *)0x0) {
    param_3 = (int *)local_d8;
  }
  *param_3 = 0;
  if (param_1 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    puVar6 = (uint *)((long)param_1 * 0x70 + *(long *)(this + 8));
    iVar23 = puVar6[0x18] << 0x1f;
    iVar34 = puVar6[0x19] << 0x1f;
    iVar37 = puVar6[0x1a] << 0x1f;
    iVar40 = puVar6[0x1b] << 0x1f;
    auVar56._0_4_ = -(uint)(iVar23 == 0);
    auVar56._4_4_ = -(uint)(iVar34 == 0);
    auVar56._8_4_ = -(uint)(iVar37 == 0);
    auVar56._12_4_ = -(uint)(SUB164((undefined1  [16])0x0,0xc) == iVar40);
    auVar81._0_4_ = puVar6[0x18] >> 1;
    auVar81._4_4_ = puVar6[0x19] >> 1;
    auVar81._8_4_ = puVar6[0x1a] >> 1;
    auVar81._12_4_ = puVar6[0x1b] >> 1;
    auVar28._0_4_ = -(uint)(iVar23 < 0);
    auVar28._4_4_ = -(uint)(iVar34 < 0);
    auVar28._8_4_ = -(uint)(iVar37 < 0);
    auVar28._12_4_ = -(uint)(iVar40 < SUB164((undefined1  [16])0x0,0xc));
    iVar23 = movmskps(param_1 * 0x10,auVar56);
    if (iVar23 != 0xf) {
      auVar55._4_4_ = auVar81._0_4_;
      auVar55._0_4_ = auVar81._4_4_;
      auVar55._8_4_ = auVar81._12_4_;
      auVar55._12_4_ = auVar81._8_4_;
      iVar5 = movmskps((int)param_2,auVar28);
      fVar24 = (float)(auVar28._0_4_ & 0x41000000);
      fVar35 = (float)(auVar28._4_4_ & 0x40800000);
      fVar38 = (float)(auVar28._8_4_ & 0x40000000);
      fVar41 = (float)(auVar28._12_4_ & 0x3f800000);
      uVar13 = -(uint)(fVar24 < fVar35);
      uVar14 = -(uint)(fVar24 < fVar35);
      uVar15 = -(uint)(fVar38 < fVar41);
      uVar16 = -(uint)(fVar38 < fVar41);
      auVar45._4_4_ = uVar14;
      auVar45._0_4_ = uVar13;
      auVar45._8_4_ = uVar15;
      auVar45._12_4_ = uVar16;
      iVar5 = *(int *)(hkcdSimdTreeUtils::Tables::g_maskToBitCount + (long)iVar5 * 4);
      fVar17 = (float)((uint)fVar35 & uVar13 | ~uVar13 & (uint)fVar24);
      fVar24 = (float)((uint)fVar24 & uVar14 | ~uVar14 & (uint)fVar35);
      fVar35 = (float)((uint)fVar41 & uVar15 | ~uVar15 & (uint)fVar38);
      fVar38 = (float)((uint)fVar38 & uVar16 | ~uVar16 & (uint)fVar41);
      auVar56 = auVar55 & auVar45 | ~auVar45 & auVar81;
      uVar13 = -(uint)(fVar24 < fVar38);
      uVar14 = -(uint)(fVar17 < fVar35);
      auVar46._4_4_ = uVar13;
      auVar46._0_4_ = -(uint)(fVar17 < fVar35);
      auVar46._8_4_ = uVar14;
      auVar46._12_4_ = -(uint)(fVar24 < fVar38);
      auVar73._0_8_ = auVar56._8_8_;
      auVar73._8_4_ = auVar56._0_4_;
      auVar73._12_4_ = auVar56._4_4_;
      fVar24 = (float)((uint)fVar38 & uVar13 | ~uVar13 & (uint)fVar24);
      fVar17 = (float)((uint)fVar17 & uVar14 | ~uVar14 & (uint)fVar35);
      auVar56 = auVar46 & auVar73 | ~auVar46 & auVar56;
      auVar57._4_4_ = auVar56._8_4_;
      auVar57._0_4_ = auVar56._0_4_;
      auVar57._8_4_ = auVar56._4_4_;
      auVar57._12_4_ = auVar56._12_4_;
      auVar3._4_4_ = -(uint)(fVar24 < fVar17);
      auVar3._0_4_ = -(uint)(fVar24 < fVar17);
      auVar3._8_8_ = 0;
      local_c8 = auVar3 << 0x20 & auVar57 | ~(auVar3 << 0x20) & auVar56;
      (**(code **)(*(long *)param_2 + 0x10))(param_2,local_c8,iVar5,local_b8);
      if (0 < iVar5) {
        uVar13 = *puVar6;
        uVar14 = puVar6[1];
        uVar15 = puVar6[2];
        uVar16 = puVar6[3];
        lVar12 = 0;
        uVar64 = puVar6[4];
        uVar26 = puVar6[5];
        uVar44 = puVar6[6];
        uVar65 = puVar6[7];
        uVar71 = puVar6[8];
        uVar78 = puVar6[9];
        uVar60 = puVar6[10];
        uVar62 = puVar6[0xb];
        uVar43 = puVar6[0xc];
        uVar48 = puVar6[0xd];
        uVar50 = puVar6[0xe];
        uVar52 = puVar6[0xf];
        uVar25 = puVar6[0x10];
        uVar36 = puVar6[0x11];
        uVar39 = puVar6[0x12];
        uVar42 = puVar6[0x13];
        uVar18 = puVar6[0x14];
        uVar20 = puVar6[0x15];
        uVar21 = puVar6[0x16];
        uVar22 = puVar6[0x17];
        do {
          lVar8 = (long)(int)lVar12;
          lVar2 = lVar12 * 4;
          lVar12 = lVar12 + 1;
          uVar4 = local_b8[lVar8 * 8];
          lVar2 = (long)((1 << (*(byte *)(*(long *)(this + 0x248) + 3 +
                                         (long)*(int *)(local_c8 + lVar2) * 4) >> 6)) << 2) * 4;
          puVar1 = (uint *)(&DAT_0144b120 + lVar2);
          uVar13 = *puVar1 & uVar4 | ~*puVar1 & uVar13;
          uVar14 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar14;
          uVar15 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar15;
          uVar16 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar16;
          *puVar6 = uVar13;
          puVar6[1] = uVar14;
          puVar6[2] = uVar15;
          puVar6[3] = uVar16;
          uVar4 = local_b8[lVar8 * 8 + 4];
          uVar64 = *puVar1 & uVar4 | ~*puVar1 & uVar64;
          uVar26 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar26;
          uVar44 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar44;
          uVar65 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar65;
          puVar6[4] = uVar64;
          puVar6[5] = uVar26;
          puVar6[6] = uVar44;
          puVar6[7] = uVar65;
          uVar4 = local_b8[lVar8 * 8 + 1];
          uVar71 = *puVar1 & uVar4 | ~*puVar1 & uVar71;
          uVar78 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar78;
          uVar60 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar60;
          uVar62 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar62;
          puVar6[8] = uVar71;
          puVar6[9] = uVar78;
          puVar6[10] = uVar60;
          puVar6[0xb] = uVar62;
          uVar4 = local_b8[lVar8 * 8 + 5];
          uVar43 = *puVar1 & uVar4 | ~*puVar1 & uVar43;
          uVar48 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar48;
          uVar50 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar50;
          uVar52 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar52;
          puVar6[0xc] = uVar43;
          puVar6[0xd] = uVar48;
          puVar6[0xe] = uVar50;
          puVar6[0xf] = uVar52;
          uVar4 = local_b8[lVar8 * 8 + 2];
          uVar25 = *puVar1 & uVar4 | ~*puVar1 & uVar25;
          uVar36 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar36;
          uVar39 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar39;
          uVar42 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar42;
          puVar6[0x10] = uVar25;
          puVar6[0x11] = uVar36;
          puVar6[0x12] = uVar39;
          puVar6[0x13] = uVar42;
          uVar4 = local_b8[lVar8 * 8 + 6];
          uVar18 = *puVar1 & uVar4 | ~*puVar1 & uVar18;
          uVar20 = *(uint *)(&UNK_0144b124 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b124 + lVar2) & uVar20;
          uVar21 = *(uint *)(&UNK_0144b128 + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b128 + lVar2) & uVar21;
          uVar22 = *(uint *)(&UNK_0144b12c + lVar2) & uVar4 |
                   ~*(uint *)(&UNK_0144b12c + lVar2) & uVar22;
          puVar6[0x14] = uVar18;
          puVar6[0x15] = uVar20;
          puVar6[0x16] = uVar21;
          puVar6[0x17] = uVar22;
        } while ((int)lVar12 < iVar5);
      }
      puVar6 = (uint *)(*(long *)(this + 0x238) + (long)param_1 * 4);
      uVar13 = *puVar6;
      bVar11 = *(byte *)((long)puVar6 + 3);
      uVar14 = uVar13 & 0x3fffffff;
      uVar15 = param_1;
      if ((uVar13 & 0x3fffffff) != 0) {
        uVar7 = (ulong)uVar14;
        lVar12 = *(long *)(this + 8);
        pfVar9 = (float *)(uVar7 * 0x70 + lVar12);
        do {
          uVar15 = uVar14;
          bVar11 = bVar11 >> 6;
          pauVar10 = (undefined1 (*) [16])
                     ((long)(int)((uint)pfVar9[(ulong)(uint)bVar11 + 0x18] >> 1) * 0x70 + lVar12);
          auVar56 = *pauVar10;
          auVar27._8_4_ = auVar56._0_4_;
          auVar27._0_8_ = auVar56._8_8_;
          auVar27._12_4_ = auVar56._4_4_;
          auVar28 = minps(auVar27,auVar56);
          auVar56 = pauVar10[1];
          lVar12 = (long)((1 << bVar11) << 2) * 4;
          uVar13 = *(uint *)(&DAT_0144b120 + lVar12);
          uVar14 = *(uint *)(&UNK_0144b124 + lVar12);
          uVar16 = *(uint *)(&UNK_0144b128 + lVar12);
          uVar64 = *(uint *)(&UNK_0144b12c + lVar12);
          auVar80._4_4_ = auVar28._0_4_;
          auVar80._0_4_ = auVar28._4_4_;
          auVar80._8_4_ = auVar28._12_4_;
          auVar80._12_4_ = auVar28._8_4_;
          auVar81 = minps(auVar80,auVar28);
          auVar29._8_4_ = auVar56._0_4_;
          auVar29._0_8_ = auVar56._8_8_;
          auVar29._12_4_ = auVar56._4_4_;
          auVar28 = maxps(auVar29,auVar56);
          auVar56 = pauVar10[2];
          uVar78 = auVar81._0_4_;
          auVar74._4_4_ = auVar28._0_4_;
          auVar74._0_4_ = auVar28._4_4_;
          auVar74._8_4_ = auVar28._12_4_;
          auVar74._12_4_ = auVar28._8_4_;
          auVar81 = maxps(auVar74,auVar28);
          auVar30._8_4_ = auVar56._0_4_;
          auVar30._0_8_ = auVar56._8_8_;
          auVar30._12_4_ = auVar56._4_4_;
          auVar28 = minps(auVar30,auVar56);
          auVar56 = pauVar10[3];
          uVar71 = auVar81._0_4_;
          auVar67._4_4_ = auVar28._0_4_;
          auVar67._0_4_ = auVar28._4_4_;
          auVar67._8_4_ = auVar28._12_4_;
          auVar67._12_4_ = auVar28._8_4_;
          auVar81 = minps(auVar67,auVar28);
          auVar31._8_4_ = auVar56._0_4_;
          auVar31._0_8_ = auVar56._8_8_;
          auVar31._12_4_ = auVar56._4_4_;
          auVar28 = maxps(auVar31,auVar56);
          auVar56 = pauVar10[4];
          uVar65 = auVar81._0_4_;
          auVar58._4_4_ = auVar28._0_4_;
          auVar58._0_4_ = auVar28._4_4_;
          auVar58._8_4_ = auVar28._12_4_;
          auVar58._12_4_ = auVar28._8_4_;
          auVar28 = maxps(auVar58,auVar28);
          auVar32._8_4_ = auVar56._0_4_;
          auVar32._0_8_ = auVar56._8_8_;
          auVar32._12_4_ = auVar56._4_4_;
          auVar56 = minps(auVar32,auVar56);
          uVar26 = auVar28._0_4_;
          auVar47._4_4_ = auVar56._0_4_;
          auVar47._0_4_ = auVar56._4_4_;
          auVar47._8_4_ = auVar56._12_4_;
          auVar47._12_4_ = auVar56._8_4_;
          auVar28 = minps(auVar47,auVar56);
          auVar56 = pauVar10[5];
          auVar85._8_4_ = auVar56._0_4_;
          auVar85._0_8_ = auVar56._8_8_;
          auVar85._12_4_ = auVar56._4_4_;
          auVar56 = maxps(auVar85,auVar56);
          uVar44 = auVar28._0_4_;
          auVar33._4_4_ = auVar56._0_4_;
          auVar33._0_4_ = auVar56._4_4_;
          auVar33._8_4_ = auVar56._12_4_;
          auVar33._12_4_ = auVar56._8_4_;
          auVar56 = maxps(auVar33,auVar56);
          fVar79 = (float)(uVar78 & uVar13 | ~uVar13 & (uint)*pfVar9);
          fVar82 = (float)(uVar78 & uVar14 | ~uVar14 & (uint)pfVar9[1]);
          fVar83 = (float)(uVar78 & uVar16 | ~uVar16 & (uint)pfVar9[2]);
          fVar84 = (float)(uVar78 & uVar64 | ~uVar64 & (uint)pfVar9[3]);
          fVar72 = (float)(uVar71 & uVar13 | ~uVar13 & (uint)pfVar9[4]);
          fVar75 = (float)(uVar71 & uVar14 | ~uVar14 & (uint)pfVar9[5]);
          fVar76 = (float)(uVar71 & uVar16 | ~uVar16 & (uint)pfVar9[6]);
          fVar77 = (float)(uVar71 & uVar64 | ~uVar64 & (uint)pfVar9[7]);
          fVar66 = (float)(uVar65 & uVar13 | ~uVar13 & (uint)pfVar9[8]);
          fVar68 = (float)(uVar65 & uVar14 | ~uVar14 & (uint)pfVar9[9]);
          fVar69 = (float)(uVar65 & uVar16 | ~uVar16 & (uint)pfVar9[10]);
          fVar70 = (float)(uVar65 & uVar64 | ~uVar64 & (uint)pfVar9[0xb]);
          fVar54 = (float)(uVar26 & uVar13 | ~uVar13 & (uint)pfVar9[0xc]);
          fVar59 = (float)(uVar26 & uVar14 | ~uVar14 & (uint)pfVar9[0xd]);
          fVar61 = (float)(uVar26 & uVar16 | ~uVar16 & (uint)pfVar9[0xe]);
          fVar63 = (float)(uVar26 & uVar64 | ~uVar64 & (uint)pfVar9[0xf]);
          uVar26 = auVar56._0_4_;
          fVar41 = (float)(uVar44 & uVar13 | ~uVar13 & (uint)pfVar9[0x10]);
          fVar49 = (float)(uVar44 & uVar14 | ~uVar14 & (uint)pfVar9[0x11]);
          fVar51 = (float)(uVar44 & uVar16 | ~uVar16 & (uint)pfVar9[0x12]);
          fVar53 = (float)(uVar44 & uVar64 | ~uVar64 & (uint)pfVar9[0x13]);
          fVar17 = (float)(uVar26 & uVar13 | ~uVar13 & (uint)pfVar9[0x14]);
          fVar24 = (float)(uVar26 & uVar14 | ~uVar14 & (uint)pfVar9[0x15]);
          fVar35 = (float)(uVar26 & uVar16 | ~uVar16 & (uint)pfVar9[0x16]);
          fVar38 = (float)(uVar26 & uVar64 | ~uVar64 & (uint)pfVar9[0x17]);
          auVar19._0_4_ =
               -(uint)((pfVar9[0x14] == fVar17 && pfVar9[0x10] == fVar41) &&
                      ((pfVar9[0xc] == fVar54 && pfVar9[8] == fVar66) &&
                      (pfVar9[4] == fVar72 && *pfVar9 == fVar79)));
          auVar19._4_4_ =
               -(uint)((pfVar9[0x15] == fVar24 && pfVar9[0x11] == fVar49) &&
                      ((pfVar9[0xd] == fVar59 && pfVar9[9] == fVar68) &&
                      (pfVar9[5] == fVar75 && pfVar9[1] == fVar82)));
          auVar19._8_4_ =
               -(uint)((pfVar9[0x16] == fVar35 && pfVar9[0x12] == fVar51) &&
                      ((pfVar9[0xe] == fVar61 && pfVar9[10] == fVar69) &&
                      (pfVar9[6] == fVar76 && pfVar9[2] == fVar83)));
          auVar19._12_4_ =
               -(uint)((pfVar9[0x17] == fVar38 && pfVar9[0x13] == fVar53) &&
                      ((pfVar9[0xf] == fVar63 && pfVar9[0xb] == fVar70) &&
                      (pfVar9[7] == fVar77 && pfVar9[3] == fVar84)));
          iVar23 = movmskps((uint)bVar11,auVar19);
          if (iVar23 == 0xf) break;
          puVar6 = (uint *)(*(long *)(this + 0x238) + uVar7 * 4);
          uVar14 = *puVar6;
          bVar11 = *(byte *)((long)puVar6 + 3);
          *pfVar9 = fVar79;
          pfVar9[1] = fVar82;
          pfVar9[2] = fVar83;
          pfVar9[3] = fVar84;
          pfVar9[4] = fVar72;
          pfVar9[5] = fVar75;
          pfVar9[6] = fVar76;
          pfVar9[7] = fVar77;
          pfVar9[8] = fVar66;
          pfVar9[9] = fVar68;
          pfVar9[10] = fVar69;
          pfVar9[0xb] = fVar70;
          uVar14 = uVar14 & 0x3fffffff;
          pfVar9[0xc] = fVar54;
          pfVar9[0xd] = fVar59;
          pfVar9[0xe] = fVar61;
          pfVar9[0xf] = fVar63;
          pfVar9[0x10] = fVar41;
          pfVar9[0x11] = fVar49;
          pfVar9[0x12] = fVar51;
          pfVar9[0x13] = fVar53;
          uVar7 = (ulong)uVar14;
          pfVar9[0x14] = fVar17;
          pfVar9[0x15] = fVar24;
          pfVar9[0x16] = fVar35;
          pfVar9[0x17] = fVar38;
          lVar12 = *(long *)(this + 8);
          pfVar9 = (float *)(uVar7 * 0x70 + lVar12);
          uVar15 = param_1;
        } while (uVar14 != 0);
      }
      *param_3 = uVar15;
    }
  }
  return iVar5;
}

