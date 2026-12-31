// void hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints> const&, hkcdSimdTree::Node*, int, int)  Linux 0x116ead0

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>
   const&, hkcdSimdTree::Node*, int, int) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>>
               (GetClusterAabb *param_1,Node *param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined1 auVar2 [12];
  uint uVar3;
  long lVar4;
  Node *pNVar5;
  Node *pNVar7;
  Node *pNVar6;
  Node *pNVar8;
  long lVar9;
  uint uVar10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  undefined1 auVar41 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  undefined1 auVar50 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  
  if (param_4 != 0) {
    pNVar8 = param_2 + ((long)param_3 + -1 + (long)param_4) * 0x70;
    auVar2 = g_vectorfConstants._528_12_;
    auVar67._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    auVar67._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
    pNVar7 = pNVar8;
    do {
      pNVar6 = pNVar7 + -0x70;
      uVar3 = *(uint *)(pNVar7 + 0x60);
      if (uVar3 == 0) {
        auVar41 = auVar2;
        auVar50 = auVar67;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar5 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x40);
        auVar51 = *(undefined1 (*) [16])pNVar5;
        auVar14 = *(undefined1 (*) [16])(pNVar5 + 0x10);
        auVar64._8_4_ = auVar42._0_4_;
        auVar64._0_8_ = auVar42._8_8_;
        auVar64._12_4_ = auVar42._4_4_;
        auVar64 = minps(auVar64,auVar42);
        auVar42._4_4_ = auVar64._0_4_;
        auVar42._0_4_ = auVar64._4_4_;
        auVar42._8_4_ = auVar64._12_4_;
        auVar42._12_4_ = auVar64._8_4_;
        auVar64 = minps(auVar42,auVar64);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x20);
        auVar34._8_4_ = auVar42._0_4_;
        auVar34._0_8_ = auVar42._8_8_;
        auVar34._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar34,auVar42);
        auVar26._4_4_ = auVar42._0_4_;
        auVar26._0_4_ = auVar42._4_4_;
        auVar26._8_4_ = auVar42._12_4_;
        auVar26._12_4_ = auVar42._8_4_;
        auVar42 = minps(auVar26,auVar42);
        auVar35._8_4_ = auVar51._0_4_;
        auVar35._0_8_ = auVar51._8_8_;
        auVar35._12_4_ = auVar51._4_4_;
        auVar51 = minps(auVar35,auVar51);
        auVar43._4_4_ = auVar51._0_4_;
        auVar43._0_4_ = auVar51._4_4_;
        auVar43._8_4_ = auVar51._12_4_;
        auVar43._12_4_ = auVar51._8_4_;
        auVar51 = minps(auVar43,auVar51);
        auVar41._4_4_ = auVar42._0_4_;
        auVar41._0_4_ = auVar51._0_4_;
        auVar41._8_4_ = auVar64._0_4_;
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x50);
        auVar27._8_4_ = auVar42._0_4_;
        auVar27._0_8_ = auVar42._8_8_;
        auVar27._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar27,auVar42);
        auVar51._4_4_ = auVar42._0_4_;
        auVar51._0_4_ = auVar42._4_4_;
        auVar51._8_4_ = auVar42._12_4_;
        auVar51._12_4_ = auVar42._8_4_;
        auVar51 = maxps(auVar51,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x30);
        auVar36._8_4_ = auVar42._0_4_;
        auVar36._0_8_ = auVar42._8_8_;
        auVar36._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar36,auVar42);
        auVar28._4_4_ = auVar42._0_4_;
        auVar28._0_4_ = auVar42._4_4_;
        auVar28._8_4_ = auVar42._12_4_;
        auVar28._12_4_ = auVar42._8_4_;
        auVar42 = maxps(auVar28,auVar42);
        auVar37._8_4_ = auVar14._0_4_;
        auVar37._0_8_ = auVar14._8_8_;
        auVar37._12_4_ = auVar14._4_4_;
        auVar14 = maxps(auVar37,auVar14);
        auVar52._4_4_ = auVar14._0_4_;
        auVar52._0_4_ = auVar14._4_4_;
        auVar52._8_4_ = auVar14._12_4_;
        auVar52._12_4_ = auVar14._8_4_;
        auVar14 = maxps(auVar52,auVar14);
        auVar50._4_4_ = auVar42._0_4_;
        auVar50._0_4_ = auVar14._0_4_;
        auVar50._8_4_ = auVar51._0_4_;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar9 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
                *(long *)(param_1 + 8);
        auVar42 = *(undefined1 (*) [16])
                   (*(long *)param_1 + (ulong)(*(uint *)(lVar9 + 0xc) & 0xc0ffffff) * 0x10);
        if ((int)(uVar10 + 1) < 2) {
          auVar41 = auVar42._0_12_;
          auVar50 = auVar42._0_12_;
        }
        else {
          lVar4 = 0;
          auVar51 = auVar42;
          do {
            puVar1 = (uint *)(lVar9 + 0x1c + lVar4);
            lVar4 = lVar4 + 0x10;
            auVar14 = *(undefined1 (*) [16])
                       (*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
            auVar42 = minps(auVar42,auVar14);
            auVar51 = maxps(auVar51,auVar14);
            auVar41 = auVar42._0_12_;
            auVar50 = auVar51._0_12_;
          } while (lVar4 != ((ulong)(uVar10 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar7 + 100);
      if (uVar3 == 0) {
        auVar60 = auVar2;
        auVar20 = auVar67;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar5 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x40);
        auVar51 = *(undefined1 (*) [16])pNVar5;
        auVar21._8_4_ = auVar42._0_4_;
        auVar21._0_8_ = auVar42._8_8_;
        auVar21._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar21,auVar42);
        auVar14._4_4_ = auVar42._0_4_;
        auVar14._0_4_ = auVar42._4_4_;
        auVar14._8_4_ = auVar42._12_4_;
        auVar14._12_4_ = auVar42._8_4_;
        auVar14 = minps(auVar14,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x20);
        auVar31._8_4_ = auVar42._0_4_;
        auVar31._0_8_ = auVar42._8_8_;
        auVar31._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar31,auVar42);
        auVar22._4_4_ = auVar42._0_4_;
        auVar22._0_4_ = auVar42._4_4_;
        auVar22._8_4_ = auVar42._12_4_;
        auVar22._12_4_ = auVar42._8_4_;
        auVar64 = minps(auVar22,auVar42);
        auVar32._8_4_ = auVar51._0_4_;
        auVar32._0_8_ = auVar51._8_8_;
        auVar32._12_4_ = auVar51._4_4_;
        auVar42 = minps(auVar32,auVar51);
        auVar61._4_4_ = auVar42._0_4_;
        auVar61._0_4_ = auVar42._4_4_;
        auVar61._8_4_ = auVar42._12_4_;
        auVar61._12_4_ = auVar42._8_4_;
        auVar51 = minps(auVar61,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x30);
        auVar60._4_4_ = auVar64._0_4_;
        auVar60._0_4_ = auVar51._0_4_;
        auVar60._8_4_ = auVar14._0_4_;
        auVar51 = *(undefined1 (*) [16])(pNVar5 + 0x50);
        auVar23._8_4_ = auVar51._0_4_;
        auVar23._0_8_ = auVar51._8_8_;
        auVar23._12_4_ = auVar51._4_4_;
        auVar51 = maxps(auVar23,auVar51);
        auVar12._4_4_ = auVar51._0_4_;
        auVar12._0_4_ = auVar51._4_4_;
        auVar12._8_4_ = auVar51._12_4_;
        auVar12._12_4_ = auVar51._8_4_;
        auVar51 = maxps(auVar12,auVar51);
        auVar24._8_4_ = auVar42._0_4_;
        auVar24._0_8_ = auVar42._8_8_;
        auVar24._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar24,auVar42);
        auVar33._4_4_ = auVar42._0_4_;
        auVar33._0_4_ = auVar42._4_4_;
        auVar33._8_4_ = auVar42._12_4_;
        auVar33._12_4_ = auVar42._8_4_;
        auVar14 = maxps(auVar33,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x10);
        auVar45._8_4_ = auVar42._0_4_;
        auVar45._0_8_ = auVar42._8_8_;
        auVar45._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar45,auVar42);
        auVar25._4_4_ = auVar42._0_4_;
        auVar25._0_4_ = auVar42._4_4_;
        auVar25._8_4_ = auVar42._12_4_;
        auVar25._12_4_ = auVar42._8_4_;
        auVar42 = maxps(auVar25,auVar42);
        auVar20._4_4_ = auVar14._0_4_;
        auVar20._0_4_ = auVar42._0_4_;
        auVar20._8_4_ = auVar51._0_4_;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar9 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
                *(long *)(param_1 + 8);
        auVar42 = *(undefined1 (*) [16])
                   (*(long *)param_1 + (ulong)(*(uint *)(lVar9 + 0xc) & 0xc0ffffff) * 0x10);
        if ((int)(uVar10 + 1) < 2) {
          auVar60 = auVar42._0_12_;
          auVar20 = auVar42._0_12_;
        }
        else {
          lVar4 = 0;
          auVar51 = auVar42;
          do {
            puVar1 = (uint *)(lVar9 + 0x1c + lVar4);
            lVar4 = lVar4 + 0x10;
            auVar14 = *(undefined1 (*) [16])
                       (*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
            auVar51 = minps(auVar51,auVar14);
            auVar42 = maxps(auVar42,auVar14);
            auVar60 = auVar51._0_12_;
            auVar20 = auVar42._0_12_;
          } while (lVar4 != ((ulong)(uVar10 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar7 + 0x68);
      if (uVar3 == 0) {
        auVar29 = auVar2;
        auVar44 = auVar67;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar5 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x40);
        auVar51 = *(undefined1 (*) [16])(pNVar5 + 0x20);
        auVar38._8_4_ = auVar42._0_4_;
        auVar38._0_8_ = auVar42._8_8_;
        auVar38._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar38,auVar42);
        auVar18._4_4_ = auVar42._0_4_;
        auVar18._0_4_ = auVar42._4_4_;
        auVar18._8_4_ = auVar42._12_4_;
        auVar18._12_4_ = auVar42._8_4_;
        auVar14 = minps(auVar18,auVar42);
        auVar39._8_4_ = auVar51._0_4_;
        auVar39._0_8_ = auVar51._8_8_;
        auVar39._12_4_ = auVar51._4_4_;
        auVar42 = minps(auVar39,auVar51);
        auVar46._4_4_ = auVar42._0_4_;
        auVar46._0_4_ = auVar42._4_4_;
        auVar46._8_4_ = auVar42._12_4_;
        auVar46._12_4_ = auVar42._8_4_;
        auVar64 = minps(auVar46,auVar42);
        auVar42 = *(undefined1 (*) [16])pNVar5;
        auVar58._8_4_ = auVar42._0_4_;
        auVar58._0_8_ = auVar42._8_8_;
        auVar58._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar58,auVar42);
        auVar40._4_4_ = auVar42._0_4_;
        auVar40._0_4_ = auVar42._4_4_;
        auVar40._8_4_ = auVar42._12_4_;
        auVar40._12_4_ = auVar42._8_4_;
        auVar51 = minps(auVar40,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x30);
        auVar29._4_4_ = auVar64._0_4_;
        auVar29._0_4_ = auVar51._0_4_;
        auVar29._8_4_ = auVar14._0_4_;
        auVar51 = *(undefined1 (*) [16])(pNVar5 + 0x50);
        auVar47._8_4_ = auVar51._0_4_;
        auVar47._0_8_ = auVar51._8_8_;
        auVar47._12_4_ = auVar51._4_4_;
        auVar51 = maxps(auVar47,auVar51);
        auVar19._4_4_ = auVar51._0_4_;
        auVar19._0_4_ = auVar51._4_4_;
        auVar19._8_4_ = auVar51._12_4_;
        auVar19._12_4_ = auVar51._8_4_;
        auVar51 = maxps(auVar19,auVar51);
        auVar48._8_4_ = auVar42._0_4_;
        auVar48._0_8_ = auVar42._8_8_;
        auVar48._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar48,auVar42);
        auVar59._4_4_ = auVar42._0_4_;
        auVar59._0_4_ = auVar42._4_4_;
        auVar59._8_4_ = auVar42._12_4_;
        auVar59._12_4_ = auVar42._8_4_;
        auVar14 = maxps(auVar59,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x10);
        auVar66._8_4_ = auVar42._0_4_;
        auVar66._0_8_ = auVar42._8_8_;
        auVar66._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar66,auVar42);
        auVar49._4_4_ = auVar42._0_4_;
        auVar49._0_4_ = auVar42._4_4_;
        auVar49._8_4_ = auVar42._12_4_;
        auVar49._12_4_ = auVar42._8_4_;
        auVar42 = maxps(auVar49,auVar42);
        auVar44._4_4_ = auVar14._0_4_;
        auVar44._0_4_ = auVar42._0_4_;
        auVar44._8_4_ = auVar51._0_4_;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar9 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
                *(long *)(param_1 + 8);
        auVar42 = *(undefined1 (*) [16])
                   (*(long *)param_1 + (ulong)(*(uint *)(lVar9 + 0xc) & 0xc0ffffff) * 0x10);
        if ((int)(uVar10 + 1) < 2) {
          auVar29 = auVar42._0_12_;
          auVar44 = auVar42._0_12_;
        }
        else {
          lVar4 = 0;
          auVar51 = auVar42;
          do {
            puVar1 = (uint *)(lVar9 + 0x1c + lVar4);
            lVar4 = lVar4 + 0x10;
            auVar14 = *(undefined1 (*) [16])
                       (*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
            auVar42 = minps(auVar42,auVar14);
            auVar51 = maxps(auVar51,auVar14);
            auVar29 = auVar42._0_12_;
            auVar44 = auVar51._0_12_;
          } while (lVar4 != ((ulong)(uVar10 - 1) + 1) * 0x10);
        }
      }
      uVar3 = *(uint *)(pNVar7 + 0x6c);
      if (uVar3 == 0) {
        auVar53 = auVar2;
        auVar11 = auVar67;
      }
      else if ((uVar3 & 1) == 0) {
        pNVar5 = param_2 + (ulong)(uVar3 >> 1) * 0x70;
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x40);
        auVar51 = *(undefined1 (*) [16])(pNVar5 + 0x20);
        auVar55._8_4_ = auVar42._0_4_;
        auVar55._0_8_ = auVar42._8_8_;
        auVar55._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar55,auVar42);
        auVar13._4_4_ = auVar42._0_4_;
        auVar13._0_4_ = auVar42._4_4_;
        auVar13._8_4_ = auVar42._12_4_;
        auVar13._12_4_ = auVar42._8_4_;
        auVar14 = minps(auVar13,auVar42);
        auVar56._8_4_ = auVar51._0_4_;
        auVar56._0_8_ = auVar51._8_8_;
        auVar56._12_4_ = auVar51._4_4_;
        auVar42 = minps(auVar56,auVar51);
        auVar63._4_4_ = auVar42._0_4_;
        auVar63._0_4_ = auVar42._4_4_;
        auVar63._8_4_ = auVar42._12_4_;
        auVar63._12_4_ = auVar42._8_4_;
        auVar64 = minps(auVar63,auVar42);
        auVar42 = *(undefined1 (*) [16])pNVar5;
        auVar69._8_4_ = auVar42._0_4_;
        auVar69._0_8_ = auVar42._8_8_;
        auVar69._12_4_ = auVar42._4_4_;
        auVar42 = minps(auVar69,auVar42);
        auVar57._4_4_ = auVar42._0_4_;
        auVar57._0_4_ = auVar42._4_4_;
        auVar57._8_4_ = auVar42._12_4_;
        auVar57._12_4_ = auVar42._8_4_;
        auVar51 = minps(auVar57,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x30);
        auVar53._4_4_ = auVar64._0_4_;
        auVar53._0_4_ = auVar51._0_4_;
        auVar51 = *(undefined1 (*) [16])(pNVar5 + 0x50);
        auVar53._8_4_ = auVar14._0_4_;
        auVar15._8_4_ = auVar51._0_4_;
        auVar15._0_8_ = auVar51._8_8_;
        auVar15._12_4_ = auVar51._4_4_;
        auVar51 = maxps(auVar15,auVar51);
        auVar65._4_4_ = auVar51._0_4_;
        auVar65._0_4_ = auVar51._4_4_;
        auVar65._8_4_ = auVar51._12_4_;
        auVar65._12_4_ = auVar51._8_4_;
        auVar51 = maxps(auVar65,auVar51);
        auVar16._8_4_ = auVar42._0_4_;
        auVar16._0_8_ = auVar42._8_8_;
        auVar16._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar16,auVar42);
        auVar70._4_4_ = auVar42._0_4_;
        auVar70._0_4_ = auVar42._4_4_;
        auVar70._8_4_ = auVar42._12_4_;
        auVar70._12_4_ = auVar42._8_4_;
        auVar14 = maxps(auVar70,auVar42);
        auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x10);
        auVar71._8_4_ = auVar42._0_4_;
        auVar71._0_8_ = auVar42._8_8_;
        auVar71._12_4_ = auVar42._4_4_;
        auVar42 = maxps(auVar71,auVar42);
        auVar17._4_4_ = auVar42._0_4_;
        auVar17._0_4_ = auVar42._4_4_;
        auVar17._8_4_ = auVar42._12_4_;
        auVar17._12_4_ = auVar42._8_4_;
        auVar42 = maxps(auVar17,auVar42);
        auVar11._4_4_ = auVar14._0_4_;
        auVar11._0_4_ = auVar42._0_4_;
        auVar11._8_4_ = auVar51._0_4_;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0x14) & uVar3 >> 1;
        lVar9 = (long)(int)((uVar3 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
                *(long *)(param_1 + 8);
        auVar42 = *(undefined1 (*) [16])
                   (*(long *)param_1 + (ulong)(*(uint *)(lVar9 + 0xc) & 0xc0ffffff) * 0x10);
        if ((int)(uVar10 + 1) < 2) {
          auVar53 = auVar42._0_12_;
          auVar11 = auVar42._0_12_;
        }
        else {
          lVar4 = 0;
          auVar51 = auVar42;
          do {
            puVar1 = (uint *)(lVar9 + 0x1c + lVar4);
            lVar4 = lVar4 + 0x10;
            auVar14 = *(undefined1 (*) [16])
                       (*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
            auVar51 = minps(auVar51,auVar14);
            auVar42 = maxps(auVar42,auVar14);
            auVar53 = auVar51._0_12_;
            auVar11 = auVar42._0_12_;
          } while (lVar4 != ((ulong)(uVar10 - 1) + 1) * 0x10);
        }
      }
      auVar68._0_8_ = auVar29._0_8_;
      auVar62._0_8_ = auVar41._0_8_;
      auVar68._8_4_ = auVar29._4_4_;
      auVar68._12_4_ = auVar53._4_4_;
      auVar54._0_8_ = auVar44._0_8_;
      auVar30._0_8_ = auVar50._0_8_;
      auVar54._8_4_ = auVar44._4_4_;
      auVar54._12_4_ = auVar11._4_4_;
      auVar62._8_4_ = auVar41._4_4_;
      auVar62._12_4_ = auVar60._4_4_;
      auVar30._8_4_ = auVar50._4_4_;
      auVar30._12_4_ = auVar20._4_4_;
      *(ulong *)pNVar7 = CONCAT44(auVar60._0_4_,auVar41._0_4_);
      *(ulong *)(pNVar7 + 8) = CONCAT44(auVar53._0_4_,auVar29._0_4_);
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0x80 - (long)pNVar8))) =
           CONCAT44(auVar20._0_4_,auVar50._0_4_);
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0x80 - (long)pNVar8)) + 8) =
           CONCAT44(auVar11._0_4_,auVar44._0_4_);
      *(long *)(pNVar8 + (long)(pNVar6 + (0x90 - (long)pNVar8))) = auVar62._8_8_;
      *(long *)(pNVar8 + (long)(pNVar6 + (0x90 - (long)pNVar8)) + 8) = auVar68._8_8_;
      *(long *)(pNVar8 + (long)(pNVar6 + (0xa0 - (long)pNVar8))) = auVar30._8_8_;
      *(long *)(pNVar8 + (long)(pNVar6 + (0xa0 - (long)pNVar8)) + 8) = auVar54._8_8_;
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0xb0 - (long)pNVar8))) =
           CONCAT44(auVar60._8_4_,auVar41._8_4_);
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0xb0 - (long)pNVar8)) + 8) =
           CONCAT44(auVar53._8_4_,auVar29._8_4_);
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0xc0 - (long)pNVar8))) =
           CONCAT44(auVar20._8_4_,auVar50._8_4_);
      *(ulong *)(pNVar8 + (long)(pNVar6 + (0xc0 - (long)pNVar8)) + 8) =
           CONCAT44(auVar11._8_4_,auVar44._8_4_);
      pNVar7 = pNVar6;
    } while (param_2 + (long)param_3 * 0x70 <= pNVar6);
  }
  return;
}

