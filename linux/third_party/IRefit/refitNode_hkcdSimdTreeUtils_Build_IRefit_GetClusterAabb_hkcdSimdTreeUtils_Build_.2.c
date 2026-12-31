// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints> const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x116f810

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromPoints>>
               (GetClusterAabb *param_1,Node *param_2,Node *param_3)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  Node *pNVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar15 [12];
  undefined1 auVar14 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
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
  undefined1 auVar33 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [12];
  undefined1 auVar57 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  
  uVar5 = *(uint *)(param_3 + 0x60);
  uVar8 = g_vectorfConstants._536_4_;
  uVar2 = g_vectorfConstants._528_8_;
  auVar19 = g_vectorfConstants._528_12_;
  if (uVar5 == 0) {
    auVar57._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar57._8_4_ = uVar8 ^ 0x80000000;
    auVar15 = auVar19;
LAB_0116fa14:
    uVar5 = *(uint *)(param_3 + 100);
    if (uVar5 == 0) goto LAB_0116f8a8;
LAB_0116fa21:
    if ((uVar5 & 1) == 0) {
      pNVar4 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x40);
      auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x10);
      auVar26._8_4_ = auVar16._0_4_;
      auVar26._0_8_ = auVar16._8_8_;
      auVar26._12_4_ = auVar16._4_4_;
      auVar41 = minps(auVar26,auVar16);
      auVar16._4_4_ = auVar41._0_4_;
      auVar16._0_4_ = auVar41._4_4_;
      auVar16._8_4_ = auVar41._12_4_;
      auVar16._12_4_ = auVar41._8_4_;
      auVar41 = minps(auVar16,auVar41);
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x20);
      auVar34._8_4_ = auVar16._0_4_;
      auVar34._0_8_ = auVar16._8_8_;
      auVar34._12_4_ = auVar16._4_4_;
      auVar16 = minps(auVar34,auVar16);
      auVar27._4_4_ = auVar16._0_4_;
      auVar27._0_4_ = auVar16._4_4_;
      auVar27._8_4_ = auVar16._12_4_;
      auVar27._12_4_ = auVar16._8_4_;
      auVar62 = minps(auVar27,auVar16);
      auVar16 = *(undefined1 (*) [16])pNVar4;
      auVar48._8_4_ = auVar16._0_4_;
      auVar48._0_8_ = auVar16._8_8_;
      auVar48._12_4_ = auVar16._4_4_;
      auVar16 = minps(auVar48,auVar16);
      auVar35._4_4_ = auVar16._0_4_;
      auVar35._0_4_ = auVar16._4_4_;
      auVar35._8_4_ = auVar16._12_4_;
      auVar35._12_4_ = auVar16._8_4_;
      auVar16 = minps(auVar35,auVar16);
      auVar33._4_4_ = auVar62._0_4_;
      auVar33._0_4_ = auVar16._0_4_;
      auVar33._8_4_ = auVar41._0_4_;
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x50);
      auVar28._8_4_ = auVar16._0_4_;
      auVar28._0_8_ = auVar16._8_8_;
      auVar28._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar28,auVar16);
      auVar14._4_4_ = auVar16._0_4_;
      auVar14._0_4_ = auVar16._4_4_;
      auVar14._8_4_ = auVar16._12_4_;
      auVar14._12_4_ = auVar16._8_4_;
      auVar41 = maxps(auVar14,auVar16);
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x30);
      auVar49._8_4_ = auVar16._0_4_;
      auVar49._0_8_ = auVar16._8_8_;
      auVar49._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar49,auVar16);
      auVar29._4_4_ = auVar16._0_4_;
      auVar29._0_4_ = auVar16._4_4_;
      auVar29._8_4_ = auVar16._12_4_;
      auVar29._12_4_ = auVar16._8_4_;
      auVar16 = maxps(auVar29,auVar16);
      auVar50._8_4_ = auVar58._0_4_;
      auVar50._0_8_ = auVar58._8_8_;
      auVar50._12_4_ = auVar58._4_4_;
      auVar58 = maxps(auVar50,auVar58);
      auVar52._4_4_ = auVar58._0_4_;
      auVar52._0_4_ = auVar58._4_4_;
      auVar52._8_4_ = auVar58._12_4_;
      auVar52._12_4_ = auVar58._8_4_;
      auVar58 = maxps(auVar52,auVar58);
      auVar51._4_4_ = auVar16._0_4_;
      auVar51._0_4_ = auVar58._0_4_;
      auVar51._8_4_ = auVar41._0_4_;
      goto LAB_0116f8cc;
    }
    uVar7 = *(uint *)(param_1 + 0x14) & uVar5 >> 1;
    lVar6 = (long)(int)((uVar5 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    auVar16 = *(undefined1 (*) [16])
               (*(long *)param_1 + (ulong)(*(uint *)(lVar6 + 0xc) & 0xc0ffffff) * 0x10);
    auVar33 = auVar16._0_12_;
    if ((int)(uVar7 + 1) < 2) {
      auVar51 = auVar33;
      goto LAB_0116f8cc;
    }
    lVar3 = 0;
    auVar58 = auVar16;
    do {
      puVar1 = (uint *)(lVar6 + 0x1c + lVar3);
      lVar3 = lVar3 + 0x10;
      auVar41 = *(undefined1 (*) [16])(*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
      auVar16 = minps(auVar16,auVar41);
      auVar33 = auVar16._0_12_;
      auVar58 = maxps(auVar58,auVar41);
      auVar51 = auVar58._0_12_;
    } while (lVar3 != ((ulong)(uVar7 - 1) + 1) * 0x10);
    uVar5 = *(uint *)(param_3 + 0x68);
    if (uVar5 == 0) goto LAB_0116fab0;
LAB_0116f8d9:
    if ((uVar5 & 1) == 0) {
      pNVar4 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x40);
      auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x20);
      auVar11._8_4_ = auVar16._0_4_;
      auVar11._0_8_ = auVar16._8_8_;
      auVar11._12_4_ = auVar16._4_4_;
      auVar16 = minps(auVar11,auVar16);
      auVar24._4_4_ = auVar16._0_4_;
      auVar24._0_4_ = auVar16._4_4_;
      auVar24._8_4_ = auVar16._12_4_;
      auVar24._12_4_ = auVar16._8_4_;
      auVar41 = minps(auVar24,auVar16);
      auVar12._8_4_ = auVar58._0_4_;
      auVar12._0_8_ = auVar58._8_8_;
      auVar12._12_4_ = auVar58._4_4_;
      auVar16 = minps(auVar12,auVar58);
      auVar45._4_4_ = auVar16._0_4_;
      auVar45._0_4_ = auVar16._4_4_;
      auVar45._8_4_ = auVar16._12_4_;
      auVar45._12_4_ = auVar16._8_4_;
      auVar58 = minps(auVar45,auVar16);
      auVar16 = *(undefined1 (*) [16])pNVar4;
      auVar54._8_4_ = auVar16._0_4_;
      auVar54._0_8_ = auVar16._8_8_;
      auVar54._12_4_ = auVar16._4_4_;
      auVar16 = minps(auVar54,auVar16);
      auVar13._4_4_ = auVar16._0_4_;
      auVar13._0_4_ = auVar16._4_4_;
      auVar13._8_4_ = auVar16._12_4_;
      auVar13._12_4_ = auVar16._8_4_;
      auVar16 = minps(auVar13,auVar16);
      auVar9._4_4_ = auVar58._0_4_;
      auVar9._0_4_ = auVar16._0_4_;
      auVar9._8_4_ = auVar41._0_4_;
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x50);
      auVar46._8_4_ = auVar16._0_4_;
      auVar46._0_8_ = auVar16._8_8_;
      auVar46._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar46,auVar16);
      auVar25._4_4_ = auVar16._0_4_;
      auVar25._0_4_ = auVar16._4_4_;
      auVar25._8_4_ = auVar16._12_4_;
      auVar25._12_4_ = auVar16._8_4_;
      auVar58 = maxps(auVar25,auVar16);
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x30);
      auVar55._8_4_ = auVar16._0_4_;
      auVar55._0_8_ = auVar16._8_8_;
      auVar55._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar55,auVar16);
      auVar47._4_4_ = auVar16._0_4_;
      auVar47._0_4_ = auVar16._4_4_;
      auVar47._8_4_ = auVar16._12_4_;
      auVar47._12_4_ = auVar16._8_4_;
      auVar41 = maxps(auVar47,auVar16);
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x10);
      auVar64._8_4_ = auVar16._0_4_;
      auVar64._0_8_ = auVar16._8_8_;
      auVar64._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar64,auVar16);
      auVar56._4_4_ = auVar16._0_4_;
      auVar56._0_4_ = auVar16._4_4_;
      auVar56._8_4_ = auVar16._12_4_;
      auVar56._12_4_ = auVar16._8_4_;
      auVar16 = maxps(auVar56,auVar16);
      auVar53._4_4_ = auVar41._0_4_;
      auVar53._0_4_ = auVar16._0_4_;
      auVar53._8_4_ = auVar58._0_4_;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x14) & uVar5 >> 1;
      lVar6 = (long)(int)((uVar5 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
              *(long *)(param_1 + 8);
      auVar16 = *(undefined1 (*) [16])
                 (*(long *)param_1 + (ulong)(*(uint *)(lVar6 + 0xc) & 0xc0ffffff) * 0x10);
      auVar53 = auVar16._0_12_;
      if (1 < (int)(uVar7 + 1)) {
        lVar3 = 0;
        auVar58 = auVar16;
        do {
          puVar1 = (uint *)(lVar6 + 0x1c + lVar3);
          lVar3 = lVar3 + 0x10;
          auVar41 = *(undefined1 (*) [16])(*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
          auVar16 = minps(auVar16,auVar41);
          auVar9 = auVar16._0_12_;
          auVar58 = maxps(auVar58,auVar41);
          auVar53 = auVar58._0_12_;
        } while (lVar3 != ((ulong)(uVar7 - 1) + 1) * 0x10);
        uVar5 = *(uint *)(param_3 + 0x6c);
        goto joined_r0x0116fad9;
      }
      auVar9 = auVar53;
    }
  }
  else {
    if ((uVar5 & 1) == 0) {
      pNVar4 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x40);
      auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x20);
      auVar62._8_4_ = auVar16._0_4_;
      auVar62._0_8_ = auVar16._8_8_;
      auVar62._12_4_ = auVar16._4_4_;
      auVar62 = minps(auVar62,auVar16);
      auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x10);
      auVar41._4_4_ = auVar62._0_4_;
      auVar41._0_4_ = auVar62._4_4_;
      auVar41._8_4_ = auVar62._12_4_;
      auVar41._12_4_ = auVar62._8_4_;
      auVar41 = minps(auVar41,auVar62);
      auVar17._8_4_ = auVar58._0_4_;
      auVar17._0_8_ = auVar58._8_8_;
      auVar17._12_4_ = auVar58._4_4_;
      auVar58 = minps(auVar17,auVar58);
      auVar30._4_4_ = auVar58._0_4_;
      auVar30._0_4_ = auVar58._4_4_;
      auVar30._8_4_ = auVar58._12_4_;
      auVar30._12_4_ = auVar58._8_4_;
      auVar62 = minps(auVar30,auVar58);
      auVar58 = *(undefined1 (*) [16])pNVar4;
      auVar36._8_4_ = auVar58._0_4_;
      auVar36._0_8_ = auVar58._8_8_;
      auVar36._12_4_ = auVar58._4_4_;
      auVar58 = minps(auVar36,auVar58);
      auVar18._4_4_ = auVar58._0_4_;
      auVar18._0_4_ = auVar58._4_4_;
      auVar18._8_4_ = auVar58._12_4_;
      auVar18._12_4_ = auVar58._8_4_;
      auVar58 = minps(auVar18,auVar58);
      auVar15._4_4_ = auVar62._0_4_;
      auVar15._0_4_ = auVar58._0_4_;
      auVar15._8_4_ = auVar41._0_4_;
      auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x50);
      auVar31._8_4_ = auVar58._0_4_;
      auVar31._0_8_ = auVar58._8_8_;
      auVar31._12_4_ = auVar58._4_4_;
      auVar41 = maxps(auVar31,auVar58);
      auVar58._4_4_ = auVar41._0_4_;
      auVar58._0_4_ = auVar41._4_4_;
      auVar58._8_4_ = auVar41._12_4_;
      auVar58._12_4_ = auVar41._8_4_;
      auVar41 = maxps(auVar58,auVar41);
      auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x30);
      auVar37._8_4_ = auVar58._0_4_;
      auVar37._0_8_ = auVar58._8_8_;
      auVar37._12_4_ = auVar58._4_4_;
      auVar58 = maxps(auVar37,auVar58);
      auVar32._4_4_ = auVar58._0_4_;
      auVar32._0_4_ = auVar58._4_4_;
      auVar32._8_4_ = auVar58._12_4_;
      auVar32._12_4_ = auVar58._8_4_;
      auVar58 = maxps(auVar32,auVar58);
      auVar38._8_4_ = auVar16._0_4_;
      auVar38._0_8_ = auVar16._8_8_;
      auVar38._12_4_ = auVar16._4_4_;
      auVar16 = maxps(auVar38,auVar16);
      auVar59._4_4_ = auVar16._0_4_;
      auVar59._0_4_ = auVar16._4_4_;
      auVar59._8_4_ = auVar16._12_4_;
      auVar59._12_4_ = auVar16._8_4_;
      auVar16 = maxps(auVar59,auVar16);
      auVar57._4_4_ = auVar58._0_4_;
      auVar57._0_4_ = auVar16._0_4_;
      auVar57._8_4_ = auVar41._0_4_;
      goto LAB_0116fa14;
    }
    uVar7 = *(uint *)(param_1 + 0x14) & uVar5 >> 1;
    lVar6 = (long)(int)((uVar5 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    auVar16 = *(undefined1 (*) [16])
               (*(long *)param_1 + (ulong)(*(uint *)(lVar6 + 0xc) & 0xc0ffffff) * 0x10);
    auVar57 = auVar16._0_12_;
    if ((int)(uVar7 + 1) < 2) {
      auVar15 = auVar57;
      goto LAB_0116fa14;
    }
    lVar3 = 0;
    auVar58 = auVar16;
    do {
      puVar1 = (uint *)(lVar6 + 0x1c + lVar3);
      lVar3 = lVar3 + 0x10;
      auVar41 = *(undefined1 (*) [16])(*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
      auVar16 = minps(auVar16,auVar41);
      auVar15 = auVar16._0_12_;
      auVar58 = maxps(auVar58,auVar41);
      auVar57 = auVar58._0_12_;
    } while (lVar3 != ((ulong)(uVar7 - 1) + 1) * 0x10);
    uVar5 = *(uint *)(param_3 + 100);
    if (uVar5 != 0) goto LAB_0116fa21;
LAB_0116f8a8:
    auVar51._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar51._8_4_ = uVar8 ^ 0x80000000;
    auVar33 = auVar19;
LAB_0116f8cc:
    uVar5 = *(uint *)(param_3 + 0x68);
    if (uVar5 != 0) goto LAB_0116f8d9;
LAB_0116fab0:
    auVar53._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar53._8_4_ = uVar8 ^ 0x80000000;
    auVar9 = auVar19;
  }
  uVar5 = *(uint *)(param_3 + 0x6c);
joined_r0x0116fad9:
  if (uVar5 == 0) {
    auVar39._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar39._8_4_ = uVar8 ^ 0x80000000;
  }
  else if ((uVar5 & 1) == 0) {
    pNVar4 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
    auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x40);
    auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x20);
    auVar21._8_4_ = auVar16._0_4_;
    auVar21._0_8_ = auVar16._8_8_;
    auVar21._12_4_ = auVar16._4_4_;
    auVar16 = minps(auVar21,auVar16);
    auVar40._4_4_ = auVar16._0_4_;
    auVar40._0_4_ = auVar16._4_4_;
    auVar40._8_4_ = auVar16._12_4_;
    auVar40._12_4_ = auVar16._8_4_;
    auVar41 = minps(auVar40,auVar16);
    auVar22._8_4_ = auVar58._0_4_;
    auVar22._0_8_ = auVar58._8_8_;
    auVar22._12_4_ = auVar58._4_4_;
    auVar16 = minps(auVar22,auVar58);
    auVar61._4_4_ = auVar16._0_4_;
    auVar61._0_4_ = auVar16._4_4_;
    auVar61._8_4_ = auVar16._12_4_;
    auVar61._12_4_ = auVar16._8_4_;
    auVar62 = minps(auVar61,auVar16);
    auVar16 = *(undefined1 (*) [16])pNVar4;
    auVar66._8_4_ = auVar16._0_4_;
    auVar66._0_8_ = auVar16._8_8_;
    auVar66._12_4_ = auVar16._4_4_;
    auVar16 = minps(auVar66,auVar16);
    auVar23._4_4_ = auVar16._0_4_;
    auVar23._0_4_ = auVar16._4_4_;
    auVar23._8_4_ = auVar16._12_4_;
    auVar23._12_4_ = auVar16._8_4_;
    auVar58 = minps(auVar23,auVar16);
    auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x30);
    auVar19._4_4_ = auVar62._0_4_;
    auVar19._0_4_ = auVar58._0_4_;
    auVar58 = *(undefined1 (*) [16])(pNVar4 + 0x50);
    auVar19._8_4_ = auVar41._0_4_;
    auVar42._8_4_ = auVar58._0_4_;
    auVar42._0_8_ = auVar58._8_8_;
    auVar42._12_4_ = auVar58._4_4_;
    auVar58 = maxps(auVar42,auVar58);
    auVar63._4_4_ = auVar58._0_4_;
    auVar63._0_4_ = auVar58._4_4_;
    auVar63._8_4_ = auVar58._12_4_;
    auVar63._12_4_ = auVar58._8_4_;
    auVar58 = maxps(auVar63,auVar58);
    auVar43._8_4_ = auVar16._0_4_;
    auVar43._0_8_ = auVar16._8_8_;
    auVar43._12_4_ = auVar16._4_4_;
    auVar16 = maxps(auVar43,auVar16);
    auVar67._4_4_ = auVar16._0_4_;
    auVar67._0_4_ = auVar16._4_4_;
    auVar67._8_4_ = auVar16._12_4_;
    auVar67._12_4_ = auVar16._8_4_;
    auVar41 = maxps(auVar67,auVar16);
    auVar16 = *(undefined1 (*) [16])(pNVar4 + 0x10);
    auVar68._8_4_ = auVar16._0_4_;
    auVar68._0_8_ = auVar16._8_8_;
    auVar68._12_4_ = auVar16._4_4_;
    auVar16 = maxps(auVar68,auVar16);
    auVar44._4_4_ = auVar16._0_4_;
    auVar44._0_4_ = auVar16._4_4_;
    auVar44._8_4_ = auVar16._12_4_;
    auVar44._12_4_ = auVar16._8_4_;
    auVar16 = maxps(auVar44,auVar16);
    auVar39._4_4_ = auVar41._0_4_;
    auVar39._0_4_ = auVar16._0_4_;
    auVar39._8_4_ = auVar58._0_4_;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x14) & uVar5 >> 1;
    lVar6 = (long)(int)((uVar5 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    auVar16 = *(undefined1 (*) [16])
               (*(long *)param_1 + (ulong)(*(uint *)(lVar6 + 0xc) & 0xc0ffffff) * 0x10);
    auVar19 = auVar16._0_12_;
    if ((int)(uVar8 + 1) < 2) {
      auVar39 = auVar19;
    }
    else {
      lVar3 = 0;
      auVar58 = auVar16;
      do {
        puVar1 = (uint *)(lVar6 + 0x1c + lVar3);
        lVar3 = lVar3 + 0x10;
        auVar41 = *(undefined1 (*) [16])(*(long *)param_1 + (ulong)(*puVar1 & 0xc0ffffff) * 0x10);
        auVar16 = minps(auVar16,auVar41);
        auVar19 = auVar16._0_12_;
        auVar58 = maxps(auVar58,auVar41);
        auVar39 = auVar58._0_12_;
      } while (lVar3 != ((ulong)(uVar8 - 1) + 1) * 0x10);
    }
  }
  auVar60._0_8_ = auVar15._0_8_;
  auVar65._0_8_ = auVar9._0_8_;
  auVar10._0_8_ = auVar57._0_8_;
  auVar60._8_4_ = auVar15._4_4_;
  auVar60._12_4_ = auVar33._4_4_;
  auVar65._8_4_ = auVar9._4_4_;
  auVar65._12_4_ = auVar19._4_4_;
  auVar10._8_4_ = auVar57._4_4_;
  auVar10._12_4_ = auVar51._4_4_;
  auVar20._0_8_ = auVar53._0_8_;
  auVar20._8_4_ = auVar53._4_4_;
  auVar20._12_4_ = auVar39._4_4_;
  *(ulong *)param_3 = CONCAT44(auVar33._0_4_,auVar15._0_4_);
  *(ulong *)(param_3 + 8) = CONCAT44(auVar19._0_4_,auVar9._0_4_);
  *(ulong *)(param_3 + 0x10) = CONCAT44(auVar51._0_4_,auVar57._0_4_);
  *(ulong *)(param_3 + 0x18) = CONCAT44(auVar39._0_4_,auVar53._0_4_);
  *(long *)(param_3 + 0x20) = auVar60._8_8_;
  *(long *)(param_3 + 0x28) = auVar65._8_8_;
  *(long *)(param_3 + 0x30) = auVar10._8_8_;
  *(long *)(param_3 + 0x38) = auVar20._8_8_;
  *(ulong *)(param_3 + 0x40) = CONCAT44(auVar33._8_4_,auVar15._8_4_);
  *(ulong *)(param_3 + 0x48) = CONCAT44(auVar19._8_4_,auVar9._8_4_);
  *(ulong *)(param_3 + 0x50) = CONCAT44(auVar51._8_4_,auVar57._8_4_);
  *(ulong *)(param_3 + 0x58) = CONCAT44(auVar39._8_4_,auVar53._8_4_);
  return;
}

