// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&)  Linux 0x13125d0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
               (Section *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  uint7 uVar11;
  uint7 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  uint5 uVar23;
  uint5 uVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  undefined4 uVar30;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  float fVar35;
  float fVar37;
  float fVar38;
  undefined1 auVar36 [16];
  float fVar39;
  byte bVar46;
  undefined4 uVar47;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar48;
  float fVar49;
  float fVar59;
  float fVar60;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar62;
  undefined1 auVar55 [16];
  undefined4 uVar61;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  byte bVar69;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8;
  undefined4 *local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  int local_78 [2];
  undefined4 *local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_c8 = *(undefined8 *)(param_1 + 0x10);
    uStack_c0 = *(undefined8 *)(param_1 + 0x18);
    local_a8 = 0;
    local_b8 = *(undefined8 *)(param_1 + 0x20);
    uStack_b0 = *(undefined8 *)(param_1 + 0x28);
    uVar30 = *(undefined4 *)(param_3 + 0x2c);
    auVar50._0_8_ =
         CONCAT44((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  (*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar50._8_4_ =
         (*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar50._12_4_ =
         (*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar31._0_4_ =
         (*(float *)(param_1 + 0x20) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar31._4_4_ =
         (*(float *)(param_1 + 0x24) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar31._8_4_ =
         (*(float *)(param_1 + 0x28) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar31._12_4_ =
         (*(float *)(param_1 + 0x2c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar40._4_4_ = uVar30;
    auVar40._0_4_ = uVar30;
    auVar40._8_4_ = uVar30;
    auVar40._12_4_ = uVar30;
    iVar1 = *(int *)(param_2 + 8);
    auVar52._8_4_ = auVar50._8_4_;
    auVar52._0_8_ = auVar50._0_8_;
    auVar52._12_4_ = auVar50._12_4_;
    auVar36 = minps(auVar52,auVar31);
    auVar31 = maxps(auVar31,auVar50);
    uVar30 = auVar36._0_4_;
    uVar32 = auVar36._4_4_;
    auVar54._8_4_ = auVar36._8_4_;
    auVar63._4_4_ = uVar30;
    auVar63._0_4_ = uVar30;
    auVar63._8_4_ = uVar30;
    auVar63._12_4_ = uVar30;
    auVar51._4_4_ = uVar32;
    auVar51._0_4_ = uVar32;
    auVar51._8_4_ = uVar32;
    auVar51._12_4_ = uVar32;
    auVar52 = maxps(auVar51,auVar63);
    auVar54._4_4_ = auVar54._8_4_;
    auVar54._0_4_ = auVar54._8_4_;
    auVar54._12_4_ = auVar54._8_4_;
    uVar30 = auVar31._0_4_;
    uVar32 = auVar31._4_4_;
    auVar36._8_4_ = auVar31._8_4_;
    auVar64._4_4_ = uVar30;
    auVar64._0_4_ = uVar30;
    auVar64._8_4_ = uVar30;
    auVar64._12_4_ = uVar30;
    auVar31 = maxps(auVar54,auVar52);
    auVar53._4_4_ = uVar32;
    auVar53._0_4_ = uVar32;
    auVar53._8_4_ = uVar32;
    auVar53._12_4_ = uVar32;
    auVar54 = minps(auVar53,auVar64);
    auVar36._4_4_ = auVar36._8_4_;
    auVar36._0_4_ = auVar36._8_4_;
    auVar36._12_4_ = auVar36._8_4_;
    auVar52 = maxps(auVar31,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar31 = minps(auVar36,auVar54);
    auVar31 = minps(auVar31,auVar40);
    if (auVar52._0_4_ <= auVar31._0_4_) {
      local_a0 = *(undefined4 **)param_1;
LAB_01312690:
      do {
        bVar46 = *(byte *)((long)local_a0 + 3);
        if ((bVar46 & 1) == 0) goto LAB_013128d8;
        while( true ) {
          fVar49 = *(float *)(param_3 + 0x10);
          fVar13 = *(float *)(param_3 + 0x14);
          fVar14 = *(float *)(param_3 + 0x18);
          fVar15 = *(float *)(param_3 + 0x1c);
          local_48 = local_a8 + (bVar46 & 0xfe);
          local_78[0] = local_a8 + 1;
          fVar16 = *(float *)(param_3 + 0x30);
          fVar17 = *(float *)(param_3 + 0x34);
          fVar18 = *(float *)(param_3 + 0x38);
          fVar19 = *(float *)(param_3 + 0x3c);
          fVar48 = ((float)local_b8 - (float)local_c8) * (float)0x3b90fdbc;
          fVar59 = (local_b8._4_4_ - local_c8._4_4_) * (float)0x3b90fdbc;
          fVar60 = ((float)uStack_b0 - (float)uStack_c0) * (float)0x3b90fdbc;
          fVar62 = (uStack_b0._4_4_ - uStack_c0._4_4_) * (float)0x3b90fdbc;
          local_70 = (undefined4 *)(*(long *)param_1 + (long)local_78[0] * 4);
          local_40 = (undefined4 *)(*(long *)param_1 + (long)local_48 * 4);
          uVar30 = *local_70;
          uVar32 = *local_40;
          bVar69 = (byte)((uint)uVar30 >> 0x18);
          uVar11 = (uint7)(ushort)uVar30 & 0xffffffffff00ff;
          bVar46 = (byte)((uint)uVar32 >> 0x18);
          uVar12 = (uint7)(ushort)uVar32 & 0xffffffffff00ff;
          auVar7._7_5_ = 0;
          auVar7._0_7_ = uVar11;
          auVar7[0xc] = bVar69;
          uVar23 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uVar30 >> 0x10));
          auVar21._5_8_ = 0;
          auVar21._0_5_ = uVar23;
          auVar65._0_4_ = (uint)uVar11;
          auVar8[4] = (char)((uint)uVar30 >> 8);
          auVar8._0_4_ = auVar65._0_4_;
          auVar8[5] = 0;
          auVar8._6_7_ = SUB137(auVar21 << 0x40,6);
          auVar65._4_9_ = auVar8._4_9_;
          auVar65._13_3_ = 0;
          auVar9._7_5_ = 0;
          auVar9._0_7_ = uVar12;
          auVar9[0xc] = bVar46;
          uVar24 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar32 >> 0x10));
          auVar22._5_8_ = 0;
          auVar22._0_5_ = uVar24;
          auVar41._0_4_ = (uint)uVar12;
          auVar10[4] = (char)((uint)uVar32 >> 8);
          auVar10._0_4_ = auVar41._0_4_;
          auVar10[5] = 0;
          auVar10._6_7_ = SUB137(auVar22 << 0x40,6);
          auVar41._4_9_ = auVar10._4_9_;
          auVar41._13_3_ = 0;
          fVar37 = (float)(auVar8._4_4_ >> 4);
          fVar38 = (float)((uint)uVar23 >> 4);
          fVar39 = (float)(bVar69 >> 4);
          auVar36 = auVar65 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar31 = auVar41 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar33 = (float)(auVar10._4_4_ >> 4);
          fVar34 = (float)((uint)uVar24 >> 4);
          fVar35 = (float)(bVar46 >> 4);
          local_98 = (float)(auVar65._0_4_ >> 4) * (float)(auVar65._0_4_ >> 4) * fVar48 +
                     (float)local_c8;
          fStack_94 = fVar37 * fVar37 * fVar59 + local_c8._4_4_;
          fStack_90 = fVar38 * fVar38 * fVar60 + (float)uStack_c0;
          fStack_8c = fVar39 * fVar39 * fVar62 + uStack_c0._4_4_;
          local_88 = (float)local_b8 - (float)auVar36._0_4_ * (float)auVar36._0_4_ * fVar48;
          fStack_84 = local_b8._4_4_ - (float)auVar36._4_4_ * (float)auVar36._4_4_ * fVar59;
          fStack_80 = (float)uStack_b0 - (float)auVar36._8_4_ * (float)auVar36._8_4_ * fVar60;
          fStack_7c = uStack_b0._4_4_ - (float)auVar36._12_4_ * (float)auVar36._12_4_ * fVar62;
          local_58 = (float)local_b8 - (float)auVar31._0_4_ * (float)auVar31._0_4_ * fVar48;
          fStack_54 = local_b8._4_4_ - (float)auVar31._4_4_ * (float)auVar31._4_4_ * fVar59;
          fStack_50 = (float)uStack_b0 - (float)auVar31._8_4_ * (float)auVar31._8_4_ * fVar60;
          fStack_4c = uStack_b0._4_4_ - (float)auVar31._12_4_ * (float)auVar31._12_4_ * fVar62;
          local_68 = (float)(auVar41._0_4_ >> 4) * (float)(auVar41._0_4_ >> 4) * fVar48 +
                     (float)local_c8;
          fStack_64 = fVar33 * fVar33 * fVar59 + local_c8._4_4_;
          fStack_60 = fVar34 * fVar34 * fVar60 + (float)uStack_c0;
          fStack_5c = fVar35 * fVar35 * fVar62 + uStack_c0._4_4_;
          uVar30 = *(undefined4 *)(param_3 + 0x2c);
          auVar66._0_8_ = CONCAT44((fStack_94 - fVar13) * fVar17,(local_98 - fVar49) * fVar16);
          auVar66._8_4_ = (fStack_90 - fVar14) * fVar18;
          auVar66._12_4_ = (fStack_8c - fVar15) * fVar19;
          auVar42._0_4_ = (local_88 - fVar49) * fVar16;
          auVar42._4_4_ = (fStack_84 - fVar13) * fVar17;
          auVar42._8_4_ = (fStack_80 - fVar14) * fVar18;
          auVar42._12_4_ = (fStack_7c - fVar15) * fVar19;
          auVar55._8_4_ = auVar66._8_4_;
          auVar55._0_8_ = auVar66._0_8_;
          auVar55._12_4_ = auVar66._12_4_;
          auVar36 = minps(auVar55,auVar42);
          auVar31 = maxps(auVar42,auVar66);
          uVar32 = auVar36._0_4_;
          uVar47 = auVar36._4_4_;
          uVar61 = auVar36._8_4_;
          auVar67._4_4_ = uVar32;
          auVar67._0_4_ = uVar32;
          auVar67._8_4_ = uVar32;
          auVar67._12_4_ = uVar32;
          auVar70._4_4_ = uVar47;
          auVar70._0_4_ = uVar47;
          auVar70._8_4_ = uVar47;
          auVar70._12_4_ = uVar47;
          auVar36 = maxps(auVar70,auVar67);
          auVar68._4_4_ = uVar61;
          auVar68._0_4_ = uVar61;
          auVar68._8_4_ = uVar61;
          auVar68._12_4_ = uVar61;
          uVar32 = auVar31._0_4_;
          uVar47 = auVar31._4_4_;
          auVar43._8_4_ = auVar31._8_4_;
          auVar36 = maxps(auVar68,auVar36);
          auVar56._4_4_ = uVar47;
          auVar56._0_4_ = uVar47;
          auVar56._8_4_ = uVar47;
          auVar56._12_4_ = uVar47;
          auVar71._4_4_ = uVar32;
          auVar71._0_4_ = uVar32;
          auVar71._8_4_ = uVar32;
          auVar71._12_4_ = uVar32;
          auVar31 = minps(auVar56,auVar71);
          auVar43._4_4_ = auVar43._8_4_;
          auVar43._0_4_ = auVar43._8_4_;
          auVar43._12_4_ = auVar43._8_4_;
          auVar36 = maxps(auVar36,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar31 = minps(auVar43,auVar31);
          auVar3._4_4_ = uVar30;
          auVar3._0_4_ = uVar30;
          auVar3._8_4_ = uVar30;
          auVar3._12_4_ = uVar30;
          auVar31 = minps(auVar31,auVar3);
          auVar72._0_8_ = CONCAT44((fStack_64 - fVar13) * fVar17,(local_68 - fVar49) * fVar16);
          auVar72._8_4_ = (fStack_60 - fVar14) * fVar18;
          auVar72._12_4_ = (fStack_5c - fVar15) * fVar19;
          fVar33 = auVar36._0_4_;
          auVar57._8_4_ = auVar72._8_4_;
          auVar57._0_8_ = auVar72._0_8_;
          auVar57._12_4_ = auVar72._12_4_;
          auVar44._0_4_ = (local_58 - fVar49) * fVar16;
          auVar44._4_4_ = (fStack_54 - fVar13) * fVar17;
          auVar44._8_4_ = (fStack_50 - fVar14) * fVar18;
          auVar44._12_4_ = (fStack_4c - fVar15) * fVar19;
          auVar52 = minps(auVar57,auVar44);
          auVar36 = maxps(auVar44,auVar72);
          uVar32 = auVar52._0_4_;
          uVar47 = auVar52._4_4_;
          auVar58._8_4_ = auVar52._8_4_;
          auVar73._4_4_ = uVar47;
          auVar73._0_4_ = uVar47;
          auVar73._8_4_ = uVar47;
          auVar73._12_4_ = uVar47;
          auVar5._4_4_ = uVar32;
          auVar5._0_4_ = uVar32;
          auVar5._8_4_ = uVar32;
          auVar5._12_4_ = uVar32;
          auVar52 = maxps(auVar73,auVar5);
          auVar58._4_4_ = auVar58._8_4_;
          auVar58._0_4_ = auVar58._8_4_;
          auVar58._12_4_ = auVar58._8_4_;
          uVar32 = auVar36._0_4_;
          uVar47 = auVar36._4_4_;
          auVar45._8_4_ = auVar36._8_4_;
          auVar36 = maxps(auVar58,auVar52);
          auVar74._4_4_ = uVar47;
          auVar74._0_4_ = uVar47;
          auVar74._8_4_ = uVar47;
          auVar74._12_4_ = uVar47;
          auVar6._4_4_ = uVar32;
          auVar6._0_4_ = uVar32;
          auVar6._8_4_ = uVar32;
          auVar6._12_4_ = uVar32;
          auVar54 = minps(auVar74,auVar6);
          auVar45._4_4_ = auVar45._8_4_;
          auVar45._0_4_ = auVar45._8_4_;
          auVar45._12_4_ = auVar45._8_4_;
          auVar52 = maxps(auVar36,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar36 = minps(auVar45,auVar54);
          auVar4._4_4_ = uVar30;
          auVar4._0_4_ = uVar30;
          auVar4._8_4_ = uVar30;
          auVar4._12_4_ = uVar30;
          auVar36 = minps(auVar36,auVar4);
          fVar49 = auVar52._0_4_;
          bVar46 = -(fVar49 <= auVar36._0_4_) & 2U | fVar33 <= auVar31._0_4_;
          if (bVar46 == 3) break;
          if (bVar46 == 1) {
            local_c8 = CONCAT44(fStack_94,local_98);
            uStack_c0 = CONCAT44(fStack_8c,fStack_90);
            local_b8 = CONCAT44(fStack_84,local_88);
            uStack_b0 = CONCAT44(fStack_7c,fStack_80);
            local_a8 = local_78[0];
            local_a0 = local_70;
            goto LAB_01312690;
          }
          if (bVar46 == 2) {
            local_c8 = CONCAT44(fStack_64,local_68);
            uStack_c0 = CONCAT44(fStack_5c,fStack_60);
            local_b8 = CONCAT44(fStack_54,local_58);
            uStack_b0 = CONCAT44(fStack_4c,fStack_50);
            local_a8 = local_48;
            local_a0 = local_40;
            goto LAB_01312690;
          }
          iVar2 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar2 <= iVar1) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar2 + -1;
            puVar25 = (undefined8 *)((long)(iVar2 + -1) * 0x30 + *(long *)param_2);
            local_a8 = *(int *)(puVar25 + 4);
            local_a0 = (undefined4 *)(*(long *)param_1 + (long)*(int *)(puVar25 + 4) * 4);
            local_c8 = *puVar25;
            uStack_c0 = puVar25[1];
            local_b8 = puVar25[2];
            uStack_b0 = puVar25[3];
            bVar46 = *(byte *)((long)local_a0 + 3);
            if ((bVar46 & 1) != 0) break;
LAB_013128d8:
            hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf
                      (*(RayCastQuery **)param_3,(NodeContext *)&local_c8,
                       (hkcdRay *)(param_3 + 0x10));
            iVar2 = *(int *)(param_2 + 8);
          }
        }
        uVar27 = (ulong)(fVar49 < fVar33);
        uVar26 = (uint)(fVar49 < fVar33);
        *(uint *)(param_3 + 0x40) = uVar26;
        uVar28 = *(uint *)(param_2 + 8);
        if (uVar28 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar28 = *(uint *)(param_2 + 8);
          uVar27 = (ulong)(int)uVar26;
        }
        *(uint *)(param_2 + 8) = uVar28 + 1;
        lVar29 = (long)(1 - (int)uVar27);
        puVar25 = (undefined8 *)((long)(int)uVar28 * 0x30 + *(long *)param_2);
        uVar20 = *(undefined8 *)(local_78 + lVar29 * 0xc + -6);
        *puVar25 = *(undefined8 *)(local_78 + lVar29 * 0xc + -8);
        puVar25[1] = uVar20;
        uVar20 = *(undefined8 *)(local_78 + lVar29 * 0xc + -2);
        iVar2 = local_78[lVar29 * 0xc];
        puVar25[2] = *(undefined8 *)(local_78 + lVar29 * 0xc + -4);
        puVar25[3] = uVar20;
        *(int *)(puVar25 + 4) = iVar2;
        local_c8 = *(undefined8 *)(local_78 + uVar27 * 0xc + -8);
        uStack_c0 = *(undefined8 *)(local_78 + uVar27 * 0xc + -6);
        local_a8 = local_78[uVar27 * 0xc];
        local_b8 = *(undefined8 *)(local_78 + uVar27 * 0xc + -4);
        uStack_b0 = *(undefined8 *)(local_78 + uVar27 * 0xc + -2);
        local_a0 = *(undefined4 **)(local_78 + uVar27 * 0xc + 2);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

