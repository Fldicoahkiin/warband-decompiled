// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6>>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6>>&)  Linux 0x117cdb0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6> >
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6> >&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6>>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsWithEarlyExitWrapper *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [14];
  unkuint10 Var10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [14];
  undefined1 auVar13 [12];
  undefined1 auVar14 [13];
  undefined1 auVar15 [11];
  undefined1 auVar16 [13];
  undefined1 auVar17 [11];
  undefined1 auVar18 [14];
  undefined1 auVar19 [14];
  uint6 uVar20;
  uint6 uVar21;
  uint uVar22;
  int iVar23;
  undefined8 *puVar24;
  float *pfVar25;
  uint uVar26;
  byte bVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  undefined1 auVar29 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  ushort uVar41;
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  ushort uVar49;
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar23 = *(int *)(param_3 + 8);
    local_40 = *(undefined4 **)param_1;
    local_48 = 0.0;
    local_68 = *(undefined8 *)(param_1 + 0x10);
    uStack_60 = *(undefined8 *)(param_1 + 0x18);
    _local_58 = *(undefined1 (*) [16])(param_1 + 0x20);
    iVar7 = *(int *)(param_2 + 8);
    if ((iVar23 != 0) &&
       (auVar29._0_4_ =
             -(uint)(*(float *)(param_1 + 0x10) <= *(float *)(param_3 + 0x20) &&
                    *(float *)(param_3 + 0x10) <= local_58._0_4_),
       auVar29._4_4_ =
            -(uint)(*(float *)(param_1 + 0x14) <= *(float *)(param_3 + 0x24) &&
                   *(float *)(param_3 + 0x14) <= local_58._4_4_),
       auVar29._8_4_ =
            -(uint)(*(float *)(param_1 + 0x18) <= *(float *)(param_3 + 0x28) &&
                   *(float *)(param_3 + 0x18) <= local_58._8_4_),
       auVar29._12_4_ =
            -(uint)(*(float *)(param_1 + 0x1c) <= *(float *)(param_3 + 0x2c) &&
                   *(float *)(param_3 + 0x1c) <= local_58._12_4_),
       uVar22 = movmskps(*(int *)(param_1 + 8),auVar29), (uVar22 & 7) == 7)) {
LAB_0117ce58:
      uVar22 = (uint)*(byte *)((long)local_40 + 3);
      if (-1 < (char)*(byte *)((long)local_40 + 3)) goto LAB_0117d008;
      do {
        fVar2 = (float)((int)local_48 +
                       ((uVar22 & 0x7f) << 0x10 | (uint)*(ushort *)(local_40 + 1)) * 2);
        fVar1 = (float)((int)local_48 + 1);
        puVar3 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar1 * 6);
        uVar5 = *puVar3;
        puVar4 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar2 * 6);
        Var10 = CONCAT91((unkuint9)0,(char)((uint)uVar5 >> 0x18));
        auVar15[10] = 0;
        auVar15._0_10_ = Var10;
        auVar47[4] = (char)((uint)uVar5 >> 0x10);
        auVar47._0_4_ = uVar5;
        auVar47._5_11_ = auVar15 << 8;
        auVar14[0xc] = 0;
        auVar14._0_12_ = auVar47._4_12_;
        auVar9._1_13_ = auVar14 << 8;
        auVar9[0] = (char)((uint)uVar5 >> 8);
        auVar46._0_2_ = CONCAT11(0,(byte)uVar5);
        auVar46._2_14_ = auVar9;
        uVar6 = *puVar4;
        uVar49 = (ushort)Var10;
        auVar18._10_2_ = 0;
        auVar18._0_10_ = auVar46._0_10_;
        auVar18._12_2_ = uVar49;
        uVar20 = CONCAT42(auVar18._10_4_,auVar47._4_2_);
        auVar11._2_10_ = (unkuint10)uVar20 << 0x10;
        auVar11._0_2_ = auVar9._0_2_;
        auVar48._2_2_ = 0;
        auVar48._0_2_ = auVar46._0_2_;
        auVar48._4_12_ = auVar11;
        Var10 = CONCAT91((unkuint9)0,(char)((uint)uVar6 >> 0x18));
        auVar17[10] = 0;
        auVar17._0_10_ = Var10;
        auVar38[4] = (char)((uint)uVar6 >> 0x10);
        auVar38._0_4_ = uVar6;
        auVar38._5_11_ = auVar17 << 8;
        auVar16[0xc] = 0;
        auVar16._0_12_ = auVar38._4_12_;
        auVar12._1_13_ = auVar16 << 8;
        auVar12[0] = (char)((uint)uVar6 >> 8);
        auVar37._0_2_ = CONCAT11(0,(byte)uVar6);
        auVar37._2_14_ = auVar12;
        uVar41 = (ushort)Var10;
        auVar19._10_2_ = 0;
        auVar19._0_10_ = auVar37._0_10_;
        auVar19._12_2_ = uVar41;
        uVar21 = CONCAT42(auVar19._10_4_,auVar38._4_2_);
        auVar13._2_10_ = (unkuint10)uVar21 << 0x10;
        auVar13._0_2_ = auVar12._0_2_;
        auVar39._2_2_ = 0;
        auVar39._0_2_ = auVar37._0_2_;
        auVar39._4_12_ = auVar13;
        fVar42 = ((float)local_58._0_4_ - (float)local_68) * (float)0x3b90fdbc;
        fVar43 = ((float)local_58._4_4_ - local_68._4_4_) * (float)0x3b90fdbc;
        fVar44 = (fStack_50 - (float)uStack_60) * (float)0x3b90fdbc;
        fVar45 = (fStack_4c - uStack_60._4_4_) * (float)0x3b90fdbc;
        fVar28 = (float)(byte)((byte)uVar5 >> 4);
        fVar30 = (float)(auVar11._0_4_ >> 4);
        fVar31 = (float)((uint)uVar20 >> 4);
        fVar32 = (float)(uVar49 >> 4);
        fVar33 = (float)(byte)((byte)uVar6 >> 4);
        fVar34 = (float)(auVar13._0_4_ >> 4);
        fVar35 = (float)((uint)uVar21 >> 4);
        fVar36 = (float)(uVar41 >> 4);
        auVar48 = auVar48 & hkcdStaticTree::Codec3Axis::v_mask;
        auVar39 = auVar39 & hkcdStaticTree::Codec3Axis::v_mask;
        fVar28 = fVar28 * fVar28 * fVar42 + (float)local_68;
        fVar30 = fVar30 * fVar30 * fVar43 + local_68._4_4_;
        fVar31 = fVar31 * fVar31 * fVar44 + (float)uStack_60;
        fVar32 = fVar32 * fVar32 * fVar45 + uStack_60._4_4_;
        fVar33 = fVar33 * fVar33 * fVar42 + (float)local_68;
        fVar34 = fVar34 * fVar34 * fVar43 + local_68._4_4_;
        fVar35 = fVar35 * fVar35 * fVar44 + (float)uStack_60;
        fVar36 = fVar36 * fVar36 * fVar45 + uStack_60._4_4_;
        fVar50 = (float)local_58._0_4_ - (float)auVar48._0_4_ * (float)auVar48._0_4_ * fVar42;
        fVar51 = (float)local_58._4_4_ - (float)auVar48._4_4_ * (float)auVar48._4_4_ * fVar43;
        fVar52 = fStack_50 - (float)auVar48._8_4_ * (float)auVar48._8_4_ * fVar44;
        fVar53 = fStack_4c - (float)auVar48._12_4_ * (float)auVar48._12_4_ * fVar45;
        fVar42 = (float)local_58._0_4_ - (float)auVar39._0_4_ * (float)auVar39._0_4_ * fVar42;
        fVar43 = (float)local_58._4_4_ - (float)auVar39._4_4_ * (float)auVar39._4_4_ * fVar43;
        fVar44 = fStack_50 - (float)auVar39._8_4_ * (float)auVar39._8_4_ * fVar44;
        fVar45 = fStack_4c - (float)auVar39._12_4_ * (float)auVar39._12_4_ * fVar45;
        if (iVar23 != 0) {
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= fVar51 &&
                                fVar30 <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= fVar50 &&
                                fVar28 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= fVar52 &&
                                fVar31 <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar53 && fVar32 <= *(float *)(param_3 + 0x2c))
          ;
          uVar22 = movmskps(0x44eee40,auVar8);
          bVar27 = (uVar22 & 7) == 7;
          auVar40._0_4_ =
               -(uint)(fVar33 <= *(float *)(param_3 + 0x20) && *(float *)(param_3 + 0x10) <= fVar42)
          ;
          auVar40._4_4_ =
               -(uint)(fVar34 <= *(float *)(param_3 + 0x24) && *(float *)(param_3 + 0x14) <= fVar43)
          ;
          auVar40._8_4_ =
               -(uint)(fVar35 <= *(float *)(param_3 + 0x28) && *(float *)(param_3 + 0x18) <= fVar44)
          ;
          auVar40._12_4_ =
               -(uint)(fVar36 <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= fVar45)
          ;
          uVar22 = movmskps((uint)*(ushort *)(local_40 + 1),auVar40);
          if ((uVar22 & 7) == 7) {
            bVar27 = bVar27 | 2;
          }
          if (bVar27 == 2) {
            local_68 = CONCAT44(fVar34,fVar33);
            uStack_60 = CONCAT44(fVar36,fVar35);
            local_58._4_4_ = fVar43;
            local_58._0_4_ = fVar42;
            fStack_50 = fVar44;
            fStack_4c = fVar45;
            local_48 = fVar2;
            local_40 = puVar4;
            goto LAB_0117ce58;
          }
          if (bVar27 == 3) {
            uVar22 = *(uint *)(param_2 + 8);
            if (uVar22 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar22 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar22 + 1;
            pfVar25 = (float *)((long)(int)uVar22 * 0x30 + *(long *)param_2);
            *pfVar25 = fVar33;
            pfVar25[1] = fVar34;
            pfVar25[2] = fVar35;
            pfVar25[3] = fVar36;
            pfVar25[4] = fVar42;
            pfVar25[5] = fVar43;
            pfVar25[6] = fVar44;
            pfVar25[7] = fVar45;
            pfVar25[8] = fVar2;
            local_68 = CONCAT44(fVar30,fVar28);
            uStack_60 = CONCAT44(fVar32,fVar31);
            iVar23 = *(int *)(param_3 + 8);
            local_58._4_4_ = fVar51;
            local_58._0_4_ = fVar50;
            fStack_50 = fVar52;
            fStack_4c = fVar53;
            local_48 = fVar1;
            local_40 = puVar3;
            goto LAB_0117ce58;
          }
          if (bVar27 == 1) goto LAB_0117d060;
        }
        while( true ) {
          if (*(int *)(param_2 + 8) <= iVar7) {
            return;
          }
          iVar23 = *(int *)(param_2 + 8) + -1;
          *(int *)(param_2 + 8) = iVar23;
          puVar24 = (undefined8 *)((long)iVar23 * 0x30 + *(long *)param_2);
          local_48 = *(float *)(puVar24 + 4);
          local_40 = (undefined4 *)(*(long *)param_1 + (long)*(int *)(puVar24 + 4) * 6);
          iVar23 = *(int *)(param_3 + 8);
          local_68 = *puVar24;
          uStack_60 = puVar24[1];
          _local_58 = *(undefined1 (*) [16])(puVar24 + 2);
          uVar22 = (uint)*(byte *)((long)local_40 + 3);
          if ((char)*(byte *)((long)local_40 + 3) < '\0') break;
LAB_0117d008:
          uVar26 = 0;
          if (iVar23 != 0) {
            iVar23 = (**(code **)(*(long *)**(undefined8 **)param_3 + 0x10))
                               ((long *)**(undefined8 **)param_3,
                                uVar22 << 0x10 | (uint)*(ushort *)(local_40 + 1),&local_68);
            uVar26 = (uint)(iVar23 != 0);
          }
          *(uint *)(param_3 + 8) = uVar26;
        }
      } while( true );
    }
  }
  return;
LAB_0117d060:
  local_68 = CONCAT44(fVar30,fVar28);
  uStack_60 = CONCAT44(fVar32,fVar31);
  local_58._4_4_ = fVar51;
  local_58._0_4_ = fVar50;
  fStack_50 = fVar52;
  fStack_4c = fVar53;
  local_48 = fVar1;
  local_40 = puVar3;
  goto LAB_0117ce58;
}

