// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&)  Linux 0x12fe870

/* WARNING: Removing unreachable block (ram,0x012feb2c) */
/* WARNING: Removing unreachable block (ram,0x012fe940) */
/* WARNING: Removing unreachable block (ram,0x012fe8c8) */
/* WARNING: Removing unreachable block (ram,0x012fe949) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,ConvexOverlapsWrapper *param_3)

{
  ConvexOverlapsWrapper *pCVar1;
  float *pfVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  bool bVar10;
  byte bVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  uint uVar20;
  float *pfVar21;
  undefined8 *puVar22;
  uint uVar23;
  uint uVar24;
  ushort *extraout_RDX;
  ushort *puVar25;
  ushort *extraout_RDX_00;
  float *pfVar26;
  ulong uVar27;
  ushort uVar28;
  float *pfVar29;
  float fVar30;
  float fVar37;
  float fVar38;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar39;
  float fVar46;
  float fVar47;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar40;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 local_88;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  float *local_48;
  ushort local_40;
  
  local_40 = *(ushort *)(this + 0x1c);
  if (local_40 != 0) {
    local_48 = (float *)((ulong)local_40 * 0x20 + *(long *)this);
    iVar4 = *(int *)(param_1 + 8);
    auVar32._0_8_ = *(ulong *)(local_48 + 4) << 0x20;
    auVar32._8_8_ = *(long *)(local_48 + 6) << 0x20 | *(ulong *)(local_48 + 4) >> 0x20;
    _local_58 = auVar32 >> 0x20;
    local_68 = *(undefined8 *)local_48;
    uStack_60 = *(undefined8 *)(local_48 + 2);
    uVar20 = ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::
             processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                       ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> *)
                        param_2,(NodeContext *)&local_68);
    if (uVar20 != 0) {
      puVar25 = extraout_RDX;
LAB_012fe900:
      do {
        uVar28 = *(ushort *)(local_48 + 7);
        if (uVar28 == 0) goto LAB_012feb58;
LAB_012fe90f:
        uVar3 = *(ushort *)((long)local_48 + 0x1e);
        iVar5 = *(int *)(param_2 + 0x18);
        pfVar29 = (float *)((ulong)uVar28 * 0x20 + *(long *)this);
        pfVar26 = (float *)((ulong)uVar3 * 0x20 + *(long *)this);
        auVar19 = *(undefined1 (*) [12])(pfVar29 + 4);
        uVar12 = *(ulong *)(pfVar26 + 4);
        lVar13 = *(long *)(pfVar26 + 6);
        uVar17 = *(undefined8 *)pfVar29;
        uVar18 = *(undefined8 *)(pfVar29 + 2);
        auVar48._0_8_ = uVar12 << 0x20;
        auVar48._8_8_ = lVar13 << 0x20 | uVar12 >> 0x20;
        fVar30 = *pfVar26;
        fVar37 = pfVar26[1];
        uVar8 = *(undefined8 *)pfVar26;
        fVar38 = pfVar26[2];
        fVar14 = pfVar26[3];
        uVar16 = *(undefined8 *)(pfVar26 + 2);
        if (iVar5 < 1) {
LAB_012fed38:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage16> **)(param_2 + 8),uVar28,
                     (ConvexOverlapsWrapper *)param_2);
          iVar5 = *(int *)(param_2 + 0x18);
joined_r0x012fecb3:
          uVar20 = 0;
          if (0 < iVar5) {
            uVar20 = 0;
            pfVar21 = *(float **)(param_2 + 0x10);
            uVar27 = (ulong)(iVar5 - 1);
            goto LAB_012fea20;
          }
LAB_012feda8:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage16> **)(param_2 + 8),uVar3,
                     (ConvexOverlapsWrapper *)param_2);
          puVar25 = extraout_RDX_00;
        }
        else {
          uVar27 = (ulong)(iVar5 - 1);
          pfVar21 = *(float **)(param_2 + 0x10);
          param_3 = (ConvexOverlapsWrapper *)0x0;
          bVar10 = false;
          do {
            pCVar1 = (ConvexOverlapsWrapper *)((long)pfVar21 + (long)param_3);
            fVar15 = *(float *)(pCVar1 + 0xc);
            bVar11 = 1;
            fVar49 = *(float *)pCVar1 * *pfVar29;
            fVar50 = *(float *)(pCVar1 + 4) * pfVar29[1];
            fVar51 = *(float *)(pCVar1 + 8) * pfVar29[2];
            auVar31._0_4_ = *(float *)pCVar1 * *(float *)*(undefined1 (*) [12])(pfVar29 + 4);
            auVar31._4_4_ = *(float *)(pCVar1 + 4) * pfVar29[5];
            auVar31._8_4_ = *(float *)(pCVar1 + 8) * pfVar29[6];
            auVar31._12_4_ = fVar15 * 0.0;
            auVar41._4_4_ = fVar50;
            auVar41._0_4_ = fVar49;
            auVar41._8_4_ = fVar51;
            auVar41._12_4_ = fVar15 * pfVar29[3];
            auVar42 = minps(auVar41,auVar31);
            auVar44._4_4_ = fVar50;
            auVar44._0_4_ = fVar49;
            auVar44._8_4_ = fVar51;
            auVar44._12_4_ = fVar15 * pfVar29[3];
            auVar32 = maxps(auVar31,auVar44);
            fVar39 = auVar42._0_4_;
            fVar46 = auVar42._4_4_;
            fVar47 = auVar42._8_4_;
            fVar49 = auVar32._0_4_;
            fVar50 = auVar32._4_4_;
            fVar51 = auVar32._8_4_;
            fVar40 = fVar47 + fVar46 + fVar39 + fVar15;
            auVar42._0_4_ = (fVar51 + fVar50 + fVar49 + fVar15) * fVar40;
            auVar42._4_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            auVar42._8_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            auVar42._12_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            uVar20 = movmskps((int)puVar25,auVar42);
            puVar25 = (ushort *)(ulong)uVar20;
            if (uVar20 == 0) {
              if (0.0 < fVar40) goto joined_r0x012fecb3;
              bVar11 = 0;
            }
            param_3 = param_3 + 0x10;
            bVar10 = (bool)(bVar10 | bVar11);
          } while (param_3 != (ConvexOverlapsWrapper *)((uVar27 + 1) * 0x10));
          uVar20 = 1;
          if (!bVar10) goto LAB_012fed38;
LAB_012fea20:
          puVar25 = (ushort *)0x0;
          pfVar2 = pfVar21 + uVar27 * 4 + 4;
          do {
            fVar15 = pfVar21[3];
            uVar24 = 2;
            fVar49 = *pfVar21 * fVar30;
            fVar50 = pfVar21[1] * fVar37;
            fVar51 = pfVar21[2] * fVar38;
            auVar33._0_4_ = *pfVar21 * (float)uVar12;
            auVar33._4_4_ = pfVar21[1] * (float)(uVar12 >> 0x20);
            auVar33._8_4_ = pfVar21[2] * (float)lVar13;
            auVar33._12_4_ = fVar15 * 0.0;
            auVar43._4_4_ = fVar50;
            auVar43._0_4_ = fVar49;
            auVar43._8_4_ = fVar51;
            auVar43._12_4_ = fVar15 * fVar14;
            auVar44 = minps(auVar43,auVar33);
            auVar9._4_4_ = fVar50;
            auVar9._0_4_ = fVar49;
            auVar9._8_4_ = fVar51;
            auVar9._12_4_ = fVar15 * fVar14;
            auVar32 = maxps(auVar33,auVar9);
            fVar39 = auVar44._0_4_;
            fVar46 = auVar44._4_4_;
            fVar47 = auVar44._8_4_;
            fVar49 = auVar32._0_4_;
            fVar50 = auVar32._4_4_;
            fVar51 = auVar32._8_4_;
            fVar40 = fVar47 + fVar46 + fVar39 + fVar15;
            auVar34._0_4_ = (fVar51 + fVar50 + fVar49 + fVar15) * fVar40;
            auVar34._4_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            auVar34._8_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            auVar34._12_4_ =
                 (fVar51 + fVar50 + fVar49 + fVar15) * (fVar47 + fVar46 + fVar39 + fVar15);
            uVar23 = movmskps((int)param_3,auVar34);
            param_3 = (ConvexOverlapsWrapper *)(ulong)uVar23;
            if (uVar23 == 0) {
              if (0.0 < fVar40) goto joined_r0x012fec66;
              uVar24 = 1;
            }
            pfVar21 = pfVar21 + 4;
            uVar24 = (uint)puVar25 | uVar24;
            puVar25 = (ushort *)(ulong)uVar24;
          } while (pfVar21 != pfVar2);
          uVar24 = uVar24 & 2;
          puVar25 = (ushort *)(ulong)uVar24;
          if (uVar24 == 0) goto LAB_012feda8;
          uVar20 = uVar20 | 2;
        }
joined_r0x012fec66:
        if (uVar20 == 2) {
          local_68 = uVar8;
          uStack_60 = uVar16;
          _local_58 = auVar48 >> 0x20;
          local_48 = pfVar26;
          local_40 = uVar3;
          goto LAB_012fe900;
        }
        if (uVar20 != 3) {
          if (uVar20 == 1) goto LAB_012fed09;
          iVar5 = *(int *)(param_1 + 8);
          while( true ) {
            if (iVar5 <= iVar4) {
              return;
            }
            param_3 = (ConvexOverlapsWrapper *)(long)(iVar5 + -1);
            *(int *)(param_1 + 8) = iVar5 + -1;
            puVar25 = (ushort *)(*(long *)param_1 + (long)param_3 * 2);
            local_40 = *puVar25;
            local_48 = (float *)((ulong)*puVar25 * 0x20 + *(long *)this);
            auVar35._0_8_ = *(ulong *)(local_48 + 4) << 0x20;
            auVar35._8_8_ = *(long *)(local_48 + 6) << 0x20 | *(ulong *)(local_48 + 4) >> 0x20;
            _local_58 = auVar35 >> 0x20;
            uVar28 = *(ushort *)(local_48 + 7);
            local_68 = *(undefined8 *)local_48;
            uStack_60 = *(undefined8 *)(local_48 + 2);
            if (uVar28 != 0) break;
LAB_012feb58:
            plVar6 = *(long **)param_2;
            plVar7 = (long *)plVar6[1];
            auVar36._0_4_ = (float)local_68 * *(float *)(plVar6 + 4);
            auVar36._4_4_ = local_68._4_4_ * *(float *)((long)plVar6 + 0x24);
            auVar36._8_4_ = (float)uStack_60 * *(float *)(plVar6 + 5);
            auVar36._12_4_ = uStack_60._4_4_ * *(float *)((long)plVar6 + 0x2c);
            auVar45._0_4_ = *(float *)(plVar6 + 4) * (float)local_58._0_4_;
            auVar45._4_4_ = *(float *)((long)plVar6 + 0x24) * (float)local_58._4_4_;
            auVar45._8_4_ = *(float *)(plVar6 + 5) * fStack_50;
            auVar45._12_4_ = *(float *)((long)plVar6 + 0x2c) * fStack_4c;
            uVar20 = *(uint *)(plVar7 + 1);
            auVar32 = minps(auVar36,auVar45);
            fVar30 = auVar32._0_4_;
            fVar37 = auVar32._4_4_;
            fVar38 = auVar32._8_4_;
            local_88 = CONCAT44((fVar37 + fVar30 + fVar38) * (float)0,
                                (fVar37 + fVar30 + fVar38) * (float)0x3f800000);
            uVar12 = CONCAT44(uVar20,(fVar37 + fVar30 + fVar38) * (float)0);
            uVar8 = *(undefined8 *)((ulong)*(ushort *)((long)local_48 + 0x1e) * 0x10 + *plVar6);
            if (uVar20 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,8);
              uVar20 = *(uint *)(plVar7 + 1);
            }
            *(undefined8 *)(*plVar7 + (long)(int)uVar20 * 8) = uVar8;
            *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
            uVar20 = *(uint *)(plVar6 + 3);
            if (uVar20 == (*(uint *)((long)plVar6 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6 + 2,0x10);
              uVar20 = *(uint *)(plVar6 + 3);
            }
            puVar22 = (undefined8 *)((long)(int)uVar20 * 0x10 + plVar6[2]);
            *puVar22 = local_88;
            puVar22[1] = uVar12 | 0x3f00000000000000;
            *(int *)(plVar6 + 3) = (int)plVar6[3] + 1;
            iVar5 = *(int *)(param_1 + 8);
          }
          goto LAB_012fe90f;
        }
        uVar20 = *(uint *)(param_1 + 8);
        if (uVar20 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,2);
          uVar20 = *(uint *)(param_1 + 8);
        }
        puVar25 = *(ushort **)param_1;
        param_3 = (ConvexOverlapsWrapper *)(long)(int)uVar20;
        *(uint *)(param_1 + 8) = uVar20 + 1;
        puVar25[(long)param_3] = uVar3;
LAB_012fed09:
        fStack_4c = 0.0;
        _local_58 = auVar19;
        local_68 = uVar17;
        uStack_60 = uVar18;
        local_48 = pfVar29;
        local_40 = uVar28;
      } while( true );
    }
  }
  return;
}

