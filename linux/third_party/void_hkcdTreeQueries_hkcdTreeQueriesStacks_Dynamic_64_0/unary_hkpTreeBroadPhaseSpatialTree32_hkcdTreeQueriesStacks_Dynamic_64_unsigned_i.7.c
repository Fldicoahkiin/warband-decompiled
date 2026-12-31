// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&)  Linux 0x13099c0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,ConvexOverlapsWrapper *param_3)

{
  ConvexOverlapsWrapper *pCVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  float *pfVar27;
  undefined8 *puVar28;
  uint uVar29;
  ulong uVar30;
  float *pfVar31;
  ulong uVar32;
  float *pfVar33;
  float fVar34;
  float fVar39;
  float fVar40;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar41;
  float fVar48;
  float fVar49;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar42;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 local_88;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float *local_48;
  float local_40;
  
  local_40 = *(float *)(this + 0x1c);
  if (local_40 != 0.0) {
    iVar3 = *(int *)(param_1 + 8);
    local_48 = (float *)((ulong)(uint)local_40 * 0x30 + *(long *)this);
    local_68 = *(undefined8 *)local_48;
    uStack_60 = *(undefined8 *)(local_48 + 2);
    local_58 = *(undefined8 *)(local_48 + 4);
    uStack_50 = *(undefined8 *)(local_48 + 6);
    uVar26 = ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::
             processNode<hkpTreeBroadPhaseSpatialTree32,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::NodeContext>
                       ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> *)
                        param_2,(NodeContext *)&local_68);
    if (uVar26 != 0) {
LAB_01309a48:
      do {
        fVar34 = local_48[9];
        if (fVar34 == 0.0) goto LAB_01309c64;
LAB_01309a55:
        fVar39 = local_48[10];
        iVar4 = *(int *)(param_2 + 0x18);
        uVar30 = (ulong)(uint)fVar39;
        pfVar33 = (float *)((ulong)(uint)fVar34 * 0x30 + *(long *)this);
        uVar22 = *(undefined8 *)pfVar33;
        uVar23 = *(undefined8 *)(pfVar33 + 2);
        pfVar31 = (float *)(uVar30 * 0x30 + *(long *)this);
        uVar24 = *(undefined8 *)(pfVar33 + 4);
        uVar25 = *(undefined8 *)(pfVar33 + 6);
        fVar40 = *pfVar31;
        fVar11 = pfVar31[1];
        uVar7 = *(undefined8 *)pfVar31;
        fVar12 = pfVar31[2];
        fVar13 = pfVar31[3];
        uVar19 = *(undefined8 *)(pfVar31 + 2);
        fVar14 = pfVar31[4];
        fVar15 = pfVar31[5];
        uVar20 = *(undefined8 *)(pfVar31 + 4);
        fVar16 = pfVar31[6];
        fVar17 = pfVar31[7];
        uVar21 = *(undefined8 *)(pfVar31 + 6);
        if (iVar4 < 1) {
LAB_01309e30:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(param_2 + 8),(uint)fVar34,
                     (ConvexOverlapsWrapper *)param_2);
          iVar4 = *(int *)(param_2 + 0x18);
joined_r0x01309dbc:
          uVar26 = 0;
          if (0 < iVar4) {
            uVar26 = 0;
            pfVar27 = *(float **)(param_2 + 0x10);
            uVar32 = (ulong)(iVar4 - 1);
            goto LAB_01309b40;
          }
LAB_01309e90:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(param_2 + 8),(uint)fVar39,
                     (ConvexOverlapsWrapper *)param_2);
        }
        else {
          uVar32 = (ulong)(iVar4 - 1);
          pfVar27 = *(float **)(param_2 + 0x10);
          param_3 = (ConvexOverlapsWrapper *)0x0;
          bVar9 = false;
          do {
            pCVar1 = (ConvexOverlapsWrapper *)((long)pfVar27 + (long)param_3);
            fVar18 = *(float *)(pCVar1 + 0xc);
            bVar10 = 1;
            fVar50 = *(float *)pCVar1 * *pfVar33;
            fVar51 = *(float *)(pCVar1 + 4) * pfVar33[1];
            fVar52 = *(float *)(pCVar1 + 8) * pfVar33[2];
            auVar46._0_4_ = *(float *)pCVar1 * pfVar33[4];
            auVar46._4_4_ = *(float *)(pCVar1 + 4) * pfVar33[5];
            auVar46._8_4_ = *(float *)(pCVar1 + 8) * pfVar33[6];
            auVar46._12_4_ = fVar18 * pfVar33[7];
            auVar43._4_4_ = fVar51;
            auVar43._0_4_ = fVar50;
            auVar43._8_4_ = fVar52;
            auVar43._12_4_ = fVar18 * pfVar33[3];
            auVar44 = minps(auVar43,auVar46);
            auVar35._4_4_ = fVar51;
            auVar35._0_4_ = fVar50;
            auVar35._8_4_ = fVar52;
            auVar35._12_4_ = fVar18 * pfVar33[3];
            auVar35 = maxps(auVar46,auVar35);
            fVar41 = auVar44._0_4_;
            fVar48 = auVar44._4_4_;
            fVar49 = auVar44._8_4_;
            fVar50 = auVar35._0_4_;
            fVar51 = auVar35._4_4_;
            fVar52 = auVar35._8_4_;
            fVar42 = fVar49 + fVar48 + fVar41 + fVar18;
            auVar44._0_4_ = (fVar52 + fVar51 + fVar50 + fVar18) * fVar42;
            auVar44._4_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            auVar44._8_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            auVar44._12_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            uVar26 = movmskps((int)uVar30,auVar44);
            uVar30 = (ulong)uVar26;
            if (uVar26 == 0) {
              if (0.0 < fVar42) goto joined_r0x01309dbc;
              bVar10 = 0;
            }
            param_3 = param_3 + 0x10;
            bVar9 = (bool)(bVar9 | bVar10);
          } while (param_3 != (ConvexOverlapsWrapper *)((uVar32 + 1) * 0x10));
          uVar26 = 1;
          if (!bVar9) goto LAB_01309e30;
LAB_01309b40:
          bVar9 = false;
          pfVar2 = pfVar27 + uVar32 * 4 + 4;
          do {
            fVar18 = pfVar27[3];
            bVar10 = 1;
            fVar50 = *pfVar27 * fVar40;
            fVar51 = pfVar27[1] * fVar11;
            fVar52 = pfVar27[2] * fVar12;
            auVar36._0_4_ = *pfVar27 * fVar14;
            auVar36._4_4_ = pfVar27[1] * fVar15;
            auVar36._8_4_ = pfVar27[2] * fVar16;
            auVar36._12_4_ = fVar18 * fVar17;
            auVar45._4_4_ = fVar51;
            auVar45._0_4_ = fVar50;
            auVar45._8_4_ = fVar52;
            auVar45._12_4_ = fVar18 * fVar13;
            auVar46 = minps(auVar45,auVar36);
            auVar8._4_4_ = fVar51;
            auVar8._0_4_ = fVar50;
            auVar8._8_4_ = fVar52;
            auVar8._12_4_ = fVar18 * fVar13;
            auVar35 = maxps(auVar36,auVar8);
            fVar41 = auVar46._0_4_;
            fVar48 = auVar46._4_4_;
            fVar49 = auVar46._8_4_;
            fVar50 = auVar35._0_4_;
            fVar51 = auVar35._4_4_;
            fVar52 = auVar35._8_4_;
            fVar42 = fVar49 + fVar48 + fVar41 + fVar18;
            auVar37._0_4_ = (fVar52 + fVar51 + fVar50 + fVar18) * fVar42;
            auVar37._4_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            auVar37._8_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            auVar37._12_4_ =
                 (fVar52 + fVar51 + fVar50 + fVar18) * (fVar49 + fVar48 + fVar41 + fVar18);
            uVar29 = movmskps((int)param_3,auVar37);
            param_3 = (ConvexOverlapsWrapper *)(ulong)uVar29;
            if (uVar29 == 0) {
              if (0.0 < fVar42) goto joined_r0x01309d6f;
              bVar10 = 0;
            }
            pfVar27 = pfVar27 + 4;
            bVar9 = (bool)(bVar9 | bVar10);
          } while (pfVar27 != pfVar2);
          if (!bVar9) goto LAB_01309e90;
          uVar26 = uVar26 | 2;
        }
joined_r0x01309d6f:
        if (uVar26 == 2) {
          local_68 = uVar7;
          uStack_60 = uVar19;
          local_58 = uVar20;
          uStack_50 = uVar21;
          local_48 = pfVar31;
          local_40 = fVar39;
          goto LAB_01309a48;
        }
        if (uVar26 != 3) {
          if (uVar26 == 1) goto LAB_01309e08;
          iVar4 = *(int *)(param_1 + 8);
          while( true ) {
            if (iVar4 <= iVar3) {
              return;
            }
            param_3 = (ConvexOverlapsWrapper *)(long)(iVar4 + -1);
            *(int *)(param_1 + 8) = iVar4 + -1;
            pfVar31 = (float *)(*(long *)param_1 + (long)param_3 * 4);
            local_40 = *pfVar31;
            local_48 = (float *)((ulong)(uint)*pfVar31 * 0x30 + *(long *)this);
            fVar34 = local_48[9];
            local_68 = *(undefined8 *)local_48;
            uStack_60 = *(undefined8 *)(local_48 + 2);
            local_58 = *(undefined8 *)(local_48 + 4);
            uStack_50 = *(undefined8 *)(local_48 + 6);
            if (fVar34 != 0.0) break;
LAB_01309c64:
            plVar5 = *(long **)param_2;
            plVar6 = (long *)plVar5[1];
            auVar38._0_4_ = (float)local_68 * *(float *)(plVar5 + 4);
            auVar38._4_4_ = local_68._4_4_ * *(float *)((long)plVar5 + 0x24);
            auVar38._8_4_ = (float)uStack_60 * *(float *)(plVar5 + 5);
            auVar38._12_4_ = uStack_60._4_4_ * *(float *)((long)plVar5 + 0x2c);
            auVar47._0_4_ = *(float *)(plVar5 + 4) * (float)local_58;
            auVar47._4_4_ = *(float *)((long)plVar5 + 0x24) * local_58._4_4_;
            auVar47._8_4_ = *(float *)(plVar5 + 5) * (float)uStack_50;
            auVar47._12_4_ = *(float *)((long)plVar5 + 0x2c) * uStack_50._4_4_;
            uVar26 = *(uint *)(plVar6 + 1);
            auVar35 = minps(auVar38,auVar47);
            fVar34 = auVar35._0_4_;
            fVar39 = auVar35._4_4_;
            fVar40 = auVar35._8_4_;
            local_88 = CONCAT44((fVar39 + fVar34 + fVar40) * (float)0,
                                (fVar39 + fVar34 + fVar40) * (float)0x3f800000);
            uVar30 = CONCAT44(uVar26,(fVar39 + fVar34 + fVar40) * (float)0);
            uVar7 = *(undefined8 *)((ulong)(uint)local_48[10] * 0x10 + *plVar5);
            if (uVar26 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,8);
              uVar26 = *(uint *)(plVar6 + 1);
            }
            *(undefined8 *)(*plVar6 + (long)(int)uVar26 * 8) = uVar7;
            *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
            uVar26 = *(uint *)(plVar5 + 3);
            if (uVar26 == (*(uint *)((long)plVar5 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar5 + 2,0x10);
              uVar26 = *(uint *)(plVar5 + 3);
            }
            puVar28 = (undefined8 *)((long)(int)uVar26 * 0x10 + plVar5[2]);
            *puVar28 = local_88;
            puVar28[1] = uVar30 | 0x3f00000000000000;
            *(int *)(plVar5 + 3) = (int)plVar5[3] + 1;
            iVar4 = *(int *)(param_1 + 8);
          }
          goto LAB_01309a55;
        }
        uVar26 = *(uint *)(param_1 + 8);
        if (uVar26 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
          uVar26 = *(uint *)(param_1 + 8);
        }
        param_3 = (ConvexOverlapsWrapper *)(long)(int)uVar26;
        *(uint *)(param_1 + 8) = uVar26 + 1;
        *(float *)(*(long *)param_1 + (long)param_3 * 4) = fVar39;
LAB_01309e08:
        local_68 = uVar22;
        uStack_60 = uVar23;
        local_58 = uVar24;
        uStack_50 = uVar25;
        local_48 = pfVar33;
        local_40 = fVar34;
      } while( true );
    }
  }
  return;
}

