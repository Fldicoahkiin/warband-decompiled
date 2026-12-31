// void hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> const&, hkcdSimdTree::Node*, int, int)  Linux 0x1172760

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>
   const&, hkcdSimdTree::Node*, int, int) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>>
               (GetClusterAabb *param_1,Node *param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined1 auVar2 [12];
  uint uVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  Node *pNVar6;
  Node *pNVar8;
  Node *pNVar7;
  Node *pNVar9;
  long lVar10;
  uint uVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  undefined1 auVar43 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [12];
  undefined1 auVar60 [12];
  undefined1 auVar59 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [12];
  undefined1 auVar72 [16];
  
  if (param_4 != 0) {
    pNVar9 = param_2 + ((long)param_3 + -1 + (long)param_4) * 0x70;
    auVar2 = g_vectorfConstants._528_12_;
    auVar71._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    auVar71._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
    pNVar8 = pNVar9;
    do {
      pNVar7 = pNVar8 + -0x70;
      uVar3 = *(uint *)(pNVar8 + 0x60);
      if (uVar3 == 0) {
        auVar60 = auVar2;
        auVar43 = auVar71;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar6 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x40);
        auVar44 = *(undefined1 (*) [16])pNVar6;
        auVar16._8_4_ = auVar61._0_4_;
        auVar16._0_8_ = auVar61._8_8_;
        auVar16._12_4_ = auVar61._4_4_;
        auVar16 = minps(auVar16,auVar61);
        auVar61._4_4_ = auVar16._0_4_;
        auVar61._0_4_ = auVar16._4_4_;
        auVar61._8_4_ = auVar16._12_4_;
        auVar61._12_4_ = auVar16._8_4_;
        auVar16 = minps(auVar61,auVar16);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x20);
        auVar39._8_4_ = auVar61._0_4_;
        auVar39._0_8_ = auVar61._8_8_;
        auVar39._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar39,auVar61);
        auVar65._4_4_ = auVar61._0_4_;
        auVar65._0_4_ = auVar61._4_4_;
        auVar65._8_4_ = auVar61._12_4_;
        auVar65._12_4_ = auVar61._8_4_;
        auVar65 = minps(auVar65,auVar61);
        auVar40._8_4_ = auVar44._0_4_;
        auVar40._0_8_ = auVar44._8_8_;
        auVar40._12_4_ = auVar44._4_4_;
        auVar44 = minps(auVar40,auVar44);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x10);
        auVar62._4_4_ = auVar44._0_4_;
        auVar62._0_4_ = auVar44._4_4_;
        auVar62._8_4_ = auVar44._12_4_;
        auVar62._12_4_ = auVar44._8_4_;
        auVar44 = minps(auVar62,auVar44);
        auVar60._4_4_ = auVar65._0_4_;
        auVar60._0_4_ = auVar44._0_4_;
        auVar60._8_4_ = auVar16._0_4_;
        auVar44 = *(undefined1 (*) [16])(pNVar6 + 0x50);
        auVar27._8_4_ = auVar44._0_4_;
        auVar27._0_8_ = auVar44._8_8_;
        auVar27._12_4_ = auVar44._4_4_;
        auVar16 = maxps(auVar27,auVar44);
        auVar44._4_4_ = auVar16._0_4_;
        auVar44._0_4_ = auVar16._4_4_;
        auVar44._8_4_ = auVar16._12_4_;
        auVar44._12_4_ = auVar16._8_4_;
        auVar16 = maxps(auVar44,auVar16);
        auVar44 = *(undefined1 (*) [16])(pNVar6 + 0x30);
        auVar41._8_4_ = auVar44._0_4_;
        auVar41._0_8_ = auVar44._8_8_;
        auVar41._12_4_ = auVar44._4_4_;
        auVar44 = maxps(auVar41,auVar44);
        auVar28._4_4_ = auVar44._0_4_;
        auVar28._0_4_ = auVar44._4_4_;
        auVar28._8_4_ = auVar44._12_4_;
        auVar28._12_4_ = auVar44._8_4_;
        auVar44 = maxps(auVar28,auVar44);
        auVar42._8_4_ = auVar61._0_4_;
        auVar42._0_8_ = auVar61._8_8_;
        auVar42._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar42,auVar61);
        auVar45._4_4_ = auVar61._0_4_;
        auVar45._0_4_ = auVar61._4_4_;
        auVar45._8_4_ = auVar61._12_4_;
        auVar45._12_4_ = auVar61._8_4_;
        auVar61 = maxps(auVar45,auVar61);
        auVar43._4_4_ = auVar44._0_4_;
        auVar43._0_4_ = auVar61._0_4_;
        auVar43._8_4_ = auVar16._0_4_;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar10 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pauVar4 = (undefined1 (*) [16])
                  ((ulong)(*(uint *)(lVar10 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
        auVar61 = *pauVar4;
        auVar44 = pauVar4[1];
        auVar60 = auVar61._0_12_;
        auVar43 = auVar44._0_12_;
        if (1 < (int)(uVar11 + 1)) {
          lVar5 = 0;
          do {
            puVar1 = (uint *)(lVar10 + 0x1c + lVar5);
            lVar5 = lVar5 + 0x10;
            pauVar4 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1)
            ;
            auVar61 = minps(auVar61,*pauVar4);
            auVar44 = maxps(auVar44,pauVar4[1]);
            auVar60 = auVar61._0_12_;
            auVar43 = auVar44._0_12_;
          } while (lVar5 != ((ulong)(uVar11 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar8 + 100);
      if (uVar3 == 0) {
        auVar58 = auVar2;
        auVar34 = auVar71;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar6 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x40);
        auVar44 = *(undefined1 (*) [16])pNVar6;
        auVar23._8_4_ = auVar61._0_4_;
        auVar23._0_8_ = auVar61._8_8_;
        auVar23._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar23,auVar61);
        auVar13._4_4_ = auVar61._0_4_;
        auVar13._0_4_ = auVar61._4_4_;
        auVar13._8_4_ = auVar61._12_4_;
        auVar13._12_4_ = auVar61._8_4_;
        auVar16 = minps(auVar13,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x20);
        auVar35._8_4_ = auVar61._0_4_;
        auVar35._0_8_ = auVar61._8_8_;
        auVar35._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar35,auVar61);
        auVar24._4_4_ = auVar61._0_4_;
        auVar24._0_4_ = auVar61._4_4_;
        auVar24._8_4_ = auVar61._12_4_;
        auVar24._12_4_ = auVar61._8_4_;
        auVar61 = minps(auVar24,auVar61);
        auVar36._8_4_ = auVar44._0_4_;
        auVar36._0_8_ = auVar44._8_8_;
        auVar36._12_4_ = auVar44._4_4_;
        auVar44 = minps(auVar36,auVar44);
        auVar59._4_4_ = auVar44._0_4_;
        auVar59._0_4_ = auVar44._4_4_;
        auVar59._8_4_ = auVar44._12_4_;
        auVar59._12_4_ = auVar44._8_4_;
        auVar44 = minps(auVar59,auVar44);
        auVar58._4_4_ = auVar61._0_4_;
        auVar58._0_4_ = auVar44._0_4_;
        auVar58._8_4_ = auVar16._0_4_;
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x50);
        auVar25._8_4_ = auVar61._0_4_;
        auVar25._0_8_ = auVar61._8_8_;
        auVar25._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar25,auVar61);
        auVar14._4_4_ = auVar61._0_4_;
        auVar14._0_4_ = auVar61._4_4_;
        auVar14._8_4_ = auVar61._12_4_;
        auVar14._12_4_ = auVar61._8_4_;
        auVar44 = maxps(auVar14,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x30);
        auVar37._8_4_ = auVar61._0_4_;
        auVar37._0_8_ = auVar61._8_8_;
        auVar37._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar37,auVar61);
        auVar26._4_4_ = auVar61._0_4_;
        auVar26._0_4_ = auVar61._4_4_;
        auVar26._8_4_ = auVar61._12_4_;
        auVar26._12_4_ = auVar61._8_4_;
        auVar16 = maxps(auVar26,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x10);
        auVar48._8_4_ = auVar61._0_4_;
        auVar48._0_8_ = auVar61._8_8_;
        auVar48._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar48,auVar61);
        auVar38._4_4_ = auVar61._0_4_;
        auVar38._0_4_ = auVar61._4_4_;
        auVar38._8_4_ = auVar61._12_4_;
        auVar38._12_4_ = auVar61._8_4_;
        auVar61 = maxps(auVar38,auVar61);
        auVar34._4_4_ = auVar16._0_4_;
        auVar34._0_4_ = auVar61._0_4_;
        auVar34._8_4_ = auVar44._0_4_;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar10 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pauVar4 = (undefined1 (*) [16])
                  ((ulong)(*(uint *)(lVar10 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
        auVar61 = *pauVar4;
        auVar44 = pauVar4[1];
        auVar58 = auVar61._0_12_;
        auVar34 = auVar44._0_12_;
        if (1 < (int)(uVar11 + 1)) {
          lVar5 = 0;
          do {
            puVar1 = (uint *)(lVar10 + 0x1c + lVar5);
            lVar5 = lVar5 + 0x10;
            pauVar4 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1)
            ;
            auVar61 = minps(auVar61,*pauVar4);
            auVar44 = maxps(auVar44,pauVar4[1]);
            auVar58 = auVar61._0_12_;
            auVar34 = auVar44._0_12_;
          } while (lVar5 != ((ulong)(uVar11 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar8 + 0x68);
      if (uVar3 == 0) {
        auVar55 = auVar2;
        auVar22 = auVar71;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar6 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x40);
        auVar44 = *(undefined1 (*) [16])pNVar6;
        auVar29._8_4_ = auVar61._0_4_;
        auVar29._0_8_ = auVar61._8_8_;
        auVar29._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar29,auVar61);
        auVar20._4_4_ = auVar61._0_4_;
        auVar20._0_4_ = auVar61._4_4_;
        auVar20._8_4_ = auVar61._12_4_;
        auVar20._12_4_ = auVar61._8_4_;
        auVar16 = minps(auVar20,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x20);
        auVar52._8_4_ = auVar61._0_4_;
        auVar52._0_8_ = auVar61._8_8_;
        auVar52._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar52,auVar61);
        auVar30._4_4_ = auVar61._0_4_;
        auVar30._0_4_ = auVar61._4_4_;
        auVar30._8_4_ = auVar61._12_4_;
        auVar30._12_4_ = auVar61._8_4_;
        auVar65 = minps(auVar30,auVar61);
        auVar53._8_4_ = auVar44._0_4_;
        auVar53._0_8_ = auVar44._8_8_;
        auVar53._12_4_ = auVar44._4_4_;
        auVar61 = minps(auVar53,auVar44);
        auVar57._4_4_ = auVar61._0_4_;
        auVar57._0_4_ = auVar61._4_4_;
        auVar57._8_4_ = auVar61._12_4_;
        auVar57._12_4_ = auVar61._8_4_;
        auVar44 = minps(auVar57,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x30);
        auVar55._4_4_ = auVar65._0_4_;
        auVar55._0_4_ = auVar44._0_4_;
        auVar55._8_4_ = auVar16._0_4_;
        auVar44 = *(undefined1 (*) [16])(pNVar6 + 0x50);
        auVar31._8_4_ = auVar44._0_4_;
        auVar31._0_8_ = auVar44._8_8_;
        auVar31._12_4_ = auVar44._4_4_;
        auVar44 = maxps(auVar31,auVar44);
        auVar21._4_4_ = auVar44._0_4_;
        auVar21._0_4_ = auVar44._4_4_;
        auVar21._8_4_ = auVar44._12_4_;
        auVar21._12_4_ = auVar44._8_4_;
        auVar44 = maxps(auVar21,auVar44);
        auVar32._8_4_ = auVar61._0_4_;
        auVar32._0_8_ = auVar61._8_8_;
        auVar32._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar32,auVar61);
        auVar54._4_4_ = auVar61._0_4_;
        auVar54._0_4_ = auVar61._4_4_;
        auVar54._8_4_ = auVar61._12_4_;
        auVar54._12_4_ = auVar61._8_4_;
        auVar16 = maxps(auVar54,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x10);
        auVar67._8_4_ = auVar61._0_4_;
        auVar67._0_8_ = auVar61._8_8_;
        auVar67._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar67,auVar61);
        auVar33._4_4_ = auVar61._0_4_;
        auVar33._0_4_ = auVar61._4_4_;
        auVar33._8_4_ = auVar61._12_4_;
        auVar33._12_4_ = auVar61._8_4_;
        auVar61 = maxps(auVar33,auVar61);
        auVar22._4_4_ = auVar16._0_4_;
        auVar22._0_4_ = auVar61._0_4_;
        auVar22._8_4_ = auVar44._0_4_;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar10 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pauVar4 = (undefined1 (*) [16])
                  ((ulong)(*(uint *)(lVar10 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
        auVar61 = *pauVar4;
        auVar44 = pauVar4[1];
        auVar55 = auVar61._0_12_;
        auVar22 = auVar44._0_12_;
        if (1 < (int)(uVar11 + 1)) {
          lVar5 = 0;
          do {
            puVar1 = (uint *)(lVar10 + 0x1c + lVar5);
            lVar5 = lVar5 + 0x10;
            pauVar4 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1)
            ;
            auVar61 = minps(auVar61,*pauVar4);
            auVar44 = maxps(auVar44,pauVar4[1]);
            auVar55 = auVar61._0_12_;
            auVar22 = auVar44._0_12_;
          } while (lVar5 != ((ulong)(uVar11 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar8 + 0x6c);
      if (uVar3 == 0) {
        auVar46 = auVar2;
        auVar12 = auVar71;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar6 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x40);
        auVar44 = *(undefined1 (*) [16])(pNVar6 + 0x20);
        auVar49._8_4_ = auVar61._0_4_;
        auVar49._0_8_ = auVar61._8_8_;
        auVar49._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar49,auVar61);
        auVar15._4_4_ = auVar61._0_4_;
        auVar15._0_4_ = auVar61._4_4_;
        auVar15._8_4_ = auVar61._12_4_;
        auVar15._12_4_ = auVar61._8_4_;
        auVar16 = minps(auVar15,auVar61);
        auVar50._8_4_ = auVar44._0_4_;
        auVar50._0_8_ = auVar44._8_8_;
        auVar50._12_4_ = auVar44._4_4_;
        auVar61 = minps(auVar50,auVar44);
        auVar64._4_4_ = auVar61._0_4_;
        auVar64._0_4_ = auVar61._4_4_;
        auVar64._8_4_ = auVar61._12_4_;
        auVar64._12_4_ = auVar61._8_4_;
        auVar65 = minps(auVar64,auVar61);
        auVar61 = *(undefined1 (*) [16])pNVar6;
        auVar69._8_4_ = auVar61._0_4_;
        auVar69._0_8_ = auVar61._8_8_;
        auVar69._12_4_ = auVar61._4_4_;
        auVar61 = minps(auVar69,auVar61);
        auVar51._4_4_ = auVar61._0_4_;
        auVar51._0_4_ = auVar61._4_4_;
        auVar51._8_4_ = auVar61._12_4_;
        auVar51._12_4_ = auVar61._8_4_;
        auVar44 = minps(auVar51,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x30);
        auVar46._4_4_ = auVar65._0_4_;
        auVar46._0_4_ = auVar44._0_4_;
        auVar44 = *(undefined1 (*) [16])(pNVar6 + 0x50);
        auVar46._8_4_ = auVar16._0_4_;
        auVar17._8_4_ = auVar44._0_4_;
        auVar17._0_8_ = auVar44._8_8_;
        auVar17._12_4_ = auVar44._4_4_;
        auVar44 = maxps(auVar17,auVar44);
        auVar66._4_4_ = auVar44._0_4_;
        auVar66._0_4_ = auVar44._4_4_;
        auVar66._8_4_ = auVar44._12_4_;
        auVar66._12_4_ = auVar44._8_4_;
        auVar44 = maxps(auVar66,auVar44);
        auVar18._8_4_ = auVar61._0_4_;
        auVar18._0_8_ = auVar61._8_8_;
        auVar18._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar18,auVar61);
        auVar70._4_4_ = auVar61._0_4_;
        auVar70._0_4_ = auVar61._4_4_;
        auVar70._8_4_ = auVar61._12_4_;
        auVar70._12_4_ = auVar61._8_4_;
        auVar16 = maxps(auVar70,auVar61);
        auVar61 = *(undefined1 (*) [16])(pNVar6 + 0x10);
        auVar72._8_4_ = auVar61._0_4_;
        auVar72._0_8_ = auVar61._8_8_;
        auVar72._12_4_ = auVar61._4_4_;
        auVar61 = maxps(auVar72,auVar61);
        auVar19._4_4_ = auVar61._0_4_;
        auVar19._0_4_ = auVar61._4_4_;
        auVar19._8_4_ = auVar61._12_4_;
        auVar19._12_4_ = auVar61._8_4_;
        auVar61 = maxps(auVar19,auVar61);
        auVar12._4_4_ = auVar16._0_4_;
        auVar12._0_4_ = auVar61._0_4_;
        auVar12._8_4_ = auVar44._0_4_;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar10 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10
                 + *(long *)(param_1 + 8);
        pauVar4 = (undefined1 (*) [16])
                  ((ulong)(*(uint *)(lVar10 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
        auVar61 = *pauVar4;
        auVar44 = pauVar4[1];
        auVar46 = auVar61._0_12_;
        auVar12 = auVar44._0_12_;
        if (1 < (int)(uVar11 + 1)) {
          lVar5 = 0;
          do {
            puVar1 = (uint *)(lVar10 + 0x1c + lVar5);
            lVar5 = lVar5 + 0x10;
            pauVar4 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1)
            ;
            auVar61 = minps(auVar61,*pauVar4);
            auVar44 = maxps(auVar44,pauVar4[1]);
            auVar46 = auVar61._0_12_;
            auVar12 = auVar44._0_12_;
          } while (lVar5 != ((ulong)(uVar11 - 1) + 1) * 0x10);
        }
      }
      auVar68._0_8_ = auVar55._0_8_;
      auVar63._0_8_ = auVar60._0_8_;
      auVar68._8_4_ = auVar55._4_4_;
      auVar68._12_4_ = auVar46._4_4_;
      auVar47._0_8_ = auVar43._0_8_;
      auVar56._0_8_ = auVar22._0_8_;
      auVar63._8_4_ = auVar60._4_4_;
      auVar63._12_4_ = auVar58._4_4_;
      auVar56._8_4_ = auVar22._4_4_;
      auVar56._12_4_ = auVar12._4_4_;
      auVar47._8_4_ = auVar43._4_4_;
      auVar47._12_4_ = auVar34._4_4_;
      *(ulong *)pNVar8 = CONCAT44(auVar58._0_4_,auVar60._0_4_);
      *(ulong *)(pNVar8 + 8) = CONCAT44(auVar46._0_4_,auVar55._0_4_);
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0x80 - (long)pNVar9))) =
           CONCAT44(auVar34._0_4_,auVar43._0_4_);
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0x80 - (long)pNVar9)) + 8) =
           CONCAT44(auVar12._0_4_,auVar22._0_4_);
      *(long *)(pNVar9 + (long)(pNVar7 + (0x90 - (long)pNVar9))) = auVar63._8_8_;
      *(long *)(pNVar9 + (long)(pNVar7 + (0x90 - (long)pNVar9)) + 8) = auVar68._8_8_;
      *(long *)(pNVar9 + (long)(pNVar7 + (0xa0 - (long)pNVar9))) = auVar47._8_8_;
      *(long *)(pNVar9 + (long)(pNVar7 + (0xa0 - (long)pNVar9)) + 8) = auVar56._8_8_;
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0xb0 - (long)pNVar9))) =
           CONCAT44(auVar58._8_4_,auVar60._8_4_);
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0xb0 - (long)pNVar9)) + 8) =
           CONCAT44(auVar46._8_4_,auVar55._8_4_);
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0xc0 - (long)pNVar9))) =
           CONCAT44(auVar34._8_4_,auVar43._8_4_);
      *(ulong *)(pNVar9 + (long)(pNVar7 + (0xc0 - (long)pNVar9)) + 8) =
           CONCAT44(auVar12._8_4_,auVar22._8_4_);
      pNVar8 = pNVar7;
    } while (param_2 + (long)param_3 * 0x70 <= pNVar7);
  }
  return;
}

