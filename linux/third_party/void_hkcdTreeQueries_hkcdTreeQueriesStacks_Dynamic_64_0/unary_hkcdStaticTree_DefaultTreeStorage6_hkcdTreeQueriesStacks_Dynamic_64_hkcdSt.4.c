// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6>>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6>>&)  Linux 0x117d4b0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6> >
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6>>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,ClosestFromPointWrapper *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  uint7 uVar11;
  uint7 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  uint5 uVar16;
  uint5 uVar17;
  int iVar18;
  undefined8 *puVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  float extraout_XMM0_Da;
  float fVar26;
  float extraout_XMM0_Db;
  float fVar28;
  float extraout_XMM0_Dc;
  float fVar29;
  undefined1 auVar27 [16];
  float extraout_XMM0_Dd;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  byte bVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  byte bVar46;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 uVar47;
  undefined1 local_c8 [8];
  undefined8 uStack_c0;
  undefined1 local_b8 [8];
  undefined8 uStack_b0;
  int local_a8;
  undefined4 *local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  int local_78 [2];
  undefined4 *local_70;
  undefined1 local_68 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    auVar27 = *(undefined1 (*) [16])(param_3 + 0x10);
    fVar26 = auVar27._0_4_;
    fVar28 = auVar27._4_4_;
    fVar29 = auVar27._8_4_;
    uVar47 = auVar27._12_4_;
    local_a8 = 0;
    auVar27 = maxps(*(undefined1 (*) [16])(param_1 + 0x10),auVar27);
    iVar3 = *(int *)(param_2 + 8);
    auVar27 = minps(auVar27,*(undefined1 (*) [16])(param_1 + 0x20));
    fVar30 = fVar26 - auVar27._0_4_;
    fVar31 = fVar28 - auVar27._4_4_;
    fVar33 = fVar29 - auVar27._8_4_;
    fVar30 = fVar33 * fVar33 + fVar31 * fVar31 + fVar30 * fVar30;
    if (fVar30 < *(float *)(param_3 + 0x20) || fVar30 == *(float *)(param_3 + 0x20)) {
      _local_c8 = *(undefined1 (*) [16])(param_1 + 0x10);
      _local_b8 = *(undefined1 (*) [16])(param_1 + 0x20);
      local_a0 = *(undefined4 **)param_1;
LAB_0117d540:
      do {
        bVar39 = *(byte *)((long)local_a0 + 3);
        if (-1 < (char)bVar39) goto LAB_0117d745;
LAB_0117d54c:
        local_78[0] = local_a8 + 1;
        local_48 = local_a8 + ((bVar39 & 0x7f) << 0x10 | (uint)*(ushort *)(local_a0 + 1)) * 2;
        local_70 = (undefined4 *)(*(long *)param_1 + (long)local_78[0] * 6);
        local_40 = (undefined4 *)(*(long *)param_1 + (long)local_48 * 6);
        uVar1 = *local_70;
        uVar2 = *local_40;
        bVar46 = (byte)((uint)uVar1 >> 0x18);
        uVar11 = (uint7)(ushort)uVar1 & 0xffffffffff00ff;
        bVar39 = (byte)((uint)uVar2 >> 0x18);
        uVar12 = (uint7)(ushort)uVar2 & 0xffffffffff00ff;
        auVar7._7_5_ = 0;
        auVar7._0_7_ = uVar11;
        auVar7[0xc] = bVar46;
        uVar16 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uVar1 >> 0x10));
        auVar14._5_8_ = 0;
        auVar14._0_5_ = uVar16;
        auVar44._0_4_ = (uint)uVar11;
        auVar8[4] = (char)((uint)uVar1 >> 8);
        auVar8._0_4_ = auVar44._0_4_;
        auVar8[5] = 0;
        auVar8._6_7_ = SUB137(auVar14 << 0x40,6);
        auVar44._4_9_ = auVar8._4_9_;
        auVar44._13_3_ = 0;
        fVar40 = ((float)local_b8._0_4_ - (float)local_c8._0_4_) * (float)0x3b90fdbc;
        fVar41 = ((float)local_b8._4_4_ - (float)local_c8._4_4_) * (float)0x3b90fdbc;
        fVar42 = ((float)uStack_b0 - (float)uStack_c0) * (float)0x3b90fdbc;
        fVar43 = (uStack_b0._4_4_ - uStack_c0._4_4_) * (float)0x3b90fdbc;
        auVar9._7_5_ = 0;
        auVar9._0_7_ = uVar12;
        auVar9[0xc] = bVar39;
        uVar17 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar2 >> 0x10));
        auVar15._5_8_ = 0;
        auVar15._0_5_ = uVar17;
        auVar36._0_4_ = (uint)uVar12;
        auVar10[4] = (char)((uint)uVar2 >> 8);
        auVar10._0_4_ = auVar36._0_4_;
        auVar10[5] = 0;
        auVar10._6_7_ = SUB137(auVar15 << 0x40,6);
        auVar36._4_9_ = auVar10._4_9_;
        auVar36._13_3_ = 0;
        fVar32 = (float)(auVar8._4_4_ >> 4);
        fVar34 = (float)((uint)uVar16 >> 4);
        fVar35 = (float)(bVar46 >> 4);
        fVar30 = (float)(auVar10._4_4_ >> 4);
        fVar31 = (float)((uint)uVar17 >> 4);
        fVar33 = (float)(bVar39 >> 4);
        auVar27 = auVar36 & hkcdStaticTree::Codec3Axis::v_mask;
        auVar45 = auVar44 & hkcdStaticTree::Codec3Axis::v_mask;
        local_98._0_8_ =
             CONCAT44(fVar32 * fVar32 * fVar41 + (float)local_c8._4_4_,
                      (float)(auVar44._0_4_ >> 4) * (float)(auVar44._0_4_ >> 4) * fVar40 +
                      (float)local_c8._0_4_);
        local_98._8_4_ = fVar34 * fVar34 * fVar42 + (float)uStack_c0;
        local_98._12_4_ = fVar35 * fVar35 * fVar43 + uStack_c0._4_4_;
        local_68._0_8_ =
             CONCAT44(fVar30 * fVar30 * fVar41 + (float)local_c8._4_4_,
                      (float)(auVar36._0_4_ >> 4) * (float)(auVar36._0_4_ >> 4) * fVar40 +
                      (float)local_c8._0_4_);
        local_68._8_4_ = fVar31 * fVar31 * fVar42 + (float)uStack_c0;
        local_68._12_4_ = fVar33 * fVar33 * fVar43 + uStack_c0._4_4_;
        local_58 = (float)local_b8._0_4_ - (float)auVar27._0_4_ * (float)auVar27._0_4_ * fVar40;
        fStack_54 = (float)local_b8._4_4_ - (float)auVar27._4_4_ * (float)auVar27._4_4_ * fVar41;
        fStack_50 = (float)uStack_b0 - (float)auVar27._8_4_ * (float)auVar27._8_4_ * fVar42;
        fStack_4c = uStack_b0._4_4_ - (float)auVar27._12_4_ * (float)auVar27._12_4_ * fVar43;
        auVar37._8_4_ = local_98._8_4_;
        auVar37._0_8_ = local_98._0_8_;
        auVar37._12_4_ = local_98._12_4_;
        local_88._0_4_ =
             (float)local_b8._0_4_ - (float)auVar45._0_4_ * (float)auVar45._0_4_ * fVar40;
        local_88._4_4_ =
             (float)local_b8._4_4_ - (float)auVar45._4_4_ * (float)auVar45._4_4_ * fVar41;
        local_88._8_4_ = (float)uStack_b0 - (float)auVar45._8_4_ * (float)auVar45._8_4_ * fVar42;
        local_88._12_4_ = uStack_b0._4_4_ - (float)auVar45._12_4_ * (float)auVar45._12_4_ * fVar43;
        auVar27._4_4_ = fVar28;
        auVar27._0_4_ = fVar26;
        auVar27._8_4_ = fVar29;
        auVar27._12_4_ = uVar47;
        auVar27 = maxps(auVar37,auVar27);
        auVar27 = minps(auVar27,local_88);
        fVar30 = fVar26 - auVar27._0_4_;
        fVar31 = fVar28 - auVar27._4_4_;
        fVar33 = fVar29 - auVar27._8_4_;
        auVar38._8_4_ = local_68._8_4_;
        auVar38._0_8_ = local_68._0_8_;
        auVar38._12_4_ = local_68._12_4_;
        auVar45._4_4_ = fVar28;
        auVar45._0_4_ = fVar26;
        auVar45._8_4_ = fVar29;
        auVar45._12_4_ = uVar47;
        auVar27 = maxps(auVar38,auVar45);
        fVar31 = fVar33 * fVar33 + fVar31 * fVar31 + fVar30 * fVar30;
        auVar6._4_4_ = fStack_54;
        auVar6._0_4_ = local_58;
        auVar6._8_4_ = fStack_50;
        auVar6._12_4_ = fStack_4c;
        auVar27 = minps(auVar27,auVar6);
        fVar30 = fVar26 - auVar27._0_4_;
        fVar33 = fVar28 - auVar27._4_4_;
        fVar32 = fVar29 - auVar27._8_4_;
        fVar30 = fVar32 * fVar32 + fVar33 * fVar33 + fVar30 * fVar30;
        bVar39 = -(fVar30 <= *(float *)(param_3 + 0x20)) & 2U | fVar31 <= *(float *)(param_3 + 0x20)
        ;
        if (bVar39 != 3) {
          if (bVar39 == 1) {
            _local_c8 = local_98;
            _local_b8 = local_88;
            local_a8 = local_78[0];
            local_a0 = local_70;
          }
          else {
            if (bVar39 != 2) {
              do {
                iVar18 = *(int *)(param_2 + 8);
                if (iVar18 <= iVar3) {
                  return;
                }
                while( true ) {
                  *(int *)(param_2 + 8) = iVar18 + -1;
                  fVar26 = *(float *)(param_3 + 0x10);
                  fVar28 = *(float *)(param_3 + 0x14);
                  fVar29 = *(float *)(param_3 + 0x18);
                  uVar47 = *(undefined4 *)(param_3 + 0x1c);
                  pauVar25 = (undefined1 (*) [16])((long)(iVar18 + -1) * 0x30 + *(long *)param_2);
                  local_a8 = *(int *)pauVar25[2];
                  local_a0 = (undefined4 *)(*(long *)param_1 + (long)*(int *)pauVar25[2] * 6);
                  _local_c8 = *pauVar25;
                  _local_b8 = pauVar25[1];
                  bVar39 = *(byte *)((long)local_a0 + 3);
                  if ((char)bVar39 < '\0') goto LAB_0117d54c;
LAB_0117d745:
                  puVar4 = *(uint **)param_3;
                  local_98 = *(undefined1 (*) [16])(param_3 + 0x10);
                  plVar5 = *(long **)(puVar4 + 8);
                  if (plVar5 == (long *)0x0) {
                    auVar27 = maxps(local_98,_local_c8);
                    local_98 = minps(auVar27,_local_b8);
                    fVar26 = local_98._0_4_ - fVar26;
                    fVar28 = local_98._4_4_ - fVar28;
                    fVar29 = local_98._8_4_ - fVar29;
                    fVar26 = fVar26 * fVar26;
                    fVar28 = fVar28 * fVar28;
                    fVar29 = fVar29 * fVar29;
                    fVar30 = fVar29 + fVar28 + fVar26;
                    fVar31 = fVar29 + fVar28 + fVar26;
                    fVar33 = fVar29 + fVar28 + fVar26;
                    fVar29 = fVar29 + fVar28 + fVar26;
                  }
                  else {
                    (**(code **)(*plVar5 + 0x10))
                              (plVar5,(ulong)CONCAT12(*(undefined1 *)((long)local_a0 + 3),
                                                      *(undefined2 *)(local_a0 + 1)),local_c8,
                               param_3 + 0x10,local_98,param_3 + 0x20);
                    fVar30 = extraout_XMM0_Da;
                    fVar31 = extraout_XMM0_Db;
                    fVar33 = extraout_XMM0_Dc;
                    fVar29 = extraout_XMM0_Dd;
                  }
                  if (*(float *)(param_3 + 0x20) <= fVar30) break;
                  *(float *)(param_3 + 0x20) = fVar30;
                  *(float *)(param_3 + 0x24) = fVar31;
                  *(float *)(param_3 + 0x28) = fVar33;
                  *(float *)(param_3 + 0x2c) = fVar29;
                  *(undefined8 *)(puVar4 + 4) = local_98._0_8_;
                  *(undefined8 *)(puVar4 + 6) = local_98._8_8_;
                  *puVar4 = (uint)CONCAT12(*(undefined1 *)((long)local_a0 + 3),
                                           *(undefined2 *)(local_a0 + 1));
                  iVar18 = *(int *)(param_2 + 8);
                  if (iVar18 <= iVar3) {
                    return;
                  }
                }
              } while( true );
            }
            local_b8._4_4_ = fStack_54;
            local_b8._0_4_ = local_58;
            uStack_b0._0_4_ = fStack_50;
            uStack_b0._4_4_ = fStack_4c;
            _local_c8 = local_68;
            local_a8 = local_48;
            local_a0 = local_40;
          }
          goto LAB_0117d540;
        }
        uVar24 = (uint)(fVar30 < fVar31);
        *(uint *)(param_3 + 0x30) = uVar24;
        uVar21 = *(uint *)(param_2 + 8);
        if (uVar21 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar21 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar21 + 1;
        lVar22 = (long)(int)(1 - uVar24);
        puVar19 = (undefined8 *)((long)(int)uVar21 * 0x30 + *(long *)param_2);
        lVar23 = lVar22 * 0x30;
        lVar20 = (long)(int)(uint)(fVar30 < fVar31);
        uVar13 = *(undefined8 *)(local_98 + lVar23 + 8);
        *puVar19 = *(undefined8 *)(local_98 + lVar23);
        puVar19[1] = uVar13;
        uVar13 = *(undefined8 *)(local_88 + lVar23 + 8);
        puVar19[2] = *(undefined8 *)(local_88 + lVar23);
        puVar19[3] = uVar13;
        *(int *)(puVar19 + 4) = local_78[lVar22 * 0xc];
        fVar26 = *(float *)(param_3 + 0x10);
        fVar28 = *(float *)(param_3 + 0x14);
        fVar29 = *(float *)(param_3 + 0x18);
        uVar47 = *(undefined4 *)(param_3 + 0x1c);
        lVar22 = lVar20 * 0x30;
        local_a8 = local_78[lVar20 * 0xc];
        uStack_c0 = *(undefined8 *)(local_98 + lVar22 + 8);
        local_c8 = (undefined1  [8])*(undefined8 *)(local_98 + lVar22);
        local_a0 = *(undefined4 **)(local_78 + lVar20 * 0xc + 2);
        uStack_b0 = *(undefined8 *)(local_88 + lVar22 + 8);
        local_b8 = (undefined1  [8])*(undefined8 *)(local_88 + lVar22);
      } while( true );
    }
  }
  return;
}

