// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>>(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>&)  Linux 0x117b180

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage> >
   >(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>>
               (DefaultTree48Storage *param_1,Dynamic *param_2,RayCastWrapper *param_3)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  byte bVar19;
  long lVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  undefined4 uVar42;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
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
    fVar23 = *(float *)(param_3 + 0x2c);
    iVar3 = *(int *)(param_2 + 8);
    local_c8 = *(undefined8 *)local_a8;
    uStack_c0 = *(undefined8 *)(local_a8 + 2);
    local_b8 = *(undefined8 *)(local_a8 + 4);
    uStack_b0 = *(undefined8 *)(local_a8 + 6);
    auVar44._0_8_ =
         CONCAT44((local_a8[1] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  (*local_a8 - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar44._8_4_ = (local_a8[2] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar44._12_4_ = (local_a8[3] - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar46._0_4_ = (local_a8[4] - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar46._4_4_ = (local_a8[5] - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar46._8_4_ = (local_a8[6] - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar46._12_4_ = (local_a8[7] - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar37._8_4_ = auVar44._8_4_;
    auVar37._0_8_ = auVar44._0_8_;
    auVar37._12_4_ = auVar44._12_4_;
    auVar35 = minps(auVar37,auVar46);
    auVar28 = maxps(auVar46,auVar44);
    uVar27 = auVar35._0_4_;
    uVar33 = auVar35._4_4_;
    auVar36._8_4_ = auVar35._8_4_;
    auVar51._4_4_ = uVar27;
    auVar51._0_4_ = uVar27;
    auVar51._8_4_ = uVar27;
    auVar51._12_4_ = uVar27;
    auVar45._4_4_ = uVar33;
    auVar45._0_4_ = uVar33;
    auVar45._8_4_ = uVar33;
    auVar45._12_4_ = uVar33;
    auVar46 = maxps(auVar45,auVar51);
    auVar36._4_4_ = auVar36._8_4_;
    auVar36._0_4_ = auVar36._8_4_;
    auVar36._12_4_ = auVar36._8_4_;
    uVar27 = auVar28._0_4_;
    uVar33 = auVar28._4_4_;
    auVar35._8_4_ = auVar28._8_4_;
    auVar52._4_4_ = uVar27;
    auVar52._0_4_ = uVar27;
    auVar52._8_4_ = uVar27;
    auVar52._12_4_ = uVar27;
    auVar28 = maxps(auVar36,auVar46);
    auVar47._4_4_ = uVar33;
    auVar47._0_4_ = uVar33;
    auVar47._8_4_ = uVar33;
    auVar47._12_4_ = uVar33;
    auVar46 = minps(auVar47,auVar52);
    auVar35._4_4_ = auVar35._8_4_;
    auVar35._0_4_ = auVar35._8_4_;
    auVar35._12_4_ = auVar35._8_4_;
    auVar37 = maxps(auVar28,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar46 = minps(auVar35,auVar46);
    auVar28._4_4_ = fVar23;
    auVar28._0_4_ = fVar23;
    auVar28._8_4_ = fVar23;
    auVar28._12_4_ = fVar23;
    auVar28 = minps(auVar46,auVar28);
    fVar24 = fVar23;
    fVar25 = fVar23;
    fVar26 = fVar23;
    if (auVar37._0_4_ <= auVar28._0_4_) {
LAB_0117b240:
      do {
        fVar21 = local_a8[9];
        fStack_94 = fVar24;
        fStack_90 = fVar25;
        fStack_8c = fVar26;
        if (fVar21 == 0.0) goto LAB_0117b3f2;
        while( true ) {
          local_70[0] = fVar21;
          fVar34 = *(float *)(param_3 + 0x10);
          fVar11 = *(float *)(param_3 + 0x14);
          fVar12 = *(float *)(param_3 + 0x18);
          fVar13 = *(float *)(param_3 + 0x1c);
          fVar14 = *(float *)(param_3 + 0x30);
          fVar15 = *(float *)(param_3 + 0x34);
          fVar16 = *(float *)(param_3 + 0x38);
          fVar17 = *(float *)(param_3 + 0x3c);
          local_78 = (float *)((ulong)(uint)fVar21 * 0x30 + *(long *)param_1);
          fStack_90 = local_78[2];
          local_98 = *local_78;
          fStack_94 = local_78[1];
          fStack_8c = local_78[3];
          local_88 = local_78[4];
          fStack_80 = local_78[6];
          fStack_84 = local_78[5];
          fStack_7c = local_78[7];
          auVar48._0_8_ = CONCAT44((local_78[1] - fVar11) * fVar15,(*local_78 - fVar34) * fVar14);
          auVar48._8_4_ = (fStack_90 - fVar12) * fVar16;
          auVar48._12_4_ = (local_78[3] - fVar13) * fVar17;
          local_40 = local_a8[10];
          auVar29._0_4_ = (local_88 - fVar34) * fVar14;
          auVar29._4_4_ = (local_78[5] - fVar11) * fVar15;
          auVar29._8_4_ = (fStack_80 - fVar12) * fVar16;
          auVar29._12_4_ = (local_78[7] - fVar13) * fVar17;
          auVar38._8_4_ = auVar48._8_4_;
          auVar38._0_8_ = auVar48._0_8_;
          auVar38._12_4_ = auVar48._12_4_;
          auVar46 = minps(auVar38,auVar29);
          local_48 = (float *)((ulong)(uint)local_40 * 0x30 + *(long *)param_1);
          auVar28 = maxps(auVar29,auVar48);
          local_70[4] = local_48[2];
          uVar27 = auVar46._0_4_;
          uVar33 = auVar46._4_4_;
          uVar42 = auVar46._8_4_;
          auVar49._4_4_ = uVar27;
          auVar49._0_4_ = uVar27;
          auVar49._8_4_ = uVar27;
          auVar49._12_4_ = uVar27;
          auVar53._4_4_ = uVar33;
          auVar53._0_4_ = uVar33;
          auVar53._8_4_ = uVar33;
          auVar53._12_4_ = uVar33;
          auVar46 = maxps(auVar53,auVar49);
          local_70[2] = *local_48;
          local_70[3] = local_48[1];
          local_70[5] = local_48[3];
          auVar50._4_4_ = uVar42;
          auVar50._0_4_ = uVar42;
          auVar50._8_4_ = uVar42;
          auVar50._12_4_ = uVar42;
          uVar27 = auVar28._0_4_;
          uVar33 = auVar28._4_4_;
          auVar30._8_4_ = auVar28._8_4_;
          local_70[6] = local_48[4];
          local_70[8] = local_48[6];
          auVar46 = maxps(auVar50,auVar46);
          auVar39._4_4_ = uVar33;
          auVar39._0_4_ = uVar33;
          auVar39._8_4_ = uVar33;
          auVar39._12_4_ = uVar33;
          auVar54._4_4_ = uVar27;
          auVar54._0_4_ = uVar27;
          auVar54._8_4_ = uVar27;
          auVar54._12_4_ = uVar27;
          auVar28 = minps(auVar39,auVar54);
          auVar30._4_4_ = auVar30._8_4_;
          auVar30._0_4_ = auVar30._8_4_;
          auVar30._12_4_ = auVar30._8_4_;
          local_70[7] = local_48[5];
          local_70[9] = local_48[7];
          auVar46 = maxps(auVar46,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar28 = minps(auVar30,auVar28);
          auVar7._4_4_ = fVar24;
          auVar7._0_4_ = fVar23;
          auVar7._8_4_ = fVar25;
          auVar7._12_4_ = fVar26;
          auVar28 = minps(auVar28,auVar7);
          auVar55._0_8_ = CONCAT44((local_48[1] - fVar11) * fVar15,(*local_48 - fVar34) * fVar14);
          auVar55._8_4_ = (local_70[4] - fVar12) * fVar16;
          auVar55._12_4_ = (local_48[3] - fVar13) * fVar17;
          fVar43 = auVar46._0_4_;
          auVar40._8_4_ = auVar55._8_4_;
          auVar40._0_8_ = auVar55._0_8_;
          auVar40._12_4_ = auVar55._12_4_;
          auVar31._0_4_ = (local_70[6] - fVar34) * fVar14;
          auVar31._4_4_ = (local_48[5] - fVar11) * fVar15;
          auVar31._8_4_ = (local_70[8] - fVar12) * fVar16;
          auVar31._12_4_ = (local_48[7] - fVar13) * fVar17;
          auVar35 = minps(auVar40,auVar31);
          auVar46 = maxps(auVar31,auVar55);
          uVar27 = auVar35._0_4_;
          uVar33 = auVar35._4_4_;
          auVar41._8_4_ = auVar35._8_4_;
          auVar56._4_4_ = uVar33;
          auVar56._0_4_ = uVar33;
          auVar56._8_4_ = uVar33;
          auVar56._12_4_ = uVar33;
          auVar9._4_4_ = uVar27;
          auVar9._0_4_ = uVar27;
          auVar9._8_4_ = uVar27;
          auVar9._12_4_ = uVar27;
          auVar35 = maxps(auVar56,auVar9);
          auVar41._4_4_ = auVar41._8_4_;
          auVar41._0_4_ = auVar41._8_4_;
          auVar41._12_4_ = auVar41._8_4_;
          uVar27 = auVar46._0_4_;
          uVar33 = auVar46._4_4_;
          auVar32._8_4_ = auVar46._8_4_;
          auVar46 = maxps(auVar41,auVar35);
          auVar57._4_4_ = uVar33;
          auVar57._0_4_ = uVar33;
          auVar57._8_4_ = uVar33;
          auVar57._12_4_ = uVar33;
          auVar10._4_4_ = uVar27;
          auVar10._0_4_ = uVar27;
          auVar10._8_4_ = uVar27;
          auVar10._12_4_ = uVar27;
          auVar37 = minps(auVar57,auVar10);
          auVar32._4_4_ = auVar32._8_4_;
          auVar32._0_4_ = auVar32._8_4_;
          auVar32._12_4_ = auVar32._8_4_;
          auVar35 = maxps(auVar46,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar46 = minps(auVar32,auVar37);
          auVar8._4_4_ = fVar24;
          auVar8._0_4_ = fVar23;
          auVar8._8_4_ = fVar25;
          auVar8._12_4_ = fVar26;
          auVar46 = minps(auVar46,auVar8);
          fVar34 = auVar35._0_4_;
          bVar19 = -(fVar34 <= auVar46._0_4_) & 2U | fVar43 <= auVar28._0_4_;
          if (bVar19 == 3) break;
          if (bVar19 == 1) {
            local_c8 = *(undefined8 *)local_78;
            uStack_c0 = *(undefined8 *)(local_78 + 2);
            local_b8 = *(undefined8 *)(local_78 + 4);
            uStack_b0 = *(undefined8 *)(local_78 + 6);
            local_a8 = local_78;
            local_a0 = fVar21;
            goto LAB_0117b240;
          }
          if (bVar19 == 2) {
            local_c8 = *(undefined8 *)local_48;
            uStack_c0 = *(undefined8 *)(local_48 + 2);
            local_b8 = *(undefined8 *)(local_48 + 4);
            uStack_b0 = *(undefined8 *)(local_48 + 6);
            local_a8 = local_48;
            local_a0 = local_40;
            goto LAB_0117b240;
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
            fVar21 = local_a8[9];
            local_b8 = *(undefined8 *)(local_a8 + 4);
            uStack_b0 = *(undefined8 *)(local_a8 + 6);
            fVar23 = *(float *)(param_3 + 0x2c);
            fVar24 = fVar23;
            fStack_94 = fVar23;
            fVar25 = fVar23;
            fStack_90 = fVar23;
            fVar26 = fVar23;
            fStack_8c = fVar23;
            if (fVar21 != 0.0) break;
LAB_0117b3f2:
            puVar5 = *(undefined8 **)param_3;
            plVar6 = (long *)*puVar5;
            local_98 = fVar23;
            uVar18 = (**(code **)(*plVar6 + 0x10))(plVar6,local_a8[10],&local_c8,&local_98);
            puVar1 = (uint *)(puVar5 + 1);
            *puVar1 = *puVar1 | uVar18;
            *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
            *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
            *(float *)(param_3 + 0x2c) = fStack_8c;
            iVar4 = *(int *)(param_2 + 8);
          }
        }
        uVar22 = (uint)(fVar34 < fVar43);
        *(uint *)(param_3 + 0x40) = uVar22;
        uVar18 = *(uint *)(param_2 + 8);
        if (uVar18 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar18 = *(uint *)(param_2 + 8);
        }
        lVar20 = (long)(int)(uint)(fVar34 < fVar43);
        *(uint *)(param_2 + 8) = uVar18 + 1;
        *(float *)(*(long *)param_2 + (long)(int)uVar18 * 4) =
             local_70[(long)(int)(1 - uVar22) * 0xc];
        local_c8 = *(undefined8 *)(local_70 + lVar20 * 0xc + -10);
        uStack_c0 = *(undefined8 *)(local_70 + lVar20 * 0xc + -8);
        local_a8 = *(float **)(local_70 + lVar20 * 0xc + -2);
        local_a0 = local_70[lVar20 * 0xc];
        local_b8 = *(undefined8 *)(local_70 + lVar20 * 0xc + -6);
        uStack_b0 = *(undefined8 *)(local_70 + lVar20 * 0xc + -4);
        fVar23 = *(float *)(param_3 + 0x2c);
        fVar24 = fVar23;
        fVar25 = fVar23;
        fVar26 = fVar23;
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

