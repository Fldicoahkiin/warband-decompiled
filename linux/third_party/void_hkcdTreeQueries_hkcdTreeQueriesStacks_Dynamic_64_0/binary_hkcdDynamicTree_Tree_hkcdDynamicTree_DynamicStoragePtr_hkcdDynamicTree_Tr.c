// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AllPairsWrapper<TrianglePairCollector>>(bool, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AllPairsWrapper<TrianglePairCollector>&, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const*, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const*)  Linux 0x13f0d60

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> > >,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AllPairsWrapper<TrianglePairCollector>
   >(bool, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> > >&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AllPairsWrapper<TrianglePairCollector>&,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const*,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const*) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     binary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<TrianglePairCollector>>
               (bool param_1,Tree *param_2,Tree *param_3,Dynamic *param_4,AllPairsWrapper *param_5,
               NodeContext *param_6,NodeContext *param_7)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  undefined4 uVar29;
  float *pfVar30;
  long *plVar31;
  undefined8 *puVar32;
  uint uVar33;
  undefined4 extraout_EDX;
  float *pfVar34;
  uint uVar35;
  long lVar36;
  uint uVar37;
  float **ppfVar38;
  long lVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float *local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float *local_a8;
  long local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float *local_78;
  long local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  long local_40;
  
  local_d0 = *(long *)(param_2 + 0x20);
  if ((*(long *)(param_3 + 0x20) != 0) && (local_d0 != 0)) {
    iVar1 = *(int *)(param_4 + 8);
    if (param_6 == (NodeContext *)0x0) {
      local_d8 = (float *)(local_d0 * 0x40 + *(long *)param_2);
      local_f8 = *(undefined8 *)local_d8;
      uStack_f0 = *(undefined8 *)(local_d8 + 2);
      local_e8 = *(undefined8 *)(local_d8 + 4);
      uStack_e0 = *(undefined8 *)(local_d8 + 6);
    }
    else {
      local_d8 = *(float **)(param_6 + 0x20);
      local_f8 = *(undefined8 *)param_6;
      uStack_f0 = *(undefined8 *)(param_6 + 8);
      local_e8 = *(undefined8 *)(param_6 + 0x10);
      uStack_e0 = *(undefined8 *)(param_6 + 0x18);
      local_d0 = *(long *)(param_6 + 0x28);
    }
    if (param_7 == (NodeContext *)0x0) {
      local_a0 = *(long *)(param_3 + 0x20);
      local_a8 = (float *)(local_a0 * 0x40 + *(long *)param_3);
      fVar40 = *local_a8;
      fVar41 = local_a8[1];
      local_c8 = *(undefined8 *)local_a8;
      fVar42 = local_a8[2];
      fVar43 = local_a8[3];
      uStack_c0 = *(undefined8 *)(local_a8 + 2);
      local_b8 = local_a8[4];
      fStack_b4 = local_a8[5];
      fStack_b0 = local_a8[6];
      fStack_ac = local_a8[7];
    }
    else {
      local_a8 = *(float **)(param_7 + 0x20);
      local_a0 = *(long *)(param_7 + 0x28);
      fVar40 = *(float *)param_7;
      fVar41 = *(float *)(param_7 + 4);
      local_c8 = *(undefined8 *)param_7;
      fVar42 = *(float *)(param_7 + 8);
      fVar43 = *(float *)(param_7 + 0xc);
      uStack_c0 = *(undefined8 *)(param_7 + 8);
      local_b8 = *(float *)(param_7 + 0x10);
      fStack_b4 = *(float *)(param_7 + 0x14);
      fStack_b0 = *(float *)(param_7 + 0x18);
      fStack_ac = *(float *)(param_7 + 0x1c);
    }
    if (!param_1) {
      auVar8._4_4_ = -(uint)(fVar41 <= local_e8._4_4_ && local_f8._4_4_ <= fStack_b4);
      auVar8._0_4_ = -(uint)(fVar40 <= (float)local_e8 && (float)local_f8 <= local_b8);
      auVar8._8_4_ = -(uint)(fVar42 <= (float)uStack_e0 && (float)uStack_f0 <= fStack_b0);
      auVar8._12_4_ = -(uint)(fVar43 <= uStack_e0._4_4_ && uStack_f0._4_4_ <= fStack_ac);
      uVar28 = movmskps((int)param_7,auVar8);
      if ((uVar28 & 7) != 7) {
        return;
      }
    }
    lVar36 = local_a0;
    lVar39 = local_d0;
LAB_013f0f22:
    while ((param_1 && (local_a8 == local_d8))) {
      if (local_a8[10] == 0.0) goto LAB_013f0e9b;
      FUN_013d8590(param_2,&local_d8,&local_98);
      lVar39 = local_40;
      lVar36 = local_70;
      plVar31 = (long *)hkcdTreeQueriesStacks::
                        Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                        ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                *)param_4);
      *plVar31 = lVar39;
      plVar31[1] = lVar39;
      auVar7._4_4_ = -(uint)(fStack_94 <= fStack_54 && fStack_64 <= fStack_84);
      auVar7._0_4_ = -(uint)(local_98 <= local_58 && local_68 <= local_88);
      auVar7._8_4_ = -(uint)(fStack_90 <= fStack_50 && fStack_60 <= fStack_80);
      auVar7._12_4_ = -(uint)(fStack_8c <= fStack_4c && fStack_5c <= fStack_7c);
      uVar28 = movmskps((int)plVar31,auVar7);
      if ((uVar28 & 7) == 7) {
        plVar31 = (long *)hkcdTreeQueriesStacks::
                          Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                          ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                  *)param_4);
        *plVar31 = lVar36;
        plVar31[1] = lVar39;
      }
      local_f8 = CONCAT44(fStack_94,local_98);
      uStack_f0 = CONCAT44(fStack_8c,fStack_90);
      local_e8 = CONCAT44(fStack_84,local_88);
      uStack_e0 = CONCAT44(fStack_7c,fStack_80);
      local_c8 = CONCAT44(fStack_94,local_98);
      uStack_c0 = CONCAT44(fStack_8c,fStack_90);
      local_d8 = local_78;
      local_d0 = local_70;
      local_a0 = local_70;
      lVar39 = lVar36;
      local_b8 = local_88;
      fStack_b4 = fStack_84;
      fStack_b0 = fStack_80;
      fStack_ac = fStack_7c;
      local_a8 = local_78;
    }
    lVar3 = *(long *)(local_d8 + 10);
    if ((int)lVar3 == 0) {
      lVar36 = *(long *)(local_a8 + 10);
      if ((int)lVar36 != 0) {
        lVar3 = *(long *)(local_a8 + 0xc);
        pfVar34 = (float *)(lVar36 * 0x40 + *(long *)param_3);
        pfVar30 = (float *)(lVar3 * 0x40 + *(long *)param_3);
        auVar9._4_4_ = -(uint)(local_f8._4_4_ <= pfVar34[5] && pfVar34[1] <= local_e8._4_4_);
        auVar9._0_4_ = -(uint)((float)local_f8 <= pfVar34[4] && *pfVar34 <= (float)local_e8);
        auVar9._8_4_ = -(uint)((float)uStack_f0 <= pfVar34[6] && pfVar34[2] <= (float)uStack_e0);
        auVar9._12_4_ = -(uint)(uStack_f0._4_4_ <= pfVar34[7] && pfVar34[3] <= uStack_e0._4_4_);
        uVar33 = movmskps((int)pfVar34,auVar9);
        auVar4._4_4_ = -(uint)(local_f8._4_4_ <= pfVar30[5] && pfVar30[1] <= local_e8._4_4_);
        auVar4._0_4_ = -(uint)((float)local_f8 <= pfVar30[4] && *pfVar30 <= (float)local_e8);
        auVar4._8_4_ = -(uint)((float)uStack_f0 <= pfVar30[6] && pfVar30[2] <= (float)uStack_e0);
        auVar4._12_4_ = -(uint)(uStack_f0._4_4_ <= pfVar30[7] && pfVar30[3] <= uStack_e0._4_4_);
        uVar28 = movmskps((int)pfVar30,auVar4);
        if ((uVar28 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar39;
          plVar31[1] = lVar3;
        }
        if ((uVar33 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar39;
          plVar31[1] = lVar36;
        }
        goto LAB_013f0e9b;
      }
      plVar31 = (long *)**(undefined8 **)param_5;
      uVar28 = *(uint *)(plVar31 + 1);
      if (uVar28 == (*(uint *)((long)plVar31 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar31,0x10);
        uVar28 = *(uint *)(plVar31 + 1);
      }
      *(uint *)(plVar31 + 1) = uVar28 + 1;
      puVar32 = (undefined8 *)((long)(int)uVar28 * 0x10 + *plVar31);
      *puVar32 = *(undefined8 *)(local_d8 + 0xc);
      puVar32[1] = *(undefined8 *)(local_a8 + 0xc);
      iVar2 = *(int *)(param_4 + 8);
    }
    else {
      lVar39 = *(long *)(local_d8 + 0xc);
      pfVar30 = (float *)(lVar3 * 0x40 + *(long *)param_2);
      fVar40 = *pfVar30;
      fVar41 = pfVar30[1];
      fVar42 = pfVar30[2];
      fVar43 = pfVar30[3];
      fVar14 = pfVar30[4];
      fVar15 = pfVar30[5];
      fVar16 = pfVar30[6];
      fVar17 = pfVar30[7];
      pfVar30 = (float *)(*(long *)param_2 + lVar39 * 0x40);
      fVar18 = *pfVar30;
      fVar19 = pfVar30[1];
      fVar20 = pfVar30[2];
      fVar21 = pfVar30[3];
      fVar22 = pfVar30[4];
      fVar23 = pfVar30[5];
      fVar24 = pfVar30[6];
      fVar25 = pfVar30[7];
      if (local_a8[10] == 0.0) {
        auVar5._4_4_ = -(uint)(fVar19 <= fStack_b4 && local_c8._4_4_ <= fVar23);
        auVar5._0_4_ = -(uint)(fVar18 <= local_b8 && (float)local_c8 <= fVar22);
        auVar5._8_4_ = -(uint)(fVar20 <= fStack_b0 && (float)uStack_c0 <= fVar24);
        auVar5._12_4_ = -(uint)(fVar21 <= fStack_ac && uStack_c0._4_4_ <= fVar25);
        uVar28 = movmskps(0,auVar5);
        auVar10._4_4_ = -(uint)(fVar41 <= fStack_b4 && local_c8._4_4_ <= fVar15);
        auVar10._0_4_ = -(uint)(fVar40 <= local_b8 && (float)local_c8 <= fVar14);
        auVar10._8_4_ = -(uint)(fVar42 <= fStack_b0 && (float)uStack_c0 <= fVar16);
        auVar10._12_4_ = -(uint)(fVar43 <= fStack_ac && uStack_c0._4_4_ <= fVar17);
        uVar33 = movmskps((int)pfVar30,auVar10);
        if ((uVar28 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar39;
          plVar31[1] = lVar36;
        }
        if ((uVar33 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          plVar31[1] = lVar36;
          *plVar31 = lVar3;
        }
      }
      else {
        ppfVar38 = &local_a8;
        uVar29 = FUN_013d8590(param_3,ppfVar38,&local_98);
        lVar27 = local_40;
        lVar26 = local_70;
        auVar13._4_4_ = -(uint)(fVar41 <= fStack_84 && fStack_94 <= fVar15);
        auVar13._0_4_ = -(uint)(fVar40 <= local_88 && local_98 <= fVar14);
        auVar13._8_4_ = -(uint)(fVar42 <= fStack_80 && fStack_90 <= fVar16);
        auVar13._12_4_ = -(uint)(fVar43 <= fStack_7c && fStack_8c <= fVar17);
        uVar35 = movmskps((int)lVar36,auVar13);
        auVar11._4_4_ = -(uint)(fVar41 <= fStack_54 && fStack_64 <= fVar15);
        auVar11._0_4_ = -(uint)(fVar40 <= local_58 && local_68 <= fVar14);
        auVar11._8_4_ = -(uint)(fVar42 <= fStack_50 && fStack_60 <= fVar16);
        auVar11._12_4_ = -(uint)(fVar43 <= fStack_4c && fStack_5c <= fVar17);
        uVar33 = movmskps(extraout_EDX,auVar11);
        auVar6._4_4_ = -(uint)(fStack_64 <= fVar23 && fVar19 <= fStack_54);
        auVar6._0_4_ = -(uint)(local_68 <= fVar22 && fVar18 <= local_58);
        auVar6._8_4_ = -(uint)(fStack_60 <= fVar24 && fVar20 <= fStack_50);
        auVar6._12_4_ = -(uint)(fStack_5c <= fVar25 && fVar21 <= fStack_4c);
        uVar28 = movmskps(uVar29,auVar6);
        auVar12._4_4_ = -(uint)(fStack_94 <= fVar23 && fVar19 <= fStack_84);
        auVar12._0_4_ = -(uint)(local_98 <= fVar22 && fVar18 <= local_88);
        auVar12._8_4_ = -(uint)(fStack_90 <= fVar24 && fVar20 <= fStack_80);
        auVar12._12_4_ = -(uint)(fStack_8c <= fVar25 && fVar21 <= fStack_7c);
        uVar37 = movmskps((int)ppfVar38,auVar12);
        if ((uVar28 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar39;
          plVar31[1] = lVar27;
        }
        if ((uVar37 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar39;
          plVar31[1] = lVar26;
        }
        if ((uVar33 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar3;
          plVar31[1] = lVar27;
        }
        if ((uVar35 & 7) == 7) {
          plVar31 = (long *)hkcdTreeQueriesStacks::
                            Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                            ::push((Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                                    *)param_4);
          *plVar31 = lVar3;
          plVar31[1] = lVar26;
        }
      }
LAB_013f0e9b:
      iVar2 = *(int *)(param_4 + 8);
    }
    if (iVar1 < iVar2) {
      *(int *)(param_4 + 8) = iVar2 + -1;
      plVar31 = (long *)((long)(iVar2 + -1) * 0x10 + *(long *)param_4);
      local_d0 = *plVar31;
      lVar36 = plVar31[1];
      local_d8 = (float *)(local_d0 * 0x40 + *(long *)param_2);
      local_a8 = (float *)(lVar36 * 0x40 + *(long *)param_3);
      local_f8 = *(undefined8 *)local_d8;
      uStack_f0 = *(undefined8 *)(local_d8 + 2);
      local_e8 = *(undefined8 *)(local_d8 + 4);
      uStack_e0 = *(undefined8 *)(local_d8 + 6);
      local_c8 = *(undefined8 *)local_a8;
      uStack_c0 = *(undefined8 *)(local_a8 + 2);
      local_b8 = local_a8[4];
      fStack_b4 = local_a8[5];
      fStack_b0 = local_a8[6];
      fStack_ac = local_a8[7];
      lVar39 = local_d0;
      local_a0 = lVar36;
      goto LAB_013f0f22;
    }
  }
  return;
}

