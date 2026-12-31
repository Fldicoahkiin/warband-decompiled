// hkpStaticCompoundShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12ebd20

/* hkpStaticCompoundShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpStaticCompoundShape::castRay
          (hkpStaticCompoundShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2
          )

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkLifoAllocator *phVar4;
  undefined1 auVar5 [16];
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  float fVar22;
  float fVar23;
  undefined8 extraout_XMM1_Qb;
  undefined8 extraout_XMM1_Qb_00;
  undefined8 extraout_XMM1_Qb_01;
  undefined1 auVar21 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulong uStack_140;
  void *local_128;
  undefined4 local_120;
  int local_11c;
  void *local_118;
  int local_110;
  hkpStaticCompoundShape **local_108 [2];
  undefined1 local_f8 [16];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  ulong uStack_d0;
  undefined4 local_c8;
  hkpStaticCompoundShape *local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  hkpShapeRayCastOutput *local_68;
  float local_60;
  int local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSCS::castRay";
    uVar10 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar10;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  uVar10 = *(undefined8 *)param_1;
  local_60 = *(float *)(param_2 + 0x10);
  local_108[0] = local_b8;
  local_48 = -1;
  uVar3 = *(undefined8 *)(param_1 + 8);
  local_40 = 0;
  local_38 = 0;
  local_a8._0_4_ = (float)uVar10;
  local_a8._4_4_ = (float)((ulong)uVar10 >> 0x20);
  uStack_a0._0_4_ = (float)uVar3;
  uStack_a0._4_4_ = (float)((ulong)uVar3 >> 0x20);
  local_88 = *(undefined8 *)(param_1 + 0x20);
  local_98 = (float)*(undefined8 *)(param_1 + 0x10);
  fStack_94 = (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
  fStack_90 = (float)*(undefined8 *)(param_1 + 0x18);
  fStack_8c = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
  local_80 = *(undefined8 *)(param_1 + 0x28);
  local_78 = *(undefined8 *)(param_1 + 0x30);
  local_70 = *(undefined8 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  auVar25 = *(undefined1 (*) [16])param_1;
  _local_98 = CONCAT44((fStack_94 - local_a8._4_4_) * local_60 + local_a8._4_4_,
                       (local_98 - (float)local_a8) * local_60 + (float)local_a8);
  _fStack_90 = CONCAT44((fStack_8c - uStack_a0._4_4_) * local_60 + uStack_a0._4_4_,
                        (fStack_90 - (float)uStack_a0) * local_60 + (float)uStack_a0);
  local_e8 = *(float *)(param_1 + 0x10) - auVar25._0_4_;
  fStack_e4 = *(float *)(param_1 + 0x14) - auVar25._4_4_;
  fStack_e0 = *(float *)(param_1 + 0x18) - auVar25._8_4_;
  local_e8 = (float)(~-(uint)(local_e8 == 0.0) & (uint)local_e8);
  fStack_e4 = (float)(~-(uint)(fStack_e4 == 0.0) & (uint)fStack_e4);
  fStack_e0 = (float)(~-(uint)(fStack_e0 == 0.0) & (uint)fStack_e0);
  fStack_dc = (float)(~-(uint)(local_60 == 0.0) & (uint)local_60);
  auVar24._4_4_ = fStack_e4;
  auVar24._0_4_ = local_e8;
  auVar24._8_4_ = fStack_e0;
  auVar24._12_4_ = fStack_dc;
  auVar24 = rcpps(in_XMM3,auVar24);
  auVar21._4_4_ = -(uint)(0.0 <= fStack_e4);
  auVar21._0_4_ = -(uint)(0.0 <= local_e8);
  auVar21._8_4_ = -(uint)(0.0 <= fStack_e0);
  auVar21._12_4_ = -(uint)(0.0 <= fStack_dc);
  uVar7 = movmskps(0x1445b90,auVar21);
  uStack_140 = (ulong)(~-(uint)(fStack_e0 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_e0 * auVar24._8_4_) * auVar24._8_4_) |
                      -(uint)(fStack_e0 == 0.0) & ((uint)fStack_e0 & 0x80000000 ^ 0x7f7fffee));
  local_c8 = 0xffffffff;
  local_120 = 0;
  local_11c = 0x80000000;
  uStack_d0 = uStack_140 | ((ulong)(uVar7 & 7) | 0x3f000000) << 0x20;
  local_110 = 0x40;
  local_128 = (void *)0x0;
  local_d8 = CONCAT44(~-(uint)(fStack_e4 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_e4 * auVar24._4_4_) * auVar24._4_4_) |
                      -(uint)(fStack_e4 == 0.0) & ((uint)fStack_e4 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_e8 == 0.0) &
                      (uint)(((float)0x40000000 - local_e8 * auVar24._0_4_) * auVar24._0_4_) |
                      -(uint)(local_e8 == 0.0) & ((uint)local_e8 & 0x80000000 ^ 0x7f7fffee));
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_118 = *(void **)(phVar4 + 0x18);
  local_f8 = auVar25;
  local_b8[0] = this;
  local_a8 = uVar10;
  uStack_a0 = uVar3;
  local_68 = param_2;
  if ((*(int *)(phVar4 + 0x10) < 0xc00) || (*(ulong *)(phVar4 + 0x20) < (long)local_118 + 0xc00U)) {
    local_118 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar4,0xc00);
    auVar21._8_8_ = extraout_XMM1_Qb;
    auVar21._0_8_ = extraout_XMM1_Qa;
  }
  else {
    *(ulong *)(phVar4 + 0x18) = (long)local_118 + 0xc00U;
  }
  local_11c = -0x7fffffc0;
  local_128 = local_118;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>>
            ((DefaultTreeStorage6 *)(this + 0x60),(Dynamic *)&local_128,(RayCastWrapper *)local_108)
  ;
  uVar8 = 0;
  if (local_128 != local_118) {
    uVar8 = local_120;
  }
  uVar7 = local_110 * 0x30 + 0x7fU & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar7) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar7 + (long)local_118)) ||
     (local_118 == *(void **)(phVar4 + 0x28))) {
    local_120 = uVar8;
    hkLifoAllocator::slowBlockFree(phVar4,local_118,uVar7);
    auVar21._8_8_ = extraout_XMM1_Qb_00;
    auVar21._0_8_ = extraout_XMM1_Qa_00;
  }
  else {
    *(void **)(phVar4 + 0x18) = local_118;
  }
  local_120 = 0;
  if (-1 < local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c * 0x30);
    auVar21._8_8_ = extraout_XMM1_Qb_01;
    auVar21._0_8_ = extraout_XMM1_Qa_01;
  }
  if (local_68 != (hkpShapeRayCastOutput *)0x0) {
    *(float *)(local_68 + 0x10) = local_60;
    if (-1 < local_48) {
      lVar9 = (long)local_48 * 0x50 + *(long *)(local_b8[0] + 0x30);
      if ((*(uint *)(lVar9 + 0xc) & 2) != 0) {
        if ((*(uint *)(lVar9 + 0xc) & 4) != 0) {
          auVar24 = *(undefined1 (*) [16])(lVar9 + 0x20);
          auVar21 = rcpps(auVar21,auVar24);
          *(float *)local_68 =
               ((float)0x40000000 - auVar24._0_4_ * auVar21._0_4_) * auVar21._0_4_ *
               *(float *)local_68;
          *(float *)(local_68 + 4) =
               ((float)0x40000000 - auVar24._4_4_ * auVar21._4_4_) * auVar21._4_4_ *
               *(float *)(local_68 + 4);
          *(float *)(local_68 + 8) =
               ((float)0x40000000 - auVar24._8_4_ * auVar21._8_4_) * auVar21._8_4_ *
               *(float *)(local_68 + 8);
          *(float *)(local_68 + 0xc) =
               ((float)0x40000000 - auVar24._12_4_ * auVar21._12_4_) * auVar21._12_4_ *
               *(float *)(local_68 + 0xc);
          fVar17 = *(float *)local_68;
          fVar19 = *(float *)(local_68 + 4);
          fVar6 = *(float *)(local_68 + 8);
          fVar12 = fVar17 * fVar17;
          fVar15 = fVar19 * fVar19;
          fVar18 = fVar6 * fVar6;
          fVar13 = fVar18 + fVar15 + fVar12;
          fVar16 = fVar18 + fVar15 + fVar12;
          fVar11 = fVar18 + fVar15 + fVar12;
          fVar18 = fVar18 + fVar15 + fVar12;
          auVar5._4_4_ = fVar16;
          auVar5._0_4_ = fVar13;
          auVar5._8_4_ = fVar11;
          auVar5._12_4_ = fVar18;
          auVar25 = rsqrtps(auVar25,auVar5);
          fVar12 = auVar25._0_4_;
          fVar15 = auVar25._4_4_;
          fVar14 = auVar25._8_4_;
          fVar20 = auVar25._12_4_;
          *(float *)local_68 =
               (float)(~-(uint)(fVar13 <= 0.0) &
                      (uint)(fVar12 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar13 * fVar12 * fVar12))) * fVar17;
          *(float *)(local_68 + 4) =
               (float)(~-(uint)(fVar16 <= 0.0) &
                      (uint)(fVar15 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar16 * fVar15 * fVar15))) * fVar19;
          *(float *)(local_68 + 8) =
               (float)(~-(uint)(fVar11 <= 0.0) &
                      (uint)(fVar14 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar11 * fVar14 * fVar14))) * fVar6;
          *(float *)(local_68 + 0xc) =
               (float)(~-(uint)(fVar18 <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar18 * fVar20 * fVar20))) *
               *(float *)(local_68 + 0xc);
        }
        fVar17 = *(float *)(lVar9 + 0x10);
        fVar19 = *(float *)(lVar9 + 0x14);
        fVar6 = *(float *)(lVar9 + 0x18);
        fVar12 = *(float *)(lVar9 + 0x1c);
        fVar13 = *(float *)local_68;
        fVar15 = *(float *)(local_68 + 4);
        fVar16 = *(float *)(local_68 + 8);
        fVar18 = *(float *)(local_68 + 0xc);
        fVar20 = fVar17 * fVar13;
        fVar22 = fVar19 * fVar15;
        fVar23 = fVar6 * fVar16;
        fVar11 = (fVar12 * fVar12 - (float)0x3f000000) * fVar13 +
                 (fVar23 + fVar22 + fVar20) * fVar17 + (fVar16 * fVar19 - fVar6 * fVar15) * fVar12;
        fVar14 = (fVar12 * fVar12 - (float)0x3f000000) * fVar15 +
                 (fVar23 + fVar22 + fVar20) * fVar19 + (fVar13 * fVar6 - fVar17 * fVar16) * fVar12;
        fVar17 = (fVar12 * fVar12 - (float)0x3f000000) * fVar16 + (fVar23 + fVar22 + fVar20) * fVar6
                 + (fVar15 * fVar17 - fVar19 * fVar13) * fVar12;
        fVar19 = (fVar12 * fVar12 - (float)0x3f000000) * fVar18 +
                 (fVar23 + fVar22 + fVar20) * fVar12 + (fVar18 * fVar12 - fVar12 * fVar18) * fVar12;
        *(float *)local_68 = fVar11 + fVar11;
        *(float *)(local_68 + 4) = fVar14 + fVar14;
        *(float *)(local_68 + 8) = fVar17 + fVar17;
        *(float *)(local_68 + 0xc) = fVar19 + fVar19;
      }
      uVar10 = 1;
      goto LAB_012ec0e2;
    }
  }
  uVar10 = 0;
LAB_012ec0e2:
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return uVar10;
}

