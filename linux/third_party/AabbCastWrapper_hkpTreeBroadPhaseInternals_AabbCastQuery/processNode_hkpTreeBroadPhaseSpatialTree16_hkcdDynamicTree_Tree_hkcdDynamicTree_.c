// unsigned int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::processNode<hkpTreeBroadPhaseSpatialTree16, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const&) const  Linux 0x12fad90

/* unsigned int hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::processNode<hkpTreeBroadPhaseSpatialTree16,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const&) const */

uint __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>::
processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
          (AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> *this,NodeContext *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar6;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  uVar1 = *(undefined4 *)(this + 0x2c);
  auVar3._0_8_ = CONCAT44(((*(float *)(param_1 + 4) - *(float *)(this + 0x44)) -
                          *(float *)(this + 0x14)) * *(float *)(this + 0x34),
                          ((*(float *)param_1 - *(float *)(this + 0x40)) - *(float *)(this + 0x10))
                          * *(float *)(this + 0x30));
  auVar3._8_4_ = ((*(float *)(param_1 + 8) - *(float *)(this + 0x48)) - *(float *)(this + 0x18)) *
                 *(float *)(this + 0x38);
  auVar3._12_4_ =
       ((*(float *)(param_1 + 0xc) - *(float *)(this + 0x4c)) - *(float *)(this + 0x1c)) *
       *(float *)(this + 0x3c);
  auVar11._0_4_ =
       ((*(float *)(this + 0x40) + *(float *)(param_1 + 0x10)) - *(float *)(this + 0x10)) *
       *(float *)(this + 0x30);
  auVar11._4_4_ =
       ((*(float *)(this + 0x44) + *(float *)(param_1 + 0x14)) - *(float *)(this + 0x14)) *
       *(float *)(this + 0x34);
  auVar11._8_4_ =
       ((*(float *)(this + 0x48) + *(float *)(param_1 + 0x18)) - *(float *)(this + 0x18)) *
       *(float *)(this + 0x38);
  auVar11._12_4_ =
       ((*(float *)(this + 0x4c) + *(float *)(param_1 + 0x1c)) - *(float *)(this + 0x1c)) *
       *(float *)(this + 0x3c);
  auVar7._8_4_ = auVar3._8_4_;
  auVar7._0_8_ = auVar3._0_8_;
  auVar7._12_4_ = auVar3._12_4_;
  auVar8 = minps(auVar7,auVar11);
  auVar4 = maxps(auVar3,auVar11);
  uVar2 = auVar8._0_4_;
  uVar6 = auVar8._4_4_;
  auVar9._8_4_ = auVar8._8_4_;
  auVar12._4_4_ = uVar6;
  auVar12._0_4_ = uVar6;
  auVar12._8_4_ = uVar6;
  auVar12._12_4_ = uVar6;
  auVar8._4_4_ = uVar2;
  auVar8._0_4_ = uVar2;
  auVar8._8_4_ = uVar2;
  auVar8._12_4_ = uVar2;
  auVar8 = maxps(auVar12,auVar8);
  auVar9._4_4_ = auVar9._8_4_;
  auVar9._0_4_ = auVar9._8_4_;
  auVar9._12_4_ = auVar9._8_4_;
  uVar2 = auVar4._0_4_;
  uVar6 = auVar4._4_4_;
  auVar5._8_4_ = auVar4._8_4_;
  auVar4 = maxps(auVar9,auVar8);
  auVar13._4_4_ = uVar6;
  auVar13._0_4_ = uVar6;
  auVar13._8_4_ = uVar6;
  auVar13._12_4_ = uVar6;
  auVar10._4_4_ = uVar2;
  auVar10._0_4_ = uVar2;
  auVar10._8_4_ = uVar2;
  auVar10._12_4_ = uVar2;
  auVar8 = minps(auVar13,auVar10);
  auVar5._4_4_ = auVar5._8_4_;
  auVar5._0_4_ = auVar5._8_4_;
  auVar5._12_4_ = auVar5._8_4_;
  auVar10 = maxps(auVar4,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar8 = minps(auVar5,auVar8);
  auVar4._4_4_ = uVar1;
  auVar4._0_4_ = uVar1;
  auVar4._8_4_ = uVar1;
  auVar4._12_4_ = uVar1;
  auVar4 = minps(auVar8,auVar4);
  return (uint)(auVar10._0_4_ <= auVar4._0_4_);
}

