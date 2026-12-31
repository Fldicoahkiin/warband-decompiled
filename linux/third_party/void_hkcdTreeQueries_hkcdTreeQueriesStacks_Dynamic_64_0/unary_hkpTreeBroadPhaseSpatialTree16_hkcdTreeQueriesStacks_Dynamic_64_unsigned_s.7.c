// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&)  Linux 0x12fe0e0

/* WARNING: Removing unreachable block (ram,0x012fe39c) */
/* WARNING: Removing unreachable block (ram,0x012fe1b0) */
/* WARNING: Removing unreachable block (ram,0x012fe135) */
/* WARNING: Removing unreachable block (ram,0x012fe1b9) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,
          hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,ConvexOverlapsWrapper *param_3)

{
  ConvexOverlapsWrapper *pCVar1;
  float *pfVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [12];
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  ushort *extraout_RDX;
  ushort *puVar26;
  ushort *extraout_RDX_00;
  float *pfVar27;
  ulong uVar28;
  ushort uVar29;
  float *pfVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar42;
  float fVar43;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar37;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  float *local_48;
  ushort local_40;
  
  local_40 = *(ushort *)(this + 0x1c);
  if (local_40 != 0) {
    local_48 = (float *)((ulong)local_40 * 0x20 + *(long *)this);
    iVar4 = *(int *)(param_1 + 8);
    auVar32._0_8_ = *(ulong *)(local_48 + 4) << 0x20;
    auVar32._8_8_ = *(long *)(local_48 + 6) << 0x20 | *(ulong *)(local_48 + 4) >> 0x20;
    local_58 = auVar32 >> 0x20;
    local_68 = *(undefined8 *)local_48;
    uStack_60 = *(undefined8 *)(local_48 + 2);
    uVar22 = ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
             processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                       ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *)param_2,
                        (NodeContext *)&local_68);
    if (uVar22 != 0) {
      puVar26 = extraout_RDX;
LAB_012fe170:
      do {
        uVar29 = *(ushort *)(local_48 + 7);
        if (uVar29 == 0) goto LAB_012fe3c8;
LAB_012fe17f:
        uVar3 = *(ushort *)((long)local_48 + 0x1e);
        iVar5 = *(int *)(param_2 + 0x18);
        pfVar30 = (float *)((ulong)uVar29 * 0x20 + *(long *)this);
        pfVar27 = (float *)((ulong)uVar3 * 0x20 + *(long *)this);
        auVar21 = *(undefined1 (*) [12])(pfVar30 + 4);
        uVar11 = *(ulong *)(pfVar27 + 4);
        lVar12 = *(long *)(pfVar27 + 6);
        uVar19 = *(undefined8 *)pfVar30;
        uVar20 = *(undefined8 *)(pfVar30 + 2);
        auVar44._0_8_ = uVar11 << 0x20;
        auVar44._8_8_ = lVar12 << 0x20 | uVar11 >> 0x20;
        fVar13 = *pfVar27;
        fVar14 = pfVar27[1];
        uVar7 = *(undefined8 *)pfVar27;
        fVar15 = pfVar27[2];
        fVar16 = pfVar27[3];
        uVar18 = *(undefined8 *)(pfVar27 + 2);
        if (iVar5 < 1) {
LAB_012fe4f8:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage16> **)(param_2 + 8),uVar29,
                     (ConvexOverlapsWrapper *)param_2);
          iVar5 = *(int *)(param_2 + 0x18);
joined_r0x012fe47b:
          uVar22 = 0;
          if (0 < iVar5) {
            uVar22 = 0;
            pfVar23 = *(float **)(param_2 + 0x10);
            uVar28 = (ulong)(iVar5 - 1);
            goto LAB_012fe290;
          }
LAB_012fe568:
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
          collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
                    (*(Tree<hkcdDynamicTree::DynamicStorage16> **)(param_2 + 8),uVar3,
                     (ConvexOverlapsWrapper *)param_2);
          puVar26 = extraout_RDX_00;
        }
        else {
          uVar28 = (ulong)(iVar5 - 1);
          pfVar23 = *(float **)(param_2 + 0x10);
          param_3 = (ConvexOverlapsWrapper *)0x0;
          bVar9 = false;
          do {
            pCVar1 = (ConvexOverlapsWrapper *)((long)pfVar23 + (long)param_3);
            fVar17 = *(float *)(pCVar1 + 0xc);
            bVar10 = 1;
            fVar45 = *(float *)pCVar1 * *pfVar30;
            fVar46 = *(float *)(pCVar1 + 4) * pfVar30[1];
            fVar47 = *(float *)(pCVar1 + 8) * pfVar30[2];
            auVar31._0_4_ = *(float *)pCVar1 * *(float *)*(undefined1 (*) [12])(pfVar30 + 4);
            auVar31._4_4_ = *(float *)(pCVar1 + 4) * pfVar30[5];
            auVar31._8_4_ = *(float *)(pCVar1 + 8) * pfVar30[6];
            auVar31._12_4_ = fVar17 * 0.0;
            auVar38._4_4_ = fVar46;
            auVar38._0_4_ = fVar45;
            auVar38._8_4_ = fVar47;
            auVar38._12_4_ = fVar17 * pfVar30[3];
            auVar39 = minps(auVar38,auVar31);
            auVar41._4_4_ = fVar46;
            auVar41._0_4_ = fVar45;
            auVar41._8_4_ = fVar47;
            auVar41._12_4_ = fVar17 * pfVar30[3];
            auVar32 = maxps(auVar31,auVar41);
            fVar36 = auVar39._0_4_;
            fVar42 = auVar39._4_4_;
            fVar43 = auVar39._8_4_;
            fVar45 = auVar32._0_4_;
            fVar46 = auVar32._4_4_;
            fVar47 = auVar32._8_4_;
            fVar37 = fVar43 + fVar42 + fVar36 + fVar17;
            auVar39._0_4_ = (fVar47 + fVar46 + fVar45 + fVar17) * fVar37;
            auVar39._4_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            auVar39._8_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            auVar39._12_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            uVar22 = movmskps((int)puVar26,auVar39);
            puVar26 = (ushort *)(ulong)uVar22;
            if (uVar22 == 0) {
              if (0.0 < fVar37) goto joined_r0x012fe47b;
              bVar10 = 0;
            }
            param_3 = param_3 + 0x10;
            bVar9 = (bool)(bVar9 | bVar10);
          } while (param_3 != (ConvexOverlapsWrapper *)((uVar28 + 1) * 0x10));
          uVar22 = 1;
          if (!bVar9) goto LAB_012fe4f8;
LAB_012fe290:
          puVar26 = (ushort *)0x0;
          pfVar2 = pfVar23 + uVar28 * 4 + 4;
          do {
            fVar17 = pfVar23[3];
            uVar25 = 2;
            fVar45 = *pfVar23 * fVar13;
            fVar46 = pfVar23[1] * fVar14;
            fVar47 = pfVar23[2] * fVar15;
            auVar33._0_4_ = *pfVar23 * (float)uVar11;
            auVar33._4_4_ = pfVar23[1] * (float)(uVar11 >> 0x20);
            auVar33._8_4_ = pfVar23[2] * (float)lVar12;
            auVar33._12_4_ = fVar17 * 0.0;
            auVar40._4_4_ = fVar46;
            auVar40._0_4_ = fVar45;
            auVar40._8_4_ = fVar47;
            auVar40._12_4_ = fVar17 * fVar16;
            auVar41 = minps(auVar40,auVar33);
            auVar8._4_4_ = fVar46;
            auVar8._0_4_ = fVar45;
            auVar8._8_4_ = fVar47;
            auVar8._12_4_ = fVar17 * fVar16;
            auVar32 = maxps(auVar33,auVar8);
            fVar36 = auVar41._0_4_;
            fVar42 = auVar41._4_4_;
            fVar43 = auVar41._8_4_;
            fVar45 = auVar32._0_4_;
            fVar46 = auVar32._4_4_;
            fVar47 = auVar32._8_4_;
            fVar37 = fVar43 + fVar42 + fVar36 + fVar17;
            auVar34._0_4_ = (fVar47 + fVar46 + fVar45 + fVar17) * fVar37;
            auVar34._4_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            auVar34._8_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            auVar34._12_4_ =
                 (fVar47 + fVar46 + fVar45 + fVar17) * (fVar43 + fVar42 + fVar36 + fVar17);
            uVar24 = movmskps((int)param_3,auVar34);
            param_3 = (ConvexOverlapsWrapper *)(ulong)uVar24;
            if (uVar24 == 0) {
              if (0.0 < fVar37) goto joined_r0x012fe42e;
              uVar25 = 1;
            }
            pfVar23 = pfVar23 + 4;
            uVar25 = (uint)puVar26 | uVar25;
            puVar26 = (ushort *)(ulong)uVar25;
          } while (pfVar23 != pfVar2);
          uVar25 = uVar25 & 2;
          puVar26 = (ushort *)(ulong)uVar25;
          if (uVar25 == 0) goto LAB_012fe568;
          uVar22 = uVar22 | 2;
        }
joined_r0x012fe42e:
        if (uVar22 == 2) {
          local_68 = uVar7;
          uStack_60 = uVar18;
          local_58 = auVar44 >> 0x20;
          local_48 = pfVar27;
          local_40 = uVar3;
          goto LAB_012fe170;
        }
        if (uVar22 != 3) {
          if (uVar22 == 1) goto LAB_012fe4c9;
          iVar5 = *(int *)(param_1 + 8);
          while( true ) {
            if (iVar5 <= iVar4) {
              return;
            }
            param_3 = (ConvexOverlapsWrapper *)(long)(iVar5 + -1);
            *(int *)(param_1 + 8) = iVar5 + -1;
            puVar26 = (ushort *)(*(long *)param_1 + (long)param_3 * 2);
            local_40 = *puVar26;
            local_48 = (float *)((ulong)*puVar26 * 0x20 + *(long *)this);
            auVar35._0_8_ = *(ulong *)(local_48 + 4) << 0x20;
            auVar35._8_8_ = *(long *)(local_48 + 6) << 0x20 | *(ulong *)(local_48 + 4) >> 0x20;
            local_58 = auVar35 >> 0x20;
            uVar29 = *(ushort *)(local_48 + 7);
            local_68 = *(undefined8 *)local_48;
            uStack_60 = *(undefined8 *)(local_48 + 2);
            if (uVar29 != 0) break;
LAB_012fe3c8:
            plVar6 = (long *)(*(long **)param_2)[1];
            uVar7 = *(undefined8 *)
                     ((ulong)*(ushort *)((long)local_48 + 0x1e) * 0x10 + **(long **)param_2);
            uVar22 = *(uint *)(plVar6 + 1);
            if (uVar22 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,8);
              uVar22 = *(uint *)(plVar6 + 1);
            }
            *(undefined8 *)(*plVar6 + (long)(int)uVar22 * 8) = uVar7;
            *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
            iVar5 = *(int *)(param_1 + 8);
          }
          goto LAB_012fe17f;
        }
        uVar22 = *(uint *)(param_1 + 8);
        if (uVar22 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,2);
          uVar22 = *(uint *)(param_1 + 8);
        }
        puVar26 = *(ushort **)param_1;
        param_3 = (ConvexOverlapsWrapper *)(long)(int)uVar22;
        *(uint *)(param_1 + 8) = uVar22 + 1;
        puVar26[(long)param_3] = uVar3;
LAB_012fe4c9:
        local_58._12_4_ = 0;
        local_58._0_12_ = auVar21;
        local_68 = uVar19;
        uStack_60 = uVar20;
        local_48 = pfVar30;
        local_40 = uVar29;
      } while( true );
    }
  }
  return;
}

