// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>&)  Linux 0x12ee070

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsWithEarlyExitWrapper *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  uint7 uVar14;
  ulong uVar15;
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  uint5 uVar18;
  char cVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  uint *puVar23;
  long *plVar24;
  uint uVar25;
  float fVar26;
  uint uVar27;
  Dynamic *pDVar28;
  hkQsTransformf *phVar29;
  uint *puVar30;
  float fVar31;
  undefined4 *puVar32;
  hkQsTransformf *this;
  uint uVar33;
  undefined8 *in_FS_OFFSET;
  byte bVar34;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 uVar43;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar44;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar50;
  float fVar51;
  undefined1 in_XMM3 [16];
  float fVar52;
  byte bVar55;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c8 [8];
  float fStack_c0;
  float fStack_bc;
  hkTransformf local_b8 [64];
  hkTransformf local_78 [72];
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar20 = *(int *)(param_3 + 8);
    iVar4 = *(int *)(param_2 + 8);
    if ((iVar20 != 0) &&
       (auVar54._0_4_ =
             -(uint)(*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20) &&
                    *(float *)(param_1 + 0x10) <= *(float *)(param_3 + 0x20)),
       auVar54._4_4_ =
            -(uint)(*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24) &&
                   *(float *)(param_1 + 0x14) <= *(float *)(param_3 + 0x24)),
       auVar54._8_4_ =
            -(uint)(*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
                   *(float *)(param_1 + 0x18) <= *(float *)(param_3 + 0x28)),
       auVar54._12_4_ =
            -(uint)(*(float *)(param_3 + 0x1c) <= *(float *)(param_1 + 0x2c) &&
                   *(float *)(param_1 + 0x1c) <= *(float *)(param_3 + 0x2c)),
       uVar25 = movmskps((int)param_3,auVar54), (uVar25 & 7) == 7)) {
      pDVar28 = param_2;
      puVar32 = *(undefined4 **)param_1;
      fVar56 = *(float *)(param_1 + 0x20);
      fVar57 = *(float *)(param_1 + 0x24);
      fVar58 = *(float *)(param_1 + 0x28);
      fVar59 = *(float *)(param_1 + 0x2c);
      fVar60 = *(float *)(param_1 + 0x10);
      fVar61 = *(float *)(param_1 + 0x14);
      fVar62 = *(float *)(param_1 + 0x18);
      fVar63 = *(float *)(param_1 + 0x1c);
      fVar26 = 0.0;
LAB_012ee0f0:
      do {
        uVar25 = (uint)*(byte *)((long)puVar32 + 3);
        if (-1 < (char)*(byte *)((long)puVar32 + 3)) goto LAB_012ee274;
LAB_012ee0fe:
        fVar31 = (float)((int)fVar26 + 1);
        fVar26 = (float)((int)fVar26 +
                        ((uVar25 & 0x7f) << 0x10 | (uint)*(ushort *)(puVar32 + 1)) * 2);
        puVar1 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar31 * 6);
        uVar2 = *puVar1;
        puVar32 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar26 * 6);
        bVar55 = (byte)((uint)uVar2 >> 0x18);
        uVar14 = (uint7)(ushort)uVar2 & 0xffffffffff00ff;
        uVar3 = *puVar32;
        auVar9._7_5_ = 0;
        auVar9._0_7_ = uVar14;
        auVar9[0xc] = bVar55;
        uVar18 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar2 >> 0x10));
        auVar16._5_8_ = 0;
        auVar16._0_5_ = uVar18;
        auVar53._0_4_ = (uint)uVar14;
        auVar10[4] = (char)((uint)uVar2 >> 8);
        auVar10._0_4_ = auVar53._0_4_;
        auVar10[5] = 0;
        auVar10._6_7_ = SUB137(auVar16 << 0x40,6);
        auVar53._4_9_ = auVar10._4_9_;
        auVar53._13_3_ = 0;
        bVar34 = (byte)((uint)uVar3 >> 0x18);
        uVar43 = (undefined1)((uint)uVar3 >> 8);
        uVar15 = (ulong)CONCAT12(uVar43,(short)uVar3) & 0xffffffffffff00ff;
        auVar11._8_4_ = 0;
        auVar11._0_8_ = uVar15;
        auVar11[0xc] = bVar34;
        auVar12[8] = (char)((uint)uVar3 >> 0x10);
        auVar12._0_8_ = uVar15;
        auVar12[9] = 0;
        auVar12._10_3_ = auVar11._10_3_;
        auVar17._5_8_ = 0;
        auVar17._0_5_ = auVar12._8_5_;
        auVar13[4] = uVar43;
        auVar13._0_4_ = (uint)uVar15;
        auVar13[5] = 0;
        auVar13._6_7_ = SUB137(auVar17 << 0x40,6);
        auVar40._0_4_ = (uint)uVar15 & 0xffff;
        auVar40._4_9_ = auVar13._4_9_;
        auVar40._13_3_ = 0;
        fVar44 = (fVar56 - fVar60) * (float)0x3b90fdbc;
        fVar47 = (fVar57 - fVar61) * (float)0x3b90fdbc;
        fVar48 = (fVar58 - fVar62) * (float)0x3b90fdbc;
        fVar49 = (fVar59 - fVar63) * (float)0x3b90fdbc;
        fVar37 = (float)(auVar10._4_4_ >> 4);
        fVar38 = (float)((uint)uVar18 >> 4);
        fVar39 = (float)(bVar55 >> 4);
        fVar50 = (float)(auVar13._4_4_ >> 4);
        fVar51 = (float)(auVar12._8_4_ >> 4);
        fVar52 = (float)(bVar34 >> 4);
        in_XMM3._0_4_ = (float)(auVar40._0_4_ >> 4) * (float)(auVar40._0_4_ >> 4) * fVar44;
        in_XMM3._4_4_ = fVar50 * fVar50 * fVar47;
        in_XMM3._8_4_ = fVar51 * fVar51 * fVar48;
        in_XMM3._12_4_ = fVar52 * fVar52 * fVar49;
        auVar54 = auVar53 & hkcdStaticTree::Codec3Axis::v_mask;
        auVar40 = auVar40 & hkcdStaticTree::Codec3Axis::v_mask;
        fVar50 = (float)(auVar53._0_4_ >> 4) * (float)(auVar53._0_4_ >> 4) * fVar44 + fVar60;
        fVar37 = fVar37 * fVar37 * fVar47 + fVar61;
        fVar38 = fVar38 * fVar38 * fVar48 + fVar62;
        fVar39 = fVar39 * fVar39 * fVar49 + fVar63;
        fVar60 = fVar60 + in_XMM3._0_4_;
        fVar61 = fVar61 + in_XMM3._4_4_;
        fVar62 = fVar62 + in_XMM3._8_4_;
        fVar63 = fVar63 + in_XMM3._12_4_;
        fVar51 = fVar56 - (float)auVar54._0_4_ * (float)auVar54._0_4_ * fVar44;
        fVar52 = fVar57 - (float)auVar54._4_4_ * (float)auVar54._4_4_ * fVar47;
        fVar64 = fVar58 - (float)auVar54._8_4_ * (float)auVar54._8_4_ * fVar48;
        fVar65 = fVar59 - (float)auVar54._12_4_ * (float)auVar54._12_4_ * fVar49;
        fVar56 = fVar56 - (float)auVar40._0_4_ * (float)auVar40._0_4_ * fVar44;
        fVar57 = fVar57 - (float)auVar40._4_4_ * (float)auVar40._4_4_ * fVar47;
        fVar58 = fVar58 - (float)auVar40._8_4_ * (float)auVar40._8_4_ * fVar48;
        fVar59 = fVar59 - (float)auVar40._12_4_ * (float)auVar40._12_4_ * fVar49;
        if (iVar20 == 0) goto LAB_012ee228;
        in_XMM3 = *(undefined1 (*) [16])(param_3 + 0x20);
        auVar45._0_4_ = -(uint)(fVar50 <= in_XMM3._0_4_ && *(float *)(param_3 + 0x10) <= fVar51);
        auVar45._4_4_ = -(uint)(fVar37 <= in_XMM3._4_4_ && *(float *)(param_3 + 0x14) <= fVar52);
        auVar45._8_4_ = -(uint)(fVar38 <= in_XMM3._8_4_ && *(float *)(param_3 + 0x18) <= fVar64);
        auVar45._12_4_ = -(uint)(fVar39 <= in_XMM3._12_4_ && *(float *)(param_3 + 0x1c) <= fVar65);
        uVar25 = movmskps(0x44eee40,auVar45);
        bVar34 = (uVar25 & 7) == 7;
        auVar41._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= fVar56 && fVar60 <= in_XMM3._0_4_);
        auVar41._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= fVar57 && fVar61 <= in_XMM3._4_4_);
        auVar41._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= fVar58 && fVar62 <= in_XMM3._8_4_);
        auVar41._12_4_ = -(uint)(*(float *)(param_3 + 0x1c) <= fVar59 && fVar63 <= in_XMM3._12_4_);
        uVar25 = movmskps((int)pDVar28,auVar41);
        pDVar28 = (Dynamic *)(ulong)(uVar25 & 7);
        if ((uVar25 & 7) == 7) {
          bVar34 = bVar34 | 2;
        }
        if (bVar34 == 2) goto LAB_012ee0f0;
        if (bVar34 != 3) {
          if (bVar34 == 1) goto LAB_012ee2bf;
LAB_012ee228:
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar4) {
              return;
            }
            iVar20 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar20;
            pfVar22 = (float *)((long)iVar20 * 0x30 + *(long *)param_2);
            fVar26 = pfVar22[8];
            fVar60 = *pfVar22;
            fVar61 = pfVar22[1];
            fVar62 = pfVar22[2];
            fVar63 = pfVar22[3];
            fVar56 = pfVar22[4];
            fVar57 = pfVar22[5];
            fVar58 = pfVar22[6];
            fVar59 = pfVar22[7];
            iVar20 = *(int *)(param_3 + 8);
            puVar32 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar26 * 6);
            uVar25 = (uint)*(byte *)((long)puVar32 + 3);
            if ((char)*(byte *)((long)puVar32 + 3) < '\0') break;
LAB_012ee274:
            uVar33 = 0;
            plVar5 = *(long **)param_3;
            if (iVar20 != 0) {
              lVar6 = *(long *)*in_FS_OFFSET;
              puVar7 = *(undefined8 **)(lVar6 + 8);
              if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
                *puVar7 = "TtLimitedAabbQuery::processLeaf";
                uVar8 = rdtsc();
                *(int *)(puVar7 + 1) = (int)uVar8;
                *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
                uVar25 = (uint)*(byte *)((long)puVar32 + 3);
              }
              uVar33 = uVar25 << 0x10 | (uint)*(ushort *)(puVar32 + 1);
              this = (hkQsTransformf *)((long)(int)uVar33 * 0x50 + *(long *)(*plVar5 + 0x30));
              uVar25 = *(uint *)(this + 0xc);
              if ((uVar25 & 0x10) == 0) {
                if ((uVar25 & 1) == 0) {
                  plVar24 = *(long **)(this + 0x30);
                  if ((0x16 < *(byte *)((long)plVar24 + 0xc)) ||
                     ((1L << (*(byte *)((long)plVar24 + 0xc) & 0x3f) & 0x430280U) == 0)) {
                    plVar24 = (long *)(**(code **)(*plVar24 + 0x80))(plVar24);
                    uVar27 = (**(code **)(*plVar24 + 0x18))(plVar24);
                    if (uVar27 != 0xffffffff) {
                      do {
                        *(uint *)(plVar5[6] + (long)*(int *)((long)plVar5 + 0x3c) * 4) =
                             uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f) | uVar27;
                        iVar20 = *(int *)((long)plVar5 + 0x3c);
                        if (uVar27 < 0x25) {
                          if ((uVar25 & 0x20) != 0) {
                            if (uVar27 < 0xd) {
                              bVar34 = (char)uVar27 + 0xb;
                              phVar29 = this;
                            }
                            else {
                              bVar34 = (char)uVar27 - 0xd;
                              phVar29 = this + 0x20;
                            }
                            bVar34 = (1 << (bVar34 & 0x1f) & *(uint *)(phVar29 + 0xc) & 0xc0ffffff)
                                     == 0;
                            goto LAB_012ee639;
                          }
LAB_012ee640:
                          *(int *)((long)plVar5 + 0x3c) = iVar20 + 1;
                          if ((int)plVar5[7] <= iVar20 + 1) {
                            uVar33 = 0;
                            goto LAB_012ee370;
                          }
                        }
                        else {
                          if ((uVar25 & 0x40) == 0) goto LAB_012ee640;
                          bVar34 = hkpShapeKeyTable::exists
                                             ((hkpShapeKeyTable *)(*plVar5 + 0x50),
                                              *(uint *)(plVar5[6] + (long)iVar20 * 4));
                          bVar34 = bVar34 ^ 1;
LAB_012ee639:
                          if (bVar34 != 0) {
                            iVar20 = *(int *)((long)plVar5 + 0x3c);
                            goto LAB_012ee640;
                          }
                        }
                        uVar27 = (**(code **)(*plVar24 + 0x20))(plVar24,uVar27);
                      } while (uVar27 != 0xffffffff);
                    }
                    goto LAB_012ee3d0;
                  }
                  if ((uVar25 & 2) == 0) {
                    _local_d8 = *(undefined1 (*) [16])(plVar5 + 2);
                    _local_c8 = *(undefined1 (*) [16])(plVar5 + 4);
                  }
                  else {
                    hkQsTransformf::copyToTransformNoScale(this,local_b8);
                    hkTransformf::setInverse(local_78,local_b8);
                    hkAabbUtil::calcAabb(local_78,(hkAabb *)(plVar5 + 2),(hkAabb *)local_d8);
                    if ((uVar25 & 4) != 0) {
                      auVar54 = *(undefined1 (*) [16])(this + 0x20);
                      fVar26 = auVar54._0_4_;
                      fVar60 = auVar54._4_4_;
                      fVar61 = auVar54._8_4_;
                      fVar62 = auVar54._12_4_;
                      auVar54 = rcpps(in_XMM3,auVar54);
                      auVar35._0_4_ =
                           ((uint)fVar26 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar26 == 0.0);
                      auVar35._4_4_ =
                           ((uint)fVar60 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar60 == 0.0);
                      auVar35._8_4_ =
                           ((uint)fVar61 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar61 == 0.0);
                      auVar35._12_4_ =
                           ((uint)fVar62 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar62 == 0.0);
                      in_XMM3._0_4_ =
                           (float)(~-(uint)(fVar26 == 0.0) &
                                  (uint)(((float)0x40000000 - fVar26 * auVar54._0_4_) *
                                        auVar54._0_4_));
                      in_XMM3._4_4_ =
                           (float)(~-(uint)(fVar60 == 0.0) &
                                  (uint)(((float)0x40000000 - fVar60 * auVar54._4_4_) *
                                        auVar54._4_4_));
                      in_XMM3._8_4_ =
                           (float)(~-(uint)(fVar61 == 0.0) &
                                  (uint)(((float)0x40000000 - fVar61 * auVar54._8_4_) *
                                        auVar54._8_4_));
                      in_XMM3._12_4_ =
                           (float)(~-(uint)(fVar62 == 0.0) &
                                  (uint)(((float)0x40000000 - fVar62 * auVar54._12_4_) *
                                        auVar54._12_4_));
                      auVar35 = auVar35 | in_XMM3;
                      auVar42._0_8_ =
                           CONCAT44((float)local_d8._4_4_ * auVar35._4_4_,
                                    (float)local_d8._0_4_ * auVar35._0_4_);
                      auVar42._8_4_ = fStack_d0 * auVar35._8_4_;
                      auVar42._12_4_ = fStack_cc * auVar35._12_4_;
                      auVar36._0_4_ = auVar35._0_4_ * (float)local_c8._0_4_;
                      auVar36._4_4_ = auVar35._4_4_ * (float)local_c8._4_4_;
                      auVar36._8_4_ = auVar35._8_4_ * fStack_c0;
                      auVar36._12_4_ = auVar35._12_4_ * fStack_bc;
                      auVar46._8_4_ = auVar42._8_4_;
                      auVar46._0_8_ = auVar42._0_8_;
                      auVar46._12_4_ = auVar42._12_4_;
                      _local_d8 = minps(auVar46,auVar36);
                      _local_c8 = maxps(auVar36,auVar42);
                    }
                  }
                  iVar20 = (int)plVar5[7] - *(int *)((long)plVar5 + 0x3c);
                  puVar30 = (uint *)(plVar5[6] + (long)*(int *)((long)plVar5 + 0x3c) * 4);
                  iVar21 = (**(code **)(*plVar24 + 0xa8))(plVar24,local_d8,puVar30,iVar20);
                  if (iVar21 < 1) {
                    iVar20 = *(int *)((long)plVar5 + 0x3c);
                  }
                  else {
                    if (iVar21 <= iVar20) {
                      iVar20 = iVar21;
                    }
                    if ((uVar25 & 0x60) == 0) {
                      puVar23 = puVar30 + iVar20;
                      for (; puVar30 < puVar23; puVar30 = puVar30 + 1) {
                        *puVar30 = *puVar30 | uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f);
                      }
                    }
                    else {
                      iVar21 = iVar20 + -1;
                      if (-1 < iVar21) {
                        if ((uVar25 & 0x40) == 0) {
                          puVar23 = puVar30 + iVar21;
                          if ((uVar25 & 0x20) == 0) {
                            do {
                              iVar21 = iVar21 + -1;
                              *puVar23 = *puVar23 | uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f);
                              puVar23 = puVar23 + -1;
                            } while (iVar21 != -1);
                          }
                          else {
                            do {
                              uVar25 = *puVar23;
                              *puVar23 = uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f) | uVar25;
                              if (uVar25 < 0x25) {
                                if (uVar25 < 0xd) {
                                  bVar34 = (char)uVar25 + 0xb;
                                  phVar29 = this;
                                }
                                else {
                                  bVar34 = (char)uVar25 - 0xd;
                                  phVar29 = this + 0x20;
                                }
                                if (((1 << (bVar34 & 0x1f) & *(uint *)(phVar29 + 0xc) & 0xc0ffffff)
                                     != 0) && (iVar20 = iVar20 + -1, iVar21 != iVar20)) {
                                  *puVar23 = puVar30[iVar20];
                                }
                              }
                              iVar21 = iVar21 + -1;
                              puVar23 = puVar23 + -1;
                            } while (iVar21 != -1);
                          }
                        }
                        else if ((uVar25 & 0x20) == 0) {
                          puVar23 = puVar30 + iVar21;
                          do {
                            uVar25 = *puVar23;
                            uVar27 = uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f) | uVar25;
                            *puVar23 = uVar27;
                            if (((0x24 < uVar25) &&
                                (cVar19 = hkpShapeKeyTable::exists
                                                    ((hkpShapeKeyTable *)(*plVar5 + 0x50),uVar27),
                                cVar19 != '\0')) && (iVar20 = iVar20 + -1, iVar21 != iVar20)) {
                              *puVar23 = puVar30[iVar20];
                            }
                            iVar21 = iVar21 + -1;
                            puVar23 = puVar23 + -1;
                          } while (iVar21 != -1);
                        }
                        else {
                          puVar23 = puVar30 + iVar21;
                          do {
                            uVar25 = *puVar23;
                            uVar27 = uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f) | uVar25;
                            *puVar23 = uVar27;
                            if (uVar25 < 0x25) {
                              if (uVar25 < 0xd) {
                                bVar34 = (char)uVar25 + 0xb;
                                phVar29 = this;
                              }
                              else {
                                bVar34 = (char)uVar25 - 0xd;
                                phVar29 = this + 0x20;
                              }
                              bVar34 = (1 << (bVar34 & 0x1f) & *(uint *)(phVar29 + 0xc) & 0xc0ffffff
                                       ) == 0;
                            }
                            else {
                              bVar34 = hkpShapeKeyTable::exists
                                                 ((hkpShapeKeyTable *)(*plVar5 + 0x50),uVar27);
                              bVar34 = bVar34 ^ 1;
                            }
                            if ((bVar34 == 0) && (iVar20 = iVar20 + -1, iVar21 != iVar20)) {
                              *puVar23 = puVar30[iVar20];
                            }
                            iVar21 = iVar21 + -1;
                            puVar23 = puVar23 + -1;
                          } while (iVar21 != -1);
                        }
                      }
                    }
                    iVar20 = iVar20 + *(int *)((long)plVar5 + 0x3c);
                    *(int *)((long)plVar5 + 0x3c) = iVar20;
                  }
                  uVar33 = (uint)(iVar20 < (int)plVar5[7]);
                }
                else {
                  *(uint *)(plVar5[6] + (long)*(int *)((long)plVar5 + 0x3c) * 4) =
                       uVar33 << (*(byte *)(*plVar5 + 0x28) & 0x1f);
                  iVar20 = *(int *)((long)plVar5 + 0x3c) + 1;
                  *(int *)((long)plVar5 + 0x3c) = iVar20;
                  uVar33 = (uint)(iVar20 < (int)plVar5[7]);
                }
              }
              else {
LAB_012ee3d0:
                uVar33 = 1;
              }
LAB_012ee370:
              pDVar28 = *(Dynamic **)(lVar6 + 8);
              if (pDVar28 < *(Dynamic **)(lVar6 + 0x18)) {
                *(undefined **)pDVar28 = &DAT_01448397;
                uVar8 = rdtsc();
                *(int *)(pDVar28 + 8) = (int)uVar8;
                pDVar28 = pDVar28 + 0x10;
                *(Dynamic **)(lVar6 + 8) = pDVar28;
              }
            }
            *(uint *)(param_3 + 8) = uVar33;
          }
          goto LAB_012ee0fe;
        }
        uVar25 = *(uint *)(param_2 + 8);
        if (uVar25 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          pDVar28 = param_2;
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar25 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar25 + 1;
        pfVar22 = (float *)((long)(int)uVar25 * 0x30 + *(long *)param_2);
        *pfVar22 = fVar60;
        pfVar22[1] = fVar61;
        pfVar22[2] = fVar62;
        pfVar22[3] = fVar63;
        pfVar22[4] = fVar56;
        pfVar22[5] = fVar57;
        pfVar22[6] = fVar58;
        pfVar22[7] = fVar59;
        pfVar22[8] = fVar26;
        iVar20 = *(int *)(param_3 + 8);
LAB_012ee2bf:
        puVar32 = puVar1;
        fVar56 = fVar51;
        fVar57 = fVar52;
        fVar58 = fVar64;
        fVar59 = fVar65;
        fVar60 = fVar50;
        fVar61 = fVar37;
        fVar62 = fVar38;
        fVar63 = fVar39;
        fVar26 = fVar31;
      } while( true );
    }
  }
  return;
}

