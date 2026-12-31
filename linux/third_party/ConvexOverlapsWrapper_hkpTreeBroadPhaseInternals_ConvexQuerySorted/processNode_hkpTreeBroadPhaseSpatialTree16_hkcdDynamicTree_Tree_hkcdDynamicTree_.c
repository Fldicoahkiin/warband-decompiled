// unsigned int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::processNode<hkpTreeBroadPhaseSpatialTree16, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const&)  Linux 0x12fe790

/* unsigned int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::processNode<hkpTreeBroadPhaseSpatialTree16,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const&) */

uint __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::
processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
          (ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> *this,
          NodeContext *param_1)

{
  float *pfVar1;
  bool bVar2;
  byte bVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (0 < *(int *)(this + 0x18)) {
    pfVar5 = *(float **)(this + 0x10);
    uVar7 = (ulong)(*(int *)(this + 0x18) - 1);
    bVar2 = false;
    uVar8 = uVar7 * 0x10;
    pfVar1 = pfVar5 + uVar7 * 4 + 4;
    do {
      fVar4 = pfVar5[3];
      bVar3 = 1;
      fVar17 = *pfVar5 * *(float *)param_1;
      fVar18 = pfVar5[1] * *(float *)(param_1 + 4);
      fVar19 = pfVar5[2] * *(float *)(param_1 + 8);
      auVar9._0_4_ = *pfVar5 * *(float *)(param_1 + 0x10);
      auVar9._4_4_ = pfVar5[1] * *(float *)(param_1 + 0x14);
      auVar9._8_4_ = pfVar5[2] * *(float *)(param_1 + 0x18);
      auVar9._12_4_ = fVar4 * *(float *)(param_1 + 0x1c);
      auVar13._4_4_ = fVar18;
      auVar13._0_4_ = fVar17;
      auVar13._8_4_ = fVar19;
      auVar13._12_4_ = fVar4 * *(float *)(param_1 + 0xc);
      auVar14 = minps(auVar13,auVar9);
      auVar10._4_4_ = fVar18;
      auVar10._0_4_ = fVar17;
      auVar10._8_4_ = fVar19;
      auVar10._12_4_ = fVar4 * *(float *)(param_1 + 0xc);
      auVar10 = maxps(auVar9,auVar10);
      fVar11 = auVar14._0_4_;
      fVar15 = auVar14._4_4_;
      fVar16 = auVar14._8_4_;
      fVar17 = auVar10._0_4_;
      fVar18 = auVar10._4_4_;
      fVar19 = auVar10._8_4_;
      fVar12 = fVar16 + fVar15 + fVar11 + fVar4;
      auVar14._0_4_ = (fVar19 + fVar18 + fVar17 + fVar4) * fVar12;
      auVar14._4_4_ = (fVar19 + fVar18 + fVar17 + fVar4) * (fVar16 + fVar15 + fVar11 + fVar4);
      auVar14._8_4_ = (fVar19 + fVar18 + fVar17 + fVar4) * (fVar16 + fVar15 + fVar11 + fVar4);
      auVar14._12_4_ = (fVar19 + fVar18 + fVar17 + fVar4) * (fVar16 + fVar15 + fVar11 + fVar4);
      uVar6 = movmskps((int)uVar8,auVar14);
      uVar8 = (ulong)uVar6;
      if (uVar6 == 0) {
        if (0.0 < fVar12) {
          return 0;
        }
        bVar3 = 0;
      }
      pfVar5 = pfVar5 + 4;
      bVar2 = (bool)(bVar2 | bVar3);
    } while (pfVar5 != pfVar1);
    if (bVar2) {
      return 1;
    }
  }
  hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
  collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
            (*(Tree<hkcdDynamicTree::DynamicStorage16> **)(this + 8),*(ushort *)(param_1 + 0x28),
             (ConvexOverlapsWrapper *)this);
  return 0;
}

