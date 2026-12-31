// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x1173480

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>>
               (GetClusterAabb *param_1,Node *param_2,Node *param_3)

{
  uint *puVar1;
  ulong uVar2;
  undefined1 (*pauVar3) [16];
  long lVar4;
  Node *pNVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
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
  undefined1 auVar30 [12];
  undefined1 auVar37 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [12];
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
  undefined1 auVar51 [16];
  undefined1 auVar52 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [12];
  undefined1 auVar58 [12];
  undefined1 auVar57 [16];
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
  undefined1 auVar69 [16];
  
  uVar6 = *(uint *)(param_3 + 0x60);
  uVar9 = g_vectorfConstants._536_4_;
  uVar2 = g_vectorfConstants._528_8_;
  auVar10 = g_vectorfConstants._528_12_;
  if (uVar6 == 0) {
    auVar58._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar58._8_4_ = uVar9 ^ 0x80000000;
    auVar37 = auVar10;
LAB_01173684:
    uVar6 = *(uint *)(param_3 + 100);
    if (uVar6 == 0) goto LAB_0117351f;
LAB_01173691:
    if ((uVar6 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar6 >> 1) * 0x70;
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar23._8_4_ = auVar38._0_4_;
      auVar23._0_8_ = auVar38._8_8_;
      auVar23._12_4_ = auVar38._4_4_;
      auVar42 = minps(auVar23,auVar38);
      auVar38._4_4_ = auVar42._0_4_;
      auVar38._0_4_ = auVar42._4_4_;
      auVar38._8_4_ = auVar42._12_4_;
      auVar38._12_4_ = auVar42._8_4_;
      auVar42 = minps(auVar38,auVar42);
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar31._8_4_ = auVar38._0_4_;
      auVar31._0_8_ = auVar38._8_8_;
      auVar31._12_4_ = auVar38._4_4_;
      auVar38 = minps(auVar31,auVar38);
      auVar24._4_4_ = auVar38._0_4_;
      auVar24._0_4_ = auVar38._4_4_;
      auVar24._8_4_ = auVar38._12_4_;
      auVar24._12_4_ = auVar38._8_4_;
      auVar63 = minps(auVar24,auVar38);
      auVar38 = *(undefined1 (*) [16])pNVar5;
      auVar49._8_4_ = auVar38._0_4_;
      auVar49._0_8_ = auVar38._8_8_;
      auVar49._12_4_ = auVar38._4_4_;
      auVar38 = minps(auVar49,auVar38);
      auVar32._4_4_ = auVar38._0_4_;
      auVar32._0_4_ = auVar38._4_4_;
      auVar32._8_4_ = auVar38._12_4_;
      auVar32._12_4_ = auVar38._8_4_;
      auVar38 = minps(auVar32,auVar38);
      auVar30._4_4_ = auVar63._0_4_;
      auVar30._0_4_ = auVar38._0_4_;
      auVar30._8_4_ = auVar42._0_4_;
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      auVar25._8_4_ = auVar38._0_4_;
      auVar25._0_8_ = auVar38._8_8_;
      auVar25._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar25,auVar38);
      auVar17._4_4_ = auVar38._0_4_;
      auVar17._0_4_ = auVar38._4_4_;
      auVar17._8_4_ = auVar38._12_4_;
      auVar17._12_4_ = auVar38._8_4_;
      auVar42 = maxps(auVar17,auVar38);
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar50._8_4_ = auVar38._0_4_;
      auVar50._0_8_ = auVar38._8_8_;
      auVar50._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar50,auVar38);
      auVar26._4_4_ = auVar38._0_4_;
      auVar26._0_4_ = auVar38._4_4_;
      auVar26._8_4_ = auVar38._12_4_;
      auVar26._12_4_ = auVar38._8_4_;
      auVar38 = maxps(auVar26,auVar38);
      auVar51._8_4_ = auVar59._0_4_;
      auVar51._0_8_ = auVar59._8_8_;
      auVar51._12_4_ = auVar59._4_4_;
      auVar59 = maxps(auVar51,auVar59);
      auVar57._4_4_ = auVar59._0_4_;
      auVar57._0_4_ = auVar59._4_4_;
      auVar57._8_4_ = auVar59._12_4_;
      auVar57._12_4_ = auVar59._8_4_;
      auVar59 = maxps(auVar57,auVar59);
      auVar56._4_4_ = auVar38._0_4_;
      auVar56._0_4_ = auVar59._0_4_;
      auVar56._8_4_ = auVar42._0_4_;
      goto LAB_01173543;
    }
    uVar8 = *(uint *)(param_1 + 0x14) & uVar6 >> 1;
    lVar7 = (long)(int)((uVar6 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    pauVar3 = (undefined1 (*) [16])
              ((ulong)(*(uint *)(lVar7 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
    auVar38 = *pauVar3;
    auVar30 = auVar38._0_12_;
    auVar59 = pauVar3[1];
    auVar56 = auVar59._0_12_;
    if ((int)(uVar8 + 1) < 2) goto LAB_01173543;
    lVar4 = 0;
    do {
      puVar1 = (uint *)(lVar7 + 0x1c + lVar4);
      lVar4 = lVar4 + 0x10;
      pauVar3 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1);
      auVar38 = minps(auVar38,*pauVar3);
      auVar30 = auVar38._0_12_;
      auVar59 = maxps(auVar59,pauVar3[1]);
      auVar56 = auVar59._0_12_;
    } while (lVar4 != ((ulong)(uVar8 - 1) + 1) * 0x10);
    uVar6 = *(uint *)(param_3 + 0x68);
    if (uVar6 == 0) goto LAB_0117371f;
LAB_01173550:
    if ((uVar6 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar6 >> 1) * 0x70;
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar20._8_4_ = auVar38._0_4_;
      auVar20._0_8_ = auVar38._8_8_;
      auVar20._12_4_ = auVar38._4_4_;
      auVar38 = minps(auVar20,auVar38);
      auVar15._4_4_ = auVar38._0_4_;
      auVar15._0_4_ = auVar38._4_4_;
      auVar15._8_4_ = auVar38._12_4_;
      auVar15._12_4_ = auVar38._8_4_;
      auVar42 = minps(auVar15,auVar38);
      auVar21._8_4_ = auVar59._0_4_;
      auVar21._0_8_ = auVar59._8_8_;
      auVar21._12_4_ = auVar59._4_4_;
      auVar38 = minps(auVar21,auVar59);
      auVar46._4_4_ = auVar38._0_4_;
      auVar46._0_4_ = auVar38._4_4_;
      auVar46._8_4_ = auVar38._12_4_;
      auVar46._12_4_ = auVar38._8_4_;
      auVar59 = minps(auVar46,auVar38);
      auVar38 = *(undefined1 (*) [16])pNVar5;
      auVar53._8_4_ = auVar38._0_4_;
      auVar53._0_8_ = auVar38._8_8_;
      auVar53._12_4_ = auVar38._4_4_;
      auVar38 = minps(auVar53,auVar38);
      auVar22._4_4_ = auVar38._0_4_;
      auVar22._0_4_ = auVar38._4_4_;
      auVar22._8_4_ = auVar38._12_4_;
      auVar22._12_4_ = auVar38._8_4_;
      auVar38 = minps(auVar22,auVar38);
      auVar18._4_4_ = auVar59._0_4_;
      auVar18._0_4_ = auVar38._0_4_;
      auVar18._8_4_ = auVar42._0_4_;
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      auVar47._8_4_ = auVar38._0_4_;
      auVar47._0_8_ = auVar38._8_8_;
      auVar47._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar47,auVar38);
      auVar16._4_4_ = auVar38._0_4_;
      auVar16._0_4_ = auVar38._4_4_;
      auVar16._8_4_ = auVar38._12_4_;
      auVar16._12_4_ = auVar38._8_4_;
      auVar59 = maxps(auVar16,auVar38);
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar54._8_4_ = auVar38._0_4_;
      auVar54._0_8_ = auVar38._8_8_;
      auVar54._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar54,auVar38);
      auVar48._4_4_ = auVar38._0_4_;
      auVar48._0_4_ = auVar38._4_4_;
      auVar48._8_4_ = auVar38._12_4_;
      auVar48._12_4_ = auVar38._8_4_;
      auVar42 = maxps(auVar48,auVar38);
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar65._8_4_ = auVar38._0_4_;
      auVar65._0_8_ = auVar38._8_8_;
      auVar65._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar65,auVar38);
      auVar55._4_4_ = auVar38._0_4_;
      auVar55._0_4_ = auVar38._4_4_;
      auVar55._8_4_ = auVar38._12_4_;
      auVar55._12_4_ = auVar38._8_4_;
      auVar38 = maxps(auVar55,auVar38);
      auVar52._4_4_ = auVar42._0_4_;
      auVar52._0_4_ = auVar38._0_4_;
      auVar52._8_4_ = auVar59._0_4_;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x14) & uVar6 >> 1;
      lVar7 = (long)(int)((uVar6 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
              *(long *)(param_1 + 8);
      pauVar3 = (undefined1 (*) [16])
                ((ulong)(*(uint *)(lVar7 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
      auVar38 = *pauVar3;
      auVar59 = pauVar3[1];
      auVar52 = auVar59._0_12_;
      auVar18 = auVar38._0_12_;
      if (1 < (int)(uVar8 + 1)) {
        lVar4 = 0;
        do {
          puVar1 = (uint *)(lVar7 + 0x1c + lVar4);
          lVar4 = lVar4 + 0x10;
          pauVar3 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1);
          auVar38 = minps(auVar38,*pauVar3);
          auVar18 = auVar38._0_12_;
          auVar59 = maxps(auVar59,pauVar3[1]);
          auVar52 = auVar59._0_12_;
        } while (lVar4 != ((ulong)(uVar8 - 1) + 1) * 0x10);
        uVar6 = *(uint *)(param_3 + 0x6c);
        goto joined_r0x01173748;
      }
    }
  }
  else {
    if ((uVar6 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar6 >> 1) * 0x70;
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar59 = *(undefined1 (*) [16])pNVar5;
      auVar63._8_4_ = auVar38._0_4_;
      auVar63._0_8_ = auVar38._8_8_;
      auVar63._12_4_ = auVar38._4_4_;
      auVar63 = minps(auVar63,auVar38);
      auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar42._4_4_ = auVar63._0_4_;
      auVar42._0_4_ = auVar63._4_4_;
      auVar42._8_4_ = auVar63._12_4_;
      auVar42._12_4_ = auVar63._8_4_;
      auVar63 = minps(auVar42,auVar63);
      auVar42 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar33._8_4_ = auVar42._0_4_;
      auVar33._0_8_ = auVar42._8_8_;
      auVar33._12_4_ = auVar42._4_4_;
      auVar42 = minps(auVar33,auVar42);
      auVar27._4_4_ = auVar42._0_4_;
      auVar27._0_4_ = auVar42._4_4_;
      auVar27._8_4_ = auVar42._12_4_;
      auVar27._12_4_ = auVar42._8_4_;
      auVar42 = minps(auVar27,auVar42);
      auVar34._8_4_ = auVar59._0_4_;
      auVar34._0_8_ = auVar59._8_8_;
      auVar34._12_4_ = auVar59._4_4_;
      auVar59 = minps(auVar34,auVar59);
      auVar39._4_4_ = auVar59._0_4_;
      auVar39._0_4_ = auVar59._4_4_;
      auVar39._8_4_ = auVar59._12_4_;
      auVar39._12_4_ = auVar59._8_4_;
      auVar59 = minps(auVar39,auVar59);
      auVar37._4_4_ = auVar42._0_4_;
      auVar37._0_4_ = auVar59._0_4_;
      auVar37._8_4_ = auVar63._0_4_;
      auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      auVar28._8_4_ = auVar59._0_4_;
      auVar28._0_8_ = auVar59._8_8_;
      auVar28._12_4_ = auVar59._4_4_;
      auVar42 = maxps(auVar28,auVar59);
      auVar59._4_4_ = auVar42._0_4_;
      auVar59._0_4_ = auVar42._4_4_;
      auVar59._8_4_ = auVar42._12_4_;
      auVar59._12_4_ = auVar42._8_4_;
      auVar42 = maxps(auVar59,auVar42);
      auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar35._8_4_ = auVar59._0_4_;
      auVar35._0_8_ = auVar59._8_8_;
      auVar35._12_4_ = auVar59._4_4_;
      auVar59 = maxps(auVar35,auVar59);
      auVar29._4_4_ = auVar59._0_4_;
      auVar29._0_4_ = auVar59._4_4_;
      auVar29._8_4_ = auVar59._12_4_;
      auVar29._12_4_ = auVar59._8_4_;
      auVar59 = maxps(auVar29,auVar59);
      auVar36._8_4_ = auVar38._0_4_;
      auVar36._0_8_ = auVar38._8_8_;
      auVar36._12_4_ = auVar38._4_4_;
      auVar38 = maxps(auVar36,auVar38);
      auVar60._4_4_ = auVar38._0_4_;
      auVar60._0_4_ = auVar38._4_4_;
      auVar60._8_4_ = auVar38._12_4_;
      auVar60._12_4_ = auVar38._8_4_;
      auVar38 = maxps(auVar60,auVar38);
      auVar58._4_4_ = auVar59._0_4_;
      auVar58._0_4_ = auVar38._0_4_;
      auVar58._8_4_ = auVar42._0_4_;
      goto LAB_01173684;
    }
    uVar8 = *(uint *)(param_1 + 0x14) & uVar6 >> 1;
    lVar7 = (long)(int)((uVar6 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    pauVar3 = (undefined1 (*) [16])
              ((ulong)(*(uint *)(lVar7 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
    auVar38 = *pauVar3;
    auVar59 = pauVar3[1];
    auVar58 = auVar59._0_12_;
    auVar37 = auVar38._0_12_;
    if ((int)(uVar8 + 1) < 2) goto LAB_01173684;
    lVar4 = 0;
    do {
      puVar1 = (uint *)(lVar7 + 0x1c + lVar4);
      lVar4 = lVar4 + 0x10;
      pauVar3 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1);
      auVar38 = minps(auVar38,*pauVar3);
      auVar37 = auVar38._0_12_;
      auVar59 = maxps(auVar59,pauVar3[1]);
      auVar58 = auVar59._0_12_;
    } while (lVar4 != ((ulong)(uVar8 - 1) + 1) * 0x10);
    uVar6 = *(uint *)(param_3 + 100);
    if (uVar6 != 0) goto LAB_01173691;
LAB_0117351f:
    auVar56._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar56._8_4_ = uVar9 ^ 0x80000000;
    auVar30 = auVar10;
LAB_01173543:
    uVar6 = *(uint *)(param_3 + 0x68);
    if (uVar6 != 0) goto LAB_01173550;
LAB_0117371f:
    auVar52._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar52._8_4_ = uVar9 ^ 0x80000000;
    auVar18 = auVar10;
  }
  uVar6 = *(uint *)(param_3 + 0x6c);
joined_r0x01173748:
  if (uVar6 == 0) {
    auVar40._0_8_ = uVar2 ^ 0x8000000080000000;
    auVar40._8_4_ = uVar9 ^ 0x80000000;
  }
  else if ((uVar6 & 1) == 0) {
    pNVar5 = param_2 + (ulong)(uVar6 >> 1) * 0x70;
    auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x40);
    auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x20);
    auVar12._8_4_ = auVar38._0_4_;
    auVar12._0_8_ = auVar38._8_8_;
    auVar12._12_4_ = auVar38._4_4_;
    auVar38 = minps(auVar12,auVar38);
    auVar41._4_4_ = auVar38._0_4_;
    auVar41._0_4_ = auVar38._4_4_;
    auVar41._8_4_ = auVar38._12_4_;
    auVar41._12_4_ = auVar38._8_4_;
    auVar42 = minps(auVar41,auVar38);
    auVar13._8_4_ = auVar59._0_4_;
    auVar13._0_8_ = auVar59._8_8_;
    auVar13._12_4_ = auVar59._4_4_;
    auVar38 = minps(auVar13,auVar59);
    auVar62._4_4_ = auVar38._0_4_;
    auVar62._0_4_ = auVar38._4_4_;
    auVar62._8_4_ = auVar38._12_4_;
    auVar62._12_4_ = auVar38._8_4_;
    auVar63 = minps(auVar62,auVar38);
    auVar38 = *(undefined1 (*) [16])pNVar5;
    auVar67._8_4_ = auVar38._0_4_;
    auVar67._0_8_ = auVar38._8_8_;
    auVar67._12_4_ = auVar38._4_4_;
    auVar38 = minps(auVar67,auVar38);
    auVar14._4_4_ = auVar38._0_4_;
    auVar14._0_4_ = auVar38._4_4_;
    auVar14._8_4_ = auVar38._12_4_;
    auVar14._12_4_ = auVar38._8_4_;
    auVar59 = minps(auVar14,auVar38);
    auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x30);
    auVar10._4_4_ = auVar63._0_4_;
    auVar10._0_4_ = auVar59._0_4_;
    auVar59 = *(undefined1 (*) [16])(pNVar5 + 0x50);
    auVar10._8_4_ = auVar42._0_4_;
    auVar43._8_4_ = auVar59._0_4_;
    auVar43._0_8_ = auVar59._8_8_;
    auVar43._12_4_ = auVar59._4_4_;
    auVar59 = maxps(auVar43,auVar59);
    auVar64._4_4_ = auVar59._0_4_;
    auVar64._0_4_ = auVar59._4_4_;
    auVar64._8_4_ = auVar59._12_4_;
    auVar64._12_4_ = auVar59._8_4_;
    auVar59 = maxps(auVar64,auVar59);
    auVar44._8_4_ = auVar38._0_4_;
    auVar44._0_8_ = auVar38._8_8_;
    auVar44._12_4_ = auVar38._4_4_;
    auVar38 = maxps(auVar44,auVar38);
    auVar68._4_4_ = auVar38._0_4_;
    auVar68._0_4_ = auVar38._4_4_;
    auVar68._8_4_ = auVar38._12_4_;
    auVar68._12_4_ = auVar38._8_4_;
    auVar42 = maxps(auVar68,auVar38);
    auVar38 = *(undefined1 (*) [16])(pNVar5 + 0x10);
    auVar69._8_4_ = auVar38._0_4_;
    auVar69._0_8_ = auVar38._8_8_;
    auVar69._12_4_ = auVar38._4_4_;
    auVar38 = maxps(auVar69,auVar38);
    auVar45._4_4_ = auVar38._0_4_;
    auVar45._0_4_ = auVar38._4_4_;
    auVar45._8_4_ = auVar38._12_4_;
    auVar45._12_4_ = auVar38._8_4_;
    auVar38 = maxps(auVar45,auVar38);
    auVar40._4_4_ = auVar42._0_4_;
    auVar40._0_4_ = auVar38._0_4_;
    auVar40._8_4_ = auVar59._0_4_;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x14) & uVar6 >> 1;
    lVar7 = (long)(int)((uVar6 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f)) * 0x10 +
            *(long *)(param_1 + 8);
    pauVar3 = (undefined1 (*) [16])
              ((ulong)(*(uint *)(lVar7 + 0xc) & 0xc0ffffff) * 0x20 + *(long *)param_1);
    auVar38 = *pauVar3;
    auVar10 = auVar38._0_12_;
    auVar59 = pauVar3[1];
    auVar40 = auVar59._0_12_;
    if (1 < (int)(uVar9 + 1)) {
      lVar4 = 0;
      do {
        puVar1 = (uint *)(lVar7 + 0x1c + lVar4);
        lVar4 = lVar4 + 0x10;
        pauVar3 = (undefined1 (*) [16])((ulong)(*puVar1 & 0xc0ffffff) * 0x20 + *(long *)param_1);
        auVar38 = minps(auVar38,*pauVar3);
        auVar10 = auVar38._0_12_;
        auVar59 = maxps(auVar59,pauVar3[1]);
        auVar40 = auVar59._0_12_;
      } while (lVar4 != ((ulong)(uVar9 - 1) + 1) * 0x10);
    }
  }
  auVar66._0_8_ = auVar18._0_8_;
  auVar61._0_8_ = auVar37._0_8_;
  auVar66._8_4_ = auVar18._4_4_;
  auVar66._12_4_ = auVar10._4_4_;
  auVar11._0_8_ = auVar58._0_8_;
  auVar61._8_4_ = auVar37._4_4_;
  auVar61._12_4_ = auVar30._4_4_;
  auVar11._8_4_ = auVar58._4_4_;
  auVar11._12_4_ = auVar56._4_4_;
  auVar19._0_8_ = auVar52._0_8_;
  auVar19._8_4_ = auVar52._4_4_;
  auVar19._12_4_ = auVar40._4_4_;
  *(ulong *)param_3 = CONCAT44(auVar30._0_4_,auVar37._0_4_);
  *(ulong *)(param_3 + 8) = CONCAT44(auVar10._0_4_,auVar18._0_4_);
  *(ulong *)(param_3 + 0x10) = CONCAT44(auVar56._0_4_,auVar58._0_4_);
  *(ulong *)(param_3 + 0x18) = CONCAT44(auVar40._0_4_,auVar52._0_4_);
  *(long *)(param_3 + 0x20) = auVar61._8_8_;
  *(long *)(param_3 + 0x28) = auVar66._8_8_;
  *(long *)(param_3 + 0x30) = auVar11._8_8_;
  *(long *)(param_3 + 0x38) = auVar19._8_8_;
  *(ulong *)(param_3 + 0x40) = CONCAT44(auVar30._8_4_,auVar37._8_4_);
  *(ulong *)(param_3 + 0x48) = CONCAT44(auVar10._8_4_,auVar18._8_4_);
  *(ulong *)(param_3 + 0x50) = CONCAT44(auVar56._8_4_,auVar58._8_4_);
  *(ulong *)(param_3 + 0x58) = CONCAT44(auVar40._8_4_,auVar52._8_4_);
  return;
}

