// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>&)  Linux 0x130a170

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree32, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>
   >(hkpTreeBroadPhaseSpatialTree32 const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
               (hkpTreeBroadPhaseSpatialTree32 *param_1,Dynamic *param_2,
               RayCastBatchWrapper *param_3)

{
  RayCastBatchWrapper *pRVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  bool bVar26;
  RayCastBatchWrapper RVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  sbyte sVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  float *pfVar37;
  char cVar38;
  RayCastBatchWrapper RVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  float *pfVar44;
  long lVar45;
  byte bVar46;
  undefined4 uVar47;
  undefined4 uVar57;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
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
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  float *local_48;
  float local_40;
  
  local_40 = *(float *)(param_1 + 0x1c);
  if (local_40 != 0.0) {
    iVar2 = *(int *)(param_2 + 8);
    pfVar37 = (float *)((ulong)(uint)local_40 * 0x30 + *(long *)param_1);
    local_68 = *(undefined8 *)pfVar37;
    uStack_60 = *(undefined8 *)(pfVar37 + 2);
    uVar29 = 0x484c4840 >> ((byte)param_3[0x158] & 0x1f) & 3;
    local_58 = *(undefined1 (*) [16])(pfVar37 + 4);
    sVar33 = (sbyte)uVar29;
    local_48 = pfVar37;
    RVar27 = (RayCastBatchWrapper)
             RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::
             processNode<hkpTreeBroadPhaseSpatialTree32,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::NodeContext>
                       ((RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery> *)param_3,
                        (NodeContext *)&local_68,(uchar)((int)(uint)(byte)param_3[0x158] >> sVar33),
                        uVar29,(uchar)(1 << sVar33));
    param_3[0x158] = RVar27;
    if (RVar27 != (RayCastBatchWrapper)0x0) {
      do {
        fVar3 = pfVar37[9];
        if (fVar3 == 0.0) {
          uVar29 = 0x484c4840 >> ((byte)RVar27 & 0x1f) & 3;
          iVar36 = *(int *)(param_3 + 0x154) + uVar29;
          sVar33 = (sbyte)uVar29;
          uVar29 = (int)(uint)(byte)RVar27 >> sVar33;
          cVar38 = (char)iVar36;
          lVar45 = (long)iVar36 << 3;
          if ((char)uVar29 != '\0') {
            do {
              if ((uVar29 & 1) != 0) {
                plVar6 = *(long **)param_3;
                lVar32 = (ulong)(byte)((sVar33 - cVar38) + (char)iVar36) * 0x30;
                uVar47 = (**(code **)(**(long **)(plVar6[1] + lVar45) + 0x10))
                                   (*(long **)(plVar6[1] + lVar45),
                                    *(undefined8 *)((ulong)(uint)local_48[10] * 0x10 + *plVar6),
                                    (int)plVar6[4] * iVar36);
                auVar61._0_12_ = SUB1612(*(undefined1 (*) [16])(param_3 + lVar32 + 0x20),0);
                auVar61._12_4_ = uVar47;
                *(undefined1 (*) [16])(param_3 + lVar32 + 0x20) = auVar61;
              }
              iVar36 = iVar36 + 1;
              lVar45 = lVar45 + 8;
              uVar29 = (int)(uVar29 & 0xff) >> 1;
            } while ((char)uVar29 != '\0');
          }
LAB_0130a448:
          if (*(int *)(param_2 + 8) <= iVar2) {
            return;
          }
          iVar5 = *(int *)(param_3 + 0x150);
          RVar27 = param_3[0x159];
          iVar36 = iVar5 + -1;
          *(int *)(param_3 + 0x150) = iVar36;
          if (iVar5 < 0x81) {
            RVar27 = param_3[(long)iVar36 + 0xd0];
          }
          param_3[0x158] = RVar27;
          iVar36 = *(int *)(param_2 + 8);
          *(int *)(param_2 + 8) = iVar36 + -1;
          pfVar37 = (float *)(*(long *)param_2 + (long)(iVar36 + -1) * 4);
          local_48 = (float *)((ulong)(uint)*pfVar37 * 0x30 + *(long *)param_1);
          local_68 = *(undefined8 *)local_48;
          uStack_60 = *(undefined8 *)(local_48 + 2);
          local_58 = *(undefined1 (*) [16])(local_48 + 4);
          local_40 = *pfVar37;
        }
        else {
          fVar4 = pfVar37[10];
          pfVar44 = (float *)((ulong)(uint)fVar3 * 0x30 + *(long *)param_1);
          pfVar37 = (float *)((ulong)(uint)fVar4 * 0x30 + *(long *)param_1);
          uVar30 = 0x484c4840 >> ((byte)RVar27 & 0x1f) & 3;
          uVar21 = *(undefined8 *)pfVar44;
          fVar16 = pfVar44[2];
          uVar22 = *(undefined8 *)(pfVar44 + 2);
          fVar17 = *(float *)*(undefined1 (*) [16])(pfVar44 + 4);
          auVar23 = *(undefined1 (*) [16])(pfVar44 + 4);
          uVar40 = (int)(uint)(byte)RVar27 >> (sbyte)uVar30;
          uVar24 = *(undefined8 *)pfVar37;
          fVar18 = pfVar37[2];
          uVar25 = *(undefined8 *)(pfVar37 + 2);
          uVar29 = 1 << (sbyte)uVar30 & 0xff;
          fVar19 = *(float *)*(undefined1 (*) [16])(pfVar37 + 4);
          auVar61 = *(undefined1 (*) [16])(pfVar37 + 4);
          uVar35 = uVar40 & 0xff;
          cVar38 = (char)uVar40;
          if (pfVar44[9] == 0.0) {
            bVar46 = false;
            RVar27 = (RayCastBatchWrapper)0x0;
            if (cVar38 != '\0') {
              uVar42 = 0;
              uVar34 = uVar29;
              uVar41 = uVar30;
              uVar43 = uVar42;
              do {
                if ((uVar40 & 1) != 0) {
                  pRVar1 = param_3 + (long)(int)uVar41 * 0x30 + 0x10;
                  fVar20 = *(float *)(pRVar1 + 0x1c);
                  auVar68._0_8_ =
                       CONCAT44((pfVar44[1] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24),
                                (*pfVar44 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
                  auVar68._8_4_ = (fVar16 - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                  auVar68._12_4_ =
                       (pfVar44[3] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
                  auVar48._0_4_ = (fVar17 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20);
                  auVar48._4_4_ = (pfVar44[5] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24);
                  auVar48._8_4_ = (pfVar44[6] - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                  auVar48._12_4_ =
                       (pfVar44[7] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
                  auVar58._8_4_ = auVar68._8_4_;
                  auVar58._0_8_ = auVar68._0_8_;
                  auVar58._12_4_ = auVar68._12_4_;
                  auVar59 = minps(auVar58,auVar48);
                  auVar49 = maxps(auVar48,auVar68);
                  uVar47 = auVar59._0_4_;
                  uVar57 = auVar59._4_4_;
                  auVar60._8_4_ = auVar59._8_4_;
                  auVar69._4_4_ = uVar57;
                  auVar69._0_4_ = uVar57;
                  auVar69._8_4_ = uVar57;
                  auVar69._12_4_ = uVar57;
                  auVar10._4_4_ = uVar47;
                  auVar10._0_4_ = uVar47;
                  auVar10._8_4_ = uVar47;
                  auVar10._12_4_ = uVar47;
                  auVar59 = maxps(auVar69,auVar10);
                  auVar60._4_4_ = auVar60._8_4_;
                  auVar60._0_4_ = auVar60._8_4_;
                  auVar60._12_4_ = auVar60._8_4_;
                  uVar47 = auVar49._0_4_;
                  uVar57 = auVar49._4_4_;
                  auVar50._8_4_ = auVar49._8_4_;
                  auVar49 = maxps(auVar60,auVar59);
                  auVar70._4_4_ = uVar57;
                  auVar70._0_4_ = uVar57;
                  auVar70._8_4_ = uVar57;
                  auVar70._12_4_ = uVar57;
                  auVar11._4_4_ = uVar47;
                  auVar11._0_4_ = uVar47;
                  auVar11._8_4_ = uVar47;
                  auVar11._12_4_ = uVar47;
                  auVar71 = minps(auVar70,auVar11);
                  auVar50._4_4_ = auVar50._8_4_;
                  auVar50._0_4_ = auVar50._8_4_;
                  auVar50._12_4_ = auVar50._8_4_;
                  auVar59 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
                  auVar49 = minps(auVar50,auVar71);
                  auVar7._4_4_ = fVar20;
                  auVar7._0_4_ = fVar20;
                  auVar7._8_4_ = fVar20;
                  auVar7._12_4_ = fVar20;
                  auVar49 = minps(auVar49,auVar7);
                  uVar31 = uVar42 | uVar34;
                  uVar42 = uVar43;
                  if (auVar59._0_4_ <= auVar49._0_4_) {
                    uVar42 = uVar31;
                    uVar43 = uVar31;
                  }
                }
                RVar27 = SUB41(uVar42,0);
                uVar41 = uVar41 + 1;
                uVar34 = uVar34 * 2;
                uVar40 = (int)(uVar40 & 0xff) >> 1;
              } while ((char)uVar40 != '\0');
              bVar46 = RVar27 != (RayCastBatchWrapper)0x0;
            }
            RVar39 = RVar27;
            bVar26 = (bool)bVar46;
            if (pfVar37[9] != 0.0) goto LAB_0130a5d8;
            if (cVar38 == '\0') goto LAB_0130a8e0;
LAB_0130a708:
            uVar40 = 0;
            do {
              if ((uVar35 & 1) != 0) {
                pRVar1 = param_3 + (long)(int)uVar30 * 0x30 + 0x10;
                fVar16 = *(float *)(pRVar1 + 0x1c);
                auVar78._0_8_ =
                     CONCAT44((pfVar37[1] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24),
                              (*pfVar37 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
                auVar78._8_4_ = (fVar18 - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                auVar78._12_4_ = (pfVar37[3] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c)
                ;
                auVar55._0_4_ = (fVar19 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20);
                auVar55._4_4_ = (pfVar37[5] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24);
                auVar55._8_4_ = (pfVar37[6] - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                auVar55._12_4_ = (pfVar37[7] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c)
                ;
                auVar66._8_4_ = auVar78._8_4_;
                auVar66._0_8_ = auVar78._0_8_;
                auVar66._12_4_ = auVar78._12_4_;
                auVar59 = minps(auVar66,auVar55);
                auVar49 = maxps(auVar55,auVar78);
                uVar47 = auVar59._0_4_;
                uVar57 = auVar59._4_4_;
                auVar67._8_4_ = auVar59._8_4_;
                auVar79._4_4_ = uVar57;
                auVar79._0_4_ = uVar57;
                auVar79._8_4_ = uVar57;
                auVar79._12_4_ = uVar57;
                auVar14._4_4_ = uVar47;
                auVar14._0_4_ = uVar47;
                auVar14._8_4_ = uVar47;
                auVar14._12_4_ = uVar47;
                auVar59 = maxps(auVar79,auVar14);
                auVar67._4_4_ = auVar67._8_4_;
                auVar67._0_4_ = auVar67._8_4_;
                auVar67._12_4_ = auVar67._8_4_;
                uVar47 = auVar49._0_4_;
                uVar57 = auVar49._4_4_;
                auVar56._8_4_ = auVar49._8_4_;
                auVar49 = maxps(auVar67,auVar59);
                auVar80._4_4_ = uVar57;
                auVar80._0_4_ = uVar57;
                auVar80._8_4_ = uVar57;
                auVar80._12_4_ = uVar57;
                auVar15._4_4_ = uVar47;
                auVar15._0_4_ = uVar47;
                auVar15._8_4_ = uVar47;
                auVar15._12_4_ = uVar47;
                auVar71 = minps(auVar80,auVar15);
                auVar56._4_4_ = auVar56._8_4_;
                auVar56._0_4_ = auVar56._8_4_;
                auVar56._12_4_ = auVar56._8_4_;
                auVar59 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
                auVar49 = minps(auVar56,auVar71);
                auVar9._4_4_ = fVar16;
                auVar9._0_4_ = fVar16;
                auVar9._8_4_ = fVar16;
                auVar9._12_4_ = fVar16;
                auVar49 = minps(auVar49,auVar9);
                if (auVar59._0_4_ <= auVar49._0_4_) {
                  uVar40 = uVar40 | uVar29;
                }
              }
              RVar39 = SUB41(uVar40,0);
              uVar30 = uVar30 + 1;
              uVar29 = uVar29 * 2;
              uVar35 = (int)uVar35 >> 1;
            } while ((char)uVar35 != '\0');
joined_r0x0130a694:
            bVar28 = 2;
            if (RVar39 != (RayCastBatchWrapper)0x0) goto LAB_0130a69a;
LAB_0130a7e5:
            if (bVar46 != 2) goto LAB_0130a6a7;
LAB_0130a7f2:
            param_3[0x158] = RVar39;
LAB_0130a7f9:
            local_68 = uVar24;
            uStack_60 = uVar25;
            local_58 = auVar61;
            local_48 = pfVar37;
            local_40 = fVar4;
          }
          else {
            if (cVar38 == '\0') {
              bVar46 = false;
              RVar27 = (RayCastBatchWrapper)0x0;
              RVar39 = (RayCastBatchWrapper)0x0;
              bVar26 = false;
              if (pfVar37[9] == 0.0) {
LAB_0130a8e0:
                RVar39 = (RayCastBatchWrapper)0x0;
                goto LAB_0130a7e5;
              }
            }
            else {
              uVar34 = uVar30;
              do {
                pRVar1 = param_3 + (long)(int)uVar34 * 0x30 + 0x10;
                fVar20 = *(float *)(pRVar1 + 0x1c);
                auVar72._0_8_ =
                     CONCAT44((pfVar44[1] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24),
                              (*pfVar44 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
                auVar72._8_4_ = (fVar16 - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                auVar72._12_4_ = (pfVar44[3] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c)
                ;
                auVar51._0_4_ = (fVar17 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20);
                auVar51._4_4_ = (pfVar44[5] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24);
                auVar51._8_4_ = (pfVar44[6] - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
                auVar51._12_4_ = (pfVar44[7] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c)
                ;
                auVar62._8_4_ = auVar72._8_4_;
                auVar62._0_8_ = auVar72._0_8_;
                auVar62._12_4_ = auVar72._12_4_;
                auVar59 = minps(auVar62,auVar51);
                auVar49 = maxps(auVar51,auVar72);
                uVar47 = auVar59._0_4_;
                uVar57 = auVar59._4_4_;
                auVar63._8_4_ = auVar59._8_4_;
                auVar73._4_4_ = uVar57;
                auVar73._0_4_ = uVar57;
                auVar73._8_4_ = uVar57;
                auVar73._12_4_ = uVar57;
                auVar59._4_4_ = uVar47;
                auVar59._0_4_ = uVar47;
                auVar59._8_4_ = uVar47;
                auVar59._12_4_ = uVar47;
                auVar59 = maxps(auVar73,auVar59);
                auVar63._4_4_ = auVar63._8_4_;
                auVar63._0_4_ = auVar63._8_4_;
                auVar63._12_4_ = auVar63._8_4_;
                uVar47 = auVar49._0_4_;
                uVar57 = auVar49._4_4_;
                auVar52._8_4_ = auVar49._8_4_;
                auVar49 = maxps(auVar63,auVar59);
                auVar74._4_4_ = uVar57;
                auVar74._0_4_ = uVar57;
                auVar74._8_4_ = uVar57;
                auVar74._12_4_ = uVar57;
                auVar71._4_4_ = uVar47;
                auVar71._0_4_ = uVar47;
                auVar71._8_4_ = uVar47;
                auVar71._12_4_ = uVar47;
                auVar59 = minps(auVar74,auVar71);
                auVar52._4_4_ = auVar52._8_4_;
                auVar52._0_4_ = auVar52._8_4_;
                auVar52._12_4_ = auVar52._8_4_;
                auVar71 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
                auVar59 = minps(auVar52,auVar59);
                auVar49._4_4_ = fVar20;
                auVar49._0_4_ = fVar20;
                auVar49._8_4_ = fVar20;
                auVar49._12_4_ = fVar20;
                auVar49 = minps(auVar59,auVar49);
                if (auVar71._0_4_ <= auVar49._0_4_) {
                  RVar27 = SUB41((uVar40 & 0xff) << ((byte)uVar34 & 0x1f),0);
                  bVar46 = RVar27 != (RayCastBatchWrapper)0x0;
                  goto LAB_0130a5ad;
                }
                uVar34 = uVar34 + 1;
                uVar40 = (int)(uVar40 & 0xff) >> 1;
              } while ((char)uVar40 != '\0');
              RVar27 = (RayCastBatchWrapper)0x0;
              bVar46 = false;
LAB_0130a5ad:
              RVar39 = RVar27;
              bVar26 = (bool)bVar46;
              if (pfVar37[9] == 0.0) goto LAB_0130a708;
            }
LAB_0130a5d8:
            bVar46 = bVar26;
            RVar27 = RVar39;
            RVar39 = (RayCastBatchWrapper)0x0;
            if (cVar38 == '\0') goto LAB_0130a7e5;
            do {
              pRVar1 = param_3 + (long)(int)uVar30 * 0x30 + 0x10;
              fVar16 = *(float *)(pRVar1 + 0x1c);
              auVar75._0_8_ =
                   CONCAT44((pfVar37[1] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24),
                            (*pfVar37 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20));
              auVar75._8_4_ = (fVar18 - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
              auVar75._12_4_ = (pfVar37[3] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
              auVar53._0_4_ = (fVar19 - *(float *)pRVar1) * *(float *)(pRVar1 + 0x20);
              auVar53._4_4_ = (pfVar37[5] - *(float *)(pRVar1 + 4)) * *(float *)(pRVar1 + 0x24);
              auVar53._8_4_ = (pfVar37[6] - *(float *)(pRVar1 + 8)) * *(float *)(pRVar1 + 0x28);
              auVar53._12_4_ = (pfVar37[7] - *(float *)(pRVar1 + 0xc)) * *(float *)(pRVar1 + 0x2c);
              auVar64._8_4_ = auVar75._8_4_;
              auVar64._0_8_ = auVar75._0_8_;
              auVar64._12_4_ = auVar75._12_4_;
              auVar59 = minps(auVar64,auVar53);
              auVar49 = maxps(auVar53,auVar75);
              uVar47 = auVar59._0_4_;
              uVar57 = auVar59._4_4_;
              auVar65._8_4_ = auVar59._8_4_;
              auVar76._4_4_ = uVar57;
              auVar76._0_4_ = uVar57;
              auVar76._8_4_ = uVar57;
              auVar76._12_4_ = uVar57;
              auVar12._4_4_ = uVar47;
              auVar12._0_4_ = uVar47;
              auVar12._8_4_ = uVar47;
              auVar12._12_4_ = uVar47;
              auVar59 = maxps(auVar76,auVar12);
              auVar65._4_4_ = auVar65._8_4_;
              auVar65._0_4_ = auVar65._8_4_;
              auVar65._12_4_ = auVar65._8_4_;
              uVar47 = auVar49._0_4_;
              uVar57 = auVar49._4_4_;
              auVar54._8_4_ = auVar49._8_4_;
              auVar49 = maxps(auVar65,auVar59);
              auVar77._4_4_ = uVar57;
              auVar77._0_4_ = uVar57;
              auVar77._8_4_ = uVar57;
              auVar77._12_4_ = uVar57;
              auVar13._4_4_ = uVar47;
              auVar13._0_4_ = uVar47;
              auVar13._8_4_ = uVar47;
              auVar13._12_4_ = uVar47;
              auVar71 = minps(auVar77,auVar13);
              auVar54._4_4_ = auVar54._8_4_;
              auVar54._0_4_ = auVar54._8_4_;
              auVar54._12_4_ = auVar54._8_4_;
              auVar59 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
              auVar49 = minps(auVar54,auVar71);
              auVar8._4_4_ = fVar16;
              auVar8._0_4_ = fVar16;
              auVar8._8_4_ = fVar16;
              auVar8._12_4_ = fVar16;
              auVar49 = minps(auVar49,auVar8);
              if (auVar59._0_4_ <= auVar49._0_4_) {
                RVar39 = SUB41(uVar35 << ((byte)uVar30 & 0x1f),0);
                goto joined_r0x0130a694;
              }
              uVar30 = uVar30 + 1;
              uVar35 = (int)uVar35 >> 1;
            } while ((char)uVar35 != '\0');
            RVar39 = (RayCastBatchWrapper)0x0;
            bVar28 = 0;
LAB_0130a69a:
            bVar46 = bVar46 | bVar28;
            if (bVar46 == 2) goto LAB_0130a7f2;
LAB_0130a6a7:
            if (bVar46 == 3) {
              iVar36 = *(int *)(param_3 + 0x150);
              param_3[0x158] = RVar27;
              if (iVar36 < 0x80) {
                param_3[(long)iVar36 + 0xd0] = RVar39;
                *(int *)(param_3 + 0x150) = iVar36 + 1;
              }
              else {
                *(int *)(param_3 + 0x150) = iVar36 + 1;
              }
LAB_0130a833:
              uVar29 = *(uint *)(param_2 + 8);
              if (uVar29 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                uVar29 = *(uint *)(param_2 + 8);
              }
              *(uint *)(param_2 + 8) = uVar29 + 1;
              *(float *)(*(long *)param_2 + (long)(int)uVar29 * 4) = fVar4;
            }
            else if (bVar46 == 1) {
              param_3[0x158] = RVar27;
            }
            else {
              if (bVar46 == 2) goto LAB_0130a7f9;
              if (bVar46 == 3) goto LAB_0130a833;
              if (bVar46 != 1) goto LAB_0130a448;
            }
            local_68 = uVar21;
            uStack_60 = uVar22;
            local_58 = auVar23;
            local_48 = pfVar44;
            local_40 = fVar3;
          }
        }
        RVar27 = param_3[0x158];
        pfVar37 = local_48;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

