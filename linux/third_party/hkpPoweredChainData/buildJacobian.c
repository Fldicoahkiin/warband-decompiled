// hkpPoweredChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1293f50

/* hkpPoweredChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpPoweredChainData::buildJacobian
          (hkpPoweredChainData *this,hkpConstraintQueryIn *param_1,hkpConstraintQueryOut *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  hkpConstraintQueryIn *phVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  long local_aa0;
  int *local_a88;
  long local_a58;
  float local_a48;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float local_a38;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  undefined8 local_a28;
  undefined8 uStack_a20;
  float local_a18;
  float fStack_a14;
  float fStack_a10;
  float fStack_a0c;
  int local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  float local_9f8;
  undefined4 local_9f4;
  float local_9f0;
  float local_9ec;
  undefined4 local_9e8;
  undefined4 local_9e4;
  undefined1 local_9d8 [8];
  undefined8 *local_9d0;
  undefined8 local_9c8;
  float local_9c0;
  float local_9bc;
  int local_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  int local_9a8;
  undefined4 uStack_9a4;
  undefined4 uStack_9a0;
  undefined4 uStack_99c;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined1 *local_988;
  undefined4 local_980;
  long local_978;
  long local_970;
  undefined8 local_968;
  float local_960;
  float local_948;
  undefined4 local_944;
  long local_938;
  long local_930;
  hkRotationf *local_928;
  hkRotationf *local_920;
  undefined8 local_8f8;
  undefined1 *local_8d8;
  uint local_8d0;
  uint local_8cc;
  undefined1 local_8c8 [128];
  undefined1 *local_848;
  int local_840;
  int local_83c;
  undefined1 local_838 [2056];
  
  bVar17 = 0;
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  local_8d0 = 0;
  local_8cc = 0x80000020;
  lVar7 = *(long *)(param_2 + 8);
  local_840 = 0;
  local_83c = -0x7fffffe0;
  phVar13 = param_1;
  puVar14 = &local_968;
  for (lVar8 = 0x12; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar14 = *(undefined8 *)phVar13;
    phVar13 = phVar13 + (ulong)bVar17 * -0x10 + 8;
    puVar14 = puVar14 + (ulong)bVar17 * -2 + 1;
  }
  local_8f8 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar8 = *(long *)(param_1 + 0x70);
  iVar3 = *(int *)(lVar8 + 0x78);
  iVar1 = iVar3 + -1;
  lVar5 = (long)-*(int *)(*(long *)(lVar8 + 0x28) + 0xf0) + *(long *)(param_1 + 0x30);
  local_848 = local_838;
  local_8d8 = local_8c8;
  if (0x20 < iVar1) {
    iVar9 = 0x40;
    if (0x3f < iVar1) {
      iVar9 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_848,iVar9,0x40);
  }
  local_920 = (hkRotationf *)(**(long **)(lVar8 + 0x70) + 0x170);
  local_930 = (ulong)*(uint *)(**(long **)(lVar8 + 0x70) + 0xf0) + lVar5;
  *(int *)(local_8d8 + (long)(int)local_8d0 * 4) = (int)local_930 - (int)lVar5;
  local_8d0 = local_8d0 + 1;
  local_944 = 0x3f800000;
  local_948 = local_960;
  local_840 = iVar1;
  local_aa0 = hkJacobianPoweredChainSchema_getLinearJacobians(*(undefined8 *)param_2);
  local_a58 = hkJacobianPoweredChainSchema_getAngularJacobians(*(undefined8 *)param_2,iVar1);
  if (iVar1 < 1) {
    local_978 = *(long *)(*(long *)(lVar8 + 0x60) + 0x38) + (long)(*(int *)(this + 0x48) * 6) * 8;
  }
  else {
    lVar12 = (ulong)(iVar3 - 2) + 1;
    lVar16 = 0;
    lVar11 = local_a58;
    lVar15 = 0;
    do {
      local_938 = local_930;
      local_928 = local_920;
      lVar2 = lVar15 + 8;
      lVar6 = *(long *)(*(long *)(lVar8 + 0x70) + 8 + lVar15);
      local_930 = (ulong)*(uint *)(lVar6 + 0xf0) + lVar5;
      iVar3 = (int)local_930;
      if (local_8d0 == (local_8cc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_8d8,4);
      }
      *(int *)(local_8d8 + (long)(int)local_8d0 * 4) = iVar3 - (int)lVar5;
      local_920 = (hkRotationf *)(lVar6 + 0x170);
      lVar4 = lVar16 * 2;
      local_8d0 = local_8d0 + 1;
      pfVar10 = (float *)(*(long *)(this + 0x40) + lVar4);
      fVar20 = *pfVar10;
      fVar23 = pfVar10[1];
      fVar26 = pfVar10[2];
      fVar27 = pfVar10[4];
      fVar19 = pfVar10[5];
      fVar22 = pfVar10[6];
      local_a48 = fVar20 * *(float *)local_928 + fVar23 * *(float *)(local_928 + 0x10) +
                  fVar26 * *(float *)(local_928 + 0x20) + *(float *)(local_928 + 0x30);
      fStack_a44 = fVar20 * *(float *)(local_928 + 4) + fVar23 * *(float *)(local_928 + 0x14) +
                   fVar26 * *(float *)(local_928 + 0x24) + *(float *)(local_928 + 0x34);
      fStack_a40 = fVar20 * *(float *)(local_928 + 8) + fVar23 * *(float *)(local_928 + 0x18) +
                   fVar26 * *(float *)(local_928 + 0x28) + *(float *)(local_928 + 0x38);
      fStack_a3c = fVar20 * *(float *)(local_928 + 0xc) + fVar23 * *(float *)(local_928 + 0x1c) +
                   fVar26 * *(float *)(local_928 + 0x2c) + *(float *)(local_928 + 0x3c);
      local_a38 = fVar27 * *(float *)(lVar6 + 0x170) + fVar19 * *(float *)(lVar6 + 0x180) +
                  fVar22 * *(float *)(lVar6 + 400) + *(float *)(lVar6 + 0x1a0);
      fStack_a34 = fVar27 * *(float *)(lVar6 + 0x174) + fVar19 * *(float *)(lVar6 + 0x184) +
                   fVar22 * *(float *)(lVar6 + 0x194) + *(float *)(lVar6 + 0x1a4);
      fStack_a30 = fVar27 * *(float *)(lVar6 + 0x178) + fVar19 * *(float *)(lVar6 + 0x188) +
                   fVar22 * *(float *)(lVar6 + 0x198) + *(float *)(lVar6 + 0x1a8);
      fStack_a2c = fVar27 * *(float *)(lVar6 + 0x17c) + fVar19 * *(float *)(lVar6 + 0x18c) +
                   fVar22 * *(float *)(lVar6 + 0x19c) + *(float *)(lVar6 + 0x1ac);
      hkStabilizedBallSocketConstraintBuildJacobian_noSchema
                (*(undefined4 *)(this + 0x68),&local_a48,&local_a38,&local_968,local_aa0);
      local_aa0 = local_aa0 + 0x90;
      hkQuaternionf::set((hkQuaternionf *)&local_a28,local_928);
      hkQuaternionf::set((hkQuaternionf *)&local_a18,local_920);
      lVar6 = *(long *)(this + 0x40) + lVar4;
      if (*(char *)(lVar6 + 0x58) == '\0') {
        fVar20 = local_a18;
        fVar23 = fStack_a14;
        fVar26 = fStack_a10;
        fVar27 = fStack_a0c;
      }
      else {
        fVar20 = (float)local_a28;
        fVar23 = local_a28._4_4_;
        fVar26 = (float)uStack_a20;
        fVar27 = uStack_a20._4_4_;
        local_a28 = CONCAT44(fStack_a14,local_a18);
        uStack_a20 = CONCAT44(fStack_a0c,fStack_a10);
      }
      fVar19 = *(float *)(lVar6 + 0x30);
      fVar22 = *(float *)(lVar6 + 0x34);
      fVar25 = *(float *)(lVar6 + 0x38);
      fVar28 = *(float *)(lVar6 + 0x3c);
      pfVar10 = (float *)(((long)*(int *)(this + 0x48) + 3U & 0xfffffffffffffffc) +
                          lVar7 + (long)(*(int *)(this + 0x48) * 6) * 8 + lVar15 * 2);
      local_a18 = (fVar25 * fVar23 - fVar26 * fVar22) + fVar27 * fVar19 + fVar28 * fVar20;
      fStack_a14 = (fVar19 * fVar26 - fVar20 * fVar25) + fVar27 * fVar22 + fVar28 * fVar23;
      fStack_a10 = (fVar22 * fVar20 - fVar23 * fVar19) + fVar27 * fVar25 + fVar28 * fVar26;
      fStack_a0c = fVar28 * fVar27 - (fVar25 * fVar26 + fVar22 * fVar23 + fVar19 * fVar20);
      fVar20 = *pfVar10;
      fVar23 = pfVar10[1];
      fVar26 = pfVar10[2];
      fVar27 = pfVar10[3];
      if (fVar27 * fVar27 + fVar23 * fVar23 + fVar26 * fVar26 + fVar20 * fVar20 == 0.0) {
        fVar19 = *(float *)(lVar6 + 0x20);
        fVar22 = *(float *)(lVar6 + 0x24);
        fVar25 = *(float *)(lVar6 + 0x28);
        fVar28 = *(float *)(lVar6 + 0x2c);
        fVar20 = fVar19;
        fVar23 = fVar22;
        fVar26 = fVar25;
        fVar27 = fVar28;
      }
      else {
        fVar19 = *(float *)(lVar6 + 0x20);
        fVar22 = *(float *)(lVar6 + 0x24);
        fVar25 = *(float *)(lVar6 + 0x28);
        fVar28 = *(float *)(lVar6 + 0x2c);
      }
      *pfVar10 = fVar19;
      pfVar10[1] = fVar22;
      pfVar10[2] = fVar25;
      pfVar10[3] = fVar28;
      fVar18 = (fVar25 * local_a28._4_4_ - fVar22 * (float)uStack_a20) + uStack_a20._4_4_ * fVar19 +
               fVar28 * (float)local_a28;
      fVar21 = (fVar19 * (float)uStack_a20 - fVar25 * (float)local_a28) + uStack_a20._4_4_ * fVar22
               + fVar28 * local_a28._4_4_;
      fVar24 = (fVar22 * (float)local_a28 - fVar19 * local_a28._4_4_) + uStack_a20._4_4_ * fVar25 +
               fVar28 * (float)uStack_a20;
      fVar34 = fVar28 * uStack_a20._4_4_ -
               ((float)uStack_a20 * fVar25 + local_a28._4_4_ * fVar22 + (float)local_a28 * fVar19);
      fVar19 = (fVar26 * local_a28._4_4_ - (float)uStack_a20 * fVar23) + uStack_a20._4_4_ * fVar20 +
               fVar27 * (float)local_a28;
      fVar22 = (fVar20 * (float)uStack_a20 - (float)local_a28 * fVar26) + uStack_a20._4_4_ * fVar23
               + fVar27 * local_a28._4_4_;
      fVar25 = (fVar23 * (float)local_a28 - local_a28._4_4_ * fVar20) + uStack_a20._4_4_ * fVar26 +
               fVar27 * (float)uStack_a20;
      fVar35 = uStack_a20._4_4_ * fVar27 -
               (fVar26 * (float)uStack_a20 + fVar23 * local_a28._4_4_ + fVar20 * (float)local_a28);
      fVar20 = ((fVar24 * fStack_a14 - fVar21 * fStack_a10) + fVar34 * local_a18) -
               fStack_a0c * fVar18;
      fVar23 = ((fVar18 * fStack_a10 - fVar24 * local_a18) + fVar34 * fStack_a14) -
               fStack_a0c * fVar21;
      fVar26 = ((fVar21 * local_a18 - fVar18 * fStack_a14) + fVar34 * fStack_a10) -
               fStack_a0c * fVar24;
      fVar27 = fVar24 * fStack_a10 + fVar18 * local_a18;
      fVar29 = fVar34 * fStack_a0c + fVar21 * fStack_a14;
      fVar32 = fStack_a10 * fVar25 + local_a18 * fVar19;
      fVar33 = fStack_a0c * fVar35 + fStack_a14 * fVar22;
      fVar28 = ((fVar25 * fStack_a14 - fStack_a10 * fVar22) + fVar35 * local_a18) -
               fStack_a0c * fVar19;
      fVar30 = ((fVar19 * fStack_a10 - local_a18 * fVar25) + fVar35 * fStack_a14) -
               fStack_a0c * fVar22;
      fVar31 = ((fVar22 * local_a18 - fStack_a14 * fVar19) + fVar35 * fStack_a10) -
               fStack_a0c * fVar25;
      fVar28 = (float)((uint)(fVar28 + fVar28) ^ (uint)(fVar33 + fVar32) & 0x80000000);
      fVar30 = (float)((uint)(fVar30 + fVar30) ^ (uint)(fVar32 + fVar33) & 0x80000000);
      fVar19 = (float)((uint)(fVar31 + fVar31) ^
                      (uint)(fStack_a14 * fVar22 + fStack_a0c * fVar35 +
                            local_a18 * fVar19 + fStack_a10 * fVar25) & 0x80000000);
      fVar20 = (float)((uint)(fVar20 + fVar20) ^ (uint)(fVar29 + fVar27) & 0x80000000) - fVar28;
      fVar23 = (float)((uint)(fVar23 + fVar23) ^ (uint)(fVar27 + fVar29) & 0x80000000) - fVar30;
      fVar26 = (float)((uint)(fVar26 + fVar26) ^
                      (uint)(fVar21 * fStack_a14 + fVar34 * fStack_a0c +
                            fVar18 * local_a18 + fVar24 * fStack_a10) & 0x80000000) - fVar19;
      if (*(char *)(*(long *)(this + 0x40) + 0x58 + lVar4) != '\0') {
        fVar20 = -fVar20;
        fVar23 = -fVar23;
        fVar26 = -fVar26;
        fVar28 = -fVar28;
        fVar30 = -fVar30;
        fVar19 = -fVar19;
      }
      hkRotationf::set((hkRotationf *)&local_9b8,(hkQuaternionf *)&local_a18);
      local_a08 = local_9b8;
      uStack_a04 = uStack_9b4;
      uStack_a00 = uStack_9b0;
      uStack_9fc = uStack_9ac;
      lVar6 = (**(code **)(*(long *)this + 0xa8))
                        (this,*(undefined8 *)(*(long *)(lVar8 + 0x60) + 0x38));
      local_9c8 = 0;
      hk1dAngularVelocityMotorBeginJacobian(&local_a08,&local_968,lVar11,local_9d8);
      local_9d0 = &local_968;
      local_9c8 = *(undefined8 *)(lVar6 + 0x18 + lVar16);
      local_9c0 = fVar20;
      local_9bc = fVar28;
      hkCalcMotorData(*(undefined8 *)(*(long *)(this + 0x40) + 0x40 + lVar4),local_9d8,&local_9f8);
      lVar15 = lVar15 * 8;
      *(float *)(local_848 + lVar15 + 4) = local_968._4_4_ * local_9f0;
      *(float *)(local_848 + lVar15 + 8) = local_968._4_4_ * local_9ec;
      *(undefined4 *)(local_848 + lVar15 + 0xc) = local_9f4;
      *(undefined4 *)(local_848 + lVar15 + 0x10) = local_9e8;
      *(undefined4 *)(local_848 + lVar15 + 0x14) = local_9e4;
      *(float *)(lVar11 + 0x1c) = local_960 * local_9f8;
      local_a08 = local_9a8;
      uStack_a04 = uStack_9a4;
      uStack_a00 = uStack_9a0;
      uStack_9fc = uStack_99c;
      lVar6 = (**(code **)(*(long *)this + 0xa8))
                        (this,*(undefined8 *)(*(long *)(lVar8 + 0x60) + 0x38));
      local_9c8 = 0;
      hk1dAngularVelocityMotorBeginJacobian(&local_a08,&local_968,lVar11 + 0x20,local_9d8);
      local_9d0 = &local_968;
      local_9c8 = *(undefined8 *)(lVar6 + 0x20 + lVar16);
      local_9c0 = fVar23;
      local_9bc = fVar30;
      hkCalcMotorData(*(undefined8 *)(*(long *)(this + 0x40) + 0x48 + lVar4),local_9d8,&local_9f8);
      *(float *)(local_848 + lVar15 + 0x18) = local_9f0 * local_968._4_4_;
      *(float *)(local_848 + lVar15 + 0x1c) = local_968._4_4_ * local_9ec;
      *(undefined4 *)(local_848 + lVar15 + 0x20) = local_9f4;
      *(undefined4 *)(local_848 + lVar15 + 0x24) = local_9e8;
      *(undefined4 *)(local_848 + lVar15 + 0x28) = local_9e4;
      *(float *)(lVar11 + 0x3c) = local_960 * local_9f8;
      local_a08 = (int)local_998;
      uStack_a04 = local_998._4_4_;
      uStack_a00 = (undefined4)uStack_990;
      uStack_9fc = uStack_990._4_4_;
      lVar6 = (**(code **)(*(long *)this + 0xa8))
                        (this,*(undefined8 *)(*(long *)(lVar8 + 0x60) + 0x38));
      local_9c8 = 0;
      hk1dAngularVelocityMotorBeginJacobian(&local_a08,&local_968,lVar11 + 0x40,local_9d8);
      local_9d0 = &local_968;
      local_9c8 = *(undefined8 *)(lVar6 + 0x28 + lVar16);
      lVar16 = lVar16 + 0x30;
      local_9c0 = fVar26;
      local_9bc = fVar19;
      hkCalcMotorData(*(undefined8 *)(*(long *)(this + 0x40) + 0x50 + lVar4),local_9d8,&local_9f8);
      *(float *)(local_848 + lVar15 + 0x2c) = local_9f0 * local_968._4_4_;
      *(float *)(local_848 + lVar15 + 0x30) = local_968._4_4_ * local_9ec;
      *(undefined4 *)(local_848 + lVar15 + 0x34) = local_9f4;
      *(undefined4 *)(local_848 + lVar15 + 0x38) = local_9e8;
      *(undefined4 *)(local_848 + lVar15 + 0x3c) = local_9e4;
      *(float *)(lVar11 + 0x5c) = local_960 * local_9f8;
      lVar11 = lVar11 + 0x60;
      lVar15 = lVar2;
    } while (lVar12 * 8 != lVar2);
    local_a58 = local_a58 + lVar12 * 0x60;
    local_978 = *(long *)(*(long *)(lVar8 + 0x60) + 0x38) + (long)(*(int *)(this + 0x48) * 6) * 8;
    lVar7 = 0;
    while( true ) {
      local_848[lVar7 * 0x40] = *(undefined1 *)(lVar7 + local_978);
      if (iVar1 <= (int)(lVar7 + 1)) break;
      lVar7 = lVar7 + 1;
    }
  }
  local_a88 = &local_9b8;
  uStack_9b4 = *(undefined4 *)(this + 0x50);
  local_980 = 0;
  uStack_9b0 = *(undefined4 *)(this + 0x54);
  local_998 = local_8d8;
  uStack_9ac = *(undefined4 *)(this + 0x58);
  local_9a8 = *(int *)(this + 0x5c);
  uStack_9a4 = *(undefined4 *)(this + 0x60);
  local_988 = local_848;
  uStack_9a0 = *(undefined4 *)(this + 100);
  local_970 = local_a58;
  local_9b8 = iVar1;
  uStack_990 = lVar5;
  hkPoweredChainBuildJacobian(local_a88,param_1,param_2);
  local_840 = 0;
  if (-1 < local_83c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_848,local_83c << 6);
  }
  local_8d0 = 0;
  if (-1 < (int)local_8cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_8d8,local_8cc * 4);
  }
  return;
}

