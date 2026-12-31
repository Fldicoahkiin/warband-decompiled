// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SphereCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>>(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SphereCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>&)  Linux 0x11798d0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SphereCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage> >
   >(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SphereCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SphereCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>>
               (DefaultTree48Storage *param_1,Dynamic *param_2,SphereCastWrapper *param_3)

{
  uint *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  byte bVar24;
  long lVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar36;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar37;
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
  undefined1 auVar51 [16];
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float *local_a8;
  float local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float *local_78;
  float local_70 [10];
  float *local_48;
  float local_40;
  
  local_a0 = *(float *)(param_1 + 0x1c);
  if (local_a0 != 0.0) {
    local_a8 = (float *)((ulong)(uint)local_a0 * 0x30 + *(long *)param_1);
    fVar28 = *(float *)(param_3 + 0x2c);
    iVar3 = *(int *)(param_2 + 8);
    auVar47._0_8_ =
         CONCAT44(((local_a8[1] - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  ((*local_a8 - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar47._8_4_ =
         ((local_a8[2] - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar47._12_4_ =
         ((local_a8[3] - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar45._0_4_ =
         ((local_a8[4] + *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar45._4_4_ =
         ((local_a8[5] + *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar45._8_4_ =
         ((local_a8[6] + *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar45._12_4_ =
         ((local_a8[7] + *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar40._8_4_ = auVar47._8_4_;
    auVar40._0_8_ = auVar47._0_8_;
    auVar40._12_4_ = auVar47._12_4_;
    auVar38 = minps(auVar40,auVar45);
    auVar33 = maxps(auVar47,auVar45);
    uVar32 = auVar38._0_4_;
    uVar36 = auVar38._4_4_;
    auVar39._8_4_ = auVar38._8_4_;
    auVar53._4_4_ = uVar32;
    auVar53._0_4_ = uVar32;
    auVar53._8_4_ = uVar32;
    auVar53._12_4_ = uVar32;
    auVar46._4_4_ = uVar36;
    auVar46._0_4_ = uVar36;
    auVar46._8_4_ = uVar36;
    auVar46._12_4_ = uVar36;
    auVar47 = maxps(auVar46,auVar53);
    auVar39._4_4_ = auVar39._8_4_;
    auVar39._0_4_ = auVar39._8_4_;
    auVar39._12_4_ = auVar39._8_4_;
    uVar32 = auVar33._0_4_;
    uVar36 = auVar33._4_4_;
    auVar38._8_4_ = auVar33._8_4_;
    auVar54._4_4_ = uVar32;
    auVar54._0_4_ = uVar32;
    auVar54._8_4_ = uVar32;
    auVar54._12_4_ = uVar32;
    auVar33 = maxps(auVar39,auVar47);
    auVar48._4_4_ = uVar36;
    auVar48._0_4_ = uVar36;
    auVar48._8_4_ = uVar36;
    auVar48._12_4_ = uVar36;
    auVar47 = minps(auVar48,auVar54);
    auVar38._4_4_ = auVar38._8_4_;
    auVar38._0_4_ = auVar38._8_4_;
    auVar38._12_4_ = auVar38._8_4_;
    auVar40 = maxps(auVar33,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar47 = minps(auVar38,auVar47);
    auVar33._4_4_ = fVar28;
    auVar33._0_4_ = fVar28;
    auVar33._8_4_ = fVar28;
    auVar33._12_4_ = fVar28;
    auVar33 = minps(auVar47,auVar33);
    fVar29 = fVar28;
    fVar30 = fVar28;
    fVar31 = fVar28;
    local_c8 = *(undefined8 *)local_a8;
    uStack_c0 = *(undefined8 *)(local_a8 + 2);
    local_b8 = *(undefined8 *)(local_a8 + 4);
    uStack_b0 = *(undefined8 *)(local_a8 + 6);
    if (auVar40._0_4_ <= auVar33._0_4_) {
LAB_01179998:
      do {
        fVar26 = local_a8[9];
        fStack_94 = fVar29;
        fStack_90 = fVar30;
        fStack_8c = fVar31;
        if (fVar26 == 0.0) goto LAB_01179b69;
        while( true ) {
          local_70[0] = fVar26;
          fVar37 = *(float *)(param_3 + 0x40);
          fVar52 = *(float *)(param_3 + 0x44);
          fVar13 = *(float *)(param_3 + 0x48);
          fVar14 = *(float *)(param_3 + 0x4c);
          fVar15 = *(float *)(param_3 + 0x10);
          fVar16 = *(float *)(param_3 + 0x14);
          fVar17 = *(float *)(param_3 + 0x18);
          fVar18 = *(float *)(param_3 + 0x1c);
          fVar19 = *(float *)(param_3 + 0x30);
          fVar20 = *(float *)(param_3 + 0x34);
          fVar21 = *(float *)(param_3 + 0x38);
          fVar22 = *(float *)(param_3 + 0x3c);
          local_78 = (float *)((ulong)(uint)fVar26 * 0x30 + *(long *)param_1);
          fStack_90 = local_78[2];
          local_98 = *local_78;
          fStack_94 = local_78[1];
          fStack_8c = local_78[3];
          local_88 = local_78[4];
          fStack_80 = local_78[6];
          fStack_84 = local_78[5];
          fStack_7c = local_78[7];
          local_40 = local_a8[10];
          auVar57._0_8_ =
               CONCAT44(((local_78[1] - fVar52) - fVar16) * fVar20,
                        ((*local_78 - fVar37) - fVar15) * fVar19);
          auVar57._8_4_ = ((fStack_90 - fVar13) - fVar17) * fVar21;
          auVar57._12_4_ = ((local_78[3] - fVar14) - fVar18) * fVar22;
          auVar41._0_4_ = ((local_88 + fVar37) - fVar15) * fVar19;
          auVar41._4_4_ = ((local_78[5] + fVar52) - fVar16) * fVar20;
          auVar41._8_4_ = ((fStack_80 + fVar13) - fVar17) * fVar21;
          auVar41._12_4_ = ((local_78[7] + fVar14) - fVar18) * fVar22;
          local_48 = (float *)((ulong)(uint)local_40 * 0x30 + *(long *)param_1);
          local_70[4] = local_48[2];
          local_70[2] = *local_48;
          local_70[3] = local_48[1];
          local_70[5] = local_48[3];
          local_70[6] = local_48[4];
          local_70[8] = local_48[6];
          local_70[7] = local_48[5];
          local_70[9] = local_48[7];
          auVar55._8_4_ = auVar57._8_4_;
          auVar55._0_8_ = auVar57._0_8_;
          auVar55._12_4_ = auVar57._12_4_;
          auVar47 = minps(auVar55,auVar41);
          auVar33 = maxps(auVar41,auVar57);
          uVar32 = auVar47._0_4_;
          uVar36 = auVar47._4_4_;
          auVar56._8_4_ = auVar47._8_4_;
          auVar58._4_4_ = uVar36;
          auVar58._0_4_ = uVar36;
          auVar58._8_4_ = uVar36;
          auVar58._12_4_ = uVar36;
          auVar11._4_4_ = uVar32;
          auVar11._0_4_ = uVar32;
          auVar11._8_4_ = uVar32;
          auVar11._12_4_ = uVar32;
          auVar47 = maxps(auVar58,auVar11);
          auVar56._4_4_ = auVar56._8_4_;
          auVar56._0_4_ = auVar56._8_4_;
          auVar56._12_4_ = auVar56._8_4_;
          auVar49._0_8_ =
               CONCAT44(((local_48[1] - fVar52) - fVar16) * fVar20,
                        ((*local_48 - fVar37) - fVar15) * fVar19);
          auVar49._8_4_ = ((local_70[4] - fVar13) - fVar17) * fVar21;
          auVar49._12_4_ = ((local_48[3] - fVar14) - fVar18) * fVar22;
          uVar32 = auVar33._0_4_;
          uVar36 = auVar33._4_4_;
          auVar42._8_4_ = auVar33._8_4_;
          auVar34._0_4_ = ((local_70[6] + fVar37) - fVar15) * fVar19;
          auVar34._4_4_ = ((local_48[5] + fVar52) - fVar16) * fVar20;
          auVar34._8_4_ = ((local_70[8] + fVar13) - fVar17) * fVar21;
          auVar34._12_4_ = ((local_48[7] + fVar14) - fVar18) * fVar22;
          auVar47 = maxps(auVar56,auVar47);
          auVar59._4_4_ = uVar36;
          auVar59._0_4_ = uVar36;
          auVar59._8_4_ = uVar36;
          auVar59._12_4_ = uVar36;
          auVar12._4_4_ = uVar32;
          auVar12._0_4_ = uVar32;
          auVar12._8_4_ = uVar32;
          auVar12._12_4_ = uVar32;
          auVar33 = minps(auVar59,auVar12);
          auVar42._4_4_ = auVar42._8_4_;
          auVar42._0_4_ = auVar42._8_4_;
          auVar42._12_4_ = auVar42._8_4_;
          auVar33 = minps(auVar42,auVar33);
          auVar38 = maxps(auVar47,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar7._4_4_ = fVar29;
          auVar7._0_4_ = fVar28;
          auVar7._8_4_ = fVar30;
          auVar7._12_4_ = fVar31;
          auVar47 = minps(auVar33,auVar7);
          fVar52 = auVar38._0_4_;
          auVar43._8_4_ = auVar49._8_4_;
          auVar43._0_8_ = auVar49._0_8_;
          auVar43._12_4_ = auVar49._12_4_;
          auVar38 = minps(auVar43,auVar34);
          auVar33 = maxps(auVar34,auVar49);
          uVar32 = auVar38._0_4_;
          uVar36 = auVar38._4_4_;
          auVar44._8_4_ = auVar38._8_4_;
          auVar50._4_4_ = uVar36;
          auVar50._0_4_ = uVar36;
          auVar50._8_4_ = uVar36;
          auVar50._12_4_ = uVar36;
          auVar9._4_4_ = uVar32;
          auVar9._0_4_ = uVar32;
          auVar9._8_4_ = uVar32;
          auVar9._12_4_ = uVar32;
          auVar38 = maxps(auVar50,auVar9);
          auVar44._4_4_ = auVar44._8_4_;
          auVar44._0_4_ = auVar44._8_4_;
          auVar44._12_4_ = auVar44._8_4_;
          uVar32 = auVar33._0_4_;
          uVar36 = auVar33._4_4_;
          auVar35._8_4_ = auVar33._8_4_;
          auVar33 = maxps(auVar44,auVar38);
          auVar51._4_4_ = uVar36;
          auVar51._0_4_ = uVar36;
          auVar51._8_4_ = uVar36;
          auVar51._12_4_ = uVar36;
          auVar10._4_4_ = uVar32;
          auVar10._0_4_ = uVar32;
          auVar10._8_4_ = uVar32;
          auVar10._12_4_ = uVar32;
          auVar40 = minps(auVar51,auVar10);
          auVar35._4_4_ = auVar35._8_4_;
          auVar35._0_4_ = auVar35._8_4_;
          auVar35._12_4_ = auVar35._8_4_;
          auVar38 = maxps(auVar33,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar33 = minps(auVar35,auVar40);
          auVar8._4_4_ = fVar29;
          auVar8._0_4_ = fVar28;
          auVar8._8_4_ = fVar30;
          auVar8._12_4_ = fVar31;
          auVar33 = minps(auVar33,auVar8);
          fVar37 = auVar38._0_4_;
          bVar24 = -(fVar37 <= auVar33._0_4_) & 2U | fVar52 <= auVar47._0_4_;
          if (bVar24 == 3) break;
          if (bVar24 == 1) {
            local_c8 = *(undefined8 *)local_78;
            uStack_c0 = *(undefined8 *)(local_78 + 2);
            local_b8 = *(undefined8 *)(local_78 + 4);
            uStack_b0 = *(undefined8 *)(local_78 + 6);
            local_a8 = local_78;
            local_a0 = fVar26;
            goto LAB_01179998;
          }
          if (bVar24 == 2) {
            local_c8 = *(undefined8 *)local_48;
            uStack_c0 = *(undefined8 *)(local_48 + 2);
            local_b8 = *(undefined8 *)(local_48 + 4);
            uStack_b0 = *(undefined8 *)(local_48 + 6);
            local_a8 = local_48;
            local_a0 = local_40;
            goto LAB_01179998;
          }
          iVar4 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar4 <= iVar3) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar4 + -1;
            pfVar2 = (float *)(*(long *)param_2 + (long)(iVar4 + -1) * 4);
            local_a0 = *pfVar2;
            local_a8 = (float *)((ulong)(uint)*pfVar2 * 0x30 + *(long *)param_1);
            local_c8 = *(undefined8 *)local_a8;
            uStack_c0 = *(undefined8 *)(local_a8 + 2);
            fVar26 = local_a8[9];
            local_b8 = *(undefined8 *)(local_a8 + 4);
            uStack_b0 = *(undefined8 *)(local_a8 + 6);
            fVar28 = *(float *)(param_3 + 0x2c);
            fVar29 = fVar28;
            fStack_94 = fVar28;
            fVar30 = fVar28;
            fStack_90 = fVar28;
            fVar31 = fVar28;
            fStack_8c = fVar28;
            if (fVar26 != 0.0) break;
LAB_01179b69:
            puVar5 = *(undefined8 **)param_3;
            plVar6 = (long *)*puVar5;
            local_98 = fVar28;
            uVar23 = (**(code **)(*plVar6 + 0x10))(plVar6,local_a8[10],&local_c8,&local_98);
            puVar1 = (uint *)(puVar5 + 1);
            *puVar1 = *puVar1 | uVar23;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(float *)(param_3 + 0x2c) = fStack_8c;
            iVar4 = *(int *)(param_2 + 8);
          }
        }
        uVar27 = (uint)(fVar37 < fVar52);
        *(uint *)(param_3 + 0x50) = uVar27;
        uVar23 = *(uint *)(param_2 + 8);
        if (uVar23 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar23 = *(uint *)(param_2 + 8);
        }
        lVar25 = (long)(int)(uint)(fVar37 < fVar52);
        *(uint *)(param_2 + 8) = uVar23 + 1;
        *(float *)(*(long *)param_2 + (long)(int)uVar23 * 4) =
             local_70[(long)(int)(1 - uVar27) * 0xc];
        local_c8 = *(undefined8 *)(local_70 + lVar25 * 0xc + -10);
        uStack_c0 = *(undefined8 *)(local_70 + lVar25 * 0xc + -8);
        local_a8 = *(float **)(local_70 + lVar25 * 0xc + -2);
        local_a0 = local_70[lVar25 * 0xc];
        local_b8 = *(undefined8 *)(local_70 + lVar25 * 0xc + -6);
        uStack_b0 = *(undefined8 *)(local_70 + lVar25 * 0xc + -4);
        fVar28 = *(float *)(param_3 + 0x2c);
        fVar29 = fVar28;
        fVar30 = fVar28;
        fVar31 = fVar28;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

