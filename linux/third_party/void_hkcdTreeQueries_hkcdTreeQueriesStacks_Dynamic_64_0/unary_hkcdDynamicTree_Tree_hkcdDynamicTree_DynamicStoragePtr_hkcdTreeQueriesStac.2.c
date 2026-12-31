// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<NearestFeaturePolicy>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<NearestFeaturePolicy>&)  Linux 0x13ef6e0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<NearestFeaturePolicy>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned long>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<NearestFeaturePolicy>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<NearestFeaturePolicy>>
               (Tree *param_1,Dynamic *param_2,ClosestFromPointWrapper *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  byte bVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined4 extraout_XMM0_Db;
  float fVar12;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar13;
  undefined1 auVar14 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  hkVector4f local_98 [16];
  hkVector4f local_88 [16];
  undefined1 (*local_78) [16];
  long lStack_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 (*local_48) [16];
  long local_40;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    auVar1 = *(undefined1 (*) [16])(param_3 + 0x10);
    local_78 = (undefined1 (*) [16])(*(long *)(param_1 + 0x20) * 0x40 + *(long *)param_1);
    iVar2 = *(int *)(param_2 + 8);
    auVar14 = maxps(*local_78,auVar1);
    auVar14 = minps(auVar14,local_78[1]);
    fVar10 = auVar1._0_4_ - auVar14._0_4_;
    fVar11 = auVar1._4_4_ - auVar14._4_4_;
    fVar12 = auVar1._8_4_ - auVar14._8_4_;
    fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    if (fVar10 < *(float *)(param_3 + 0x20) || fVar10 == *(float *)(param_3 + 0x20)) {
LAB_013ef758:
      do {
        lStack_70 = *(long *)(local_78[2] + 8);
        pauVar6 = local_78;
        if ((int)lStack_70 == 0) goto LAB_013ef876;
LAB_013ef764:
        auVar1 = *(undefined1 (*) [16])(param_3 + 0x10);
        local_78 = (undefined1 (*) [16])(lStack_70 * 0x40 + *(long *)param_1);
        local_98 = *(hkVector4f (*) [16])local_78;
        auVar14 = maxps((undefined1  [16])local_98,auVar1);
        local_88 = *(hkVector4f (*) [16])(local_78 + 1);
        auVar14 = minps(auVar14,(undefined1  [16])local_88);
        fVar10 = auVar1._0_4_ - auVar14._0_4_;
        fVar11 = auVar1._4_4_ - auVar14._4_4_;
        fVar12 = auVar1._8_4_ - auVar14._8_4_;
        local_40 = *(long *)pauVar6[3];
        local_48 = (undefined1 (*) [16])(*(long *)pauVar6[3] * 0x40 + *(long *)param_1);
        local_68 = *local_48;
        auVar14 = maxps(*local_48,auVar1);
        auVar14 = minps(auVar14,local_48[1]);
        local_58 = local_48[1];
        fVar13 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
        fVar10 = auVar1._0_4_ - auVar14._0_4_;
        fVar11 = auVar1._4_4_ - auVar14._4_4_;
        fVar12 = auVar1._8_4_ - auVar14._8_4_;
        fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
        bVar8 = -(fVar10 <= *(float *)(param_3 + 0x20)) & 2U | fVar13 <= *(float *)(param_3 + 0x20);
        if (bVar8 != 3) {
          if ((bVar8 != 1) && (local_78 = local_48, bVar8 != 2)) {
            do {
              iVar5 = *(int *)(param_2 + 8);
              if (iVar5 <= iVar2) {
                return;
              }
              while( true ) {
                *(int *)(param_2 + 8) = iVar5 + -1;
                pauVar6 = (undefined1 (*) [16])
                          (*(long *)(*(long *)param_2 + (long)(iVar5 + -1) * 8) * 0x40 +
                          *(long *)param_1);
                lStack_70 = *(long *)(pauVar6[2] + 8);
                if ((int)lStack_70 != 0) goto LAB_013ef764;
LAB_013ef876:
                lVar3 = *(long *)pauVar6[3];
                puVar4 = *(undefined8 **)param_3;
                local_98 = *(hkVector4f (*) [16])(*(long *)(lVar3 + 0x10) + 0x20);
                local_88 = *(hkVector4f (*) [16])(*(long *)(lVar3 + 0x18) + 0x20);
                local_78 = *(undefined1 (**) [16])(*(long *)(lVar3 + 0x20) + 0x20);
                lStack_70 = *(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x28);
                fVar10 = hkGeometryProcessing::squaredDistanceFromPointToTriangle
                                   ((hkVector4f *)(param_3 + 0x10),local_98,local_88,
                                    (hkVector4f *)&local_78,(hkVector4f *)&local_b8,
                                    (hkVector4f *)&local_a8);
                if (*(float *)(param_3 + 0x20) <= fVar10) break;
                *(float *)(param_3 + 0x20) = fVar10;
                *(undefined4 *)(param_3 + 0x24) = extraout_XMM0_Db;
                *(undefined4 *)(param_3 + 0x28) = extraout_XMM0_Dc;
                *(undefined4 *)(param_3 + 0x2c) = extraout_XMM0_Dd;
                puVar4[4] = lVar3;
                *puVar4 = local_b8;
                puVar4[1] = uStack_b0;
                puVar4[2] = local_a8;
                puVar4[3] = uStack_a0;
                iVar5 = *(int *)(param_2 + 8);
                if (iVar5 <= iVar2) {
                  return;
                }
              }
            } while( true );
          }
          goto LAB_013ef758;
        }
        uVar9 = (uint)(fVar10 < fVar13);
        *(uint *)(param_3 + 0x30) = uVar9;
        uVar7 = *(uint *)(param_2 + 8);
        if (uVar7 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar7 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar7 + 1;
        *(undefined8 *)(*(long *)param_2 + (long)(int)uVar7 * 8) =
             *(undefined8 *)(local_68 + (long)(int)(1 - uVar9) * 0x30 + -8);
        local_78 = *(undefined1 (**) [16])(local_88 + (ulong)(fVar10 < fVar13) * 0x30 + 0x10);
      } while( true );
    }
  }
  return;
}

