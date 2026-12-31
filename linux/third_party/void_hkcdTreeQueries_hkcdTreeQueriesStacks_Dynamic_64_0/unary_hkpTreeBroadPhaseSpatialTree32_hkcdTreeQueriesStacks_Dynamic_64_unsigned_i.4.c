// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>&)  Linux 0x1307f70

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> >(hkpTreeBroadPhaseSpatialTree32
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
               (hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar30;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 local_78;
  float local_70 [10];
  float *local_48;
  float local_40;
  
  if (*(uint *)(param_1 + 0x1c) != 0) {
    pfVar21 = (float *)((ulong)*(uint *)(param_1 + 0x1c) * 0x30 + *(long *)param_1);
    uVar26 = *(undefined4 *)(param_3 + 0x2c);
    iVar2 = *(int *)(param_2 + 8);
    auVar46._4_4_ = uVar26;
    auVar46._0_4_ = uVar26;
    auVar46._8_4_ = uVar26;
    auVar46._12_4_ = uVar26;
    auVar27._0_8_ =
         CONCAT44(((pfVar21[1] - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  ((*pfVar21 - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar27._8_4_ =
         ((pfVar21[2] - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar27._12_4_ =
         ((pfVar21[3] - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar37._0_4_ =
         ((*(float *)(param_3 + 0x40) + pfVar21[4]) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar37._4_4_ =
         ((*(float *)(param_3 + 0x44) + pfVar21[5]) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar37._8_4_ =
         ((*(float *)(param_3 + 0x48) + pfVar21[6]) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar37._12_4_ =
         ((*(float *)(param_3 + 0x4c) + pfVar21[7]) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar39._8_4_ = auVar27._8_4_;
    auVar39._0_8_ = auVar27._0_8_;
    auVar39._12_4_ = auVar27._12_4_;
    auVar32 = minps(auVar39,auVar37);
    auVar27 = maxps(auVar27,auVar37);
    uVar26 = auVar32._0_4_;
    uVar25 = auVar32._4_4_;
    auVar41._8_4_ = auVar32._8_4_;
    auVar49._4_4_ = uVar26;
    auVar49._0_4_ = uVar26;
    auVar49._8_4_ = uVar26;
    auVar49._12_4_ = uVar26;
    auVar38._4_4_ = uVar25;
    auVar38._0_4_ = uVar25;
    auVar38._8_4_ = uVar25;
    auVar38._12_4_ = uVar25;
    auVar39 = maxps(auVar38,auVar49);
    auVar41._4_4_ = auVar41._8_4_;
    auVar41._0_4_ = auVar41._8_4_;
    auVar41._12_4_ = auVar41._8_4_;
    uVar26 = auVar27._0_4_;
    uVar25 = auVar27._4_4_;
    auVar32._8_4_ = auVar27._8_4_;
    auVar50._4_4_ = uVar26;
    auVar50._0_4_ = uVar26;
    auVar50._8_4_ = uVar26;
    auVar50._12_4_ = uVar26;
    auVar27 = maxps(auVar41,auVar39);
    auVar40._4_4_ = uVar25;
    auVar40._0_4_ = uVar25;
    auVar40._8_4_ = uVar25;
    auVar40._12_4_ = uVar25;
    auVar41 = minps(auVar40,auVar50);
    auVar32._4_4_ = auVar32._8_4_;
    auVar32._0_4_ = auVar32._8_4_;
    auVar32._12_4_ = auVar32._8_4_;
    auVar39 = maxps(auVar27,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar27 = minps(auVar32,auVar41);
    auVar27 = minps(auVar27,auVar46);
    if (auVar39._0_4_ <= auVar27._0_4_) {
LAB_01308020:
      do {
        fVar31 = pfVar21[9];
        if (fVar31 == 0.0) goto LAB_0130819f;
        while( true ) {
          local_70[0] = fVar31;
          fVar45 = *(float *)(param_3 + 0x40);
          fVar11 = *(float *)(param_3 + 0x44);
          fVar12 = *(float *)(param_3 + 0x48);
          fVar13 = *(float *)(param_3 + 0x4c);
          fVar14 = *(float *)(param_3 + 0x10);
          fVar15 = *(float *)(param_3 + 0x14);
          fVar16 = *(float *)(param_3 + 0x18);
          fVar17 = *(float *)(param_3 + 0x1c);
          pfVar1 = pfVar21 + 10;
          pfVar21 = (float *)((ulong)(uint)fVar31 * 0x30 + *(long *)param_1);
          fVar31 = *(float *)(param_3 + 0x30);
          fVar18 = *(float *)(param_3 + 0x34);
          fVar19 = *(float *)(param_3 + 0x38);
          fVar20 = *(float *)(param_3 + 0x3c);
          uVar26 = *(undefined4 *)(param_3 + 0x2c);
          local_40 = *pfVar1;
          local_48 = (float *)((ulong)(uint)*pfVar1 * 0x30 + *(long *)param_1);
          auVar51._0_8_ =
               CONCAT44(((pfVar21[1] - fVar11) - fVar15) * fVar18,
                        ((*pfVar21 - fVar45) - fVar14) * fVar31);
          auVar51._8_4_ = ((pfVar21[2] - fVar12) - fVar16) * fVar19;
          auVar51._12_4_ = ((pfVar21[3] - fVar13) - fVar17) * fVar20;
          auVar33._0_4_ = ((pfVar21[4] + fVar45) - fVar14) * fVar31;
          auVar33._4_4_ = ((pfVar21[5] + fVar11) - fVar15) * fVar18;
          auVar33._8_4_ = ((pfVar21[6] + fVar12) - fVar16) * fVar19;
          auVar33._12_4_ = ((pfVar21[7] + fVar13) - fVar17) * fVar20;
          local_70[2] = *local_48;
          local_70[3] = local_48[1];
          local_70[4] = local_48[2];
          local_70[5] = local_48[3];
          local_70[6] = local_48[4];
          local_70[7] = local_48[5];
          local_70[8] = local_48[6];
          local_70[9] = local_48[7];
          auVar47._8_4_ = auVar51._8_4_;
          auVar47._0_8_ = auVar51._0_8_;
          auVar47._12_4_ = auVar51._12_4_;
          auVar32 = minps(auVar47,auVar33);
          auVar27 = maxps(auVar33,auVar51);
          auVar42._0_8_ =
               CONCAT44(((local_48[1] - fVar11) - fVar15) * fVar18,
                        ((*local_48 - fVar45) - fVar14) * fVar31);
          auVar42._8_4_ = ((local_48[2] - fVar12) - fVar16) * fVar19;
          auVar42._12_4_ = ((local_48[3] - fVar13) - fVar17) * fVar20;
          uVar25 = auVar32._0_4_;
          uVar30 = auVar32._4_4_;
          auVar48._8_4_ = auVar32._8_4_;
          auVar52._4_4_ = uVar30;
          auVar52._0_4_ = uVar30;
          auVar52._8_4_ = uVar30;
          auVar52._12_4_ = uVar30;
          auVar9._4_4_ = uVar25;
          auVar9._0_4_ = uVar25;
          auVar9._8_4_ = uVar25;
          auVar9._12_4_ = uVar25;
          auVar32 = maxps(auVar52,auVar9);
          auVar48._4_4_ = auVar48._8_4_;
          auVar48._0_4_ = auVar48._8_4_;
          auVar48._12_4_ = auVar48._8_4_;
          auVar28._0_4_ = ((local_48[4] + fVar45) - fVar14) * fVar31;
          auVar28._4_4_ = ((local_48[5] + fVar11) - fVar15) * fVar18;
          auVar28._8_4_ = ((local_48[6] + fVar12) - fVar16) * fVar19;
          auVar28._12_4_ = ((local_48[7] + fVar13) - fVar17) * fVar20;
          uVar25 = auVar27._0_4_;
          uVar30 = auVar27._4_4_;
          auVar34._8_4_ = auVar27._8_4_;
          auVar32 = maxps(auVar48,auVar32);
          auVar53._4_4_ = uVar30;
          auVar53._0_4_ = uVar30;
          auVar53._8_4_ = uVar30;
          auVar53._12_4_ = uVar30;
          auVar10._4_4_ = uVar25;
          auVar10._0_4_ = uVar25;
          auVar10._8_4_ = uVar25;
          auVar10._12_4_ = uVar25;
          auVar27 = minps(auVar53,auVar10);
          auVar34._4_4_ = auVar34._8_4_;
          auVar34._0_4_ = auVar34._8_4_;
          auVar34._12_4_ = auVar34._8_4_;
          auVar27 = minps(auVar34,auVar27);
          auVar39 = maxps(auVar32,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar5._4_4_ = uVar26;
          auVar5._0_4_ = uVar26;
          auVar5._8_4_ = uVar26;
          auVar5._12_4_ = uVar26;
          auVar32 = minps(auVar27,auVar5);
          fVar45 = auVar39._0_4_;
          auVar35._8_4_ = auVar42._8_4_;
          auVar35._0_8_ = auVar42._0_8_;
          auVar35._12_4_ = auVar42._12_4_;
          auVar39 = minps(auVar35,auVar28);
          auVar27 = maxps(auVar28,auVar42);
          uVar25 = auVar39._0_4_;
          uVar30 = auVar39._4_4_;
          auVar36._8_4_ = auVar39._8_4_;
          auVar43._4_4_ = uVar30;
          auVar43._0_4_ = uVar30;
          auVar43._8_4_ = uVar30;
          auVar43._12_4_ = uVar30;
          auVar7._4_4_ = uVar25;
          auVar7._0_4_ = uVar25;
          auVar7._8_4_ = uVar25;
          auVar7._12_4_ = uVar25;
          auVar39 = maxps(auVar43,auVar7);
          auVar36._4_4_ = auVar36._8_4_;
          auVar36._0_4_ = auVar36._8_4_;
          auVar36._12_4_ = auVar36._8_4_;
          uVar25 = auVar27._0_4_;
          uVar30 = auVar27._4_4_;
          auVar29._8_4_ = auVar27._8_4_;
          auVar27 = maxps(auVar36,auVar39);
          auVar44._4_4_ = uVar30;
          auVar44._0_4_ = uVar30;
          auVar44._8_4_ = uVar30;
          auVar44._12_4_ = uVar30;
          auVar8._4_4_ = uVar25;
          auVar8._0_4_ = uVar25;
          auVar8._8_4_ = uVar25;
          auVar8._12_4_ = uVar25;
          auVar41 = minps(auVar44,auVar8);
          auVar29._4_4_ = auVar29._8_4_;
          auVar29._0_4_ = auVar29._8_4_;
          auVar29._12_4_ = auVar29._8_4_;
          auVar39 = maxps(auVar27,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar27 = minps(auVar29,auVar41);
          auVar6._4_4_ = uVar26;
          auVar6._0_4_ = uVar26;
          auVar6._8_4_ = uVar26;
          auVar6._12_4_ = uVar26;
          auVar27 = minps(auVar27,auVar6);
          fVar31 = auVar39._0_4_;
          bVar22 = -(fVar31 <= auVar27._0_4_) & 2U | fVar45 <= auVar32._0_4_;
          if (bVar22 == 3) break;
          if ((bVar22 == 1) || (pfVar21 = local_48, bVar22 == 2)) goto LAB_01308020;
          iVar3 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar3 <= iVar2) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar3 + -1;
            pfVar21 = (float *)((ulong)*(uint *)(*(long *)param_2 + (long)(iVar3 + -1) * 4) * 0x30 +
                               *(long *)param_1);
            fVar31 = pfVar21[9];
            if (fVar31 != 0.0) break;
LAB_0130819f:
            plVar4 = *(long **)param_3;
            uVar26 = (**(code **)(*(long *)plVar4[4] + 0x10))
                               ((long *)plVar4[4],
                                *(undefined8 *)((ulong)(uint)pfVar21[10] * 0x10 + *plVar4),
                                (int)plVar4[5]);
            *(undefined4 *)(plVar4 + 2) = uVar26;
            *(undefined4 *)((long)plVar4 + 0x14) = uVar26;
            *(undefined4 *)(plVar4 + 3) = uVar26;
            *(undefined4 *)((long)plVar4 + 0x1c) = uVar26;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(undefined4 *)(param_3 + 0x2c) = uVar26;
            iVar3 = *(int *)(param_2 + 8);
          }
        }
        uVar24 = (uint)(fVar31 < fVar45);
        *(uint *)(param_3 + 0x50) = uVar24;
        uVar23 = *(uint *)(param_2 + 8);
        if (uVar23 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar23 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar23 + 1;
        *(float *)(*(long *)param_2 + (long)(int)uVar23 * 4) =
             local_70[(long)(int)(1 - uVar24) * 0xc];
        pfVar21 = *(float **)(local_70 + (ulong)(fVar31 < fVar45) * 0xc + -2);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

