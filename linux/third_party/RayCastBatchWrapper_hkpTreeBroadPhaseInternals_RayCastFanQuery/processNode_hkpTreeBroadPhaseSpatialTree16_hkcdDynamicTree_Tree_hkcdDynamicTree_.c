// unsigned char hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::processNode<hkpTreeBroadPhaseSpatialTree16, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const&, unsigned char, int, unsigned char)  Linux 0x12fcc80

/* unsigned char hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::processNode<hkpTreeBroadPhaseSpatialTree16,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const&, unsigned char, int, unsigned char) */

uchar __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::
processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
          (RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery> *this,
          NodeContext *param_1,uchar param_2,int param_3,uchar param_4)

{
  RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery> *pRVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  uVar6 = (uint)param_2;
  if (*(short *)(*(long *)(param_1 + 0x20) + 0x1c) == 0) {
    if (param_2 != '\0') {
      bVar5 = 0;
      do {
        if ((uVar6 & 1) != 0) {
          pRVar1 = this + (long)param_3 * 0x30 + 0x10;
          fVar4 = *(float *)(pRVar1 + 0x1c);
          auVar23._4_4_ = fVar4;
          auVar23._0_4_ = fVar4;
          auVar23._8_4_ = fVar4;
          auVar23._12_4_ = fVar4;
          auVar18._0_8_ =
               CONCAT44((*(float *)(param_1 + 4) - *(float *)(pRVar1 + 4)) *
                        *(float *)(pRVar1 + 0x24),
                        (*(float *)param_1 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
          auVar18._8_4_ =
               (*(float *)(param_1 + 8) - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
          auVar18._12_4_ =
               (*(float *)(param_1 + 0xc) - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
          auVar8._0_4_ = (*(float *)(param_1 + 0x10) - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20)
          ;
          auVar8._4_4_ = (*(float *)(param_1 + 0x14) - *(float *)(pRVar1 + 4)) *
                         *(float *)(pRVar1 + 0x24);
          auVar8._8_4_ = (*(float *)(param_1 + 0x18) - *(float *)(pRVar1 + 8)) *
                         *(float *)(pRVar1 + 0x28);
          auVar8._12_4_ =
               (*(float *)(param_1 + 0x1c) - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
          auVar13._8_4_ = auVar18._8_4_;
          auVar13._0_8_ = auVar18._0_8_;
          auVar13._12_4_ = auVar18._12_4_;
          auVar14 = minps(auVar13,auVar8);
          auVar9 = maxps(auVar8,auVar18);
          uVar7 = auVar14._0_4_;
          uVar12 = auVar14._4_4_;
          auVar15._8_4_ = auVar14._8_4_;
          auVar19._4_4_ = uVar12;
          auVar19._0_4_ = uVar12;
          auVar19._8_4_ = uVar12;
          auVar19._12_4_ = uVar12;
          auVar2._4_4_ = uVar7;
          auVar2._0_4_ = uVar7;
          auVar2._8_4_ = uVar7;
          auVar2._12_4_ = uVar7;
          auVar14 = maxps(auVar19,auVar2);
          auVar15._4_4_ = auVar15._8_4_;
          auVar15._0_4_ = auVar15._8_4_;
          auVar15._12_4_ = auVar15._8_4_;
          uVar7 = auVar9._0_4_;
          uVar12 = auVar9._4_4_;
          auVar10._8_4_ = auVar9._8_4_;
          auVar9 = maxps(auVar15,auVar14);
          auVar20._4_4_ = uVar12;
          auVar20._0_4_ = uVar12;
          auVar20._8_4_ = uVar12;
          auVar20._12_4_ = uVar12;
          auVar3._4_4_ = uVar7;
          auVar3._0_4_ = uVar7;
          auVar3._8_4_ = uVar7;
          auVar3._12_4_ = uVar7;
          auVar21 = minps(auVar20,auVar3);
          auVar10._4_4_ = auVar10._8_4_;
          auVar10._0_4_ = auVar10._8_4_;
          auVar10._12_4_ = auVar10._8_4_;
          auVar14 = maxps(auVar9,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar9 = minps(auVar10,auVar21);
          auVar9 = minps(auVar9,auVar23);
          if (auVar14._0_4_ <= auVar9._0_4_) {
            bVar5 = bVar5 | param_4;
          }
        }
        param_3 = param_3 + 1;
        param_4 = param_4 * '\x02';
        uVar6 = (int)uVar6 >> 1;
      } while ((char)uVar6 != '\0');
      return bVar5;
    }
  }
  else if (param_2 != '\0') {
    do {
      pRVar1 = this + (long)param_3 * 0x30 + 0x10;
      fVar4 = *(float *)(pRVar1 + 0x1c);
      auVar22._4_4_ = fVar4;
      auVar22._0_4_ = fVar4;
      auVar22._8_4_ = fVar4;
      auVar22._12_4_ = fVar4;
      auVar24._0_8_ =
           CONCAT44((*(float *)(param_1 + 4) - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24),
                    (*(float *)param_1 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
      auVar24._8_4_ = (*(float *)(param_1 + 8) - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28)
      ;
      auVar24._12_4_ =
           (*(float *)(param_1 + 0xc) - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
      auVar21._0_4_ = (*(float *)(param_1 + 0x10) - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20);
      auVar21._4_4_ =
           (*(float *)(param_1 + 0x14) - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24);
      auVar21._8_4_ =
           (*(float *)(param_1 + 0x18) - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
      auVar21._12_4_ =
           (*(float *)(param_1 + 0x1c) - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
      auVar16._8_4_ = auVar24._8_4_;
      auVar16._0_8_ = auVar24._0_8_;
      auVar16._12_4_ = auVar24._12_4_;
      auVar9 = minps(auVar16,auVar21);
      auVar14 = maxps(auVar21,auVar24);
      uVar7 = auVar9._0_4_;
      uVar12 = auVar9._4_4_;
      auVar17._8_4_ = auVar9._8_4_;
      auVar25._4_4_ = uVar12;
      auVar25._0_4_ = uVar12;
      auVar25._8_4_ = uVar12;
      auVar25._12_4_ = uVar12;
      auVar9._4_4_ = uVar7;
      auVar9._0_4_ = uVar7;
      auVar9._8_4_ = uVar7;
      auVar9._12_4_ = uVar7;
      auVar9 = maxps(auVar25,auVar9);
      auVar17._4_4_ = auVar17._8_4_;
      auVar17._0_4_ = auVar17._8_4_;
      auVar17._12_4_ = auVar17._8_4_;
      uVar7 = auVar14._0_4_;
      uVar12 = auVar14._4_4_;
      auVar11._8_4_ = auVar14._8_4_;
      auVar9 = maxps(auVar17,auVar9);
      auVar26._4_4_ = uVar12;
      auVar26._0_4_ = uVar12;
      auVar26._8_4_ = uVar12;
      auVar26._12_4_ = uVar12;
      auVar14._4_4_ = uVar7;
      auVar14._0_4_ = uVar7;
      auVar14._8_4_ = uVar7;
      auVar14._12_4_ = uVar7;
      auVar21 = minps(auVar26,auVar14);
      auVar11._4_4_ = auVar11._8_4_;
      auVar11._0_4_ = auVar11._8_4_;
      auVar11._12_4_ = auVar11._8_4_;
      auVar14 = maxps(auVar9,(undefined1  [16])g_vectorfConstants._32_16_);
      auVar9 = minps(auVar11,auVar21);
      auVar9 = minps(auVar9,auVar22);
      if (auVar14._0_4_ <= auVar9._0_4_) {
        return (uchar)(uVar6 << ((byte)param_3 & 0x1f));
      }
      param_3 = param_3 + 1;
      uVar6 = (int)uVar6 >> 1;
    } while ((char)uVar6 != '\0');
    return '\0';
  }
  return '\0';
}

