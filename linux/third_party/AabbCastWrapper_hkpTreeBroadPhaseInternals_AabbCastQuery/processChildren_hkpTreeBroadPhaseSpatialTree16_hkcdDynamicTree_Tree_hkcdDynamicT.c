// int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::processChildren<hkpTreeBroadPhaseSpatialTree16, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const*)  Linux 0x12fda50

/* int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::processChildren<hkpTreeBroadPhaseSpatialTree16,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const*) */

int __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::
processChildren<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
          (AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> *this,NodeContext *param_1)

{
  undefined1 auVar1 [16];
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
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar19;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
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
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  fVar2 = *(float *)(this + 0x40);
  fVar3 = *(float *)(this + 0x44);
  fVar4 = *(float *)(this + 0x48);
  fVar5 = *(float *)(this + 0x4c);
  fVar6 = *(float *)(this + 0x10);
  fVar7 = *(float *)(this + 0x14);
  fVar8 = *(float *)(this + 0x18);
  fVar9 = *(float *)(this + 0x1c);
  fVar10 = *(float *)(this + 0x30);
  fVar11 = *(float *)(this + 0x34);
  fVar12 = *(float *)(this + 0x38);
  fVar13 = *(float *)(this + 0x3c);
  uVar14 = *(undefined4 *)(this + 0x2c);
  auVar20._0_8_ =
       CONCAT44(((*(float *)(param_1 + 4) - fVar3) - fVar7) * fVar11,
                ((*(float *)param_1 - fVar2) - fVar6) * fVar10);
  auVar20._8_4_ = ((*(float *)(param_1 + 8) - fVar4) - fVar8) * fVar12;
  auVar20._12_4_ = ((*(float *)(param_1 + 0xc) - fVar5) - fVar9) * fVar13;
  auVar34._0_4_ = ((*(float *)(param_1 + 0x10) + fVar2) - fVar6) * fVar10;
  auVar34._4_4_ = ((*(float *)(param_1 + 0x14) + fVar3) - fVar7) * fVar11;
  auVar34._8_4_ = ((*(float *)(param_1 + 0x18) + fVar4) - fVar8) * fVar12;
  auVar34._12_4_ = ((*(float *)(param_1 + 0x1c) + fVar5) - fVar9) * fVar13;
  auVar30._8_4_ = auVar20._8_4_;
  auVar30._0_8_ = auVar20._0_8_;
  auVar30._12_4_ = auVar20._12_4_;
  auVar31 = minps(auVar30,auVar34);
  auVar17._0_8_ =
       CONCAT44(((*(float *)(param_1 + 0x34) - fVar3) - fVar7) * fVar11,
                ((*(float *)(param_1 + 0x30) - fVar2) - fVar6) * fVar10);
  auVar17._8_4_ = ((*(float *)(param_1 + 0x38) - fVar4) - fVar8) * fVar12;
  auVar17._12_4_ = ((*(float *)(param_1 + 0x3c) - fVar5) - fVar9) * fVar13;
  auVar21 = maxps(auVar20,auVar34);
  auVar27._0_4_ = ((fVar2 + *(float *)(param_1 + 0x40)) - fVar6) * fVar10;
  auVar27._4_4_ = ((fVar3 + *(float *)(param_1 + 0x44)) - fVar7) * fVar11;
  auVar27._8_4_ = ((fVar4 + *(float *)(param_1 + 0x48)) - fVar8) * fVar12;
  auVar27._12_4_ = ((fVar5 + *(float *)(param_1 + 0x4c)) - fVar9) * fVar13;
  uVar16 = auVar31._0_4_;
  uVar19 = auVar31._4_4_;
  auVar32._8_4_ = auVar31._8_4_;
  auVar35._4_4_ = uVar19;
  auVar35._0_4_ = uVar19;
  auVar35._8_4_ = uVar19;
  auVar35._12_4_ = uVar19;
  auVar23._4_4_ = uVar16;
  auVar23._0_4_ = uVar16;
  auVar23._8_4_ = uVar16;
  auVar23._12_4_ = uVar16;
  auVar31 = maxps(auVar35,auVar23);
  auVar32._4_4_ = auVar32._8_4_;
  auVar32._0_4_ = auVar32._8_4_;
  auVar32._12_4_ = auVar32._8_4_;
  uVar16 = auVar21._0_4_;
  uVar19 = auVar21._4_4_;
  auVar22._8_4_ = auVar21._8_4_;
  auVar21 = maxps(auVar32,auVar31);
  auVar36._4_4_ = uVar19;
  auVar36._0_4_ = uVar19;
  auVar36._8_4_ = uVar19;
  auVar36._12_4_ = uVar19;
  auVar33._4_4_ = uVar16;
  auVar33._0_4_ = uVar16;
  auVar33._8_4_ = uVar16;
  auVar33._12_4_ = uVar16;
  auVar31 = minps(auVar36,auVar33);
  auVar22._4_4_ = auVar22._8_4_;
  auVar22._0_4_ = auVar22._8_4_;
  auVar22._12_4_ = auVar22._8_4_;
  auVar31 = minps(auVar22,auVar31);
  auVar33 = maxps(auVar21,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar21._4_4_ = uVar14;
  auVar21._0_4_ = uVar14;
  auVar21._8_4_ = uVar14;
  auVar21._12_4_ = uVar14;
  auVar23 = minps(auVar31,auVar21);
  auVar24._8_4_ = auVar17._8_4_;
  auVar24._0_8_ = auVar17._0_8_;
  auVar24._12_4_ = auVar17._12_4_;
  auVar31 = minps(auVar24,auVar27);
  auVar21 = maxps(auVar17,auVar27);
  uVar16 = auVar31._0_4_;
  uVar19 = auVar31._4_4_;
  auVar25._8_4_ = auVar31._8_4_;
  auVar28._4_4_ = uVar19;
  auVar28._0_4_ = uVar19;
  auVar28._8_4_ = uVar19;
  auVar28._12_4_ = uVar19;
  auVar26._4_4_ = uVar16;
  auVar26._0_4_ = uVar16;
  auVar26._8_4_ = uVar16;
  auVar26._12_4_ = uVar16;
  auVar31 = maxps(auVar28,auVar26);
  auVar25._4_4_ = auVar25._8_4_;
  auVar25._0_4_ = auVar25._8_4_;
  auVar25._12_4_ = auVar25._8_4_;
  uVar16 = auVar21._0_4_;
  uVar19 = auVar21._4_4_;
  auVar18._8_4_ = auVar21._8_4_;
  auVar21 = maxps(auVar25,auVar31);
  auVar29._4_4_ = uVar19;
  auVar29._0_4_ = uVar19;
  auVar29._8_4_ = uVar19;
  auVar29._12_4_ = uVar19;
  auVar1._4_4_ = uVar16;
  auVar1._0_4_ = uVar16;
  auVar1._8_4_ = uVar16;
  auVar1._12_4_ = uVar16;
  auVar31 = minps(auVar29,auVar1);
  auVar18._4_4_ = auVar18._8_4_;
  auVar18._0_4_ = auVar18._8_4_;
  auVar18._12_4_ = auVar18._8_4_;
  auVar26 = maxps(auVar21,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar21 = minps(auVar18,auVar31);
  auVar31._4_4_ = uVar14;
  auVar31._0_4_ = uVar14;
  auVar31._8_4_ = uVar14;
  auVar31._12_4_ = uVar14;
  auVar21 = minps(auVar21,auVar31);
  uVar15 = -(uint)(auVar26._0_4_ <= auVar21._0_4_) & 2 | (uint)(auVar33._0_4_ <= auVar23._0_4_);
  if (uVar15 == 3) {
    *(uint *)(this + 0x50) = (uint)(auVar26._0_4_ < auVar33._0_4_);
    return 3;
  }
  return uVar15;
}

