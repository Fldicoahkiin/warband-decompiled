// hkpCharacterProxy::checkSupportDeprecated(hkVector4f const&, hkpSurfaceInfoDeprecated&) const  Linux 0x131afb0

/* hkpCharacterProxy::checkSupportDeprecated(hkVector4f const&, hkpSurfaceInfoDeprecated&) const */

void __thiscall
hkpCharacterProxy::checkSupportDeprecated
          (hkpCharacterProxy *this,hkVector4f *param_1,hkpSurfaceInfoDeprecated *param_2)

{
  undefined8 *puVar1;
  hkLifoAllocator *phVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float *pfVar6;
  void *extraout_RAX;
  void *extraout_RAX_00;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  undefined8 *in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar27;
  float fVar28;
  undefined1 in_XMM4 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar29;
  void *local_f8;
  uint local_f0;
  uint local_ec;
  void *local_e8;
  uint local_e0;
  void *local_d8;
  int local_d0;
  uint local_cc;
  void *local_c8;
  uint local_c0;
  undefined1 local_b8 [16];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  int local_38;
  
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar11 + 8);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar1 = "TtcheckSupport";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar11 + 8) = puVar1 + 2;
  }
  uVar10 = *(uint *)(this + 0x28);
  local_e8 = (void *)0x0;
  local_f0 = 0;
  local_ec = 0x80000000;
  local_f8 = (void *)0x0;
  uVar13 = *(int *)(this + 0xb4) + uVar10 + 10;
  local_e0 = uVar13;
  if (uVar13 != 0) {
    uVar10 = uVar13 * 0x40 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_e8 = *(void **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar10) ||
       (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar10 + (long)local_e8))) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar10);
      local_e8 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar2 + 0x18) = (long)(int)uVar10 + (long)local_e8;
    }
    uVar10 = *(uint *)(this + 0x28);
  }
  local_ec = uVar13 | 0x80000000;
  local_f8 = local_e8;
  local_f0 = uVar10;
  if (0 < (int)uVar10) {
    lVar11 = 0;
    iVar14 = 0;
    do {
      (**(code **)(*(long *)this + 0x30))
                (0,this,*(long *)(this + 0x20) + lVar11,(long)local_f8 + lVar11);
      pfVar6 = (float *)((long)local_f8 + lVar11);
      fVar15 = pfVar6[2] * *(float *)(this + 0x98) +
               pfVar6[1] * *(float *)(this + 0x94) + *pfVar6 * *(float *)(this + 0x90);
      if ((*(float *)(this + 0xd8) <= fVar15) || (fVar15 <= 0.01)) {
        if (*(int *)(this + 0x28) <= iVar14 + 1) break;
      }
      else {
        if (local_f0 == (local_ec & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,0x40);
          pfVar6 = (float *)((long)local_f8 + lVar11);
        }
        lVar12 = (long)(int)local_f0;
        local_f0 = local_f0 + 1;
        fVar16 = *pfVar6;
        fVar18 = pfVar6[1];
        fVar20 = pfVar6[2];
        fVar17 = pfVar6[3];
        pfVar9 = (float *)((long)local_f8 + lVar12 * 0x40);
        *pfVar9 = fVar16;
        pfVar9[1] = fVar18;
        pfVar9[2] = fVar20;
        pfVar9[3] = fVar17;
        uVar3 = *(undefined8 *)(pfVar6 + 6);
        *(undefined8 *)(pfVar9 + 4) = *(undefined8 *)(pfVar6 + 4);
        *(undefined8 *)(pfVar9 + 6) = uVar3;
        pfVar9[8] = pfVar6[8];
        pfVar9[9] = pfVar6[9];
        pfVar9[10] = pfVar6[10];
        pfVar9[0xb] = pfVar6[0xb];
        pfVar9[0xc] = pfVar6[0xc];
        fVar19 = *(float *)(this + 0x9c);
        fVar16 = *(float *)(this + 0x90) * (0.0 - fVar15) + fVar16;
        fVar18 = *(float *)(this + 0x94) * (0.0 - fVar15) + fVar18;
        fVar20 = *(float *)(this + 0x98) * (0.0 - fVar15) + fVar20;
        fVar21 = fVar16 * fVar16;
        fVar23 = fVar18 * fVar18;
        fVar24 = fVar20 * fVar20;
        auVar26._0_4_ = fVar24 + fVar23 + fVar21;
        auVar26._4_4_ = fVar24 + fVar23 + fVar21;
        auVar26._8_4_ = fVar24 + fVar23 + fVar21;
        auVar26._12_4_ = fVar24 + fVar23 + fVar21;
        auVar25 = rsqrtps(in_XMM4,auVar26);
        fVar21 = auVar25._0_4_;
        fVar23 = auVar25._4_4_;
        fVar24 = auVar25._8_4_;
        fVar27 = auVar25._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - auVar26._0_4_ * fVar21 * fVar21;
        in_XMM4._4_4_ = (float)0x40400000 - auVar26._4_4_ * fVar23 * fVar23;
        in_XMM4._8_4_ = (float)0x40400000 - auVar26._8_4_ * fVar24 * fVar24;
        in_XMM4._12_4_ = (float)0x40400000 - auVar26._12_4_ * fVar27 * fVar27;
        *pfVar9 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                         (uint)(fVar21 * (float)0x3f000000 * in_XMM4._0_4_)) * fVar16;
        pfVar9[1] = (float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                           (uint)(fVar23 * (float)0x3f000000 * in_XMM4._4_4_)) * fVar18;
        pfVar9[2] = (float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                           (uint)(fVar24 * (float)0x3f000000 * in_XMM4._8_4_)) * fVar20;
        pfVar9[3] = (float)(~-(uint)(auVar26._12_4_ <= 0.0) &
                           (uint)(fVar27 * (float)0x3f000000 * in_XMM4._12_4_)) *
                    (fVar19 * (0.0 - fVar15) + fVar17);
        if (*(int *)(this + 0x28) <= iVar14 + 1) break;
      }
      iVar14 = iVar14 + 1;
      lVar11 = lVar11 + 0x40;
    } while( true );
  }
  uVar13 = local_ec & 0x3fffffff;
  uVar10 = *(int *)(this + 0xb4) + local_f0;
  if (((int)(uVar13 - local_f0) < *(int *)(this + 0xb4)) && ((int)uVar13 < (int)uVar10)) {
    uVar8 = uVar13 * 2;
    if ((int)(uVar13 * 2) < (int)uVar10) {
      uVar8 = uVar10;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,uVar8,0x40);
    uVar10 = *(int *)(this + 0xb4) + local_f0;
  }
  local_d0 = 0;
  local_d8 = (void *)0x0;
  local_cc = 0x80000000;
  local_c0 = uVar10;
  if (uVar10 == 0) {
    local_d8 = (void *)0x0;
    iVar14 = 0;
    local_cc = 0x80000000;
    local_c8 = (void *)0x0;
  }
  else {
    uVar13 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_c8 = *(void **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
       (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar13 + (long)local_c8))) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar13);
      local_c8 = extraout_RAX;
    }
    else {
      *(long *)(phVar2 + 0x18) = (long)(int)uVar13 + (long)local_c8;
    }
    iVar14 = local_f0 + *(int *)(this + 0xb4);
    local_cc = uVar10 | 0x80000000;
    local_d8 = local_c8;
    if ((int)(uVar10 & 0x3fffffff) < iVar14) {
      iVar7 = (uVar10 & 0x3fffffff) * 2;
      if (iVar7 < iVar14) {
        iVar7 = iVar14;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,iVar7,0x10);
    }
  }
  local_68 = *(undefined4 *)(this + 0xb8);
  local_78 = *(float *)(this + 0x60) + *(float *)param_1;
  fStack_74 = *(float *)(this + 100) + *(float *)(param_1 + 4);
  fStack_70 = *(float *)(this + 0x68) + *(float *)(param_1 + 8);
  fStack_6c = *(float *)(this + 0x6c) + *(float *)(param_1 + 0xc);
  local_88 = 0;
  uStack_80 = 0;
  local_40 = local_f8;
  local_38 = *(int *)(this + 0x28);
  local_48 = 0x3c888889;
  local_58 = *(undefined8 *)(this + 0x90);
  uStack_50 = *(undefined8 *)(this + 0x98);
  local_44 = 0x3c888889;
  local_90 = local_d8;
  local_d0 = iVar14;
  uStack_64 = local_68;
  uStack_60 = local_68;
  uStack_5c = local_68;
  fireConstraintsProcessed(this,(hkArray *)(this + 0x20),(hkSimplexSolverInput *)&local_88);
  hkSimplexSolverSolve(&local_88,local_b8);
  local_a8 = local_a8 - *(float *)(this + 0x60);
  fStack_a4 = fStack_a4 - *(float *)(this + 100);
  fStack_a0 = fStack_a0 - *(float *)(this + 0x68);
  fStack_9c = fStack_9c - *(float *)(this + 0x6c);
  fVar20 = *(float *)param_1 * local_a8;
  fVar19 = *(float *)(param_1 + 4) * fStack_a4;
  fVar21 = *(float *)(param_1 + 8) * fStack_a0;
  fVar17 = fVar21 + fVar19 + fVar20;
  *param_2 = (hkpSurfaceInfoDeprecated)(fVar17 < 0.99);
  fVar15 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar18 = *(float *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  fVar15 = fVar15 * (0.0 - fVar17) + local_a8;
  fVar16 = fVar16 * (0.0 - (fVar21 + fVar19 + fVar20)) + fStack_a4;
  fVar18 = fVar18 * (0.0 - (fVar21 + fVar19 + fVar20)) + fStack_a0;
  param_2[1] = (hkpSurfaceInfoDeprecated)
               (0.01 < fVar18 * fVar18 + fVar16 * fVar16 + fVar15 * fVar15);
  if (0 < local_38) {
    lVar11 = 0;
    iVar14 = 0;
    auVar25._0_12_ = ZEXT812(0xbda3d70a);
    auVar25._12_4_ = 0;
    do {
      if (*(char *)((long)local_d8 + lVar11) != '\0') {
        pfVar6 = (float *)((long)local_f8 + lVar11 * 4);
        fVar15 = pfVar6[1];
        fVar16 = pfVar6[2];
        fVar18 = pfVar6[3];
        if (*(float *)(param_1 + 8) * fVar16 +
            *(float *)(param_1 + 4) * fVar15 + *(float *)param_1 * *pfVar6 < auVar25._0_4_) {
          iVar14 = iVar14 + 1;
          *(float *)(param_2 + 0x10) = *pfVar6 + *(float *)(param_2 + 0x10);
          *(float *)(param_2 + 0x14) = fVar15 + *(float *)(param_2 + 0x14);
          *(float *)(param_2 + 0x18) = fVar16 + *(float *)(param_2 + 0x18);
          *(float *)(param_2 + 0x1c) = fVar18 + *(float *)(param_2 + 0x1c);
          pfVar6 = (float *)((long)local_f8 + lVar11 * 4 + 0x10);
          fVar15 = pfVar6[1];
          fVar16 = pfVar6[2];
          fVar18 = pfVar6[3];
          *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) + *pfVar6;
          *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) + fVar15;
          *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) + fVar16;
          *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) + fVar18;
        }
      }
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != ((ulong)(local_38 - 1) + 1) * 0x10);
    if (iVar14 != 0) {
      fVar15 = *(float *)(param_2 + 0x10);
      fVar16 = *(float *)(param_2 + 0x14);
      fVar18 = *(float *)(param_2 + 0x18);
      fVar20 = fVar15 * fVar15;
      fVar19 = fVar16 * fVar16;
      fVar23 = fVar18 * fVar18;
      fVar17 = fVar23 + fVar19 + fVar20;
      fVar21 = fVar23 + fVar19 + fVar20;
      fVar24 = fVar23 + fVar19 + fVar20;
      fVar23 = fVar23 + fVar19 + fVar20;
      auVar4._4_4_ = fVar21;
      auVar4._0_4_ = fVar17;
      auVar4._8_4_ = fVar24;
      auVar4._12_4_ = fVar23;
      auVar26 = rsqrtps(auVar25,auVar4);
      fVar19 = auVar26._0_4_;
      fVar27 = auVar26._4_4_;
      fVar28 = auVar26._8_4_;
      fVar29 = auVar26._12_4_;
      fVar20 = (float)iVar14;
      auVar22._0_4_ =
           (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar19 * fVar19)
                        )) * fVar15;
      auVar22._4_4_ =
           (float)(~-(uint)(fVar21 <= 0.0) &
                  (uint)(fVar27 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar27 * fVar27)
                        )) * fVar16;
      auVar22._8_4_ =
           (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar28 * fVar28)
                        )) * fVar18;
      auVar22._12_4_ =
           (float)(~-(uint)(fVar23 <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar29 * fVar29)
                        )) * *(float *)(param_2 + 0x1c);
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar22;
      auVar5._4_4_ = fVar20;
      auVar5._0_4_ = fVar20;
      auVar5._8_4_ = fVar20;
      auVar5._12_4_ = fVar20;
      auVar26 = rcpps(auVar22,auVar5);
      *(float *)(param_2 + 0x20) =
           ((float)0x40000000 - fVar20 * auVar26._0_4_) * auVar26._0_4_ * *(float *)(param_2 + 0x20)
      ;
      *(float *)(param_2 + 0x24) =
           ((float)0x40000000 - fVar20 * auVar26._4_4_) * auVar26._4_4_ * *(float *)(param_2 + 0x24)
      ;
      *(float *)(param_2 + 0x28) =
           ((float)0x40000000 - fVar20 * auVar26._8_4_) * auVar26._8_4_ * *(float *)(param_2 + 0x28)
      ;
      *(float *)(param_2 + 0x2c) =
           ((float)0x40000000 - fVar20 * auVar26._12_4_) * auVar26._12_4_ *
           *(float *)(param_2 + 0x2c);
      goto LAB_0131b470;
    }
  }
  *param_2 = (hkpSurfaceInfoDeprecated)0x0;
LAB_0131b470:
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar11 + 8);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar11 + 8) = puVar1 + 2;
  }
  iVar14 = 0;
  if (local_d8 != local_c8) {
    iVar14 = local_d0;
  }
  uVar10 = local_c0 * 0x10 + 0x7f & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar10) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar10 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar2 + 0x28))) {
    local_d0 = iVar14;
    hkLifoAllocator::slowBlockFree(phVar2,local_c8,uVar10);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
  }
  local_cc = 0x80000000;
  local_d8 = (void *)0x0;
  uVar10 = 0;
  if (local_f8 != local_e8) {
    uVar10 = local_f0;
  }
  uVar13 = local_e0 * 0x40 + 0x7f & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar13 + (long)local_e8)) ||
     (local_e8 == *(void **)(phVar2 + 0x28))) {
    local_f0 = uVar10;
    hkLifoAllocator::slowBlockFree(phVar2,local_e8,uVar13);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_e8;
  }
  local_f0 = 0;
  if (-1 < (int)local_ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec << 6);
  }
  return;
}

