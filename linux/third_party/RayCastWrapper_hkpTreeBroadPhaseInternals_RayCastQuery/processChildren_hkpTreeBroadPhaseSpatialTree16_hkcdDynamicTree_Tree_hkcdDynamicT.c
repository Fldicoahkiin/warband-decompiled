// int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>::processChildren<hkpTreeBroadPhaseSpatialTree16, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const*)  Linux 0x12feed0

/* int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>::processChildren<hkpTreeBroadPhaseSpatialTree16,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const*) */

int __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>::
processChildren<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
          (RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery> *this,NodeContext *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar16;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar24;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  fVar1 = *(float *)(this + 0x10);
  fVar2 = *(float *)(this + 0x14);
  fVar3 = *(float *)(this + 0x18);
  fVar4 = *(float *)(this + 0x1c);
  fVar5 = *(float *)(this + 0x30);
  fVar6 = *(float *)(this + 0x34);
  fVar7 = *(float *)(this + 0x38);
  fVar8 = *(float *)(this + 0x3c);
  uVar9 = *(undefined4 *)(this + 0x2c);
  auVar25._0_8_ =
       CONCAT44((*(float *)(param_1 + 4) - fVar2) * fVar6,(*(float *)param_1 - fVar1) * fVar5);
  auVar25._8_4_ = (*(float *)(param_1 + 8) - fVar3) * fVar7;
  auVar25._12_4_ = (*(float *)(param_1 + 0xc) - fVar4) * fVar8;
  auVar33._0_4_ = (*(float *)(param_1 + 0x10) - fVar1) * fVar5;
  auVar33._4_4_ = (*(float *)(param_1 + 0x14) - fVar2) * fVar6;
  auVar33._8_4_ = (*(float *)(param_1 + 0x18) - fVar3) * fVar7;
  auVar33._12_4_ = (*(float *)(param_1 + 0x1c) - fVar4) * fVar8;
  auVar17._8_4_ = auVar25._8_4_;
  auVar17._0_8_ = auVar25._0_8_;
  auVar17._12_4_ = auVar25._12_4_;
  auVar18 = minps(auVar17,auVar33);
  auVar12 = maxps(auVar33,auVar25);
  uVar11 = auVar18._0_4_;
  uVar16 = auVar18._4_4_;
  uVar24 = auVar18._8_4_;
  auVar31._4_4_ = uVar11;
  auVar31._0_4_ = uVar11;
  auVar31._8_4_ = uVar11;
  auVar31._12_4_ = uVar11;
  auVar26._4_4_ = uVar16;
  auVar26._0_4_ = uVar16;
  auVar26._8_4_ = uVar16;
  auVar26._12_4_ = uVar16;
  auVar18 = maxps(auVar26,auVar31);
  auVar32._4_4_ = uVar24;
  auVar32._0_4_ = uVar24;
  auVar32._8_4_ = uVar24;
  auVar32._12_4_ = uVar24;
  uVar11 = auVar12._0_4_;
  uVar16 = auVar12._4_4_;
  auVar13._8_4_ = auVar12._8_4_;
  auVar18 = maxps(auVar32,auVar18);
  auVar19._4_4_ = uVar16;
  auVar19._0_4_ = uVar16;
  auVar19._8_4_ = uVar16;
  auVar19._12_4_ = uVar16;
  auVar27._4_4_ = uVar11;
  auVar27._0_4_ = uVar11;
  auVar27._8_4_ = uVar11;
  auVar27._12_4_ = uVar11;
  auVar12 = minps(auVar19,auVar27);
  auVar13._4_4_ = auVar13._8_4_;
  auVar13._0_4_ = auVar13._8_4_;
  auVar13._12_4_ = auVar13._8_4_;
  auVar33 = maxps(auVar18,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar18 = minps(auVar13,auVar12);
  auVar12._4_4_ = uVar9;
  auVar12._0_4_ = uVar9;
  auVar12._8_4_ = uVar9;
  auVar12._12_4_ = uVar9;
  auVar12 = minps(auVar18,auVar12);
  auVar28._0_8_ =
       CONCAT44((*(float *)(param_1 + 0x34) - fVar2) * fVar6,
                (*(float *)(param_1 + 0x30) - fVar1) * fVar5);
  auVar28._8_4_ = (*(float *)(param_1 + 0x38) - fVar3) * fVar7;
  auVar28._12_4_ = (*(float *)(param_1 + 0x3c) - fVar4) * fVar8;
  auVar20._8_4_ = auVar28._8_4_;
  auVar20._0_8_ = auVar28._0_8_;
  auVar20._12_4_ = auVar28._12_4_;
  auVar14._0_4_ = (*(float *)(param_1 + 0x40) - fVar1) * fVar5;
  auVar14._4_4_ = (*(float *)(param_1 + 0x44) - fVar2) * fVar6;
  auVar14._8_4_ = (*(float *)(param_1 + 0x48) - fVar3) * fVar7;
  auVar14._12_4_ = (*(float *)(param_1 + 0x4c) - fVar4) * fVar8;
  auVar21 = minps(auVar20,auVar14);
  auVar18 = maxps(auVar14,auVar28);
  uVar11 = auVar21._0_4_;
  uVar16 = auVar21._4_4_;
  auVar22._8_4_ = auVar21._8_4_;
  auVar29._4_4_ = uVar16;
  auVar29._0_4_ = uVar16;
  auVar29._8_4_ = uVar16;
  auVar29._12_4_ = uVar16;
  auVar21._4_4_ = uVar11;
  auVar21._0_4_ = uVar11;
  auVar21._8_4_ = uVar11;
  auVar21._12_4_ = uVar11;
  auVar21 = maxps(auVar29,auVar21);
  auVar22._4_4_ = auVar22._8_4_;
  auVar22._0_4_ = auVar22._8_4_;
  auVar22._12_4_ = auVar22._8_4_;
  uVar11 = auVar18._0_4_;
  uVar16 = auVar18._4_4_;
  auVar15._8_4_ = auVar18._8_4_;
  auVar18 = maxps(auVar22,auVar21);
  auVar30._4_4_ = uVar16;
  auVar30._0_4_ = uVar16;
  auVar30._8_4_ = uVar16;
  auVar30._12_4_ = uVar16;
  auVar23._4_4_ = uVar11;
  auVar23._0_4_ = uVar11;
  auVar23._8_4_ = uVar11;
  auVar23._12_4_ = uVar11;
  auVar21 = minps(auVar30,auVar23);
  auVar15._4_4_ = auVar15._8_4_;
  auVar15._0_4_ = auVar15._8_4_;
  auVar15._12_4_ = auVar15._8_4_;
  auVar23 = maxps(auVar18,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar21 = minps(auVar15,auVar21);
  auVar18._4_4_ = uVar9;
  auVar18._0_4_ = uVar9;
  auVar18._8_4_ = uVar9;
  auVar18._12_4_ = uVar9;
  auVar18 = minps(auVar21,auVar18);
  uVar10 = -(uint)(auVar23._0_4_ <= auVar18._0_4_) & 2 | (uint)(auVar33._0_4_ <= auVar12._0_4_);
  if (uVar10 == 3) {
    *(uint *)(this + 0x40) = (uint)(auVar23._0_4_ < auVar33._0_4_);
    return 3;
  }
  return uVar10;
}

