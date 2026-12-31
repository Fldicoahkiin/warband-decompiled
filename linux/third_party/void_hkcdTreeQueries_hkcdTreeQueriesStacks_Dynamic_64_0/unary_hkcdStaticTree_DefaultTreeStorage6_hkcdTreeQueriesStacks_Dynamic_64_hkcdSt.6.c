// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>&)  Linux 0x12ed760

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  uint7 uVar22;
  ulong uVar23;
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  uint5 uVar26;
  char cVar27;
  uint uVar28;
  uint uVar29;
  undefined1 (*pauVar30) [16];
  long *plVar31;
  hkQsTransformf *phVar32;
  byte bVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  undefined4 *puVar37;
  long *plVar38;
  int iVar39;
  int iVar40;
  hkQsTransformf *this;
  long lVar41;
  undefined8 *in_FS_OFFSET;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar52 [16];
  undefined1 uVar59;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  byte bVar69;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar70;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c8 [8];
  float fStack_c0;
  float fStack_bc;
  hkTransformf local_b8 [64];
  ulong local_78;
  uint local_70;
  int local_6c;
  
  if (*(int *)(param_1 + 8) != 0) {
    auVar58 = *(undefined1 (*) [16])(param_1 + 0x10);
    iVar5 = *(int *)(param_2 + 8);
    bVar11 = auVar58._0_4_ <= *(float *)(param_3 + 0x20);
    bVar12 = auVar58._4_4_ <= *(float *)(param_3 + 0x24);
    bVar13 = auVar58._8_4_ <= *(float *)(param_3 + 0x28);
    bVar14 = auVar58._12_4_ <= *(float *)(param_3 + 0x2c);
    auVar68._4_4_ = -(uint)bVar12;
    auVar68._0_4_ = -(uint)bVar11;
    auVar68._8_4_ = -(uint)bVar13;
    auVar68._12_4_ = -(uint)bVar14;
    auVar57._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20) && bVar11);
    auVar57._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24) && bVar12);
    auVar57._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) && bVar13);
    auVar57._12_4_ = -(uint)(*(float *)(param_3 + 0x1c) <= *(float *)(param_1 + 0x2c) && bVar14);
    uVar28 = movmskps(iVar5,auVar57);
    if ((uVar28 & 7) == 7) {
      puVar37 = *(undefined4 **)param_1;
      fVar48 = *(float *)(param_1 + 0x20);
      fVar49 = *(float *)(param_1 + 0x24);
      fVar50 = *(float *)(param_1 + 0x28);
      fVar51 = *(float *)(param_1 + 0x2c);
      iVar39 = 0;
      do {
        uVar28 = (uint)*(byte *)((long)puVar37 + 3);
        if (-1 < (char)*(byte *)((long)puVar37 + 3)) goto LAB_012ed95d;
        while( true ) {
          fVar70 = auVar58._0_4_;
          fVar53 = auVar58._4_4_;
          fVar54 = auVar58._8_4_;
          fVar55 = auVar58._12_4_;
          iVar40 = iVar39 + 1;
          iVar39 = iVar39 + ((uVar28 & 0x7f) << 0x10 | (uint)*(ushort *)(puVar37 + 1)) * 2;
          puVar1 = (undefined4 *)(*(long *)param_1 + (long)iVar40 * 6);
          uVar3 = *puVar1;
          puVar37 = (undefined4 *)(*(long *)param_1 + (long)iVar39 * 6);
          bVar69 = (byte)((uint)uVar3 >> 0x18);
          uVar22 = (uint7)(ushort)uVar3 & 0xffffffffff00ff;
          uVar4 = *puVar37;
          auVar17._7_5_ = 0;
          auVar17._0_7_ = uVar22;
          auVar17[0xc] = bVar69;
          uVar26 = CONCAT32(auVar17._10_3_,(ushort)(byte)((uint)uVar3 >> 0x10));
          auVar24._5_8_ = 0;
          auVar24._0_5_ = uVar26;
          auVar67._0_4_ = (uint)uVar22;
          auVar18[4] = (char)((uint)uVar3 >> 8);
          auVar18._0_4_ = auVar67._0_4_;
          auVar18[5] = 0;
          auVar18._6_7_ = SUB137(auVar24 << 0x40,6);
          auVar67._4_9_ = auVar18._4_9_;
          auVar67._13_3_ = 0;
          bVar33 = (byte)((uint)uVar4 >> 0x18);
          uVar59 = (undefined1)((uint)uVar4 >> 8);
          uVar23 = (ulong)CONCAT12(uVar59,(short)uVar4) & 0xffffffffffff00ff;
          auVar19._8_4_ = 0;
          auVar19._0_8_ = uVar23;
          auVar19[0xc] = bVar33;
          auVar20[8] = (char)((uint)uVar4 >> 0x10);
          auVar20._0_8_ = uVar23;
          auVar20[9] = 0;
          auVar20._10_3_ = auVar19._10_3_;
          auVar25._5_8_ = 0;
          auVar25._0_5_ = auVar20._8_5_;
          auVar21[4] = uVar59;
          auVar21._0_4_ = (uint)uVar23;
          auVar21[5] = 0;
          auVar21._6_7_ = SUB137(auVar25 << 0x40,6);
          auVar56._0_4_ = (uint)uVar23 & 0xffff;
          auVar56._4_9_ = auVar21._4_9_;
          auVar56._13_3_ = 0;
          fVar60 = (fVar48 - fVar70) * (float)0x3b90fdbc;
          fVar61 = (fVar49 - fVar53) * (float)0x3b90fdbc;
          fVar62 = (fVar50 - fVar54) * (float)0x3b90fdbc;
          fVar63 = (fVar51 - fVar55) * (float)0x3b90fdbc;
          fVar45 = (float)(auVar18._4_4_ >> 4);
          fVar46 = (float)((uint)uVar26 >> 4);
          fVar47 = (float)(bVar69 >> 4);
          fVar64 = (float)(auVar21._4_4_ >> 4);
          fVar65 = (float)(auVar20._8_4_ >> 4);
          fVar66 = (float)(bVar33 >> 4);
          auVar68 = auVar67 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar57 = auVar56 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar42._0_4_ =
               (float)(auVar67._0_4_ >> 4) * (float)(auVar67._0_4_ >> 4) * fVar60 + fVar70;
          auVar42._4_4_ = fVar45 * fVar45 * fVar61 + fVar53;
          auVar42._8_4_ = fVar46 * fVar46 * fVar62 + fVar54;
          auVar42._12_4_ = fVar47 * fVar47 * fVar63 + fVar55;
          auVar58._0_4_ =
               fVar70 + (float)(auVar56._0_4_ >> 4) * (float)(auVar56._0_4_ >> 4) * fVar60;
          auVar58._4_4_ = fVar53 + fVar64 * fVar64 * fVar61;
          auVar58._8_4_ = fVar54 + fVar65 * fVar65 * fVar62;
          auVar58._12_4_ = fVar55 + fVar66 * fVar66 * fVar63;
          fVar45 = fVar48 - (float)auVar68._0_4_ * (float)auVar68._0_4_ * fVar60;
          fVar46 = fVar49 - (float)auVar68._4_4_ * (float)auVar68._4_4_ * fVar61;
          fVar47 = fVar50 - (float)auVar68._8_4_ * (float)auVar68._8_4_ * fVar62;
          fVar70 = fVar51 - (float)auVar68._12_4_ * (float)auVar68._12_4_ * fVar63;
          fVar48 = fVar48 - (float)auVar57._0_4_ * (float)auVar57._0_4_ * fVar60;
          fVar49 = fVar49 - (float)auVar57._4_4_ * (float)auVar57._4_4_ * fVar61;
          fVar50 = fVar50 - (float)auVar57._8_4_ * (float)auVar57._8_4_ * fVar62;
          fVar51 = fVar51 - (float)auVar57._12_4_ * (float)auVar57._12_4_ * fVar63;
          auVar16._4_4_ =
               -(uint)(*(float *)(param_3 + 0x14) <= fVar46 &&
                      auVar42._4_4_ <= *(float *)(param_3 + 0x24));
          auVar16._0_4_ =
               -(uint)(*(float *)(param_3 + 0x10) <= fVar45 &&
                      auVar42._0_4_ <= *(float *)(param_3 + 0x20));
          auVar16._8_4_ =
               -(uint)(*(float *)(param_3 + 0x18) <= fVar47 &&
                      auVar42._8_4_ <= *(float *)(param_3 + 0x28));
          auVar16._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar70 &&
                      auVar42._12_4_ <= *(float *)(param_3 + 0x2c));
          uVar28 = movmskps((int)param_3,auVar16);
          auVar68._0_4_ =
               -(uint)(auVar58._0_4_ <= *(float *)(param_3 + 0x20) &&
                      *(float *)(param_3 + 0x10) <= fVar48);
          auVar68._4_4_ =
               -(uint)(auVar58._4_4_ <= *(float *)(param_3 + 0x24) &&
                      *(float *)(param_3 + 0x14) <= fVar49);
          auVar68._8_4_ =
               -(uint)(auVar58._8_4_ <= *(float *)(param_3 + 0x28) &&
                      *(float *)(param_3 + 0x18) <= fVar50);
          auVar68._12_4_ =
               -(uint)(auVar58._12_4_ <= *(float *)(param_3 + 0x2c) &&
                      *(float *)(param_3 + 0x1c) <= fVar51);
          uVar29 = movmskps(uVar28 & 7,auVar68);
          bVar33 = ((uVar29 & 7) == 7) * '\x02' | (uVar28 & 7) == 7;
          if (bVar33 == 2) break;
          if (bVar33 == 3) {
            uVar28 = *(uint *)(param_2 + 8);
            if (uVar28 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar28 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar28 + 1;
            pauVar30 = (undefined1 (*) [16])((long)(int)uVar28 * 0x30 + *(long *)param_2);
            *pauVar30 = auVar58;
            *(float *)pauVar30[1] = fVar48;
            *(float *)(pauVar30[1] + 4) = fVar49;
            *(float *)(pauVar30[1] + 8) = fVar50;
            *(float *)(pauVar30[1] + 0xc) = fVar51;
            *(int *)pauVar30[2] = iVar39;
LAB_012edc27:
            puVar37 = puVar1;
            fVar48 = fVar45;
            fVar49 = fVar46;
            fVar50 = fVar47;
            fVar51 = fVar70;
            auVar58 = auVar42;
            iVar39 = iVar40;
            break;
          }
          if (bVar33 == 1) goto LAB_012edc27;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar5) {
              return;
            }
            iVar39 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar39;
            pauVar30 = (undefined1 (*) [16])((long)iVar39 * 0x30 + *(long *)param_2);
            iVar39 = *(int *)pauVar30[2];
            auVar58 = *pauVar30;
            fVar48 = *(float *)pauVar30[1];
            fVar49 = *(float *)(pauVar30[1] + 4);
            fVar50 = *(float *)(pauVar30[1] + 8);
            fVar51 = *(float *)(pauVar30[1] + 0xc);
            puVar37 = (undefined4 *)(*(long *)param_1 + (long)iVar39 * 6);
            uVar28 = (uint)*(byte *)((long)puVar37 + 3);
            if ((char)*(byte *)((long)puVar37 + 3) < '\0') break;
LAB_012ed95d:
            plVar38 = *(long **)param_3;
            lVar7 = *(long *)*in_FS_OFFSET;
            puVar8 = *(undefined8 **)(lVar7 + 8);
            if (puVar8 < *(undefined8 **)(lVar7 + 0x18)) {
              *puVar8 = "TtUnlimitedAabbQuery::processLeaf";
              uVar10 = rdtsc();
              *(int *)(puVar8 + 1) = (int)uVar10;
              *(undefined8 **)(lVar7 + 8) = puVar8 + 2;
              uVar28 = (uint)*(byte *)((long)puVar37 + 3);
            }
            uVar29 = uVar28 << 0x10 | (uint)*(ushort *)(puVar37 + 1);
            this = (hkQsTransformf *)((long)(int)uVar29 * 0x50 + *(long *)(*plVar38 + 0x30));
            uVar28 = *(uint *)(this + 0xc);
            if ((uVar28 & 0x10) == 0) {
              if ((uVar28 & 1) == 0) {
                plVar31 = *(long **)(this + 0x30);
                if ((*(byte *)((long)plVar31 + 0xc) < 0x17) &&
                   ((1L << (*(byte *)((long)plVar31 + 0xc) & 0x3f) & 0x430280U) != 0)) {
                  if ((uVar28 & 2) == 0) {
                    _local_d8 = *(undefined1 (*) [16])(plVar38 + 2);
                    _local_c8 = *(undefined1 (*) [16])(plVar38 + 4);
                  }
                  else {
                    hkQsTransformf::copyToTransformNoScale(this,local_b8);
                    hkTransformf::setInverse((hkTransformf *)&local_78,local_b8);
                    hkAabbUtil::calcAabb
                              ((hkTransformf *)&local_78,(hkAabb *)(plVar38 + 2),(hkAabb *)local_d8)
                    ;
                    if ((uVar28 & 4) != 0) {
                      auVar58 = *(undefined1 (*) [16])(this + 0x20);
                      fVar48 = auVar58._0_4_;
                      fVar49 = auVar58._4_4_;
                      fVar50 = auVar58._8_4_;
                      fVar51 = auVar58._12_4_;
                      auVar58 = rcpps(auVar68,auVar58);
                      auVar43._0_4_ =
                           ((uint)fVar48 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar48 == 0.0);
                      auVar43._4_4_ =
                           ((uint)fVar49 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar49 == 0.0);
                      auVar43._8_4_ =
                           ((uint)fVar50 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar50 == 0.0);
                      auVar43._12_4_ =
                           ((uint)fVar51 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar51 == 0.0);
                      auVar68._0_4_ =
                           ~-(uint)(fVar48 == 0.0) &
                           (uint)(((float)0x40000000 - fVar48 * auVar58._0_4_) * auVar58._0_4_);
                      auVar68._4_4_ =
                           ~-(uint)(fVar49 == 0.0) &
                           (uint)(((float)0x40000000 - fVar49 * auVar58._4_4_) * auVar58._4_4_);
                      auVar68._8_4_ =
                           ~-(uint)(fVar50 == 0.0) &
                           (uint)(((float)0x40000000 - fVar50 * auVar58._8_4_) * auVar58._8_4_);
                      auVar68._12_4_ =
                           ~-(uint)(fVar51 == 0.0) &
                           (uint)(((float)0x40000000 - fVar51 * auVar58._12_4_) * auVar58._12_4_);
                      auVar43 = auVar43 | auVar68;
                      fVar48 = (float)local_d8._0_4_ * auVar43._0_4_;
                      fVar49 = (float)local_d8._4_4_ * auVar43._4_4_;
                      fVar50 = fStack_d0 * auVar43._8_4_;
                      fVar51 = fStack_cc * auVar43._12_4_;
                      auVar44._0_4_ = auVar43._0_4_ * (float)local_c8._0_4_;
                      auVar44._4_4_ = auVar43._4_4_ * (float)local_c8._4_4_;
                      auVar44._8_4_ = auVar43._8_4_ * fStack_c0;
                      auVar44._12_4_ = auVar43._12_4_ * fStack_bc;
                      auVar52._4_4_ = fVar49;
                      auVar52._0_4_ = fVar48;
                      auVar52._8_4_ = fVar50;
                      auVar52._12_4_ = fVar51;
                      _local_d8 = minps(auVar52,auVar44);
                      auVar15._4_4_ = fVar49;
                      auVar15._0_4_ = fVar48;
                      auVar15._8_4_ = fVar50;
                      auVar15._12_4_ = fVar51;
                      _local_c8 = maxps(auVar44,auVar15);
                    }
                  }
                  local_78 = 0;
                  local_70 = 0;
                  local_6c = -0x80000000;
                  (**(code **)(*plVar31 + 0x98))(plVar31,local_d8,&local_78);
                  uVar34 = local_70 - 1;
                  if ((int)uVar34 < 0) {
                    plVar38 = (long *)plVar38[6];
                  }
                  else {
                    lVar41 = (long)(int)uVar34 * 4;
                    do {
                      uVar35 = *(uint *)(local_78 + lVar41);
                      *(uint *)(local_78 + lVar41) =
                           uVar29 << (*(byte *)(*plVar38 + 0x28) & 0x1f) | uVar35;
                      if (uVar35 < 0x25) {
                        if ((uVar28 & 0x20) != 0) {
                          if (uVar35 < 0xd) {
                            bVar33 = (char)uVar35 + 0xb;
                            phVar32 = this;
                          }
                          else {
                            bVar33 = (char)uVar35 - 0xd;
                            phVar32 = this + 0x20;
                          }
                          if ((1 << (bVar33 & 0x1f) & *(uint *)(phVar32 + 0xc) & 0xc0ffffff) != 0)
                          goto LAB_012edb58;
                        }
                      }
                      else if (((uVar28 & 0x40) != 0) &&
                              (cVar27 = hkpShapeKeyTable::exists
                                                  ((hkpShapeKeyTable *)(*plVar38 + 0x50),
                                                   *(uint *)(local_78 + lVar41)), cVar27 == '\x01'))
                      {
LAB_012edb58:
                        local_70 = local_70 - 1;
                        if (uVar34 != local_70) {
                          *(undefined4 *)(local_78 + lVar41) =
                               *(undefined4 *)(local_78 + (long)(int)local_70 * 4);
                        }
                      }
                      uVar34 = uVar34 - 1;
                      lVar41 = lVar41 + -4;
                    } while (uVar34 != 0xffffffff);
                    plVar38 = (long *)plVar38[6];
                  }
                  uVar28 = local_70;
                  uVar23 = local_78;
                  iVar39 = (int)plVar38[1];
                  iVar40 = local_70 + iVar39;
                  uVar29 = *(uint *)((long)plVar38 + 0xc) & 0x3fffffff;
                  if ((int)uVar29 < iVar40) {
                    iVar39 = uVar29 * 2;
                    iVar36 = iVar40;
                    if (iVar40 <= iVar39) {
                      iVar36 = iVar39;
                    }
                    hkArrayUtil::_reserve
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar38,
                               iVar36,4);
                    iVar39 = (int)plVar38[1];
                  }
                  uVar2 = *plVar38 + (long)iVar39 * 4;
                  if (0 < (int)uVar28) {
                    uVar34 = uVar28 >> 2;
                    uVar29 = uVar34 * 4;
                    if ((uVar23 < uVar2 + 0x10 && uVar2 < uVar23 + 0x10 || uVar28 < 0xc) ||
                       (uVar34 == 0)) {
                      uVar29 = 0;
                    }
                    else {
                      lVar41 = 0;
                      uVar35 = 0;
                      do {
                        uVar35 = uVar35 + 1;
                        *(undefined1 (*) [16])(uVar2 + lVar41) =
                             *(undefined1 (*) [16])(uVar23 + lVar41);
                        lVar41 = lVar41 + 0x10;
                      } while (uVar35 < uVar34);
                      if (uVar28 == uVar29) goto LAB_012edd02;
                    }
                    lVar41 = 0;
                    do {
                      *(undefined4 *)(uVar2 + (long)(int)uVar29 * 4 + lVar41 * 4) =
                           *(undefined4 *)(uVar23 + (long)(int)uVar29 * 4 + lVar41 * 4);
                      lVar41 = lVar41 + 1;
                    } while ((int)(uVar29 + (int)lVar41) < (int)uVar28);
                  }
LAB_012edd02:
                  *(int *)(plVar38 + 1) = iVar40;
                  local_70 = 0;
                  if (-1 < local_6c) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
                  }
                }
                else {
                  plVar31 = (long *)(**(code **)(*plVar31 + 0x80))(plVar31);
                  uVar34 = (**(code **)(*plVar31 + 0x18))(plVar31);
                  if (uVar34 != 0xffffffff) {
                    do {
                      uVar35 = uVar29 << (*(byte *)(*plVar38 + 0x28) & 0x1f) | uVar34;
                      if (uVar34 < 0x25) {
                        if ((uVar28 & 0x20) != 0) {
                          if (uVar34 < 0xd) {
                            bVar33 = (char)uVar34 + 0xb;
                            phVar32 = this;
                          }
                          else {
                            bVar33 = (char)uVar34 - 0xd;
                            phVar32 = this + 0x20;
                          }
                          bVar33 = (1 << (bVar33 & 0x1f) & *(uint *)(phVar32 + 0xc) & 0xc0ffffff) ==
                                   0;
                          goto LAB_012eddd0;
                        }
LAB_012ede0b:
                        plVar9 = (long *)plVar38[6];
                        uVar6 = *(uint *)(plVar9 + 1);
                        if (uVar6 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,
                                     4);
                          uVar6 = *(uint *)(plVar9 + 1);
                        }
                        *(uint *)(*plVar9 + (long)(int)uVar6 * 4) = uVar35;
                        *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
                      }
                      else {
                        if ((uVar28 & 0x40) == 0) goto LAB_012ede0b;
                        bVar33 = hkpShapeKeyTable::exists
                                           ((hkpShapeKeyTable *)(*plVar38 + 0x50),uVar35);
                        bVar33 = bVar33 ^ 1;
LAB_012eddd0:
                        if (bVar33 != 0) goto LAB_012ede0b;
                      }
                      uVar34 = (**(code **)(*plVar31 + 0x20))(plVar31,uVar34);
                    } while (uVar34 != 0xffffffff);
                  }
                }
              }
              else {
                plVar31 = (long *)plVar38[6];
                bVar33 = *(byte *)(*plVar38 + 0x28);
                uVar28 = *(uint *)(plVar31 + 1);
                if (uVar28 == (*(uint *)((long)plVar31 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar31,4);
                  uVar28 = *(uint *)(plVar31 + 1);
                }
                *(uint *)(*plVar31 + (long)(int)uVar28 * 4) = uVar29 << (bVar33 & 0x1f);
                *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
              }
            }
            puVar8 = *(undefined8 **)(lVar7 + 8);
            if (puVar8 < *(undefined8 **)(lVar7 + 0x18)) {
              *puVar8 = &DAT_01448397;
              uVar10 = rdtsc();
              *(int *)(puVar8 + 1) = (int)uVar10;
              *(undefined8 **)(lVar7 + 8) = puVar8 + 2;
            }
          }
        }
      } while( true );
    }
  }
  return;
}

