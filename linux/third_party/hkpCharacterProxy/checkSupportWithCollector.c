// hkpCharacterProxy::checkSupportWithCollector(hkVector4f const&, hkpSurfaceInfo&, hkpAllCdPointCollector&)  Linux 0x131b770

/* hkpCharacterProxy::checkSupportWithCollector(hkVector4f const&, hkpSurfaceInfo&,
   hkpAllCdPointCollector&) */

void __thiscall
hkpCharacterProxy::checkSupportWithCollector
          (hkpCharacterProxy *this,hkVector4f *param_1,hkpSurfaceInfo *param_2,
          hkpAllCdPointCollector *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  hkLifoAllocator *phVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  undefined8 *in_FS_OFFSET;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  float fVar29;
  undefined1 auVar27 [16];
  float fVar33;
  float fVar34;
  undefined1 in_XMM4 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar36 [16];
  void *local_118;
  uint local_110;
  uint local_10c;
  void *local_108;
  uint local_100;
  void *local_f8;
  uint local_f0;
  uint local_ec;
  void *local_e8;
  uint local_e0;
  void *local_d8;
  uint local_d0;
  uint local_cc;
  void *local_c8;
  uint local_c0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  uint local_38;
  
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar16 + 8);
  if (puVar3 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar3 = "TtcheckSupport";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar16 + 8) = puVar3 + 2;
  }
  if (this[0xe4] != (hkpCharacterProxy)0x0) {
    refreshManifold(this,param_3);
  }
  uVar13 = *(uint *)(this + 0x28);
  local_108 = (void *)0x0;
  local_110 = 0;
  local_10c = 0x80000000;
  local_118 = (void *)0x0;
  uVar18 = *(int *)(this + 0xb4) + uVar13 + 10;
  local_100 = uVar18;
  if (uVar18 != 0) {
    uVar13 = uVar18 * 0x40 + 0x7f & 0xffffff80;
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_108 = *(void **)(phVar4 + 0x18);
    if ((*(int *)(phVar4 + 0x10) < (int)uVar13) ||
       (*(ulong *)(phVar4 + 0x20) < (ulong)((long)(int)uVar13 + (long)local_108))) {
      hkLifoAllocator::allocateFromNewSlab(phVar4,uVar13);
      local_108 = extraout_RAX_01;
    }
    else {
      *(long *)(phVar4 + 0x18) = (long)(int)uVar13 + (long)local_108;
    }
    uVar13 = *(uint *)(this + 0x28);
  }
  local_10c = uVar18 | 0x80000000;
  local_118 = local_108;
  local_110 = uVar13;
  if (0 < (int)uVar13) {
    lVar16 = 0;
    iVar19 = 0;
    do {
      (**(code **)(*(long *)this + 0x30))
                (0,this,*(long *)(this + 0x20) + lVar16,(long)local_118 + lVar16);
      pfVar12 = (float *)((long)local_118 + lVar16);
      fVar20 = pfVar12[2] * *(float *)(this + 0x98) +
               pfVar12[1] * *(float *)(this + 0x94) + *pfVar12 * *(float *)(this + 0x90);
      if ((*(float *)(this + 0xd8) <= fVar20) || (fVar20 <= 0.01)) {
        if (*(int *)(this + 0x28) <= iVar19 + 1) break;
      }
      else {
        if (local_110 == (local_10c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_118,0x40);
          pfVar12 = (float *)((long)local_118 + lVar16);
        }
        lVar17 = (long)(int)local_110;
        local_110 = local_110 + 1;
        fVar21 = *pfVar12;
        fVar22 = pfVar12[1];
        fVar23 = pfVar12[2];
        fVar24 = pfVar12[3];
        pfVar15 = (float *)((long)local_118 + lVar17 * 0x40);
        *pfVar15 = fVar21;
        pfVar15[1] = fVar22;
        pfVar15[2] = fVar23;
        pfVar15[3] = fVar24;
        uVar5 = *(undefined8 *)(pfVar12 + 6);
        *(undefined8 *)(pfVar15 + 4) = *(undefined8 *)(pfVar12 + 4);
        *(undefined8 *)(pfVar15 + 6) = uVar5;
        pfVar15[8] = pfVar12[8];
        pfVar15[9] = pfVar12[9];
        pfVar15[10] = pfVar12[10];
        pfVar15[0xb] = pfVar12[0xb];
        pfVar15[0xc] = pfVar12[0xc];
        fVar25 = *(float *)(this + 0x9c);
        fVar21 = *(float *)(this + 0x90) * (0.0 - fVar20) + fVar21;
        fVar22 = *(float *)(this + 0x94) * (0.0 - fVar20) + fVar22;
        fVar23 = *(float *)(this + 0x98) * (0.0 - fVar20) + fVar23;
        fVar26 = fVar21 * fVar21;
        fVar28 = fVar22 * fVar22;
        fVar29 = fVar23 * fVar23;
        auVar32._0_4_ = fVar29 + fVar28 + fVar26;
        auVar32._4_4_ = fVar29 + fVar28 + fVar26;
        auVar32._8_4_ = fVar29 + fVar28 + fVar26;
        auVar32._12_4_ = fVar29 + fVar28 + fVar26;
        auVar30 = rsqrtps(in_XMM4,auVar32);
        fVar26 = auVar30._0_4_;
        fVar28 = auVar30._4_4_;
        fVar29 = auVar30._8_4_;
        fVar33 = auVar30._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - auVar32._0_4_ * fVar26 * fVar26;
        in_XMM4._4_4_ = (float)0x40400000 - auVar32._4_4_ * fVar28 * fVar28;
        in_XMM4._8_4_ = (float)0x40400000 - auVar32._8_4_ * fVar29 * fVar29;
        in_XMM4._12_4_ = (float)0x40400000 - auVar32._12_4_ * fVar33 * fVar33;
        *pfVar15 = (float)(~-(uint)(auVar32._0_4_ <= 0.0) &
                          (uint)(fVar26 * (float)0x3f000000 * in_XMM4._0_4_)) * fVar21;
        pfVar15[1] = (float)(~-(uint)(auVar32._4_4_ <= 0.0) &
                            (uint)(fVar28 * (float)0x3f000000 * in_XMM4._4_4_)) * fVar22;
        pfVar15[2] = (float)(~-(uint)(auVar32._8_4_ <= 0.0) &
                            (uint)(fVar29 * (float)0x3f000000 * in_XMM4._8_4_)) * fVar23;
        pfVar15[3] = (float)(~-(uint)(auVar32._12_4_ <= 0.0) &
                            (uint)(fVar33 * (float)0x3f000000 * in_XMM4._12_4_)) *
                     (fVar25 * (0.0 - fVar20) + fVar24);
        if (*(int *)(this + 0x28) <= iVar19 + 1) break;
      }
      iVar19 = iVar19 + 1;
      lVar16 = lVar16 + 0x40;
    } while( true );
  }
  uVar13 = local_10c & 0x3fffffff;
  uVar18 = *(int *)(this + 0xb4) + local_110;
  if (((int)(uVar13 - local_110) < *(int *)(this + 0xb4)) && ((int)uVar13 < (int)uVar18)) {
    uVar14 = uVar13 * 2;
    if ((int)(uVar13 * 2) < (int)uVar18) {
      uVar14 = uVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_118,uVar14,0x40);
    uVar18 = *(int *)(this + 0xb4) + local_110;
  }
  local_f0 = 0;
  local_f8 = (void *)0x0;
  local_ec = 0x80000000;
  local_e0 = uVar18;
  if (uVar18 == 0) {
    local_f8 = (void *)0x0;
    uVar13 = 0;
    local_c8 = (void *)0x0;
    local_ec = 0x80000000;
    local_e8 = (void *)0x0;
    local_d0 = 0;
    local_c0 = 0;
  }
  else {
    uVar13 = uVar18 * 0x10 + 0x7f & 0xffffff80;
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_e8 = *(void **)(phVar4 + 0x18);
    if ((*(int *)(phVar4 + 0x10) < (int)uVar13) ||
       (*(ulong *)(phVar4 + 0x20) < (ulong)((long)(int)uVar13 + (long)local_e8))) {
      hkLifoAllocator::allocateFromNewSlab(phVar4,uVar13);
      local_e8 = extraout_RAX;
    }
    else {
      *(long *)(phVar4 + 0x18) = (long)(int)uVar13 + (long)local_e8;
    }
    uVar13 = local_110 + *(int *)(this + 0xb4);
    local_ec = uVar18 | 0x80000000;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_f8 = local_e8;
    local_c0 = uVar13;
    if (uVar13 == 0) {
      local_c8 = (void *)0x0;
    }
    else {
      uVar18 = uVar13 * 0x10 + 0x7f & 0xffffff80;
      phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_c8 = *(void **)(phVar4 + 0x18);
      if ((*(int *)(phVar4 + 0x10) < (int)uVar18) ||
         (*(ulong *)(phVar4 + 0x20) < (ulong)((long)(int)uVar18 + (long)local_c8))) {
        hkLifoAllocator::allocateFromNewSlab(phVar4,uVar18);
        local_c8 = extraout_RAX_00;
      }
      else {
        *(long *)(phVar4 + 0x18) = (long)(int)uVar18 + (long)local_c8;
      }
    }
  }
  local_cc = uVar13 | 0x80000000;
  local_68 = *(undefined4 *)(this + 0xb8);
  local_88 = 0;
  uStack_80 = 0;
  local_78 = *(undefined8 *)param_1;
  uStack_70 = *(undefined8 *)(param_1 + 8);
  local_48 = 0x3c888889;
  local_40 = local_118;
  local_58 = *(undefined8 *)(this + 0x90);
  uStack_50 = *(undefined8 *)(this + 0x98);
  local_44 = 0x3c888889;
  local_38 = local_110;
  local_90 = local_f8;
  local_d8 = local_c8;
  uStack_64 = local_68;
  uStack_60 = local_68;
  uStack_5c = local_68;
  fireConstraintsProcessed(this,(hkArray *)(this + 0x20),(hkSimplexSolverInput *)&local_88);
  uVar13 = local_38;
  if ((int)(local_cc & 0x3fffffff) < (int)local_38) {
    uVar18 = (local_cc & 0x3fffffff) * 2;
    uVar14 = local_38;
    if ((int)local_38 <= (int)uVar18) {
      uVar14 = uVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,uVar14,0x10);
  }
  uVar18 = local_38;
  local_d0 = uVar13;
  if ((int)(local_ec & 0x3fffffff) < (int)local_38) {
    uVar13 = (local_ec & 0x3fffffff) * 2;
    if ((int)uVar13 <= (int)local_38) {
      uVar13 = local_38;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,uVar13,0x10);
  }
  uVar13 = local_38;
  local_f0 = uVar18;
  if ((int)(local_10c & 0x3fffffff) < (int)local_38) {
    uVar18 = (local_10c & 0x3fffffff) * 2;
    if ((int)uVar18 <= (int)local_38) {
      uVar18 = local_38;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_118,uVar18,0x40);
  }
  if (0 < (int)local_38) {
    lVar16 = 0;
    iVar19 = 0;
    do {
      lVar17 = lVar16 * 4;
      iVar19 = iVar19 + 1;
      puVar2 = (undefined4 *)((long)local_118 + lVar17 + 0x10);
      uVar11 = puVar2[1];
      uVar9 = puVar2[2];
      uVar10 = puVar2[3];
      puVar1 = (undefined4 *)((long)local_d8 + lVar16);
      *puVar1 = *puVar2;
      puVar1[1] = uVar11;
      puVar1[2] = uVar9;
      puVar1[3] = uVar10;
      lVar16 = lVar16 + 0x10;
      puVar3 = (undefined8 *)((long)local_118 + lVar17 + 0x10);
      *puVar3 = 0;
      puVar3[1] = 0;
    } while (iVar19 < (int)local_38);
  }
  local_110 = uVar13;
  uVar11 = hkSimplexSolverSolve(&local_88);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  auVar30._4_4_ = -(uint)(ABS(fStack_a4 - *(float *)(param_1 + 4)) <= 0.001);
  auVar30._0_4_ = -(uint)(ABS(local_a8 - *(float *)param_1) <= 0.001);
  auVar30._8_4_ = -(uint)(ABS(fStack_a0 - *(float *)(param_1 + 8)) <= 0.001);
  auVar30._12_4_ = -(uint)(ABS(fStack_9c - *(float *)(param_1 + 0xc)) <= 0.001);
  uVar13 = movmskps(uVar11,auVar30);
  if ((uVar13 & 7) != 7) {
    fVar20 = local_a8 * local_a8;
    fVar22 = fStack_a4 * fStack_a4;
    fVar24 = fStack_a0 * fStack_a0;
    auVar36._0_12_ = ZEXT812(0x3a83126f);
    auVar36._12_4_ = 0;
    fVar21 = fVar24 + fVar22 + fVar20;
    fVar23 = fVar24 + fVar22 + fVar20;
    fVar25 = fVar24 + fVar22 + fVar20;
    fVar24 = fVar24 + fVar22 + fVar20;
    if (auVar36._0_4_ <= fVar21) {
      auVar8._4_4_ = fVar23;
      auVar8._0_4_ = fVar21;
      auVar8._8_4_ = fVar25;
      auVar8._12_4_ = fVar24;
      auVar32 = rsqrtps(auVar36,auVar8);
      fVar20 = auVar32._0_4_;
      fVar22 = auVar32._4_4_;
      fVar26 = auVar32._8_4_;
      fVar28 = auVar32._12_4_;
      local_a8 = (float)(~-(uint)(fVar21 <= 0.0) &
                        (uint)(fVar20 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar21 * fVar20 * fVar20))) * local_a8;
      fStack_a4 = (float)(~-(uint)(fVar23 <= 0.0) &
                         (uint)(fVar22 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar23 * fVar22 * fVar22))) * fStack_a4;
      fStack_a0 = (float)(~-(uint)(fVar25 <= 0.0) &
                         (uint)(fVar26 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar25 * fVar26 * fVar26))) * fStack_a0;
      fStack_9c = (float)(~-(uint)(fVar24 <= 0.0) &
                         (uint)(fVar28 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar24 * fVar28 * fVar28))) * fStack_9c;
      fVar20 = *(float *)(param_1 + 8) * fStack_a0 +
               *(float *)(param_1 + 4) * fStack_a4 + *(float *)param_1 * local_a8;
      *(uint *)param_2 =
           2 - (uint)((float)0x3f800000 - fVar20 * fVar20 <
                     *(float *)(this + 0xd8) * *(float *)(this + 0xd8));
    }
    else {
      *(undefined4 *)param_2 = 2;
    }
    if (0 < (int)local_38) {
      lVar16 = 0;
      iVar19 = 0;
      auVar31._0_12_ = ZEXT812(0xbda3d70a);
      auVar31._12_4_ = 0;
      do {
        if (*(char *)((long)local_f8 + lVar16) != '\0') {
          pfVar12 = (float *)((long)local_118 + lVar16 * 4);
          fVar20 = pfVar12[1];
          fVar21 = pfVar12[2];
          fVar22 = pfVar12[3];
          if (*(float *)(param_1 + 8) * fVar21 +
              *(float *)(param_1 + 4) * fVar20 + *(float *)param_1 * *pfVar12 < auVar31._0_4_) {
            iVar19 = iVar19 + 1;
            *(float *)(param_2 + 0x10) = *pfVar12 + *(float *)(param_2 + 0x10);
            *(float *)(param_2 + 0x14) = fVar20 + *(float *)(param_2 + 0x14);
            *(float *)(param_2 + 0x18) = fVar21 + *(float *)(param_2 + 0x18);
            *(float *)(param_2 + 0x1c) = fVar22 + *(float *)(param_2 + 0x1c);
            pfVar12 = (float *)((long)local_d8 + lVar16);
            fVar20 = pfVar12[1];
            fVar21 = pfVar12[2];
            fVar22 = pfVar12[3];
            *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) + *pfVar12;
            *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) + fVar20;
            *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) + fVar21;
            *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) + fVar22;
          }
        }
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != ((ulong)(local_38 - 1) + 1) * 0x10);
      if (iVar19 != 0) {
        fVar20 = *(float *)(param_2 + 0x10);
        fVar21 = *(float *)(param_2 + 0x14);
        fVar22 = *(float *)(param_2 + 0x18);
        fVar23 = fVar20 * fVar20;
        fVar25 = fVar21 * fVar21;
        fVar28 = fVar22 * fVar22;
        fVar24 = fVar28 + fVar25 + fVar23;
        fVar26 = fVar28 + fVar25 + fVar23;
        fVar29 = fVar28 + fVar25 + fVar23;
        fVar28 = fVar28 + fVar25 + fVar23;
        auVar6._4_4_ = fVar26;
        auVar6._0_4_ = fVar24;
        auVar6._8_4_ = fVar29;
        auVar6._12_4_ = fVar28;
        auVar32 = rsqrtps(auVar31,auVar6);
        fVar25 = auVar32._0_4_;
        fVar33 = auVar32._4_4_;
        fVar34 = auVar32._8_4_;
        fVar35 = auVar32._12_4_;
        fVar23 = (float)iVar19;
        auVar27._0_4_ =
             (float)(~-(uint)(fVar24 <= 0.0) &
                    (uint)(fVar25 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar24 * fVar25 * fVar25))) * fVar20;
        auVar27._4_4_ =
             (float)(~-(uint)(fVar26 <= 0.0) &
                    (uint)(fVar33 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar26 * fVar33 * fVar33))) * fVar21;
        auVar27._8_4_ =
             (float)(~-(uint)(fVar29 <= 0.0) &
                    (uint)(fVar34 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar29 * fVar34 * fVar34))) * fVar22;
        auVar27._12_4_ =
             (float)(~-(uint)(fVar28 <= 0.0) &
                    (uint)(fVar35 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar28 * fVar35 * fVar35))) *
             *(float *)(param_2 + 0x1c);
        *(undefined1 (*) [16])(param_2 + 0x10) = auVar27;
        auVar7._4_4_ = fVar23;
        auVar7._0_4_ = fVar23;
        auVar7._8_4_ = fVar23;
        auVar7._12_4_ = fVar23;
        auVar32 = rcpps(auVar27,auVar7);
        *(float *)(param_2 + 0x20) =
             ((float)0x40000000 - fVar23 * auVar32._0_4_) * auVar32._0_4_ *
             *(float *)(param_2 + 0x20);
        *(float *)(param_2 + 0x24) =
             ((float)0x40000000 - fVar23 * auVar32._4_4_) * auVar32._4_4_ *
             *(float *)(param_2 + 0x24);
        *(float *)(param_2 + 0x28) =
             ((float)0x40000000 - fVar23 * auVar32._8_4_) * auVar32._8_4_ *
             *(float *)(param_2 + 0x28);
        *(float *)(param_2 + 0x2c) =
             ((float)0x40000000 - fVar23 * auVar32._12_4_) * auVar32._12_4_ *
             *(float *)(param_2 + 0x2c);
        goto LAB_0131bda8;
      }
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_0131bda8:
  *(undefined4 *)(param_2 + 0x30) = 0;
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar16 + 8);
  if (puVar3 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar16 + 8) = puVar3 + 2;
  }
  uVar13 = 0;
  if (local_d8 != local_c8) {
    uVar13 = local_d0;
  }
  uVar18 = local_c0 * 0x10 + 0x7f & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar18) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar18 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar4 + 0x28))) {
    local_d0 = uVar13;
    hkLifoAllocator::slowBlockFree(phVar4,local_c8,uVar18);
  }
  else {
    *(void **)(phVar4 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
  }
  local_cc = 0x80000000;
  local_d8 = (void *)0x0;
  uVar13 = 0;
  if (local_f8 != local_e8) {
    uVar13 = local_f0;
  }
  uVar18 = local_e0 * 0x10 + 0x7f & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar18) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar18 + (long)local_e8)) ||
     (local_e8 == *(void **)(phVar4 + 0x28))) {
    local_f0 = uVar13;
    hkLifoAllocator::slowBlockFree(phVar4,local_e8,uVar18);
  }
  else {
    *(void **)(phVar4 + 0x18) = local_e8;
  }
  local_f0 = 0;
  if (-1 < (int)local_ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec << 4);
  }
  local_ec = 0x80000000;
  local_f8 = (void *)0x0;
  uVar13 = 0;
  if (local_118 != local_108) {
    uVar13 = local_110;
  }
  uVar18 = local_100 * 0x40 + 0x7f & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar18) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar18 + (long)local_108)) ||
     (local_108 == *(void **)(phVar4 + 0x28))) {
    local_110 = uVar13;
    hkLifoAllocator::slowBlockFree(phVar4,local_108,uVar18);
  }
  else {
    *(void **)(phVar4 + 0x18) = local_108;
  }
  local_110 = 0;
  if (-1 < (int)local_10c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_118,local_10c << 6);
  }
  return;
}

