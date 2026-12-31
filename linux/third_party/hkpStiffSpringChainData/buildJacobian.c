// hkpStiffSpringChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1299bb0

/* hkpStiffSpringChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpStiffSpringChainData::buildJacobian
          (hkpStiffSpringChainData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  hkpConstraintQueryIn *phVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  byte bVar14;
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined1 local_168 [16];
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_138;
  undefined4 local_134;
  long local_128;
  long local_120;
  float *local_118;
  float *local_110;
  undefined8 local_e8;
  int *local_c8;
  uint local_c0;
  uint local_bc;
  int local_b8 [34];
  
  bVar14 = 0;
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  local_c8 = local_b8;
  phVar10 = param_1;
  puVar11 = &local_158;
  for (lVar7 = 0x12; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar11 = *(undefined8 *)phVar10;
    phVar10 = phVar10 + (ulong)bVar14 * -0x10 + 8;
    puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
  }
  local_e8 = 0;
  local_bc = 0x80000020;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar7 = *(long *)(param_1 + 0x70);
  iVar2 = *(int *)(lVar7 + 0x78);
  iVar1 = iVar2 + -1;
  local_c0 = 1;
  local_138 = local_150;
  lVar8 = (long)-*(int *)(*(long *)(lVar7 + 0x28) + 0xf0) + *(long *)(param_1 + 0x30);
  local_134 = 0x3f800000;
  local_110 = (float *)(**(long **)(lVar7 + 0x70) + 0x170);
  local_120 = (ulong)*(uint *)(**(long **)(lVar7 + 0x70) + 0xf0) + lVar8;
  local_b8[0] = (int)local_120 - (int)lVar8;
  lVar5 = hkJacobianStiffSpringChainSchema_getJacobians(*(undefined8 *)param_2);
  auVar4 = hkMath::hkSse_floatThree;
  if (0 < iVar1) {
    uVar12 = (ulong)(iVar2 - 2);
    lVar9 = 8;
    lVar13 = lVar5;
    auVar24 = hkMath::hkSse_floatThree;
    do {
      local_128 = local_120;
      local_118 = local_110;
      lVar3 = *(long *)(*(long *)(lVar7 + 0x70) + lVar9);
      local_120 = (ulong)*(uint *)(lVar3 + 0xf0) + lVar8;
      iVar2 = (int)local_120;
      if (local_c0 == (local_bc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,4);
      }
      lVar9 = lVar9 + 8;
      local_c8[(int)local_c0] = iVar2 - (int)lVar8;
      local_110 = (float *)(lVar3 + 0x170);
      local_c0 = local_c0 + 1;
      pfVar6 = (float *)((lVar13 - lVar5) + *(long *)(this + 0x40));
      fVar15 = *pfVar6;
      fVar18 = pfVar6[1];
      fVar19 = pfVar6[2];
      fVar20 = pfVar6[4];
      fVar21 = pfVar6[5];
      fVar22 = pfVar6[6];
      local_188 = fVar15 * *local_118 + fVar18 * local_118[4] + fVar19 * local_118[8] +
                  local_118[0xc];
      fStack_184 = fVar15 * local_118[1] + fVar18 * local_118[5] + fVar19 * local_118[9] +
                   local_118[0xd];
      fStack_180 = fVar15 * local_118[2] + fVar18 * local_118[6] + fVar19 * local_118[10] +
                   local_118[0xe];
      fStack_17c = fVar15 * local_118[3] + fVar18 * local_118[7] + fVar19 * local_118[0xb] +
                   local_118[0xf];
      local_178 = fVar20 * *(float *)(lVar3 + 0x170) + fVar21 * *(float *)(lVar3 + 0x180) +
                  fVar22 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x1a0);
      fStack_174 = fVar20 * *(float *)(lVar3 + 0x174) + fVar21 * *(float *)(lVar3 + 0x184) +
                   fVar22 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x1a4);
      fStack_170 = fVar20 * *(float *)(lVar3 + 0x178) + fVar21 * *(float *)(lVar3 + 0x188) +
                   fVar22 * *(float *)(lVar3 + 0x198) + *(float *)(lVar3 + 0x1a8);
      fStack_16c = fVar20 * *(float *)(lVar3 + 0x17c) + fVar21 * *(float *)(lVar3 + 0x18c) +
                   fVar22 * *(float *)(lVar3 + 0x19c) + *(float *)(lVar3 + 0x1ac);
      fVar20 = local_188 - local_178;
      fVar21 = fStack_184 - fStack_174;
      fVar22 = fStack_180 - fStack_170;
      fVar15 = fVar20 * fVar20;
      fVar18 = fVar21 * fVar21;
      fVar19 = fVar22 * fVar22;
      auVar17._0_4_ = fVar19 + fVar18 + fVar15;
      auVar17._4_4_ = fVar19 + fVar18 + fVar15;
      auVar17._8_4_ = fVar19 + fVar18 + fVar15;
      auVar17._12_4_ = fVar19 + fVar18 + fVar15;
      auVar24 = rsqrtps(auVar24,auVar17);
      fVar15 = auVar24._0_4_;
      fVar18 = auVar24._4_4_;
      fVar19 = auVar24._8_4_;
      fVar23 = auVar24._12_4_;
      local_1d8 = auVar4._0_4_;
      fStack_1d4 = auVar4._4_4_;
      fStack_1d0 = auVar4._8_4_;
      fStack_1cc = auVar4._12_4_;
      auVar24._0_4_ = local_1d8 - auVar17._0_4_ * fVar15 * fVar15;
      auVar24._4_4_ = fStack_1d4 - auVar17._4_4_ * fVar18 * fVar18;
      auVar24._8_4_ = fStack_1d0 - auVar17._8_4_ * fVar19 * fVar19;
      auVar24._12_4_ = fStack_1cc - auVar17._12_4_ * fVar23 * fVar23;
      fVar15 = (float)(~-(uint)(auVar17._0_4_ <= 0.0) & (uint)(fVar15 * 0.5 * auVar24._0_4_));
      fVar18 = (float)(~-(uint)(auVar17._4_4_ <= 0.0) & (uint)(fVar18 * 0.5 * auVar24._4_4_));
      fVar19 = (float)(~-(uint)(auVar17._8_4_ <= 0.0) & (uint)(fVar19 * 0.5 * auVar24._8_4_));
      fVar23 = (float)(~-(uint)(auVar17._12_4_ <= 0.0) & (uint)(fVar23 * 0.5 * auVar24._12_4_));
      auVar16._0_4_ = auVar17._0_4_ * fVar15;
      auVar16._4_4_ = auVar17._4_4_ * fVar18;
      auVar16._8_4_ = auVar17._8_4_ * fVar19;
      auVar16._12_4_ = auVar17._12_4_ * fVar23;
      auVar17 = maxps(auVar16,ZEXT816((ulong)0));
      local_168._0_4_ = (uint)(fVar20 * fVar15) & -(uint)(0.0 < auVar16._0_4_);
      local_168._4_4_ = (uint)(fVar21 * fVar18) & -(uint)(0.0 < auVar16._4_4_);
      local_168._8_4_ = (uint)(fVar22 * fVar19) & -(uint)(0.0 < auVar16._8_4_);
      local_168._12_4_ = (uint)((fStack_17c - fStack_16c) * fVar23) & -(uint)(0.0 < auVar16._12_4_);
      local_168 = local_168 | ZEXT416(~-(uint)(0.0 < auVar16._0_4_) & 0x3f800000);
      hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs_noSchema
                (pfVar6[8] - auVar17._0_4_,&local_188,&local_158,lVar13);
      lVar13 = lVar13 + 0x30;
    } while (lVar9 != uVar12 * 8 + 0x10);
    lVar5 = lVar5 + (uVar12 * 3 + 3) * 0x10;
  }
  hkStiffSpringChainBuildJacobian(iVar1,local_c8,lVar8,lVar5,param_1,param_2);
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 2);
  }
  return;
}

