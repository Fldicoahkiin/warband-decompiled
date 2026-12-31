// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>&)  Linux 0x117c6f0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6> >
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,SphereCastWrapper *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  uint7 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  uint5 uVar26;
  uint uVar27;
  undefined8 *puVar28;
  long lVar29;
  uint uVar30;
  ulong uVar31;
  undefined4 uVar32;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar33 [16];
  float fVar37;
  float fVar41;
  float fVar42;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  byte bVar55;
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
  float fVar66;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  byte bVar71;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar72;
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
    fVar44 = *(float *)(param_3 + 0x2c);
    iVar2 = *(int *)(param_2 + 8);
    auVar50._0_8_ =
         CONCAT44(((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) -
                  *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) -
                  *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar50._8_4_ =
         ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar50._12_4_ =
         ((*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar48._0_4_ =
         ((*(float *)(param_1 + 0x20) + *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar48._4_4_ =
         ((*(float *)(param_1 + 0x24) + *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar48._8_4_ =
         ((*(float *)(param_1 + 0x28) + *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar48._12_4_ =
         ((*(float *)(param_1 + 0x2c) + *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar40._8_4_ = auVar50._8_4_;
    auVar40._0_8_ = auVar50._0_8_;
    auVar40._12_4_ = auVar50._12_4_;
    auVar38 = minps(auVar40,auVar48);
    auVar33 = maxps(auVar50,auVar48);
    uVar32 = auVar38._0_4_;
    uVar34 = auVar38._4_4_;
    auVar39._8_4_ = auVar38._8_4_;
    auVar58._4_4_ = uVar32;
    auVar58._0_4_ = uVar32;
    auVar58._8_4_ = uVar32;
    auVar58._12_4_ = uVar32;
    auVar49._4_4_ = uVar34;
    auVar49._0_4_ = uVar34;
    auVar49._8_4_ = uVar34;
    auVar49._12_4_ = uVar34;
    auVar50 = maxps(auVar49,auVar58);
    auVar39._4_4_ = auVar39._8_4_;
    auVar39._0_4_ = auVar39._8_4_;
    auVar39._12_4_ = auVar39._8_4_;
    uVar32 = auVar33._0_4_;
    uVar34 = auVar33._4_4_;
    auVar38._8_4_ = auVar33._8_4_;
    auVar59._4_4_ = uVar32;
    auVar59._0_4_ = uVar32;
    auVar59._8_4_ = uVar32;
    auVar59._12_4_ = uVar32;
    auVar33 = maxps(auVar39,auVar50);
    auVar51._4_4_ = uVar34;
    auVar51._0_4_ = uVar34;
    auVar51._8_4_ = uVar34;
    auVar51._12_4_ = uVar34;
    auVar50 = minps(auVar51,auVar59);
    auVar38._4_4_ = auVar38._8_4_;
    auVar38._0_4_ = auVar38._8_4_;
    auVar38._12_4_ = auVar38._8_4_;
    auVar40 = maxps(auVar33,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar50 = minps(auVar38,auVar50);
    auVar33._4_4_ = fVar44;
    auVar33._0_4_ = fVar44;
    auVar33._8_4_ = fVar44;
    auVar33._12_4_ = fVar44;
    auVar33 = minps(auVar50,auVar33);
    fVar45 = fVar44;
    fVar46 = fVar44;
    fVar47 = fVar44;
    local_a0 = *(undefined4 **)param_1;
    if (auVar40._0_4_ <= auVar33._0_4_) {
LAB_0117c7b0:
      do {
        bVar55 = *(byte *)((long)local_a0 + 3);
        fStack_94 = fVar45;
        fStack_90 = fVar46;
        fStack_8c = fVar47;
        if (-1 < (char)bVar55) goto LAB_0117ca29;
        while( true ) {
          fVar57 = *(float *)(param_3 + 0x10);
          fVar72 = *(float *)(param_3 + 0x14);
          fVar16 = *(float *)(param_3 + 0x18);
          fVar17 = *(float *)(param_3 + 0x1c);
          local_78[0] = local_a8 + 1;
          fVar18 = *(float *)(param_3 + 0x30);
          fVar19 = *(float *)(param_3 + 0x34);
          fVar20 = *(float *)(param_3 + 0x38);
          fVar21 = *(float *)(param_3 + 0x3c);
          fVar56 = ((float)local_b8 - (float)local_c8) * (float)0x3b90fdbc;
          fVar64 = (local_b8._4_4_ - local_c8._4_4_) * (float)0x3b90fdbc;
          fVar65 = ((float)uStack_b0 - (float)uStack_c0) * (float)0x3b90fdbc;
          fVar66 = (uStack_b0._4_4_ - uStack_c0._4_4_) * (float)0x3b90fdbc;
          local_48 = local_a8 + ((bVar55 & 0x7f) << 0x10 | (uint)*(ushort *)(local_a0 + 1)) * 2;
          local_70 = (undefined4 *)(*(long *)param_1 + (long)local_78[0] * 6);
          local_40 = (undefined4 *)(*(long *)param_1 + (long)local_48 * 6);
          uVar32 = *local_70;
          uVar34 = *local_40;
          bVar71 = (byte)((uint)uVar32 >> 0x18);
          uVar15 = (uint7)(ushort)uVar32 & 0xffffffffff00ff;
          auVar11._7_5_ = 0;
          auVar11._0_7_ = uVar15;
          auVar11[0xc] = bVar71;
          uVar26 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uVar32 >> 0x10));
          auVar24._5_8_ = 0;
          auVar24._0_5_ = uVar26;
          auVar67._0_4_ = (uint)uVar15;
          auVar12[4] = (char)((uint)uVar32 >> 8);
          auVar12._0_4_ = auVar67._0_4_;
          auVar12[5] = 0;
          auVar12._6_7_ = SUB137(auVar24 << 0x40,6);
          auVar67._4_9_ = auVar12._4_9_;
          auVar67._13_3_ = 0;
          bVar55 = (byte)((uint)uVar34 >> 0x18);
          uVar15 = (uint7)(ushort)uVar34 & 0xffffffffff00ff;
          fVar41 = (float)(auVar12._4_4_ >> 4);
          fVar42 = (float)((uint)uVar26 >> 4);
          fVar43 = (float)(bVar71 >> 4);
          auVar50 = auVar67 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar13._7_5_ = 0;
          auVar13._0_7_ = uVar15;
          auVar13[0xc] = bVar55;
          uVar26 = CONCAT32(auVar13._10_3_,(ushort)(byte)((uint)uVar34 >> 0x10));
          auVar25._5_8_ = 0;
          auVar25._0_5_ = uVar26;
          auVar52._0_4_ = (uint)uVar15;
          auVar14[4] = (char)((uint)uVar34 >> 8);
          auVar14._0_4_ = auVar52._0_4_;
          auVar14[5] = 0;
          auVar14._6_7_ = SUB137(auVar25 << 0x40,6);
          auVar52._4_9_ = auVar14._4_9_;
          auVar52._13_3_ = 0;
          auVar33 = auVar52 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar35 = (float)(auVar14._4_4_ >> 4);
          fVar36 = (float)((uint)uVar26 >> 4);
          fVar37 = (float)(bVar55 >> 4);
          local_98 = (float)(auVar67._0_4_ >> 4) * (float)(auVar67._0_4_ >> 4) * fVar56 +
                     (float)local_c8;
          fStack_94 = fVar41 * fVar41 * fVar64 + local_c8._4_4_;
          fStack_90 = fVar42 * fVar42 * fVar65 + (float)uStack_c0;
          fStack_8c = fVar43 * fVar43 * fVar66 + uStack_c0._4_4_;
          local_88 = (float)local_b8 - (float)auVar50._0_4_ * (float)auVar50._0_4_ * fVar56;
          fStack_84 = local_b8._4_4_ - (float)auVar50._4_4_ * (float)auVar50._4_4_ * fVar64;
          fStack_80 = (float)uStack_b0 - (float)auVar50._8_4_ * (float)auVar50._8_4_ * fVar65;
          fStack_7c = uStack_b0._4_4_ - (float)auVar50._12_4_ * (float)auVar50._12_4_ * fVar66;
          fVar41 = *(float *)(param_3 + 0x40);
          fVar42 = *(float *)(param_3 + 0x44);
          fVar43 = *(float *)(param_3 + 0x48);
          fVar22 = *(float *)(param_3 + 0x4c);
          local_58 = (float)local_b8 - (float)auVar33._0_4_ * (float)auVar33._0_4_ * fVar56;
          fStack_54 = local_b8._4_4_ - (float)auVar33._4_4_ * (float)auVar33._4_4_ * fVar64;
          fStack_50 = (float)uStack_b0 - (float)auVar33._8_4_ * (float)auVar33._8_4_ * fVar65;
          fStack_4c = uStack_b0._4_4_ - (float)auVar33._12_4_ * (float)auVar33._12_4_ * fVar66;
          local_68 = (float)(auVar52._0_4_ >> 4) * (float)(auVar52._0_4_ >> 4) * fVar56 +
                     (float)local_c8;
          fStack_64 = fVar35 * fVar35 * fVar64 + local_c8._4_4_;
          fStack_60 = fVar36 * fVar36 * fVar65 + (float)uStack_c0;
          fStack_5c = fVar37 * fVar37 * fVar66 + uStack_c0._4_4_;
          auVar75._0_8_ =
               CONCAT44(((fStack_94 - fVar42) - fVar72) * fVar19,
                        ((local_98 - fVar41) - fVar57) * fVar18);
          auVar75._8_4_ = ((fStack_90 - fVar43) - fVar16) * fVar20;
          auVar75._12_4_ = ((fStack_8c - fVar22) - fVar17) * fVar21;
          auVar60._0_4_ = ((local_88 + fVar41) - fVar57) * fVar18;
          auVar60._4_4_ = ((fStack_84 + fVar42) - fVar72) * fVar19;
          auVar60._8_4_ = ((fStack_80 + fVar43) - fVar16) * fVar20;
          auVar60._12_4_ = ((fStack_7c + fVar22) - fVar17) * fVar21;
          auVar73._8_4_ = auVar75._8_4_;
          auVar73._0_8_ = auVar75._0_8_;
          auVar73._12_4_ = auVar75._12_4_;
          auVar50 = minps(auVar73,auVar60);
          auVar53._0_4_ = ((local_58 + fVar41) - fVar57) * fVar18;
          auVar53._4_4_ = ((fStack_54 + fVar42) - fVar72) * fVar19;
          auVar53._8_4_ = ((fStack_50 + fVar43) - fVar16) * fVar20;
          auVar53._12_4_ = ((fStack_4c + fVar22) - fVar17) * fVar21;
          auVar33 = maxps(auVar60,auVar75);
          auVar68._0_8_ =
               CONCAT44(((fStack_64 - fVar42) - fVar72) * fVar19,
                        ((local_68 - fVar41) - fVar57) * fVar18);
          auVar68._8_4_ = ((fStack_60 - fVar43) - fVar16) * fVar20;
          auVar68._12_4_ = ((fStack_5c - fVar22) - fVar17) * fVar21;
          uVar32 = auVar50._0_4_;
          uVar34 = auVar50._4_4_;
          auVar74._8_4_ = auVar50._8_4_;
          auVar76._4_4_ = uVar34;
          auVar76._0_4_ = uVar34;
          auVar76._8_4_ = uVar34;
          auVar76._12_4_ = uVar34;
          auVar9._4_4_ = uVar32;
          auVar9._0_4_ = uVar32;
          auVar9._8_4_ = uVar32;
          auVar9._12_4_ = uVar32;
          auVar50 = maxps(auVar76,auVar9);
          auVar74._4_4_ = auVar74._8_4_;
          auVar74._0_4_ = auVar74._8_4_;
          auVar74._12_4_ = auVar74._8_4_;
          uVar32 = auVar33._0_4_;
          uVar34 = auVar33._4_4_;
          auVar61._8_4_ = auVar33._8_4_;
          auVar50 = maxps(auVar74,auVar50);
          auVar77._4_4_ = uVar34;
          auVar77._0_4_ = uVar34;
          auVar77._8_4_ = uVar34;
          auVar77._12_4_ = uVar34;
          auVar10._4_4_ = uVar32;
          auVar10._0_4_ = uVar32;
          auVar10._8_4_ = uVar32;
          auVar10._12_4_ = uVar32;
          auVar33 = minps(auVar77,auVar10);
          auVar61._4_4_ = auVar61._8_4_;
          auVar61._0_4_ = auVar61._8_4_;
          auVar61._12_4_ = auVar61._8_4_;
          auVar33 = minps(auVar61,auVar33);
          auVar38 = maxps(auVar50,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar5._4_4_ = fVar45;
          auVar5._0_4_ = fVar44;
          auVar5._8_4_ = fVar46;
          auVar5._12_4_ = fVar47;
          auVar50 = minps(auVar33,auVar5);
          fVar72 = auVar38._0_4_;
          auVar62._8_4_ = auVar68._8_4_;
          auVar62._0_8_ = auVar68._0_8_;
          auVar62._12_4_ = auVar68._12_4_;
          auVar38 = minps(auVar62,auVar53);
          auVar33 = maxps(auVar53,auVar68);
          uVar32 = auVar38._0_4_;
          uVar34 = auVar38._4_4_;
          auVar63._8_4_ = auVar38._8_4_;
          auVar69._4_4_ = uVar34;
          auVar69._0_4_ = uVar34;
          auVar69._8_4_ = uVar34;
          auVar69._12_4_ = uVar34;
          auVar7._4_4_ = uVar32;
          auVar7._0_4_ = uVar32;
          auVar7._8_4_ = uVar32;
          auVar7._12_4_ = uVar32;
          auVar38 = maxps(auVar69,auVar7);
          auVar63._4_4_ = auVar63._8_4_;
          auVar63._0_4_ = auVar63._8_4_;
          auVar63._12_4_ = auVar63._8_4_;
          uVar32 = auVar33._0_4_;
          uVar34 = auVar33._4_4_;
          auVar54._8_4_ = auVar33._8_4_;
          auVar33 = maxps(auVar63,auVar38);
          auVar70._4_4_ = uVar34;
          auVar70._0_4_ = uVar34;
          auVar70._8_4_ = uVar34;
          auVar70._12_4_ = uVar34;
          auVar8._4_4_ = uVar32;
          auVar8._0_4_ = uVar32;
          auVar8._8_4_ = uVar32;
          auVar8._12_4_ = uVar32;
          auVar40 = minps(auVar70,auVar8);
          auVar54._4_4_ = auVar54._8_4_;
          auVar54._0_4_ = auVar54._8_4_;
          auVar54._12_4_ = auVar54._8_4_;
          auVar38 = maxps(auVar33,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar33 = minps(auVar54,auVar40);
          auVar6._4_4_ = fVar45;
          auVar6._0_4_ = fVar44;
          auVar6._8_4_ = fVar46;
          auVar6._12_4_ = fVar47;
          auVar33 = minps(auVar33,auVar6);
          fVar57 = auVar38._0_4_;
          bVar55 = -(fVar57 <= auVar33._0_4_) & 2U | fVar72 <= auVar50._0_4_;
          if (bVar55 == 3) break;
          if (bVar55 == 1) {
            local_c8 = CONCAT44(fStack_94,local_98);
            uStack_c0 = CONCAT44(fStack_8c,fStack_90);
            local_b8 = CONCAT44(fStack_84,local_88);
            uStack_b0 = CONCAT44(fStack_7c,fStack_80);
            local_a8 = local_78[0];
            local_a0 = local_70;
            goto LAB_0117c7b0;
          }
          if (bVar55 == 2) {
            local_c8 = CONCAT44(fStack_64,local_68);
            uStack_c0 = CONCAT44(fStack_5c,fStack_60);
            local_b8 = CONCAT44(fStack_54,local_58);
            uStack_b0 = CONCAT44(fStack_4c,fStack_50);
            local_a8 = local_48;
            local_a0 = local_40;
            goto LAB_0117c7b0;
          }
          iVar3 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar3 <= iVar2) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar3 + -1;
            fVar44 = *(float *)(param_3 + 0x2c);
            puVar28 = (undefined8 *)((long)(iVar3 + -1) * 0x30 + *(long *)param_2);
            local_a8 = *(int *)(puVar28 + 4);
            local_a0 = (undefined4 *)(*(long *)param_1 + (long)*(int *)(puVar28 + 4) * 6);
            local_c8 = *puVar28;
            uStack_c0 = puVar28[1];
            local_b8 = puVar28[2];
            uStack_b0 = puVar28[3];
            bVar55 = *(byte *)((long)local_a0 + 3);
            fVar45 = fVar44;
            fStack_94 = fVar44;
            fVar46 = fVar44;
            fStack_90 = fVar44;
            fVar47 = fVar44;
            fStack_8c = fVar44;
            if ((char)bVar55 < '\0') break;
LAB_0117ca29:
            puVar28 = *(undefined8 **)param_3;
            plVar4 = (long *)*puVar28;
            local_98 = fVar44;
            uVar27 = (**(code **)(*plVar4 + 0x10))
                               (plVar4,(ulong)CONCAT12(*(undefined1 *)((long)local_a0 + 3),
                                                       *(undefined2 *)(local_a0 + 1)),&local_c8,
                                &local_98);
            puVar1 = (uint *)(puVar28 + 1);
            *puVar1 = *puVar1 | uVar27;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(float *)(param_3 + 0x2c) = fStack_8c;
            iVar3 = *(int *)(param_2 + 8);
          }
        }
        uVar31 = (ulong)(fVar57 < fVar72);
        uVar30 = (uint)(fVar57 < fVar72);
        *(uint *)(param_3 + 0x50) = uVar30;
        uVar27 = *(uint *)(param_2 + 8);
        if (uVar27 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar27 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar27 + 1;
        lVar29 = (long)(int)(1 - uVar30);
        puVar28 = (undefined8 *)((long)(int)uVar27 * 0x30 + *(long *)param_2);
        uVar23 = *(undefined8 *)(local_78 + lVar29 * 0xc + -6);
        *puVar28 = *(undefined8 *)(local_78 + lVar29 * 0xc + -8);
        puVar28[1] = uVar23;
        uVar23 = *(undefined8 *)(local_78 + lVar29 * 0xc + -2);
        puVar28[2] = *(undefined8 *)(local_78 + lVar29 * 0xc + -4);
        puVar28[3] = uVar23;
        *(int *)(puVar28 + 4) = local_78[lVar29 * 0xc];
        fVar44 = *(float *)(param_3 + 0x2c);
        local_a8 = local_78[uVar31 * 0xc];
        local_c8 = *(undefined8 *)(local_78 + uVar31 * 0xc + -8);
        uStack_c0 = *(undefined8 *)(local_78 + uVar31 * 0xc + -6);
        local_b8 = *(undefined8 *)(local_78 + uVar31 * 0xc + -4);
        uStack_b0 = *(undefined8 *)(local_78 + uVar31 * 0xc + -2);
        local_a0 = *(undefined4 **)(local_78 + uVar31 * 0xc + 2);
        fVar45 = fVar44;
        fVar46 = fVar44;
        fVar47 = fVar44;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

