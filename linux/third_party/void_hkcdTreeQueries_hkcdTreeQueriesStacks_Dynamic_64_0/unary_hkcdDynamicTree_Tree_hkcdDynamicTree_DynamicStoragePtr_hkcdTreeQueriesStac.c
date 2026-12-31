// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>&)  Linux 0x13b6a20

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<hkGeometryProcessingInternals::NearestFeaturePolicy>>
               (Tree *param_1,Dynamic *param_2,ClosestFromPointWrapper *param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 local_88 [4];
  float afStack_84 [3];
  undefined1 local_78 [4];
  float afStack_74 [3];
  undefined1 (*local_68) [16];
  long local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 (*local_38) [16];
  long local_30;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    auVar15 = *(undefined1 (*) [16])(param_3 + 0x10);
    fVar10 = auVar15._0_4_;
    fVar12 = auVar15._4_4_;
    fVar13 = auVar15._8_4_;
    uVar14 = auVar15._12_4_;
    local_68 = (undefined1 (*) [16])(*(long *)(param_1 + 0x20) * 0x40 + *(long *)param_1);
    iVar4 = *(int *)(param_2 + 8);
    auVar2 = *local_68;
    fVar11 = auVar2._0_4_;
    fVar16 = auVar2._4_4_;
    fVar17 = auVar2._8_4_;
    auVar3 = local_68[1];
    fVar18 = auVar3._0_4_;
    fVar19 = auVar3._4_4_;
    fVar20 = auVar3._8_4_;
    auVar15 = maxps(auVar2,auVar15);
    auVar15 = minps(auVar15,auVar3);
    fVar21 = fVar10 - auVar15._0_4_;
    fVar23 = fVar12 - auVar15._4_4_;
    fVar24 = fVar13 - auVar15._8_4_;
    fVar22 = *(float *)(param_3 + 0x20);
    if (fVar24 * fVar24 + fVar23 * fVar23 + fVar21 * fVar21 <= fVar22) {
LAB_013b6a98:
      do {
        local_60 = *(long *)(local_68[2] + 8);
        if ((int)local_60 == 0) goto LAB_013b6bc6;
LAB_013b6aa4:
        pauVar1 = local_68 + 3;
        local_68 = (undefined1 (*) [16])(*(long *)param_1 + local_60 * 0x40);
        _local_88 = *local_68;
        fVar11 = local_88;
        fVar16 = local_88._4_4_;
        fVar17 = local_88._8_4_;
        local_30 = *(long *)*pauVar1;
        _local_78 = local_68[1];
        fVar18 = local_78;
        fVar19 = local_78._4_4_;
        fVar20 = local_78._8_4_;
        local_38 = (undefined1 (*) [16])(*(long *)*pauVar1 * 0x40 + *(long *)param_1);
        local_58 = *local_38;
        auVar15._4_4_ = fVar12;
        auVar15._0_4_ = fVar10;
        auVar15._8_4_ = fVar13;
        auVar15._12_4_ = uVar14;
        auVar15 = maxps(_local_88,auVar15);
        local_48 = local_38[1];
        auVar15 = minps(auVar15,_local_78);
        fVar21 = fVar10 - auVar15._0_4_;
        fVar23 = fVar12 - auVar15._4_4_;
        fVar24 = fVar13 - auVar15._8_4_;
        auVar2._4_4_ = fVar12;
        auVar2._0_4_ = fVar10;
        auVar2._8_4_ = fVar13;
        auVar2._12_4_ = uVar14;
        auVar15 = maxps(local_58,auVar2);
        fVar23 = fVar24 * fVar24 + fVar23 * fVar23 + fVar21 * fVar21;
        auVar15 = minps(auVar15,local_48);
        fVar21 = fVar10 - auVar15._0_4_;
        fVar24 = fVar12 - auVar15._4_4_;
        fVar25 = fVar13 - auVar15._8_4_;
        fVar21 = fVar25 * fVar25 + fVar24 * fVar24 + fVar21 * fVar21;
        bVar6 = -(fVar21 <= fVar22) & 2U | fVar23 <= fVar22;
        if (bVar6 != 3) {
          if (bVar6 != 1) {
            local_68 = local_38;
            fVar11 = local_58._0_4_;
            fVar16 = local_58._4_4_;
            fVar17 = local_58._8_4_;
            fVar18 = local_48._0_4_;
            fVar19 = local_48._4_4_;
            fVar20 = local_48._8_4_;
            if (bVar6 != 2) {
              do {
                iVar5 = *(int *)(param_2 + 8);
                if (iVar5 <= iVar4) {
                  return;
                }
                while( true ) {
                  *(int *)(param_2 + 8) = iVar5 + -1;
                  fVar22 = *(float *)(param_3 + 0x20);
                  fVar10 = *(float *)(param_3 + 0x10);
                  fVar12 = *(float *)(param_3 + 0x14);
                  fVar13 = *(float *)(param_3 + 0x18);
                  uVar14 = *(undefined4 *)(param_3 + 0x1c);
                  local_68 = (undefined1 (*) [16])
                             (*(long *)(*(long *)param_2 + (long)(iVar5 + -1) * 8) * 0x40 +
                             *(long *)param_1);
                  local_60 = *(long *)(local_68[2] + 8);
                  fVar11 = *(float *)*local_68;
                  fVar16 = *(float *)(*local_68 + 4);
                  fVar17 = *(float *)(*local_68 + 8);
                  fVar18 = *(float *)local_68[1];
                  fVar19 = *(float *)(local_68[1] + 4);
                  fVar20 = *(float *)(local_68[1] + 8);
                  if ((int)local_60 != 0) goto LAB_013b6aa4;
LAB_013b6bc6:
                  fVar10 = fVar10 - (fVar11 + fVar18) * (float)0x3f000000;
                  fVar12 = fVar12 - (fVar16 + fVar19) * (float)0x3f000000;
                  fVar13 = fVar13 - (fVar17 + fVar20) * (float)0x3f000000;
                  fVar10 = fVar10 * fVar10;
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                  fVar11 = fVar13 + fVar12 + fVar10;
                  if (fVar22 <= fVar11) break;
                  *(float *)(param_3 + 0x20) = fVar11;
                  *(float *)(param_3 + 0x24) = fVar13 + fVar12 + fVar10;
                  *(float *)(param_3 + 0x28) = fVar13 + fVar12 + fVar10;
                  *(float *)(param_3 + 0x2c) = fVar13 + fVar12 + fVar10;
                  **(undefined8 **)param_3 = local_68;
                  iVar5 = *(int *)(param_2 + 8);
                  if (iVar5 <= iVar4) {
                    return;
                  }
                }
              } while( true );
            }
          }
          goto LAB_013b6a98;
        }
        uVar9 = (ulong)(fVar21 < fVar23);
        uVar8 = (uint)(fVar21 < fVar23);
        *(uint *)(param_3 + 0x30) = uVar8;
        uVar7 = *(uint *)(param_2 + 8);
        if (uVar7 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar7 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar7 + 1;
        *(undefined8 *)(*(long *)param_2 + (long)(int)uVar7 * 8) =
             *(undefined8 *)(local_58 + (long)(int)(1 - uVar8) * 0x30 + -8);
        fVar22 = *(float *)(param_3 + 0x20);
        fVar10 = *(float *)(param_3 + 0x10);
        fVar12 = *(float *)(param_3 + 0x14);
        fVar13 = *(float *)(param_3 + 0x18);
        uVar14 = *(undefined4 *)(param_3 + 0x1c);
        fVar11 = *(float *)(local_88 + uVar9 * 0x30);
        fVar16 = afStack_84[uVar9 * 0xc];
        fVar17 = afStack_84[uVar9 * 0xc + 1];
        fVar18 = *(float *)(local_78 + uVar9 * 0x30);
        fVar19 = afStack_74[uVar9 * 0xc];
        fVar20 = afStack_74[uVar9 * 0xc + 1];
        local_68 = *(undefined1 (**) [16])(afStack_74 + uVar9 * 0xc + 3);
      } while( true );
    }
  }
  return;
}

