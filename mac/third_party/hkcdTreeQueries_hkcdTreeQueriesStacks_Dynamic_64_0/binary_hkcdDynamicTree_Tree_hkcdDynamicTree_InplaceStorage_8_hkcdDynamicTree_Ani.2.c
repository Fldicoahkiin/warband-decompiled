// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>  macOS 0x1007918a0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> >, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> > > >, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery> >(bool,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> > const&,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> > const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> > > >&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>&,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> >::NodeContext const*,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> >::NodeContext const*) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
               (bool param_1,Tree *param_2,Tree *param_3,Dynamic *param_4,AllPairsWrapper *param_5,
               NodeContext *param_6,NodeContext *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long *plVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  Tree *pTVar19;
  Tree *pTVar20;
  Tree *pTVar21;
  long lVar22;
  Tree *pTVar23;
  Tree *pTVar24;
  Tree *pTVar25;
  Tree *pTVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  long local_38;
  
  lVar15 = *(long *)(param_2 + 0x410);
  if ((lVar15 != 0) && (local_38 = *(long *)(param_3 + 0x410), local_38 != 0)) {
    iVar7 = *(int *)(param_4 + 8);
    if (param_6 == (NodeContext *)0x0) {
      lVar18 = lVar15 * 0x40;
      param_6 = (NodeContext *)(param_2 + lVar18);
      pTVar19 = param_2 + lVar18 + 4;
      pTVar20 = param_2 + lVar18 + 8;
      pTVar24 = param_2 + lVar18 + 0x10;
      pTVar25 = param_2 + lVar18 + 0x14;
      pTVar21 = param_2 + lVar18 + 0x18;
      pTVar23 = (Tree *)param_6;
    }
    else {
      lVar15 = *(long *)(param_6 + 0x28);
      pTVar19 = (Tree *)(param_6 + 4);
      pTVar20 = (Tree *)(param_6 + 8);
      pTVar24 = (Tree *)(param_6 + 0x10);
      pTVar25 = (Tree *)(param_6 + 0x14);
      pTVar21 = (Tree *)(param_6 + 0x18);
      pTVar23 = *(Tree **)(param_6 + 0x20);
    }
    fVar31 = *(float *)param_6;
    fVar27 = *(float *)pTVar19;
    fVar33 = *(float *)pTVar20;
    fVar38 = *(float *)pTVar24;
    fVar34 = *(float *)pTVar25;
    fVar35 = *(float *)pTVar21;
    if (param_7 == (NodeContext *)0x0) {
      lVar18 = local_38 * 0x40;
      param_7 = (NodeContext *)(param_3 + lVar18);
      pTVar19 = param_3 + lVar18 + 4;
      pTVar20 = param_3 + lVar18 + 8;
      pTVar24 = param_3 + lVar18 + 0x10;
      pTVar25 = param_3 + lVar18 + 0x14;
      pTVar21 = param_3 + lVar18 + 0x18;
      pTVar26 = (Tree *)param_7;
    }
    else {
      local_38 = *(long *)(param_7 + 0x28);
      pTVar19 = (Tree *)(param_7 + 4);
      pTVar20 = (Tree *)(param_7 + 8);
      pTVar24 = (Tree *)(param_7 + 0x10);
      pTVar25 = (Tree *)(param_7 + 0x14);
      pTVar21 = (Tree *)(param_7 + 0x18);
      pTVar26 = *(Tree **)(param_7 + 0x20);
    }
    fVar36 = *(float *)param_7;
    fVar30 = *(float *)pTVar19;
    fVar28 = *(float *)pTVar20;
    fVar29 = *(float *)pTVar24;
    fVar37 = *(float *)pTVar25;
    fVar32 = *(float *)pTVar21;
    if (param_1) goto LAB_1007919d9;
    if ((fVar28 <= fVar35) &&
       ((((fVar31 <= fVar29 && fVar27 <= fVar37) && fVar33 <= fVar32) && fVar36 <= fVar38) &&
        fVar30 <= fVar34)) {
LAB_100791c8f:
      lVar18 = *(long *)(pTVar23 + 0x28);
      if ((int)lVar18 == 0) {
        lVar18 = *(long *)(pTVar26 + 0x28);
        if ((int)lVar18 == 0) {
          plVar8 = (long *)**(long **)param_5;
          uVar12 = *(uint *)(plVar8 + 1);
          if (uVar12 == (*(uint *)((long)plVar8 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar8,0x10);
            uVar12 = *(uint *)(plVar8 + 1);
          }
          *(uint *)(plVar8 + 1) = uVar12 + 1;
          lVar15 = *plVar8;
          lVar14 = (long)(int)uVar12 * 0x10;
          *(undefined8 *)(lVar15 + lVar14) = *(undefined8 *)(pTVar23 + 0x30);
          local_38 = *(long *)(pTVar26 + 0x30);
LAB_1007923fd:
          *(long *)(lVar15 + 8 + lVar14) = local_38;
        }
        else {
          lVar22 = lVar18 * 0x40;
          lVar14 = *(long *)(pTVar26 + 0x30);
          lVar16 = lVar14 * 0x40;
          bVar9 = false;
          if ((((fVar31 < *(float *)(param_3 + lVar22 + 0x10) ||
                 fVar31 == *(float *)(param_3 + lVar22 + 0x10)) &&
               (fVar27 < *(float *)(param_3 + lVar22 + 0x14) ||
                fVar27 == *(float *)(param_3 + lVar22 + 0x14))) &&
              (fVar33 < *(float *)(param_3 + lVar22 + 0x18) ||
               fVar33 == *(float *)(param_3 + lVar22 + 0x18))) &&
             ((*(float *)(param_3 + lVar22) <= fVar38 &&
              (*(float *)(param_3 + lVar22 + 4) <= fVar34)))) {
            bVar9 = *(float *)(param_3 + lVar22 + 8) <= fVar35;
          }
          if ((*(float *)(param_3 + lVar16 + 8) <= fVar35) &&
             ((((fVar31 <= *(float *)(param_3 + lVar16 + 0x10) &&
                fVar27 <= *(float *)(param_3 + lVar16 + 0x14)) &&
               fVar33 <= *(float *)(param_3 + lVar16 + 0x18)) &&
              *(float *)(param_3 + lVar16) <= fVar38) && *(float *)(param_3 + lVar16 + 4) <= fVar34)
             ) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar22 = *(long *)param_4;
            *(long *)(lVar22 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar22 + 8 + (long)(int)uVar12 * 0x10) = lVar14;
          }
          if (bVar9) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar14 = *(long *)param_4;
            *(long *)(lVar14 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar14 + 8 + (long)(int)uVar12 * 0x10) = lVar18;
          }
        }
      }
      else {
        lVar15 = lVar18 * 0x40;
        fVar31 = *(float *)(param_2 + lVar15);
        fVar27 = *(float *)(param_2 + lVar15 + 4);
        fVar34 = *(float *)(param_2 + lVar15 + 8);
        fVar33 = *(float *)(param_2 + lVar15 + 0x10);
        fVar38 = *(float *)(param_2 + lVar15 + 0x14);
        fVar35 = *(float *)(param_2 + lVar15 + 0x18);
        lVar15 = *(long *)(pTVar23 + 0x30);
        lVar14 = lVar15 * 0x40;
        fVar1 = *(float *)(param_2 + lVar14);
        fVar2 = *(float *)(param_2 + lVar14 + 4);
        fVar3 = *(float *)(param_2 + lVar14 + 8);
        fVar4 = *(float *)(param_2 + lVar14 + 0x10);
        fVar5 = *(float *)(param_2 + lVar14 + 0x14);
        fVar6 = *(float *)(param_2 + lVar14 + 0x18);
        lVar14 = *(long *)(pTVar26 + 0x28);
        if ((int)lVar14 == 0) {
          bVar9 = false;
          if ((((fVar31 <= fVar29) && (fVar27 <= fVar37)) && (fVar34 <= fVar32)) &&
             ((fVar36 <= fVar33 && (fVar30 <= fVar38)))) {
            bVar9 = fVar28 <= fVar35;
          }
          if ((fVar28 <= fVar6) &&
             ((((fVar1 <= fVar29 && fVar2 <= fVar37) && fVar3 <= fVar32) && fVar36 <= fVar4) &&
              fVar30 <= fVar5)) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar14 = *(long *)param_4;
            *(long *)(lVar14 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar14 + 8 + (long)(int)uVar12 * 0x10) = local_38;
          }
          if (bVar9) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar15 = *(long *)param_4;
            lVar14 = (long)(int)uVar12 * 0x10;
            *(long *)(lVar15 + lVar14) = lVar18;
            goto LAB_1007923fd;
          }
        }
        else {
          lVar16 = lVar14 * 0x40;
          lVar22 = *(long *)(pTVar26 + 0x30);
          lVar17 = lVar22 * 0x40;
          bVar10 = false;
          bVar9 = false;
          if ((((fVar31 <= *(float *)(param_3 + lVar16 + 0x10)) &&
               (bVar9 = false, fVar27 <= *(float *)(param_3 + lVar16 + 0x14))) &&
              (bVar9 = false, fVar34 <= *(float *)(param_3 + lVar16 + 0x18))) &&
             ((bVar9 = false, *(float *)(param_3 + lVar16) <= fVar33 &&
              (bVar9 = false, *(float *)(param_3 + lVar16 + 4) <= fVar38)))) {
            bVar9 = *(float *)(param_3 + lVar16 + 8) <= fVar35;
          }
          if (((fVar31 <= *(float *)(param_3 + lVar17 + 0x10)) &&
              (fVar27 <= *(float *)(param_3 + lVar17 + 0x14))) &&
             ((fVar34 <= *(float *)(param_3 + lVar17 + 0x18) &&
              ((*(float *)(param_3 + lVar17) <= fVar33 &&
               (*(float *)(param_3 + lVar17 + 4) <= fVar38)))))) {
            bVar10 = *(float *)(param_3 + lVar17 + 8) <= fVar35;
          }
          bVar11 = false;
          if ((((fVar1 <= *(float *)(param_3 + lVar16 + 0x10)) &&
               (fVar2 <= *(float *)(param_3 + lVar16 + 0x14))) &&
              (fVar3 <= *(float *)(param_3 + lVar16 + 0x18))) &&
             ((*(float *)(param_3 + lVar16) <= fVar4 && (*(float *)(param_3 + lVar16 + 4) <= fVar5))
             )) {
            bVar11 = *(float *)(param_3 + lVar16 + 8) <= fVar6;
          }
          if ((*(float *)(param_3 + lVar17 + 8) <= fVar6) &&
             ((((fVar1 <= *(float *)(param_3 + lVar17 + 0x10) &&
                fVar2 <= *(float *)(param_3 + lVar17 + 0x14)) &&
               fVar3 <= *(float *)(param_3 + lVar17 + 0x18)) &&
              *(float *)(param_3 + lVar17) <= fVar4) && *(float *)(param_3 + lVar17 + 4) <= fVar5))
          {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar16 = *(long *)param_4;
            *(long *)(lVar16 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar16 + 8 + (long)(int)uVar12 * 0x10) = lVar22;
          }
          if (bVar11) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar16 = *(long *)param_4;
            *(long *)(lVar16 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar16 + 8 + (long)(int)uVar12 * 0x10) = lVar14;
          }
          if (bVar10) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar15 = *(long *)param_4;
            *(long *)(lVar15 + (long)(int)uVar12 * 0x10) = lVar18;
            *(long *)(lVar15 + 8 + (long)(int)uVar12 * 0x10) = lVar22;
          }
          if (bVar9) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar15 = *(long *)param_4;
            *(long *)(lVar15 + (long)(int)uVar12 * 0x10) = lVar18;
            *(long *)(lVar15 + 8 + (long)(int)uVar12 * 0x10) = lVar14;
          }
        }
      }
      while (iVar7 < *(int *)(param_4 + 8)) {
        iVar13 = *(int *)(param_4 + 8) + -1;
        *(int *)(param_4 + 8) = iVar13;
        lVar18 = (long)iVar13 * 0x10;
        lVar15 = *(long *)(*(long *)param_4 + lVar18);
        local_38 = *(long *)(*(long *)param_4 + 8 + lVar18);
        lVar18 = lVar15 * 0x40;
        pTVar23 = param_2 + lVar18;
        fVar31 = *(float *)(param_2 + lVar18);
        fVar27 = *(float *)(param_2 + lVar18 + 4);
        fVar33 = *(float *)(param_2 + lVar18 + 8);
        fVar38 = *(float *)(param_2 + lVar18 + 0x10);
        fVar34 = *(float *)(param_2 + lVar18 + 0x14);
        fVar35 = *(float *)(param_2 + lVar18 + 0x18);
        lVar18 = local_38 * 0x40;
        pTVar26 = param_3 + lVar18;
        fVar36 = *(float *)(param_3 + lVar18);
        fVar30 = *(float *)(param_3 + lVar18 + 4);
        fVar28 = *(float *)(param_3 + lVar18 + 8);
        fVar29 = *(float *)(param_3 + lVar18 + 0x10);
        fVar37 = *(float *)(param_3 + lVar18 + 0x14);
        fVar32 = *(float *)(param_3 + lVar18 + 0x18);
        while( true ) {
          if (!param_1) goto LAB_100791c8f;
LAB_1007919d9:
          if (pTVar23 != pTVar26) goto LAB_100791c8f;
          lVar15 = *(long *)(pTVar23 + 0x28);
          if ((int)lVar15 == 0) break;
          lVar22 = lVar15 * 0x40;
          fVar31 = *(float *)(param_2 + lVar22);
          fVar27 = *(float *)(param_2 + lVar22 + 4);
          fVar28 = *(float *)(param_2 + lVar22 + 8);
          fVar29 = *(float *)(param_2 + lVar22 + 0x10);
          fVar34 = *(float *)(param_2 + lVar22 + 0x14);
          fVar32 = *(float *)(param_2 + lVar22 + 0x18);
          lVar18 = *(long *)(pTVar23 + 0x30);
          lVar14 = lVar18 * 0x40;
          fVar33 = *(float *)(param_2 + lVar14);
          fVar38 = *(float *)(param_2 + lVar14 + 4);
          fVar35 = *(float *)(param_2 + lVar14 + 8);
          fVar36 = *(float *)(param_2 + lVar14 + 0x10);
          fVar30 = *(float *)(param_2 + lVar14 + 0x14);
          fVar37 = *(float *)(param_2 + lVar14 + 0x18);
          uVar12 = *(uint *)(param_4 + 8);
          if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
            uVar12 = *(uint *)(param_4 + 8);
          }
          pTVar23 = param_2 + lVar22;
          *(uint *)(param_4 + 8) = uVar12 + 1;
          lVar14 = *(long *)param_4;
          *(long *)(lVar14 + (long)(int)uVar12 * 0x10) = lVar18;
          *(long *)(lVar14 + 8 + (long)(int)uVar12 * 0x10) = lVar18;
          if ((fVar35 <= fVar32) &&
             ((((fVar31 <= fVar36 && fVar27 <= fVar30) && fVar28 <= fVar37) && fVar33 <= fVar29) &&
              fVar38 <= fVar34)) {
            uVar12 = *(uint *)(param_4 + 8);
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            lVar14 = *(long *)param_4;
            *(long *)(lVar14 + (long)(int)uVar12 * 0x10) = lVar15;
            *(long *)(lVar14 + 8 + (long)(int)uVar12 * 0x10) = lVar18;
          }
          pTVar26 = pTVar23;
          fVar30 = fVar27;
          fVar33 = fVar28;
          fVar35 = fVar32;
          fVar36 = fVar31;
          fVar37 = fVar34;
          fVar38 = fVar29;
          local_38 = lVar15;
        }
      }
    }
  }
  return;
}

