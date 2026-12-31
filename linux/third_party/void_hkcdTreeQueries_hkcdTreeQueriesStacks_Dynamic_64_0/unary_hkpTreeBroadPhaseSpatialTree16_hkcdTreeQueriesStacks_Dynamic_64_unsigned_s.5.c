// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>&)  Linux 0x12fce40

/* WARNING: Removing unreachable block (ram,0x012fd1bc) */
/* WARNING: Removing unreachable block (ram,0x012fcea1) */
/* WARNING: Removing unreachable block (ram,0x012fcf33) */
/* WARNING: Removing unreachable block (ram,0x012fcf41) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>
   >(hkpTreeBroadPhaseSpatialTree16 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,
               RayCastBatchWrapper *param_3)

{
  ushort *puVar1;
  RayCastBatchWrapper *pRVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  bool bVar22;
  RayCastBatchWrapper RVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  sbyte sVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  undefined1 (*pauVar32) [16];
  char cVar33;
  RayCastBatchWrapper RVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined1 (*pauVar38) [16];
  long lVar39;
  byte bVar40;
  undefined4 uVar41;
  undefined4 uVar53;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  NodeContext local_68 [16];
  undefined1 local_58 [16];
  undefined1 (*local_48) [16];
  ushort local_40;
  
  local_40 = *(ushort *)(param_1 + 0x1c);
  if (local_40 != 0) {
    pauVar32 = (undefined1 (*) [16])((ulong)local_40 * 0x20 + *(long *)param_1);
    iVar5 = *(int *)(param_2 + 8);
    auVar42._0_8_ = *(ulong *)pauVar32[1] << 0x20;
    auVar42._8_8_ = *(long *)(pauVar32[1] + 8) << 0x20 | *(ulong *)pauVar32[1] >> 0x20;
    uVar25 = 0x484c4840 >> ((byte)param_3[0x158] & 0x1f) & 3;
    local_58 = auVar42 >> 0x20;
    local_68 = *(NodeContext (*) [16])pauVar32;
    sVar28 = (sbyte)uVar25;
    local_48 = pauVar32;
    RVar23 = (RayCastBatchWrapper)
             RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::
             processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
                       ((RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery> *)param_3,
                        local_68,(uchar)((int)(uint)(byte)param_3[0x158] >> sVar28),uVar25,
                        (uchar)(1 << sVar28));
    param_3[0x158] = RVar23;
    if (RVar23 != (RayCastBatchWrapper)0x0) {
      do {
        uVar3 = *(ushort *)(pauVar32[1] + 0xc);
        if (uVar3 == 0) {
          uVar25 = 0x484c4840 >> ((byte)RVar23 & 0x1f) & 3;
          iVar31 = *(int *)(param_3 + 0x154) + uVar25;
          sVar28 = (sbyte)uVar25;
          uVar25 = (int)(uint)(byte)RVar23 >> sVar28;
          cVar33 = (char)iVar31;
          lVar39 = (long)iVar31 << 3;
          if ((char)uVar25 != '\0') {
            do {
              if ((uVar25 & 1) != 0) {
                plVar7 = *(long **)param_3;
                lVar27 = (ulong)(byte)((sVar28 - cVar33) + (char)iVar31) * 0x30;
                uVar41 = (**(code **)(**(long **)(plVar7[1] + lVar39) + 0x10))
                                   (*(long **)(plVar7[1] + lVar39),
                                    *(undefined8 *)
                                     ((ulong)*(ushort *)(local_48[1] + 0xe) * 0x10 + *plVar7),
                                    (int)plVar7[4] * iVar31);
                auVar57._0_12_ = SUB1612(*(undefined1 (*) [16])(param_3 + lVar27 + 0x20),0);
                auVar57._12_4_ = uVar41;
                *(undefined1 (*) [16])(param_3 + lVar27 + 0x20) = auVar57;
              }
              iVar31 = iVar31 + 1;
              lVar39 = lVar39 + 8;
              uVar25 = (int)(uVar25 & 0xff) >> 1;
            } while ((char)uVar25 != '\0');
          }
LAB_012fd148:
          if (*(int *)(param_2 + 8) <= iVar5) {
            return;
          }
          iVar6 = *(int *)(param_3 + 0x150);
          RVar23 = param_3[0x159];
          iVar31 = iVar6 + -1;
          *(int *)(param_3 + 0x150) = iVar31;
          if (iVar6 < 0x81) {
            RVar23 = param_3[(long)iVar31 + 0xd0];
          }
          param_3[0x158] = RVar23;
          iVar31 = *(int *)(param_2 + 8);
          *(int *)(param_2 + 8) = iVar31 + -1;
          puVar1 = (ushort *)(*(long *)param_2 + (long)(iVar31 + -1) * 2);
          local_48 = (undefined1 (*) [16])((ulong)*puVar1 * 0x20 + *(long *)param_1);
          auVar46._0_8_ = *(ulong *)local_48[1] << 0x20;
          auVar46._8_8_ = *(long *)(local_48[1] + 8) << 0x20 | *(ulong *)local_48[1] >> 0x20;
          local_58 = auVar46 >> 0x20;
          local_68 = (NodeContext  [16])*local_48;
          local_40 = *puVar1;
        }
        else {
          uVar4 = *(ushort *)(pauVar32[1] + 0xe);
          pauVar38 = (undefined1 (*) [16])((ulong)uVar3 * 0x20 + *(long *)param_1);
          pauVar32 = (undefined1 (*) [16])((ulong)uVar4 * 0x20 + *(long *)param_1);
          fVar18 = *(float *)pauVar38[1];
          auVar20 = *(undefined1 (*) [12])pauVar38[1];
          uVar26 = 0x484c4840 >> ((byte)RVar23 & 0x1f) & 3;
          fVar19 = *(float *)pauVar32[1];
          auVar21 = *(undefined1 (*) [12])pauVar32[1];
          auVar57 = *pauVar38;
          uVar35 = (int)(uint)(byte)RVar23 >> (sbyte)uVar26;
          cVar33 = (char)uVar35;
          uVar25 = 1 << (sbyte)uVar26 & 0xff;
          auVar42 = *pauVar32;
          uVar30 = uVar35 & 0xff;
          if (*(short *)(pauVar38[1] + 0xc) == 0) {
            bVar40 = false;
            RVar23 = (RayCastBatchWrapper)0x0;
            if (cVar33 != '\0') {
              uVar37 = 0;
              uVar29 = uVar25;
              uVar36 = uVar26;
              do {
                if ((uVar35 & 1) != 0) {
                  pRVar2 = param_3 + (long)(int)uVar36 * 0x30 + 0x10;
                  fVar17 = *(float *)(pRVar2 + 0x1c);
                  auVar64._0_8_ =
                       CONCAT44((*(float *)(*pauVar38 + 4) - *(float *)(pRVar2 + 4)) *
                                *(float *)(pRVar2 + 0x24),
                                (*(float *)*pauVar38 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20)
                               );
                  auVar64._8_4_ =
                       (*(float *)(*pauVar38 + 8) - *(float *)(pRVar2 + 8)) *
                       *(float *)(pRVar2 + 0x28);
                  auVar64._12_4_ =
                       (*(float *)(*pauVar38 + 0xc) - *(float *)(pRVar2 + 0xc)) *
                       *(float *)(pRVar2 + 0x2c);
                  auVar43._0_4_ = (fVar18 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20);
                  auVar43._4_4_ =
                       (*(float *)(pauVar38[1] + 4) - *(float *)(pRVar2 + 4)) *
                       *(float *)(pRVar2 + 0x24);
                  auVar43._8_4_ =
                       (*(float *)(pauVar38[1] + 8) - *(float *)(pRVar2 + 8)) *
                       *(float *)(pRVar2 + 0x28);
                  auVar43._12_4_ = (0.0 - *(float *)(pRVar2 + 0xc)) * *(float *)(pRVar2 + 0x2c);
                  auVar54._8_4_ = auVar64._8_4_;
                  auVar54._0_8_ = auVar64._0_8_;
                  auVar54._12_4_ = auVar64._12_4_;
                  auVar55 = minps(auVar54,auVar43);
                  auVar44 = maxps(auVar43,auVar64);
                  uVar41 = auVar55._0_4_;
                  uVar53 = auVar55._4_4_;
                  auVar56._8_4_ = auVar55._8_4_;
                  auVar65._4_4_ = uVar53;
                  auVar65._0_4_ = uVar53;
                  auVar65._8_4_ = uVar53;
                  auVar65._12_4_ = uVar53;
                  auVar15._4_4_ = uVar41;
                  auVar15._0_4_ = uVar41;
                  auVar15._8_4_ = uVar41;
                  auVar15._12_4_ = uVar41;
                  auVar55 = maxps(auVar65,auVar15);
                  auVar56._4_4_ = auVar56._8_4_;
                  auVar56._0_4_ = auVar56._8_4_;
                  auVar56._12_4_ = auVar56._8_4_;
                  uVar41 = auVar44._0_4_;
                  uVar53 = auVar44._4_4_;
                  auVar45._8_4_ = auVar44._8_4_;
                  auVar44 = maxps(auVar56,auVar55);
                  auVar66._4_4_ = uVar53;
                  auVar66._0_4_ = uVar53;
                  auVar66._8_4_ = uVar53;
                  auVar66._12_4_ = uVar53;
                  auVar16._4_4_ = uVar41;
                  auVar16._0_4_ = uVar41;
                  auVar16._8_4_ = uVar41;
                  auVar16._12_4_ = uVar41;
                  auVar67 = minps(auVar66,auVar16);
                  auVar45._4_4_ = auVar45._8_4_;
                  auVar45._0_4_ = auVar45._8_4_;
                  auVar45._12_4_ = auVar45._8_4_;
                  auVar55 = maxps(auVar44,(undefined1  [16])g_vectorfConstants._32_16_);
                  auVar44 = minps(auVar45,auVar67);
                  auVar8._4_4_ = fVar17;
                  auVar8._0_4_ = fVar17;
                  auVar8._8_4_ = fVar17;
                  auVar8._12_4_ = fVar17;
                  auVar44 = minps(auVar44,auVar8);
                  if (auVar55._0_4_ <= auVar44._0_4_) {
                    uVar37 = uVar37 | uVar29;
                  }
                }
                RVar23 = SUB41(uVar37,0);
                uVar36 = uVar36 + 1;
                uVar29 = uVar29 * 2;
                uVar35 = (int)(uVar35 & 0xff) >> 1;
              } while ((char)uVar35 != '\0');
              bVar40 = RVar23 != (RayCastBatchWrapper)0x0;
            }
            bVar22 = (bool)bVar40;
            RVar34 = RVar23;
            if (*(short *)(pauVar32[1] + 0xc) != 0) goto LAB_012fd2d6;
            if (cVar33 == '\0') goto LAB_012fd5f2;
LAB_012fd410:
            uVar35 = 0;
            do {
              if ((uVar30 & 1) != 0) {
                pRVar2 = param_3 + (long)(int)uVar26 * 0x30 + 0x10;
                fVar18 = *(float *)(pRVar2 + 0x1c);
                auVar74._0_8_ =
                     CONCAT44((*(float *)(*pauVar32 + 4) - *(float *)(pRVar2 + 4)) *
                              *(float *)(pRVar2 + 0x24),
                              (*(float *)*pauVar32 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20));
                auVar74._8_4_ =
                     (*(float *)(*pauVar32 + 8) - *(float *)(pRVar2 + 8)) *
                     *(float *)(pRVar2 + 0x28);
                auVar74._12_4_ =
                     (*(float *)(*pauVar32 + 0xc) - *(float *)(pRVar2 + 0xc)) *
                     *(float *)(pRVar2 + 0x2c);
                auVar51._0_4_ = (fVar19 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20);
                auVar51._4_4_ =
                     (*(float *)(pauVar32[1] + 4) - *(float *)(pRVar2 + 4)) *
                     *(float *)(pRVar2 + 0x24);
                auVar51._8_4_ =
                     (*(float *)(pauVar32[1] + 8) - *(float *)(pRVar2 + 8)) *
                     *(float *)(pRVar2 + 0x28);
                auVar51._12_4_ = (0.0 - *(float *)(pRVar2 + 0xc)) * *(float *)(pRVar2 + 0x2c);
                auVar62._8_4_ = auVar74._8_4_;
                auVar62._0_8_ = auVar74._0_8_;
                auVar62._12_4_ = auVar74._12_4_;
                auVar55 = minps(auVar62,auVar51);
                auVar44 = maxps(auVar51,auVar74);
                uVar41 = auVar55._0_4_;
                uVar53 = auVar55._4_4_;
                auVar63._8_4_ = auVar55._8_4_;
                auVar75._4_4_ = uVar53;
                auVar75._0_4_ = uVar53;
                auVar75._8_4_ = uVar53;
                auVar75._12_4_ = uVar53;
                auVar13._4_4_ = uVar41;
                auVar13._0_4_ = uVar41;
                auVar13._8_4_ = uVar41;
                auVar13._12_4_ = uVar41;
                auVar55 = maxps(auVar75,auVar13);
                auVar63._4_4_ = auVar63._8_4_;
                auVar63._0_4_ = auVar63._8_4_;
                auVar63._12_4_ = auVar63._8_4_;
                uVar41 = auVar44._0_4_;
                uVar53 = auVar44._4_4_;
                auVar52._8_4_ = auVar44._8_4_;
                auVar44 = maxps(auVar63,auVar55);
                auVar76._4_4_ = uVar53;
                auVar76._0_4_ = uVar53;
                auVar76._8_4_ = uVar53;
                auVar76._12_4_ = uVar53;
                auVar14._4_4_ = uVar41;
                auVar14._0_4_ = uVar41;
                auVar14._8_4_ = uVar41;
                auVar14._12_4_ = uVar41;
                auVar67 = minps(auVar76,auVar14);
                auVar52._4_4_ = auVar52._8_4_;
                auVar52._0_4_ = auVar52._8_4_;
                auVar52._12_4_ = auVar52._8_4_;
                auVar55 = maxps(auVar44,(undefined1  [16])g_vectorfConstants._32_16_);
                auVar44 = minps(auVar52,auVar67);
                auVar10._4_4_ = fVar18;
                auVar10._0_4_ = fVar18;
                auVar10._8_4_ = fVar18;
                auVar10._12_4_ = fVar18;
                auVar44 = minps(auVar44,auVar10);
                if (auVar55._0_4_ <= auVar44._0_4_) {
                  uVar35 = uVar35 | uVar25;
                }
              }
              RVar34 = SUB41(uVar35,0);
              uVar26 = uVar26 + 1;
              uVar25 = uVar25 * 2;
              uVar30 = (int)uVar30 >> 1;
            } while ((char)uVar30 != '\0');
joined_r0x012fd394:
            bVar24 = 2;
            if (RVar34 != (RayCastBatchWrapper)0x0) goto LAB_012fd39a;
LAB_012fd4e5:
            if (bVar40 != 2) goto LAB_012fd3a7;
LAB_012fd4f2:
            param_3[0x158] = RVar34;
LAB_012fd4f9:
            local_58._12_4_ = 0;
            local_58._0_12_ = auVar21;
            local_68 = (NodeContext  [16])auVar42;
            local_48 = pauVar32;
            local_40 = uVar4;
          }
          else {
            if (cVar33 == '\0') {
              bVar40 = false;
              RVar23 = (RayCastBatchWrapper)0x0;
              bVar22 = false;
              RVar34 = (RayCastBatchWrapper)0x0;
              if (*(short *)(pauVar32[1] + 0xc) == 0) {
LAB_012fd5f2:
                RVar34 = (RayCastBatchWrapper)0x0;
                goto LAB_012fd4e5;
              }
            }
            else {
              uVar29 = uVar26;
              do {
                pRVar2 = param_3 + (long)(int)uVar29 * 0x30 + 0x10;
                fVar17 = *(float *)(pRVar2 + 0x1c);
                auVar68._0_8_ =
                     CONCAT44((*(float *)(*pauVar38 + 4) - *(float *)(pRVar2 + 4)) *
                              *(float *)(pRVar2 + 0x24),
                              (*(float *)*pauVar38 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20));
                auVar68._8_4_ =
                     (*(float *)(*pauVar38 + 8) - *(float *)(pRVar2 + 8)) *
                     *(float *)(pRVar2 + 0x28);
                auVar68._12_4_ =
                     (*(float *)(*pauVar38 + 0xc) - *(float *)(pRVar2 + 0xc)) *
                     *(float *)(pRVar2 + 0x2c);
                auVar47._0_4_ = (fVar18 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20);
                auVar47._4_4_ =
                     (*(float *)(pauVar38[1] + 4) - *(float *)(pRVar2 + 4)) *
                     *(float *)(pRVar2 + 0x24);
                auVar47._8_4_ =
                     (*(float *)(pauVar38[1] + 8) - *(float *)(pRVar2 + 8)) *
                     *(float *)(pRVar2 + 0x28);
                auVar47._12_4_ = (0.0 - *(float *)(pRVar2 + 0xc)) * *(float *)(pRVar2 + 0x2c);
                auVar58._8_4_ = auVar68._8_4_;
                auVar58._0_8_ = auVar68._0_8_;
                auVar58._12_4_ = auVar68._12_4_;
                auVar55 = minps(auVar58,auVar47);
                auVar44 = maxps(auVar47,auVar68);
                uVar41 = auVar55._0_4_;
                uVar53 = auVar55._4_4_;
                auVar59._8_4_ = auVar55._8_4_;
                auVar69._4_4_ = uVar53;
                auVar69._0_4_ = uVar53;
                auVar69._8_4_ = uVar53;
                auVar69._12_4_ = uVar53;
                auVar55._4_4_ = uVar41;
                auVar55._0_4_ = uVar41;
                auVar55._8_4_ = uVar41;
                auVar55._12_4_ = uVar41;
                auVar55 = maxps(auVar69,auVar55);
                auVar59._4_4_ = auVar59._8_4_;
                auVar59._0_4_ = auVar59._8_4_;
                auVar59._12_4_ = auVar59._8_4_;
                uVar41 = auVar44._0_4_;
                uVar53 = auVar44._4_4_;
                auVar48._8_4_ = auVar44._8_4_;
                auVar44 = maxps(auVar59,auVar55);
                auVar70._4_4_ = uVar53;
                auVar70._0_4_ = uVar53;
                auVar70._8_4_ = uVar53;
                auVar70._12_4_ = uVar53;
                auVar67._4_4_ = uVar41;
                auVar67._0_4_ = uVar41;
                auVar67._8_4_ = uVar41;
                auVar67._12_4_ = uVar41;
                auVar55 = minps(auVar70,auVar67);
                auVar48._4_4_ = auVar48._8_4_;
                auVar48._0_4_ = auVar48._8_4_;
                auVar48._12_4_ = auVar48._8_4_;
                auVar67 = maxps(auVar44,(undefined1  [16])g_vectorfConstants._32_16_);
                auVar55 = minps(auVar48,auVar55);
                auVar44._4_4_ = fVar17;
                auVar44._0_4_ = fVar17;
                auVar44._8_4_ = fVar17;
                auVar44._12_4_ = fVar17;
                auVar44 = minps(auVar55,auVar44);
                if (auVar67._0_4_ <= auVar44._0_4_) {
                  RVar23 = SUB41((uVar35 & 0xff) << ((byte)uVar29 & 0x1f),0);
                  bVar40 = RVar23 != (RayCastBatchWrapper)0x0;
                  goto LAB_012fd2ae;
                }
                uVar29 = uVar29 + 1;
                uVar35 = (int)(uVar35 & 0xff) >> 1;
              } while ((char)uVar35 != '\0');
              RVar23 = (RayCastBatchWrapper)0x0;
              bVar40 = false;
LAB_012fd2ae:
              bVar22 = (bool)bVar40;
              RVar34 = RVar23;
              if (*(short *)(pauVar32[1] + 0xc) == 0) goto LAB_012fd410;
            }
LAB_012fd2d6:
            RVar23 = RVar34;
            bVar40 = bVar22;
            RVar34 = (RayCastBatchWrapper)0x0;
            if (cVar33 == '\0') goto LAB_012fd4e5;
            do {
              pRVar2 = param_3 + (long)(int)uVar26 * 0x30 + 0x10;
              fVar18 = *(float *)(pRVar2 + 0x1c);
              auVar71._0_8_ =
                   CONCAT44((*(float *)(*pauVar32 + 4) - *(float *)(pRVar2 + 4)) *
                            *(float *)(pRVar2 + 0x24),
                            (*(float *)*pauVar32 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20));
              auVar71._8_4_ =
                   (*(float *)(*pauVar32 + 8) - *(float *)(pRVar2 + 8)) * *(float *)(pRVar2 + 0x28);
              auVar71._12_4_ =
                   (*(float *)(*pauVar32 + 0xc) - *(float *)(pRVar2 + 0xc)) *
                   *(float *)(pRVar2 + 0x2c);
              auVar49._0_4_ = (fVar19 - *(float *)pRVar2) * *(float *)(pRVar2 + 0x20);
              auVar49._4_4_ =
                   (*(float *)(pauVar32[1] + 4) - *(float *)(pRVar2 + 4)) *
                   *(float *)(pRVar2 + 0x24);
              auVar49._8_4_ =
                   (*(float *)(pauVar32[1] + 8) - *(float *)(pRVar2 + 8)) *
                   *(float *)(pRVar2 + 0x28);
              auVar49._12_4_ = (0.0 - *(float *)(pRVar2 + 0xc)) * *(float *)(pRVar2 + 0x2c);
              auVar60._8_4_ = auVar71._8_4_;
              auVar60._0_8_ = auVar71._0_8_;
              auVar60._12_4_ = auVar71._12_4_;
              auVar55 = minps(auVar60,auVar49);
              auVar44 = maxps(auVar49,auVar71);
              uVar41 = auVar55._0_4_;
              uVar53 = auVar55._4_4_;
              auVar61._8_4_ = auVar55._8_4_;
              auVar72._4_4_ = uVar53;
              auVar72._0_4_ = uVar53;
              auVar72._8_4_ = uVar53;
              auVar72._12_4_ = uVar53;
              auVar11._4_4_ = uVar41;
              auVar11._0_4_ = uVar41;
              auVar11._8_4_ = uVar41;
              auVar11._12_4_ = uVar41;
              auVar55 = maxps(auVar72,auVar11);
              auVar61._4_4_ = auVar61._8_4_;
              auVar61._0_4_ = auVar61._8_4_;
              auVar61._12_4_ = auVar61._8_4_;
              uVar41 = auVar44._0_4_;
              uVar53 = auVar44._4_4_;
              auVar50._8_4_ = auVar44._8_4_;
              auVar44 = maxps(auVar61,auVar55);
              auVar73._4_4_ = uVar53;
              auVar73._0_4_ = uVar53;
              auVar73._8_4_ = uVar53;
              auVar73._12_4_ = uVar53;
              auVar12._4_4_ = uVar41;
              auVar12._0_4_ = uVar41;
              auVar12._8_4_ = uVar41;
              auVar12._12_4_ = uVar41;
              auVar67 = minps(auVar73,auVar12);
              auVar50._4_4_ = auVar50._8_4_;
              auVar50._0_4_ = auVar50._8_4_;
              auVar50._12_4_ = auVar50._8_4_;
              auVar55 = maxps(auVar44,(undefined1  [16])g_vectorfConstants._32_16_);
              auVar44 = minps(auVar50,auVar67);
              auVar9._4_4_ = fVar18;
              auVar9._0_4_ = fVar18;
              auVar9._8_4_ = fVar18;
              auVar9._12_4_ = fVar18;
              auVar44 = minps(auVar44,auVar9);
              if (auVar55._0_4_ <= auVar44._0_4_) {
                RVar34 = SUB41(uVar30 << ((byte)uVar26 & 0x1f),0);
                goto joined_r0x012fd394;
              }
              uVar26 = uVar26 + 1;
              uVar30 = (int)uVar30 >> 1;
            } while ((char)uVar30 != '\0');
            RVar34 = (RayCastBatchWrapper)0x0;
            bVar24 = 0;
LAB_012fd39a:
            bVar40 = bVar40 | bVar24;
            if (bVar40 == 2) goto LAB_012fd4f2;
LAB_012fd3a7:
            if (bVar40 == 3) {
              iVar31 = *(int *)(param_3 + 0x150);
              param_3[0x158] = RVar23;
              if (iVar31 < 0x80) {
                param_3[(long)iVar31 + 0xd0] = RVar34;
                *(int *)(param_3 + 0x150) = iVar31 + 1;
              }
              else {
                *(int *)(param_3 + 0x150) = iVar31 + 1;
              }
LAB_012fd53b:
              uVar25 = *(uint *)(param_2 + 8);
              if (uVar25 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
                uVar25 = *(uint *)(param_2 + 8);
              }
              *(uint *)(param_2 + 8) = uVar25 + 1;
              *(ushort *)(*(long *)param_2 + (long)(int)uVar25 * 2) = uVar4;
            }
            else if (bVar40 == 1) {
              param_3[0x158] = RVar23;
            }
            else {
              if (bVar40 == 2) goto LAB_012fd4f9;
              if (bVar40 == 3) goto LAB_012fd53b;
              if (bVar40 != 1) goto LAB_012fd148;
            }
            local_58._12_4_ = 0;
            local_58._0_12_ = auVar20;
            local_68 = (NodeContext  [16])auVar57;
            local_48 = pauVar38;
            local_40 = uVar3;
          }
        }
        RVar23 = param_3[0x158];
        pauVar32 = local_48;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

