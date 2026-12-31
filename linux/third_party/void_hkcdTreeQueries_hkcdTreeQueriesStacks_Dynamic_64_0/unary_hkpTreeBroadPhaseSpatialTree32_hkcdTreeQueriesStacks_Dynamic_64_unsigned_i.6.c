// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>&)  Linux 0x13094a0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery> >(hkpTreeBroadPhaseSpatialTree32
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
               (hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 local_78;
  float local_70 [10];
  float *local_48;
  float local_40;
  
  if (*(uint *)(param_1 + 0x1c) != 0) {
    pfVar18 = (float *)((ulong)*(uint *)(param_1 + 0x1c) * 0x30 + *(long *)param_1);
    uVar23 = *(undefined4 *)(param_3 + 0x2c);
    iVar2 = *(int *)(param_2 + 8);
    auVar37._0_8_ =
         CONCAT44((pfVar18[1] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  (*pfVar18 - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar37._8_4_ = (pfVar18[2] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar37._12_4_ = (pfVar18[3] - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar39._0_4_ = (pfVar18[4] - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar39._4_4_ = (pfVar18[5] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar39._8_4_ = (pfVar18[6] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar39._12_4_ = (pfVar18[7] - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar31._8_4_ = auVar37._8_4_;
    auVar31._0_8_ = auVar37._0_8_;
    auVar31._12_4_ = auVar37._12_4_;
    auVar29 = minps(auVar31,auVar39);
    auVar24 = maxps(auVar39,auVar37);
    uVar22 = auVar29._0_4_;
    uVar27 = auVar29._4_4_;
    auVar30._8_4_ = auVar29._8_4_;
    auVar43._4_4_ = uVar22;
    auVar43._0_4_ = uVar22;
    auVar43._8_4_ = uVar22;
    auVar43._12_4_ = uVar22;
    auVar38._4_4_ = uVar27;
    auVar38._0_4_ = uVar27;
    auVar38._8_4_ = uVar27;
    auVar38._12_4_ = uVar27;
    auVar39 = maxps(auVar38,auVar43);
    auVar30._4_4_ = auVar30._8_4_;
    auVar30._0_4_ = auVar30._8_4_;
    auVar30._12_4_ = auVar30._8_4_;
    uVar22 = auVar24._0_4_;
    uVar27 = auVar24._4_4_;
    auVar29._8_4_ = auVar24._8_4_;
    auVar44._4_4_ = uVar22;
    auVar44._0_4_ = uVar22;
    auVar44._8_4_ = uVar22;
    auVar44._12_4_ = uVar22;
    auVar24 = maxps(auVar30,auVar39);
    auVar40._4_4_ = uVar27;
    auVar40._0_4_ = uVar27;
    auVar40._8_4_ = uVar27;
    auVar40._12_4_ = uVar27;
    auVar39 = minps(auVar40,auVar44);
    auVar29._4_4_ = auVar29._8_4_;
    auVar29._0_4_ = auVar29._8_4_;
    auVar29._12_4_ = auVar29._8_4_;
    auVar31 = maxps(auVar24,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar39 = minps(auVar29,auVar39);
    auVar24._4_4_ = uVar23;
    auVar24._0_4_ = uVar23;
    auVar24._8_4_ = uVar23;
    auVar24._12_4_ = uVar23;
    auVar24 = minps(auVar39,auVar24);
    if (auVar31._0_4_ <= auVar24._0_4_) {
LAB_01309548:
      do {
        fVar28 = pfVar18[9];
        if (fVar28 == 0.0) goto LAB_013096b7;
        while( true ) {
          local_70[0] = fVar28;
          fVar36 = *(float *)(param_3 + 0x10);
          fVar11 = *(float *)(param_3 + 0x14);
          fVar12 = *(float *)(param_3 + 0x18);
          fVar13 = *(float *)(param_3 + 0x1c);
          fVar14 = *(float *)(param_3 + 0x30);
          fVar15 = *(float *)(param_3 + 0x34);
          fVar16 = *(float *)(param_3 + 0x38);
          fVar17 = *(float *)(param_3 + 0x3c);
          pfVar1 = pfVar18 + 10;
          pfVar18 = (float *)((ulong)(uint)fVar28 * 0x30 + *(long *)param_1);
          uVar23 = *(undefined4 *)(param_3 + 0x2c);
          local_40 = *pfVar1;
          auVar48._0_8_ = CONCAT44((pfVar18[1] - fVar11) * fVar15,(*pfVar18 - fVar36) * fVar14);
          auVar48._8_4_ = (pfVar18[2] - fVar12) * fVar16;
          auVar48._12_4_ = (pfVar18[3] - fVar13) * fVar17;
          auVar32._0_4_ = (pfVar18[4] - fVar36) * fVar14;
          auVar32._4_4_ = (pfVar18[5] - fVar11) * fVar15;
          auVar32._8_4_ = (pfVar18[6] - fVar12) * fVar16;
          auVar32._12_4_ = (pfVar18[7] - fVar13) * fVar17;
          local_48 = (float *)((ulong)(uint)*pfVar1 * 0x30 + *(long *)param_1);
          auVar41._8_4_ = auVar48._8_4_;
          auVar41._0_8_ = auVar48._0_8_;
          auVar41._12_4_ = auVar48._12_4_;
          local_70[2] = *local_48;
          local_70[3] = local_48[1];
          local_70[4] = local_48[2];
          local_70[5] = local_48[3];
          auVar39 = minps(auVar41,auVar32);
          local_70[6] = local_48[4];
          local_70[7] = local_48[5];
          local_70[8] = local_48[6];
          local_70[9] = local_48[7];
          auVar24 = maxps(auVar32,auVar48);
          auVar45._0_8_ = CONCAT44((local_48[1] - fVar11) * fVar15,(*local_48 - fVar36) * fVar14);
          auVar45._8_4_ = (local_48[2] - fVar12) * fVar16;
          auVar45._12_4_ = (local_48[3] - fVar13) * fVar17;
          uVar22 = auVar39._0_4_;
          uVar27 = auVar39._4_4_;
          auVar42._8_4_ = auVar39._8_4_;
          auVar49._4_4_ = uVar27;
          auVar49._0_4_ = uVar27;
          auVar49._8_4_ = uVar27;
          auVar49._12_4_ = uVar27;
          auVar9._4_4_ = uVar22;
          auVar9._0_4_ = uVar22;
          auVar9._8_4_ = uVar22;
          auVar9._12_4_ = uVar22;
          auVar39 = maxps(auVar49,auVar9);
          auVar42._4_4_ = auVar42._8_4_;
          auVar42._0_4_ = auVar42._8_4_;
          auVar42._12_4_ = auVar42._8_4_;
          auVar25._0_4_ = (local_48[4] - fVar36) * fVar14;
          auVar25._4_4_ = (local_48[5] - fVar11) * fVar15;
          auVar25._8_4_ = (local_48[6] - fVar12) * fVar16;
          auVar25._12_4_ = (local_48[7] - fVar13) * fVar17;
          uVar22 = auVar24._0_4_;
          uVar27 = auVar24._4_4_;
          auVar33._8_4_ = auVar24._8_4_;
          auVar39 = maxps(auVar42,auVar39);
          auVar50._4_4_ = uVar27;
          auVar50._0_4_ = uVar27;
          auVar50._8_4_ = uVar27;
          auVar50._12_4_ = uVar27;
          auVar10._4_4_ = uVar22;
          auVar10._0_4_ = uVar22;
          auVar10._8_4_ = uVar22;
          auVar10._12_4_ = uVar22;
          auVar24 = minps(auVar50,auVar10);
          auVar33._4_4_ = auVar33._8_4_;
          auVar33._0_4_ = auVar33._8_4_;
          auVar33._12_4_ = auVar33._8_4_;
          auVar24 = minps(auVar33,auVar24);
          auVar29 = maxps(auVar39,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar5._4_4_ = uVar23;
          auVar5._0_4_ = uVar23;
          auVar5._8_4_ = uVar23;
          auVar5._12_4_ = uVar23;
          auVar39 = minps(auVar24,auVar5);
          fVar36 = auVar29._0_4_;
          auVar34._8_4_ = auVar45._8_4_;
          auVar34._0_8_ = auVar45._0_8_;
          auVar34._12_4_ = auVar45._12_4_;
          auVar29 = minps(auVar34,auVar25);
          auVar24 = maxps(auVar25,auVar45);
          uVar22 = auVar29._0_4_;
          uVar27 = auVar29._4_4_;
          auVar35._8_4_ = auVar29._8_4_;
          auVar46._4_4_ = uVar27;
          auVar46._0_4_ = uVar27;
          auVar46._8_4_ = uVar27;
          auVar46._12_4_ = uVar27;
          auVar7._4_4_ = uVar22;
          auVar7._0_4_ = uVar22;
          auVar7._8_4_ = uVar22;
          auVar7._12_4_ = uVar22;
          auVar29 = maxps(auVar46,auVar7);
          auVar35._4_4_ = auVar35._8_4_;
          auVar35._0_4_ = auVar35._8_4_;
          auVar35._12_4_ = auVar35._8_4_;
          uVar22 = auVar24._0_4_;
          uVar27 = auVar24._4_4_;
          auVar26._8_4_ = auVar24._8_4_;
          auVar24 = maxps(auVar35,auVar29);
          auVar47._4_4_ = uVar27;
          auVar47._0_4_ = uVar27;
          auVar47._8_4_ = uVar27;
          auVar47._12_4_ = uVar27;
          auVar8._4_4_ = uVar22;
          auVar8._0_4_ = uVar22;
          auVar8._8_4_ = uVar22;
          auVar8._12_4_ = uVar22;
          auVar31 = minps(auVar47,auVar8);
          auVar26._4_4_ = auVar26._8_4_;
          auVar26._0_4_ = auVar26._8_4_;
          auVar26._12_4_ = auVar26._8_4_;
          auVar29 = maxps(auVar24,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar24 = minps(auVar26,auVar31);
          auVar6._4_4_ = uVar23;
          auVar6._0_4_ = uVar23;
          auVar6._8_4_ = uVar23;
          auVar6._12_4_ = uVar23;
          auVar24 = minps(auVar24,auVar6);
          fVar28 = auVar29._0_4_;
          bVar19 = -(fVar28 <= auVar24._0_4_) & 2U | fVar36 <= auVar39._0_4_;
          if (bVar19 == 3) break;
          if ((bVar19 == 1) || (pfVar18 = local_48, bVar19 == 2)) goto LAB_01309548;
          iVar3 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar3 <= iVar2) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar3 + -1;
            pfVar18 = (float *)((ulong)*(uint *)(*(long *)param_2 + (long)(iVar3 + -1) * 4) * 0x30 +
                               *(long *)param_1);
            fVar28 = pfVar18[9];
            if (fVar28 != 0.0) break;
LAB_013096b7:
            plVar4 = *(long **)param_3;
            uVar23 = (**(code **)(*(long *)plVar4[4] + 0x10))
                               ((long *)plVar4[4],
                                *(undefined8 *)((ulong)(uint)pfVar18[10] * 0x10 + *plVar4),
                                (int)plVar4[5]);
            *(undefined4 *)(plVar4 + 2) = uVar23;
            *(undefined4 *)((long)plVar4 + 0x14) = uVar23;
            *(undefined4 *)(plVar4 + 3) = uVar23;
            *(undefined4 *)((long)plVar4 + 0x1c) = uVar23;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(undefined4 *)(param_3 + 0x2c) = uVar23;
            iVar3 = *(int *)(param_2 + 8);
          }
        }
        uVar21 = (uint)(fVar28 < fVar36);
        *(uint *)(param_3 + 0x40) = uVar21;
        uVar20 = *(uint *)(param_2 + 8);
        if (uVar20 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar20 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar20 + 1;
        *(float *)(*(long *)param_2 + (long)(int)uVar20 * 4) =
             local_70[(long)(int)(1 - uVar21) * 0xc];
        pfVar18 = *(float **)(local_70 + (ulong)(fVar28 < fVar36) * 0xc + -2);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

