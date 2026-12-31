// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&)  Linux 0x130abc0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,ConvexOverlapsWrapper *param_3)

{
  ConvexOverlapsWrapper *pCVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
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
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uVar27;
  float *pfVar28;
  uint uVar29;
  ulong uVar30;
  float *pfVar31;
  ulong uVar32;
  float fVar33;
  float *pfVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  float fVar44;
  float fVar45;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar39;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar46;
  float fVar47;
  float fVar48;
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
    uVar27 = ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
             processNode<hkpTreeBroadPhaseSpatialTree32,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::NodeContext>
                       ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *)param_2,
                        (NodeContext *)&local_68);
    if (uVar27 != 0) {
LAB_0130ac40:
      do {
        fVar33 = local_48[9];
        if (fVar33 == 0.0) goto LAB_0130ae51;
LAB_0130ac4d:
        fVar4 = local_48[10];
        iVar5 = *(int *)(param_2 + 0x18);
        uVar30 = (ulong)(uint)fVar4;
        pfVar34 = (float *)((ulong)(uint)fVar33 * 0x30 + *(long *)this);
        uVar23 = *(undefined8 *)pfVar34;
        uVar24 = *(undefined8 *)(pfVar34 + 2);
        pfVar31 = (float *)(uVar30 * 0x30 + *(long *)this);
        uVar25 = *(undefined8 *)(pfVar34 + 4);
        uVar26 = *(undefined8 *)(pfVar34 + 6);
        fVar11 = *pfVar31;
        fVar12 = pfVar31[1];
        uVar7 = *(undefined8 *)pfVar31;
        fVar13 = pfVar31[2];
        fVar14 = pfVar31[3];
        uVar20 = *(undefined8 *)(pfVar31 + 2);
        fVar15 = pfVar31[4];
        fVar16 = pfVar31[5];
        uVar21 = *(undefined8 *)(pfVar31 + 4);
        fVar17 = pfVar31[6];
        fVar18 = pfVar31[7];
        uVar22 = *(undefined8 *)(pfVar31 + 6);
        if (iVar5 < 1) {
LAB_0130af70:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(param_2 + 8),(uint)fVar33,
                     (ConvexOverlapsWrapper *)param_2);
          iVar5 = *(int *)(param_2 + 0x18);
joined_r0x0130aefc:
          uVar27 = 0;
          if (0 < iVar5) {
            uVar27 = 0;
            pfVar28 = *(float **)(param_2 + 0x10);
            uVar32 = (ulong)(iVar5 - 1);
            goto LAB_0130ad30;
          }
LAB_0130afd0:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(param_2 + 8),(uint)fVar4,
                     (ConvexOverlapsWrapper *)param_2);
        }
        else {
          uVar32 = (ulong)(iVar5 - 1);
          pfVar28 = *(float **)(param_2 + 0x10);
          param_3 = (ConvexOverlapsWrapper *)0x0;
          bVar9 = false;
          do {
            pCVar1 = (ConvexOverlapsWrapper *)((long)pfVar28 + (long)param_3);
            fVar19 = *(float *)(pCVar1 + 0xc);
            bVar10 = 1;
            fVar46 = *(float *)pCVar1 * *pfVar34;
            fVar47 = *(float *)(pCVar1 + 4) * pfVar34[1];
            fVar48 = *(float *)(pCVar1 + 8) * pfVar34[2];
            auVar43._0_4_ = *(float *)pCVar1 * pfVar34[4];
            auVar43._4_4_ = *(float *)(pCVar1 + 4) * pfVar34[5];
            auVar43._8_4_ = *(float *)(pCVar1 + 8) * pfVar34[6];
            auVar43._12_4_ = fVar19 * pfVar34[7];
            auVar40._4_4_ = fVar47;
            auVar40._0_4_ = fVar46;
            auVar40._8_4_ = fVar48;
            auVar40._12_4_ = fVar19 * pfVar34[3];
            auVar41 = minps(auVar40,auVar43);
            auVar35._4_4_ = fVar47;
            auVar35._0_4_ = fVar46;
            auVar35._8_4_ = fVar48;
            auVar35._12_4_ = fVar19 * pfVar34[3];
            auVar35 = maxps(auVar43,auVar35);
            fVar38 = auVar41._0_4_;
            fVar44 = auVar41._4_4_;
            fVar45 = auVar41._8_4_;
            fVar46 = auVar35._0_4_;
            fVar47 = auVar35._4_4_;
            fVar48 = auVar35._8_4_;
            fVar39 = fVar45 + fVar44 + fVar38 + fVar19;
            auVar41._0_4_ = (fVar48 + fVar47 + fVar46 + fVar19) * fVar39;
            auVar41._4_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            auVar41._8_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            auVar41._12_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            uVar27 = movmskps((int)uVar30,auVar41);
            uVar30 = (ulong)uVar27;
            if (uVar27 == 0) {
              if (0.0 < fVar39) goto joined_r0x0130aefc;
              bVar10 = 0;
            }
            param_3 = param_3 + 0x10;
            bVar9 = (bool)(bVar9 | bVar10);
          } while (param_3 != (ConvexOverlapsWrapper *)((uVar32 + 1) * 0x10));
          uVar27 = 1;
          if (!bVar9) goto LAB_0130af70;
LAB_0130ad30:
          bVar9 = false;
          pfVar2 = pfVar28 + uVar32 * 4 + 4;
          do {
            fVar19 = pfVar28[3];
            bVar10 = 1;
            fVar46 = *pfVar28 * fVar11;
            fVar47 = pfVar28[1] * fVar12;
            fVar48 = pfVar28[2] * fVar13;
            auVar36._0_4_ = *pfVar28 * fVar15;
            auVar36._4_4_ = pfVar28[1] * fVar16;
            auVar36._8_4_ = pfVar28[2] * fVar17;
            auVar36._12_4_ = fVar19 * fVar18;
            auVar42._4_4_ = fVar47;
            auVar42._0_4_ = fVar46;
            auVar42._8_4_ = fVar48;
            auVar42._12_4_ = fVar19 * fVar14;
            auVar43 = minps(auVar42,auVar36);
            auVar8._4_4_ = fVar47;
            auVar8._0_4_ = fVar46;
            auVar8._8_4_ = fVar48;
            auVar8._12_4_ = fVar19 * fVar14;
            auVar35 = maxps(auVar36,auVar8);
            fVar38 = auVar43._0_4_;
            fVar44 = auVar43._4_4_;
            fVar45 = auVar43._8_4_;
            fVar46 = auVar35._0_4_;
            fVar47 = auVar35._4_4_;
            fVar48 = auVar35._8_4_;
            fVar39 = fVar45 + fVar44 + fVar38 + fVar19;
            auVar37._0_4_ = (fVar48 + fVar47 + fVar46 + fVar19) * fVar39;
            auVar37._4_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            auVar37._8_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            auVar37._12_4_ =
                 (fVar48 + fVar47 + fVar46 + fVar19) * (fVar45 + fVar44 + fVar38 + fVar19);
            uVar29 = movmskps((int)param_3,auVar37);
            param_3 = (ConvexOverlapsWrapper *)(ulong)uVar29;
            if (uVar29 == 0) {
              if (0.0 < fVar39) goto joined_r0x0130aeb7;
              bVar10 = 0;
            }
            pfVar28 = pfVar28 + 4;
            bVar9 = (bool)(bVar9 | bVar10);
          } while (pfVar28 != pfVar2);
          if (!bVar9) goto LAB_0130afd0;
          uVar27 = uVar27 | 2;
        }
joined_r0x0130aeb7:
        if (uVar27 == 2) {
          local_68 = uVar7;
          uStack_60 = uVar20;
          local_58 = uVar21;
          uStack_50 = uVar22;
          local_48 = pfVar31;
          local_40 = fVar4;
          goto LAB_0130ac40;
        }
        if (uVar27 != 3) {
          if (uVar27 == 1) goto LAB_0130af48;
          iVar5 = *(int *)(param_1 + 8);
          while( true ) {
            if (iVar5 <= iVar3) {
              return;
            }
            param_3 = (ConvexOverlapsWrapper *)(long)(iVar5 + -1);
            *(int *)(param_1 + 8) = iVar5 + -1;
            pfVar31 = (float *)(*(long *)param_1 + (long)param_3 * 4);
            local_40 = *pfVar31;
            local_48 = (float *)((ulong)(uint)*pfVar31 * 0x30 + *(long *)this);
            fVar33 = local_48[9];
            local_68 = *(undefined8 *)local_48;
            uStack_60 = *(undefined8 *)(local_48 + 2);
            local_58 = *(undefined8 *)(local_48 + 4);
            uStack_50 = *(undefined8 *)(local_48 + 6);
            if (fVar33 != 0.0) break;
LAB_0130ae51:
            plVar6 = (long *)(*(long **)param_2)[1];
            uVar7 = *(undefined8 *)((ulong)(uint)local_48[10] * 0x10 + **(long **)param_2);
            uVar27 = *(uint *)(plVar6 + 1);
            if (uVar27 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,8);
              uVar27 = *(uint *)(plVar6 + 1);
            }
            *(undefined8 *)(*plVar6 + (long)(int)uVar27 * 8) = uVar7;
            *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
            iVar5 = *(int *)(param_1 + 8);
          }
          goto LAB_0130ac4d;
        }
        uVar27 = *(uint *)(param_1 + 8);
        if (uVar27 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
          uVar27 = *(uint *)(param_1 + 8);
        }
        param_3 = (ConvexOverlapsWrapper *)(long)(int)uVar27;
        *(uint *)(param_1 + 8) = uVar27 + 1;
        *(float *)(*(long *)param_1 + (long)param_3 * 4) = fVar4;
LAB_0130af48:
        local_68 = uVar23;
        uStack_60 = uVar24;
        local_58 = uVar25;
        uStack_50 = uVar26;
        local_48 = pfVar34;
        local_40 = fVar33;
      } while( true );
    }
  }
  return;
}

