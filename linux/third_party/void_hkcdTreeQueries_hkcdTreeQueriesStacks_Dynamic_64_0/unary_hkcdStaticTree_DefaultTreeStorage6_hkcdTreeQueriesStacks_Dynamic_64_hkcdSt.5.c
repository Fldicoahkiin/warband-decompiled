// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>&)  Linux 0x117e9d0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6> >
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  uint7 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  uint5 uVar24;
  uint uVar25;
  undefined8 *puVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  undefined4 uVar30;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  float fVar35;
  float fVar39;
  float fVar40;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  byte bVar55;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar56;
  float fVar57;
  float fVar64;
  float fVar65;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar67;
  undefined1 auVar60 [16];
  undefined4 uVar66;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  byte bVar72;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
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
    fVar42 = *(float *)(param_3 + 0x2c);
    auVar46._0_8_ =
         CONCAT44((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  (*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar46._8_4_ =
         (*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar46._12_4_ =
         (*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    local_a0 = *(undefined4 **)param_1;
    auVar48._0_4_ =
         (*(float *)(param_1 + 0x20) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar48._4_4_ =
         (*(float *)(param_1 + 0x24) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar48._8_4_ =
         (*(float *)(param_1 + 0x28) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar48._12_4_ =
         (*(float *)(param_1 + 0x2c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    iVar2 = *(int *)(param_2 + 8);
    auVar38._8_4_ = auVar46._8_4_;
    auVar38._0_8_ = auVar46._0_8_;
    auVar38._12_4_ = auVar46._12_4_;
    auVar36 = minps(auVar38,auVar48);
    auVar31 = maxps(auVar48,auVar46);
    uVar30 = auVar36._0_4_;
    uVar32 = auVar36._4_4_;
    auVar37._8_4_ = auVar36._8_4_;
    auVar58._4_4_ = uVar30;
    auVar58._0_4_ = uVar30;
    auVar58._8_4_ = uVar30;
    auVar58._12_4_ = uVar30;
    auVar47._4_4_ = uVar32;
    auVar47._0_4_ = uVar32;
    auVar47._8_4_ = uVar32;
    auVar47._12_4_ = uVar32;
    auVar48 = maxps(auVar47,auVar58);
    auVar37._4_4_ = auVar37._8_4_;
    auVar37._0_4_ = auVar37._8_4_;
    auVar37._12_4_ = auVar37._8_4_;
    uVar30 = auVar31._0_4_;
    uVar32 = auVar31._4_4_;
    auVar36._8_4_ = auVar31._8_4_;
    auVar59._4_4_ = uVar30;
    auVar59._0_4_ = uVar30;
    auVar59._8_4_ = uVar30;
    auVar59._12_4_ = uVar30;
    auVar31 = maxps(auVar37,auVar48);
    auVar49._4_4_ = uVar32;
    auVar49._0_4_ = uVar32;
    auVar49._8_4_ = uVar32;
    auVar49._12_4_ = uVar32;
    auVar48 = minps(auVar49,auVar59);
    auVar36._4_4_ = auVar36._8_4_;
    auVar36._0_4_ = auVar36._8_4_;
    auVar36._12_4_ = auVar36._8_4_;
    auVar38 = maxps(auVar31,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar48 = minps(auVar36,auVar48);
    auVar31._4_4_ = fVar42;
    auVar31._0_4_ = fVar42;
    auVar31._8_4_ = fVar42;
    auVar31._12_4_ = fVar42;
    auVar31 = minps(auVar48,auVar31);
    fVar43 = fVar42;
    fVar44 = fVar42;
    fVar45 = fVar42;
    if (auVar38._0_4_ <= auVar31._0_4_) {
LAB_0117ea90:
      do {
        bVar55 = *(byte *)((long)local_a0 + 3);
        fStack_94 = fVar43;
        fStack_90 = fVar44;
        fStack_8c = fVar45;
        if (-1 < (char)bVar55) goto LAB_0117ecf2;
        while( true ) {
          fVar57 = *(float *)(param_3 + 0x10);
          fVar14 = *(float *)(param_3 + 0x14);
          fVar15 = *(float *)(param_3 + 0x18);
          fVar16 = *(float *)(param_3 + 0x1c);
          local_78[0] = local_a8 + 1;
          fVar17 = *(float *)(param_3 + 0x30);
          fVar18 = *(float *)(param_3 + 0x34);
          fVar19 = *(float *)(param_3 + 0x38);
          fVar20 = *(float *)(param_3 + 0x3c);
          fVar56 = ((float)local_b8 - (float)local_c8) * (float)0x3b90fdbc;
          fVar64 = (local_b8._4_4_ - local_c8._4_4_) * (float)0x3b90fdbc;
          fVar65 = ((float)uStack_b0 - (float)uStack_c0) * (float)0x3b90fdbc;
          fVar67 = (uStack_b0._4_4_ - uStack_c0._4_4_) * (float)0x3b90fdbc;
          local_48 = local_a8 + ((bVar55 & 0x7f) << 0x10 | (uint)*(ushort *)(local_a0 + 1)) * 2;
          local_70 = (undefined4 *)(*(long *)param_1 + (long)local_78[0] * 6);
          local_40 = (undefined4 *)(*(long *)param_1 + (long)local_48 * 6);
          uVar30 = *local_70;
          uVar32 = *local_40;
          bVar72 = (byte)((uint)uVar30 >> 0x18);
          uVar13 = (uint7)(ushort)uVar30 & 0xffffffffff00ff;
          auVar9._7_5_ = 0;
          auVar9._0_7_ = uVar13;
          auVar9[0xc] = bVar72;
          uVar24 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar30 >> 0x10));
          auVar22._5_8_ = 0;
          auVar22._0_5_ = uVar24;
          auVar68._0_4_ = (uint)uVar13;
          auVar10[4] = (char)((uint)uVar30 >> 8);
          auVar10._0_4_ = auVar68._0_4_;
          auVar10[5] = 0;
          auVar10._6_7_ = SUB137(auVar22 << 0x40,6);
          auVar68._4_9_ = auVar10._4_9_;
          auVar68._13_3_ = 0;
          bVar55 = (byte)((uint)uVar32 >> 0x18);
          uVar13 = (uint7)(ushort)uVar32 & 0xffffffffff00ff;
          fVar39 = (float)(auVar10._4_4_ >> 4);
          fVar40 = (float)((uint)uVar24 >> 4);
          fVar41 = (float)(bVar72 >> 4);
          auVar48 = auVar68 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar11._7_5_ = 0;
          auVar11._0_7_ = uVar13;
          auVar11[0xc] = bVar55;
          uVar24 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uVar32 >> 0x10));
          auVar23._5_8_ = 0;
          auVar23._0_5_ = uVar24;
          auVar50._0_4_ = (uint)uVar13;
          auVar12[4] = (char)((uint)uVar32 >> 8);
          auVar12._0_4_ = auVar50._0_4_;
          auVar12[5] = 0;
          auVar12._6_7_ = SUB137(auVar23 << 0x40,6);
          auVar50._4_9_ = auVar12._4_9_;
          auVar50._13_3_ = 0;
          auVar31 = auVar50 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar33 = (float)(auVar12._4_4_ >> 4);
          fVar34 = (float)((uint)uVar24 >> 4);
          fVar35 = (float)(bVar55 >> 4);
          local_98 = (float)(auVar68._0_4_ >> 4) * (float)(auVar68._0_4_ >> 4) * fVar56 +
                     (float)local_c8;
          fStack_94 = fVar39 * fVar39 * fVar64 + local_c8._4_4_;
          fStack_90 = fVar40 * fVar40 * fVar65 + (float)uStack_c0;
          fStack_8c = fVar41 * fVar41 * fVar67 + uStack_c0._4_4_;
          local_88 = (float)local_b8 - (float)auVar48._0_4_ * (float)auVar48._0_4_ * fVar56;
          fStack_84 = local_b8._4_4_ - (float)auVar48._4_4_ * (float)auVar48._4_4_ * fVar64;
          fStack_80 = (float)uStack_b0 - (float)auVar48._8_4_ * (float)auVar48._8_4_ * fVar65;
          fStack_7c = uStack_b0._4_4_ - (float)auVar48._12_4_ * (float)auVar48._12_4_ * fVar67;
          local_58 = (float)local_b8 - (float)auVar31._0_4_ * (float)auVar31._0_4_ * fVar56;
          fStack_54 = local_b8._4_4_ - (float)auVar31._4_4_ * (float)auVar31._4_4_ * fVar64;
          fStack_50 = (float)uStack_b0 - (float)auVar31._8_4_ * (float)auVar31._8_4_ * fVar65;
          fStack_4c = uStack_b0._4_4_ - (float)auVar31._12_4_ * (float)auVar31._12_4_ * fVar67;
          local_68 = (float)(auVar50._0_4_ >> 4) * (float)(auVar50._0_4_ >> 4) * fVar56 +
                     (float)local_c8;
          fStack_64 = fVar33 * fVar33 * fVar64 + local_c8._4_4_;
          fStack_60 = fVar34 * fVar34 * fVar65 + (float)uStack_c0;
          fStack_5c = fVar35 * fVar35 * fVar67 + uStack_c0._4_4_;
          auVar69._0_8_ = CONCAT44((fStack_94 - fVar14) * fVar18,(local_98 - fVar57) * fVar17);
          auVar69._8_4_ = (fStack_90 - fVar15) * fVar19;
          auVar69._12_4_ = (fStack_8c - fVar16) * fVar20;
          auVar51._0_4_ = (local_88 - fVar57) * fVar17;
          auVar51._4_4_ = (fStack_84 - fVar14) * fVar18;
          auVar51._8_4_ = (fStack_80 - fVar15) * fVar19;
          auVar51._12_4_ = (fStack_7c - fVar16) * fVar20;
          auVar60._8_4_ = auVar69._8_4_;
          auVar60._0_8_ = auVar69._0_8_;
          auVar60._12_4_ = auVar69._12_4_;
          auVar48 = minps(auVar60,auVar51);
          auVar31 = maxps(auVar51,auVar69);
          uVar30 = auVar48._0_4_;
          uVar32 = auVar48._4_4_;
          uVar66 = auVar48._8_4_;
          auVar70._4_4_ = uVar30;
          auVar70._0_4_ = uVar30;
          auVar70._8_4_ = uVar30;
          auVar70._12_4_ = uVar30;
          auVar73._4_4_ = uVar32;
          auVar73._0_4_ = uVar32;
          auVar73._8_4_ = uVar32;
          auVar73._12_4_ = uVar32;
          auVar48 = maxps(auVar73,auVar70);
          auVar71._4_4_ = uVar66;
          auVar71._0_4_ = uVar66;
          auVar71._8_4_ = uVar66;
          auVar71._12_4_ = uVar66;
          uVar30 = auVar31._0_4_;
          uVar32 = auVar31._4_4_;
          auVar52._8_4_ = auVar31._8_4_;
          auVar48 = maxps(auVar71,auVar48);
          auVar61._4_4_ = uVar32;
          auVar61._0_4_ = uVar32;
          auVar61._8_4_ = uVar32;
          auVar61._12_4_ = uVar32;
          auVar74._4_4_ = uVar30;
          auVar74._0_4_ = uVar30;
          auVar74._8_4_ = uVar30;
          auVar74._12_4_ = uVar30;
          auVar31 = minps(auVar61,auVar74);
          auVar52._4_4_ = auVar52._8_4_;
          auVar52._0_4_ = auVar52._8_4_;
          auVar52._12_4_ = auVar52._8_4_;
          auVar48 = maxps(auVar48,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar31 = minps(auVar52,auVar31);
          auVar5._4_4_ = fVar43;
          auVar5._0_4_ = fVar42;
          auVar5._8_4_ = fVar44;
          auVar5._12_4_ = fVar45;
          auVar31 = minps(auVar31,auVar5);
          auVar75._0_8_ = CONCAT44((fStack_64 - fVar14) * fVar18,(local_68 - fVar57) * fVar17);
          auVar75._8_4_ = (fStack_60 - fVar15) * fVar19;
          auVar75._12_4_ = (fStack_5c - fVar16) * fVar20;
          fVar33 = auVar48._0_4_;
          auVar62._8_4_ = auVar75._8_4_;
          auVar62._0_8_ = auVar75._0_8_;
          auVar62._12_4_ = auVar75._12_4_;
          auVar53._0_4_ = (local_58 - fVar57) * fVar17;
          auVar53._4_4_ = (fStack_54 - fVar14) * fVar18;
          auVar53._8_4_ = (fStack_50 - fVar15) * fVar19;
          auVar53._12_4_ = (fStack_4c - fVar16) * fVar20;
          auVar36 = minps(auVar62,auVar53);
          auVar48 = maxps(auVar53,auVar75);
          uVar30 = auVar36._0_4_;
          uVar32 = auVar36._4_4_;
          auVar63._8_4_ = auVar36._8_4_;
          auVar76._4_4_ = uVar32;
          auVar76._0_4_ = uVar32;
          auVar76._8_4_ = uVar32;
          auVar76._12_4_ = uVar32;
          auVar7._4_4_ = uVar30;
          auVar7._0_4_ = uVar30;
          auVar7._8_4_ = uVar30;
          auVar7._12_4_ = uVar30;
          auVar36 = maxps(auVar76,auVar7);
          auVar63._4_4_ = auVar63._8_4_;
          auVar63._0_4_ = auVar63._8_4_;
          auVar63._12_4_ = auVar63._8_4_;
          uVar30 = auVar48._0_4_;
          uVar32 = auVar48._4_4_;
          auVar54._8_4_ = auVar48._8_4_;
          auVar48 = maxps(auVar63,auVar36);
          auVar77._4_4_ = uVar32;
          auVar77._0_4_ = uVar32;
          auVar77._8_4_ = uVar32;
          auVar77._12_4_ = uVar32;
          auVar8._4_4_ = uVar30;
          auVar8._0_4_ = uVar30;
          auVar8._8_4_ = uVar30;
          auVar8._12_4_ = uVar30;
          auVar38 = minps(auVar77,auVar8);
          auVar54._4_4_ = auVar54._8_4_;
          auVar54._0_4_ = auVar54._8_4_;
          auVar54._12_4_ = auVar54._8_4_;
          auVar36 = maxps(auVar48,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar48 = minps(auVar54,auVar38);
          auVar6._4_4_ = fVar43;
          auVar6._0_4_ = fVar42;
          auVar6._8_4_ = fVar44;
          auVar6._12_4_ = fVar45;
          auVar48 = minps(auVar48,auVar6);
          fVar57 = auVar36._0_4_;
          bVar55 = -(fVar57 <= auVar48._0_4_) & 2U | fVar33 <= auVar31._0_4_;
          if (bVar55 == 3) break;
          if (bVar55 == 1) {
            local_c8 = CONCAT44(fStack_94,local_98);
            uStack_c0 = CONCAT44(fStack_8c,fStack_90);
            local_b8 = CONCAT44(fStack_84,local_88);
            uStack_b0 = CONCAT44(fStack_7c,fStack_80);
            local_a8 = local_78[0];
            local_a0 = local_70;
            goto LAB_0117ea90;
          }
          if (bVar55 == 2) {
            local_c8 = CONCAT44(fStack_64,local_68);
            uStack_c0 = CONCAT44(fStack_5c,fStack_60);
            local_b8 = CONCAT44(fStack_54,local_58);
            uStack_b0 = CONCAT44(fStack_4c,fStack_50);
            local_a8 = local_48;
            local_a0 = local_40;
            goto LAB_0117ea90;
          }
          iVar3 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar3 <= iVar2) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar3 + -1;
            fVar42 = *(float *)(param_3 + 0x2c);
            puVar26 = (undefined8 *)((long)(iVar3 + -1) * 0x30 + *(long *)param_2);
            local_a8 = *(int *)(puVar26 + 4);
            local_a0 = (undefined4 *)(*(long *)param_1 + (long)*(int *)(puVar26 + 4) * 6);
            local_c8 = *puVar26;
            uStack_c0 = puVar26[1];
            local_b8 = puVar26[2];
            uStack_b0 = puVar26[3];
            bVar55 = *(byte *)((long)local_a0 + 3);
            fVar43 = fVar42;
            fStack_94 = fVar42;
            fVar44 = fVar42;
            fStack_90 = fVar42;
            fVar45 = fVar42;
            fStack_8c = fVar42;
            if ((char)bVar55 < '\0') break;
LAB_0117ecf2:
            puVar26 = *(undefined8 **)param_3;
            plVar4 = (long *)*puVar26;
            local_98 = fVar42;
            uVar25 = (**(code **)(*plVar4 + 0x10))
                               (plVar4,(ulong)CONCAT12(*(undefined1 *)((long)local_a0 + 3),
                                                       *(undefined2 *)(local_a0 + 1)),&local_c8,
                                &local_98);
            puVar1 = (uint *)(puVar26 + 1);
            *puVar1 = *puVar1 | uVar25;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(float *)(param_3 + 0x2c) = fStack_8c;
            iVar3 = *(int *)(param_2 + 8);
          }
        }
        uVar29 = (ulong)(fVar57 < fVar33);
        uVar28 = (uint)(fVar57 < fVar33);
        *(uint *)(param_3 + 0x40) = uVar28;
        uVar25 = *(uint *)(param_2 + 8);
        if (uVar25 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar25 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar25 + 1;
        lVar27 = (long)(int)(1 - uVar28);
        puVar26 = (undefined8 *)((long)(int)uVar25 * 0x30 + *(long *)param_2);
        uVar21 = *(undefined8 *)(local_78 + lVar27 * 0xc + -6);
        *puVar26 = *(undefined8 *)(local_78 + lVar27 * 0xc + -8);
        puVar26[1] = uVar21;
        uVar21 = *(undefined8 *)(local_78 + lVar27 * 0xc + -2);
        puVar26[2] = *(undefined8 *)(local_78 + lVar27 * 0xc + -4);
        puVar26[3] = uVar21;
        *(int *)(puVar26 + 4) = local_78[lVar27 * 0xc];
        fVar42 = *(float *)(param_3 + 0x2c);
        local_a8 = local_78[uVar29 * 0xc];
        local_c8 = *(undefined8 *)(local_78 + uVar29 * 0xc + -8);
        uStack_c0 = *(undefined8 *)(local_78 + uVar29 * 0xc + -6);
        local_b8 = *(undefined8 *)(local_78 + uVar29 * 0xc + -4);
        uStack_b0 = *(undefined8 *)(local_78 + uVar29 * 0xc + -2);
        local_a0 = *(undefined4 **)(local_78 + uVar29 * 0xc + 2);
        fVar43 = fVar42;
        fVar44 = fVar42;
        fVar45 = fVar42;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

