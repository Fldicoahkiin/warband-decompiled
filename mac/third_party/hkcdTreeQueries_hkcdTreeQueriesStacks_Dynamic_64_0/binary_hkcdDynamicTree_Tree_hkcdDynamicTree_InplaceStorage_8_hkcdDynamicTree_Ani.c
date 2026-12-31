// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>  macOS 0x100790c70

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkpTreeBroadPhaseSpatialTree16> >, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery> >(bool,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> > const&, hkpTreeBroadPhaseSpatialTree16 const&,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,
   hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong> >,
   hkpTreeBroadPhaseSpatialTree16> >&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>&,
   hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong> >::NodeContext const*,
   hkpTreeBroadPhaseSpatialTree16::NodeContext const*) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
               (bool param_1,Tree *param_2,hkpTreeBroadPhaseSpatialTree16 *param_3,Dynamic *param_4,
               AllPairsWrapper *param_5,NodeContext *param_6,NodeContext *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ushort uVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  NodeContext *pNVar23;
  long lVar24;
  long lVar25;
  Tree *pTVar26;
  NodeContext *pNVar27;
  Tree *pTVar28;
  NodeContext *pNVar29;
  Tree *pTVar30;
  ulong uVar31;
  Tree *pTVar32;
  NodeContext *pNVar33;
  Tree *pTVar34;
  NodeContext *pNVar35;
  ushort uVar36;
  ulong uVar37;
  long lVar38;
  Tree *pTVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  
  uVar37 = *(ulong *)(param_2 + 0x410);
  uVar36 = *(ushort *)(param_3 + 0x1c);
  if ((uVar37 != 0) && (uVar36 != 0)) {
    iVar13 = *(int *)(param_4 + 8);
    if (param_6 == (NodeContext *)0x0) {
      lVar22 = uVar37 * 0x40;
      param_6 = (NodeContext *)(param_2 + lVar22);
      pTVar26 = param_2 + lVar22 + 4;
      pTVar32 = param_2 + lVar22 + 8;
      pTVar34 = param_2 + lVar22 + 0x10;
      pTVar28 = param_2 + lVar22 + 0x14;
      pTVar30 = param_2 + lVar22 + 0x18;
      pTVar39 = (Tree *)param_6;
    }
    else {
      uVar37 = *(ulong *)(param_6 + 0x28);
      pTVar26 = (Tree *)(param_6 + 4);
      pTVar32 = (Tree *)(param_6 + 8);
      pTVar34 = (Tree *)(param_6 + 0x10);
      pTVar28 = (Tree *)(param_6 + 0x14);
      pTVar30 = (Tree *)(param_6 + 0x18);
      pTVar39 = *(Tree **)(param_6 + 0x20);
    }
    fVar43 = *(float *)param_6;
    fVar50 = *(float *)pTVar26;
    fVar40 = *(float *)pTVar32;
    fVar46 = *(float *)pTVar34;
    fVar47 = *(float *)pTVar28;
    fVar48 = *(float *)pTVar30;
    if (param_7 == (NodeContext *)0x0) {
      lVar22 = *(long *)param_3;
      lVar21 = (ulong)uVar36 * 0x20;
      param_7 = (NodeContext *)(lVar22 + lVar21);
      pNVar27 = (NodeContext *)(lVar22 + 0x10 + lVar21);
      pNVar33 = (NodeContext *)(lVar22 + 0x14 + lVar21);
      pNVar35 = (NodeContext *)(lVar22 + 0x18 + lVar21);
      pNVar29 = (NodeContext *)(lVar22 + 4 + lVar21);
      pNVar23 = (NodeContext *)(lVar22 + 8 + lVar21);
      pTVar26 = (Tree *)param_7;
    }
    else {
      uVar36 = *(ushort *)(param_7 + 0x28);
      pNVar29 = param_7 + 4;
      pNVar23 = param_7 + 8;
      pNVar27 = param_7 + 0x10;
      pNVar33 = param_7 + 0x14;
      pNVar35 = param_7 + 0x18;
      pTVar26 = *(Tree **)(param_7 + 0x20);
    }
    fVar45 = *(float *)param_7;
    fVar51 = *(float *)pNVar29;
    fVar49 = *(float *)pNVar23;
    fVar44 = *(float *)pNVar27;
    fVar42 = *(float *)pNVar33;
    fVar41 = *(float *)pNVar35;
    uVar31 = uVar37 >> 0x10;
    if (param_1) goto LAB_100790dac;
    if ((fVar49 <= fVar48) &&
       ((((fVar43 <= fVar44 && fVar50 <= fVar42) && fVar40 <= fVar41) && fVar45 <= fVar46) &&
        fVar51 <= fVar47)) {
LAB_100791052:
      lVar22 = *(long *)(pTVar39 + 0x28);
      if ((int)lVar22 == 0) {
        uVar36 = *(ushort *)(pTVar26 + 0x1c);
        if ((ulong)uVar36 == 0) {
          plVar14 = *(long **)param_5;
          plVar15 = (long *)*plVar14;
          uVar19 = *(uint *)(plVar15 + 1);
          if (uVar19 == (*(uint *)((long)plVar15 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar15,0x10);
            uVar19 = *(uint *)(plVar15 + 1);
          }
          *(uint *)(plVar15 + 1) = uVar19 + 1;
          lVar22 = *plVar15;
          *(undefined8 *)(lVar22 + (long)(int)uVar19 * 0x10) = *(undefined8 *)(pTVar39 + 0x30);
          *(undefined8 *)(lVar22 + 8 + (long)(int)uVar19 * 0x10) =
               *(undefined8 *)(plVar14[1] + (ulong)*(ushort *)(pTVar26 + 0x1e) * 0x10);
        }
        else {
          lVar22 = *(long *)param_3;
          lVar21 = (ulong)uVar36 * 0x20;
          uVar12 = *(ushort *)(pTVar26 + 0x1e);
          lVar38 = (ulong)uVar12 * 0x20;
          bVar16 = false;
          pfVar1 = (float *)(lVar22 + 0x10 + lVar21);
          if ((((fVar43 < *pfVar1 || fVar43 == *pfVar1) &&
               (pfVar1 = (float *)(lVar22 + 0x14 + lVar21), fVar50 < *pfVar1 || fVar50 == *pfVar1))
              && (pfVar1 = (float *)(lVar22 + 0x18 + lVar21), fVar40 < *pfVar1 || fVar40 == *pfVar1)
              ) && ((*(float *)(lVar22 + lVar21) <= fVar46 &&
                    (*(float *)(lVar22 + 4 + lVar21) <= fVar47)))) {
            bVar16 = *(float *)(lVar22 + 8 + lVar21) <= fVar48;
          }
          if ((*(float *)(lVar22 + 8 + lVar38) <= fVar48) &&
             ((((fVar43 <= *(float *)(lVar22 + 0x10 + lVar38) &&
                fVar50 <= *(float *)(lVar22 + 0x14 + lVar38)) &&
               fVar40 <= *(float *)(lVar22 + 0x18 + lVar38)) &&
              *(float *)(lVar22 + lVar38) <= fVar46) && *(float *)(lVar22 + 4 + lVar38) <= fVar47))
          {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar22 = *(long *)param_4;
            *(ulong *)(lVar22 + (long)(int)uVar19 * 0x10) = uVar37 & 0xffff | uVar31 << 0x10;
            *(ushort *)(lVar22 + 8 + (long)(int)uVar19 * 0x10) = uVar12;
          }
          if (bVar16) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar22 = *(long *)param_4;
            *(ulong *)(lVar22 + (long)(int)uVar19 * 0x10) = uVar37 & 0xffff | uVar31 << 0x10;
            *(ushort *)(lVar22 + 8 + (long)(int)uVar19 * 0x10) = uVar36;
          }
        }
      }
      else {
        lVar21 = lVar22 * 0x40;
        fVar43 = *(float *)(param_2 + lVar21);
        fVar50 = *(float *)(param_2 + lVar21 + 4);
        fVar40 = *(float *)(param_2 + lVar21 + 8);
        fVar46 = *(float *)(param_2 + lVar21 + 0x10);
        fVar47 = *(float *)(param_2 + lVar21 + 0x14);
        fVar48 = *(float *)(param_2 + lVar21 + 0x18);
        lVar21 = *(long *)(pTVar39 + 0x30);
        lVar38 = lVar21 * 0x40;
        fVar2 = *(float *)(param_2 + lVar38);
        fVar3 = *(float *)(param_2 + lVar38 + 4);
        fVar4 = *(float *)(param_2 + lVar38 + 8);
        fVar5 = *(float *)(param_2 + lVar38 + 0x10);
        fVar6 = *(float *)(param_2 + lVar38 + 0x14);
        fVar7 = *(float *)(param_2 + lVar38 + 0x18);
        uVar12 = *(ushort *)(pTVar26 + 0x1c);
        if ((ulong)uVar12 == 0) {
          bVar16 = false;
          if ((((fVar43 <= fVar44) && (fVar50 <= fVar42)) && (fVar40 <= fVar41)) &&
             ((fVar45 <= fVar46 && (fVar51 <= fVar47)))) {
            bVar16 = fVar49 <= fVar48;
          }
          if ((fVar49 <= fVar7) &&
             ((((fVar2 <= fVar44 && fVar3 <= fVar42) && fVar4 <= fVar41) && fVar45 <= fVar5) &&
              fVar51 <= fVar6)) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar38 = *(long *)param_4;
            *(long *)(lVar38 + (long)(int)uVar19 * 0x10) = lVar21;
            *(ushort *)(lVar38 + 8 + (long)(int)uVar19 * 0x10) = uVar36;
          }
          if (bVar16) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar21 = *(long *)param_4;
            *(long *)(lVar21 + (long)(int)uVar19 * 0x10) = lVar22;
            *(ushort *)(lVar21 + 8 + (long)(int)uVar19 * 0x10) = uVar36;
          }
        }
        else {
          lVar38 = *(long *)param_3;
          lVar24 = (ulong)uVar12 * 0x20;
          fVar44 = *(float *)(lVar38 + 0x10 + lVar24);
          fVar42 = *(float *)(lVar38 + 0x14 + lVar24);
          fVar41 = *(float *)(lVar38 + 0x18 + lVar24);
          fVar45 = *(float *)(lVar38 + 4 + lVar24);
          fVar51 = *(float *)(lVar38 + 8 + lVar24);
          uVar36 = *(ushort *)(pTVar26 + 0x1e);
          lVar25 = (ulong)uVar36 * 0x20;
          fVar49 = *(float *)(lVar38 + 0x10 + lVar25);
          fVar8 = *(float *)(lVar38 + 0x14 + lVar25);
          fVar9 = *(float *)(lVar38 + 0x18 + lVar25);
          fVar10 = *(float *)(lVar38 + 4 + lVar25);
          fVar11 = *(float *)(lVar38 + 8 + lVar25);
          bVar17 = false;
          bVar16 = false;
          if ((((fVar43 <= fVar44) && (bVar16 = false, fVar50 <= fVar42)) &&
              (bVar16 = false, fVar40 <= fVar41)) &&
             ((bVar16 = false, *(float *)(lVar38 + lVar24) <= fVar46 &&
              (bVar16 = false, fVar45 <= fVar47)))) {
            bVar16 = fVar51 <= fVar48;
          }
          if (((fVar43 <= fVar49) && (fVar50 <= fVar8)) &&
             ((fVar40 <= fVar9 && ((*(float *)(lVar38 + lVar25) <= fVar46 && (fVar10 <= fVar47))))))
          {
            bVar17 = fVar11 <= fVar48;
          }
          bVar18 = false;
          if ((((fVar2 <= fVar44) && (fVar3 <= fVar42)) && (fVar4 <= fVar41)) &&
             ((*(float *)(lVar38 + lVar24) <= fVar5 && (fVar45 <= fVar6)))) {
            bVar18 = fVar51 <= fVar7;
          }
          if ((fVar11 <= fVar7) &&
             ((((fVar2 <= fVar49 && fVar3 <= fVar8) && fVar4 <= fVar9) &&
              *(float *)(lVar38 + lVar25) <= fVar5) && fVar10 <= fVar6)) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar38 = *(long *)param_4;
            *(long *)(lVar38 + (long)(int)uVar19 * 0x10) = lVar21;
            *(ushort *)(lVar38 + 8 + (long)(int)uVar19 * 0x10) = uVar36;
          }
          if (bVar18) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar38 = *(long *)param_4;
            *(long *)(lVar38 + (long)(int)uVar19 * 0x10) = lVar21;
            *(ushort *)(lVar38 + 8 + (long)(int)uVar19 * 0x10) = uVar12;
          }
          if (bVar17) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar21 = *(long *)param_4;
            *(long *)(lVar21 + (long)(int)uVar19 * 0x10) = lVar22;
            *(ushort *)(lVar21 + 8 + (long)(int)uVar19 * 0x10) = uVar36;
          }
          if (bVar16) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar21 = *(long *)param_4;
            *(long *)(lVar21 + (long)(int)uVar19 * 0x10) = lVar22;
            *(ushort *)(lVar21 + 8 + (long)(int)uVar19 * 0x10) = uVar12;
          }
        }
      }
      while (iVar13 < *(int *)(param_4 + 8)) {
        iVar20 = *(int *)(param_4 + 8) + -1;
        *(int *)(param_4 + 8) = iVar20;
        lVar22 = (long)iVar20 * 0x10;
        uVar31 = *(ulong *)(*(long *)param_4 + lVar22);
        uVar37 = (ulong)*(ushort *)(*(long *)param_4 + 8 + lVar22);
        lVar22 = uVar31 * 0x40;
        pTVar39 = param_2 + lVar22;
        fVar43 = *(float *)(param_2 + lVar22);
        fVar50 = *(float *)(param_2 + lVar22 + 4);
        fVar40 = *(float *)(param_2 + lVar22 + 8);
        fVar46 = *(float *)(param_2 + lVar22 + 0x10);
        fVar47 = *(float *)(param_2 + lVar22 + 0x14);
        fVar48 = *(float *)(param_2 + lVar22 + 0x18);
        lVar22 = *(long *)param_3;
        lVar21 = uVar37 * 0x20;
        pTVar26 = (Tree *)(lVar22 + lVar21);
        fVar44 = *(float *)(lVar22 + 0x10 + lVar21);
        fVar42 = *(float *)(lVar22 + 0x14 + lVar21);
        fVar41 = *(float *)(lVar22 + 0x18 + lVar21);
        fVar45 = *(float *)(lVar22 + lVar21);
        fVar51 = *(float *)(lVar22 + 4 + lVar21);
        fVar49 = *(float *)(lVar22 + 8 + lVar21);
        while( true ) {
          uVar36 = (ushort)uVar37;
          uVar37 = uVar31 & 0xffff;
          uVar31 = uVar31 >> 0x10;
          if (!param_1) goto LAB_100791052;
LAB_100790dac:
          if (pTVar39 != pTVar26) goto LAB_100791052;
          uVar31 = *(ulong *)(pTVar39 + 0x28);
          if ((int)uVar31 == 0) break;
          lVar38 = uVar31 * 0x40;
          fVar43 = *(float *)(param_2 + lVar38);
          fVar50 = *(float *)(param_2 + lVar38 + 4);
          fVar40 = *(float *)(param_2 + lVar38 + 8);
          fVar44 = *(float *)(param_2 + lVar38 + 0x10);
          fVar42 = *(float *)(param_2 + lVar38 + 0x14);
          fVar41 = *(float *)(param_2 + lVar38 + 0x18);
          lVar22 = *(long *)(pTVar39 + 0x30);
          lVar21 = lVar22 * 0x40;
          fVar46 = *(float *)(param_2 + lVar21);
          fVar47 = *(float *)(param_2 + lVar21 + 4);
          fVar48 = *(float *)(param_2 + lVar21 + 8);
          fVar45 = *(float *)(param_2 + lVar21 + 0x10);
          fVar51 = *(float *)(param_2 + lVar21 + 0x14);
          fVar49 = *(float *)(param_2 + lVar21 + 0x18);
          uVar19 = *(uint *)(param_4 + 8);
          if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
            uVar19 = *(uint *)(param_4 + 8);
          }
          *(uint *)(param_4 + 8) = uVar19 + 1;
          lVar21 = *(long *)param_4;
          *(long *)(lVar21 + (long)(int)uVar19 * 0x10) = lVar22;
          *(short *)(lVar21 + 8 + (long)(int)uVar19 * 0x10) = (short)lVar22;
          if ((fVar48 <= fVar41) &&
             ((((fVar43 <= fVar45 && fVar50 <= fVar51) && fVar40 <= fVar49) && fVar46 <= fVar44) &&
              fVar47 <= fVar42)) {
            uVar19 = *(uint *)(param_4 + 8);
            if (uVar19 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
              uVar19 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar19 + 1;
            lVar21 = *(long *)param_4;
            *(ulong *)(lVar21 + (long)(int)uVar19 * 0x10) = uVar31;
            *(short *)(lVar21 + 8 + (long)(int)uVar19 * 0x10) = (short)lVar22;
          }
          pTVar39 = param_2 + lVar38;
          uVar37 = uVar31 & 0xffff;
          pTVar26 = pTVar39;
          fVar45 = fVar43;
          fVar46 = fVar44;
          fVar47 = fVar42;
          fVar48 = fVar41;
          fVar49 = fVar40;
          fVar51 = fVar50;
        }
      }
    }
  }
  return;
}

