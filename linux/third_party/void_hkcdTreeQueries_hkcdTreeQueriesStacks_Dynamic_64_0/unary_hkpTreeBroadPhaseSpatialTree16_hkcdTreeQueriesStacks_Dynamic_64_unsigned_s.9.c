// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>&)  Linux 0x12fefd0

/* WARNING: Removing unreachable block (ram,0x012ff0dc) */
/* WARNING: Removing unreachable block (ram,0x012ff011) */
/* WARNING: Removing unreachable block (ram,0x012ff0ac) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery> >(hkpTreeBroadPhaseSpatialTree16
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  ushort uVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar12;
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
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  float *local_68;
  ushort local_60 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  float *local_38;
  ushort local_30;
  
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    pfVar6 = (float *)((ulong)*(ushort *)(param_1 + 0x1c) * 0x20 + *(long *)param_1);
    uVar8 = *(undefined4 *)(param_3 + 0x2c);
    iVar2 = *(int *)(param_2 + 8);
    auVar17._0_8_ =
         CONCAT44((pfVar6[1] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  (*pfVar6 - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar17._8_4_ = (pfVar6[2] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar17._12_4_ = (pfVar6[3] - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar9._0_4_ = (pfVar6[4] - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar9._4_4_ = (pfVar6[5] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar9._8_4_ = (pfVar6[6] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar9._12_4_ = (0.0 - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar13._8_4_ = auVar17._8_4_;
    auVar13._0_8_ = auVar17._0_8_;
    auVar13._12_4_ = auVar17._12_4_;
    auVar14 = minps(auVar13,auVar9);
    auVar10 = maxps(auVar9,auVar17);
    uVar7 = auVar14._0_4_;
    uVar12 = auVar14._4_4_;
    auVar15._8_4_ = auVar14._8_4_;
    auVar18._4_4_ = uVar12;
    auVar18._0_4_ = uVar12;
    auVar18._8_4_ = uVar12;
    auVar18._12_4_ = uVar12;
    auVar14._4_4_ = uVar7;
    auVar14._0_4_ = uVar7;
    auVar14._8_4_ = uVar7;
    auVar14._12_4_ = uVar7;
    auVar14 = maxps(auVar18,auVar14);
    auVar15._4_4_ = auVar15._8_4_;
    auVar15._0_4_ = auVar15._8_4_;
    auVar15._12_4_ = auVar15._8_4_;
    uVar7 = auVar10._0_4_;
    uVar12 = auVar10._4_4_;
    auVar11._8_4_ = auVar10._8_4_;
    auVar10 = maxps(auVar15,auVar14);
    auVar19._4_4_ = uVar12;
    auVar19._0_4_ = uVar12;
    auVar19._8_4_ = uVar12;
    auVar19._12_4_ = uVar12;
    auVar16._4_4_ = uVar7;
    auVar16._0_4_ = uVar7;
    auVar16._8_4_ = uVar7;
    auVar16._12_4_ = uVar7;
    auVar14 = minps(auVar19,auVar16);
    auVar11._4_4_ = auVar11._8_4_;
    auVar11._0_4_ = auVar11._8_4_;
    auVar11._12_4_ = auVar11._8_4_;
    auVar16 = maxps(auVar10,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar14 = minps(auVar11,auVar14);
    auVar10._4_4_ = uVar8;
    auVar10._0_4_ = uVar8;
    auVar10._8_4_ = uVar8;
    auVar10._12_4_ = uVar8;
    auVar10 = minps(auVar14,auVar10);
    if (auVar16._0_4_ <= auVar10._0_4_) {
LAB_012ff080:
      do {
        uVar1 = *(ushort *)(pfVar6 + 7);
        if (uVar1 == 0) goto LAB_012ff140;
        while( true ) {
          local_68 = (float *)((ulong)uVar1 * 0x20 + *(long *)param_1);
          local_78._0_8_ = *(ulong *)(local_68 + 4) << 0x20;
          local_78._8_8_ = *(long *)(local_68 + 6) << 0x20 | *(ulong *)(local_68 + 4) >> 0x20;
          local_78 = local_78 >> 0x20;
          local_30 = *(ushort *)((long)pfVar6 + 0x1e);
          local_88 = *(undefined8 *)local_68;
          uStack_80 = *(undefined8 *)(local_68 + 2);
          local_38 = (float *)((ulong)local_30 * 0x20 + *(long *)param_1);
          local_48._0_8_ = *(ulong *)(local_38 + 4) << 0x20;
          local_48._8_8_ = *(long *)(local_38 + 6) << 0x20 | *(ulong *)(local_38 + 4) >> 0x20;
          local_48 = local_48 >> 0x20;
          local_58 = *(undefined8 *)local_38;
          uStack_50 = *(undefined8 *)(local_38 + 2);
          local_60[0] = uVar1;
          iVar4 = RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>::
                  processChildren<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                            ((RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery> *)param_3,
                             (NodeContext *)&local_88);
          if (iVar4 == 2) break;
          if (iVar4 == 3) {
            uVar5 = *(uint *)(param_2 + 8);
            iVar4 = *(int *)(param_3 + 0x40);
            if (uVar5 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
              uVar5 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar5 + 1;
            *(ushort *)(*(long *)param_2 + (long)(int)uVar5 * 2) =
                 local_60[(long)(1 - iVar4) * 0x18];
            pfVar6 = *(float **)(local_78 + (long)iVar4 * 0x30 + 0x10);
            goto LAB_012ff080;
          }
          if (iVar4 == 1) {
            pfVar6 = local_68;
            goto LAB_012ff080;
          }
          iVar4 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar4 <= iVar2) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar4 + -1;
            pfVar6 = (float *)((ulong)*(ushort *)(*(long *)param_2 + (long)(iVar4 + -1) * 2) * 0x20
                              + *(long *)param_1);
            uVar1 = *(ushort *)(pfVar6 + 7);
            if (uVar1 != 0) break;
LAB_012ff140:
            plVar3 = *(long **)param_3;
            uVar8 = (**(code **)(*(long *)plVar3[4] + 0x10))
                              ((long *)plVar3[4],
                               *(undefined8 *)
                                ((ulong)*(ushort *)((long)pfVar6 + 0x1e) * 0x10 + *plVar3),
                               (int)plVar3[5]);
            *(undefined4 *)(plVar3 + 2) = uVar8;
            *(undefined4 *)((long)plVar3 + 0x14) = uVar8;
            *(undefined4 *)(plVar3 + 3) = uVar8;
            *(undefined4 *)((long)plVar3 + 0x1c) = uVar8;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(undefined4 *)(param_3 + 0x2c) = uVar8;
            iVar4 = *(int *)(param_2 + 8);
          }
        }
        pfVar6 = local_38;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

