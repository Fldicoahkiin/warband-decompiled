// hkInertiaTensorComputer::computeTriangleSurfaceMassProperties(hkVector4f const&, hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  Linux 0x13ae010

/* WARNING: Removing unreachable block (ram,0x013ae14e) */
/* WARNING: Removing unreachable block (ram,0x013ae72d) */
/* hkInertiaTensorComputer::computeTriangleSurfaceMassProperties(hkVector4f const&, hkVector4f
   const&, hkVector4f const&, float, float, hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeTriangleSurfaceMassProperties
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,float param_4,float param_5,
          hkMassProperties *param_6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [12];
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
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
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  hkSimdFloat32 local_d8 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_d8._0_8_ = CONCAT44(param_4,param_4);
  local_d8._8_4_ = param_4;
  local_d8._12_4_ = param_4;
  auVar21._8_4_ = param_4;
  auVar21._0_8_ = local_d8._0_8_;
  auVar21._12_4_ = param_4;
  if ((param_4 <= 0.0) || (param_5 < 0.0)) {
    uVar8 = 1;
  }
  else {
    fVar10 = *(float *)param_1;
    fVar11 = *(float *)(param_1 + 4);
    fVar12 = *(float *)(param_1 + 8);
    fVar18 = *(float *)(param_1 + 0xc);
    fVar19 = *(float *)param_2;
    fVar20 = *(float *)(param_2 + 4);
    fVar13 = *(float *)(param_2 + 8);
    fVar28 = *(float *)(param_2 + 0xc);
    fVar3 = *(float *)param_3;
    fVar4 = *(float *)(param_3 + 4);
    fVar5 = *(float *)(param_3 + 8);
    fVar17 = *(float *)(param_3 + 0xc);
    fVar14 = (fVar11 - fVar20) * (fVar3 - fVar19) - (fVar4 - fVar20) * (fVar10 - fVar19);
    fVar15 = (fVar12 - fVar13) * (fVar4 - fVar20) - (fVar5 - fVar13) * (fVar11 - fVar20);
    fVar16 = (fVar10 - fVar19) * (fVar5 - fVar13) - (fVar3 - fVar19) * (fVar12 - fVar13);
    fVar22 = fVar15 * fVar15;
    fVar23 = fVar16 * fVar16;
    fVar24 = fVar14 * fVar14;
    auVar26._0_4_ = fVar23 + fVar22;
    auVar26._4_4_ = fVar23 + fVar22;
    auVar26._8_4_ = fVar23 + fVar22;
    auVar26._12_4_ = fVar23 + fVar22;
    fVar22 = fVar24 + auVar26._0_4_;
    fVar23 = fVar24 + auVar26._4_4_;
    fVar25 = fVar24 + auVar26._8_4_;
    fVar24 = fVar24 + auVar26._12_4_;
    auVar27._4_4_ = fVar23;
    auVar27._0_4_ = fVar22;
    auVar27._8_4_ = fVar25;
    auVar27._12_4_ = fVar24;
    auVar27 = sqrtps(auVar26,auVar27);
    fVar29 = (float)(~-(uint)(fVar22 <= 0.0) & auVar27._0_4_);
    if (param_5 < 1e-05) {
      fVar15 = (fVar10 + fVar19 + fVar3) * (float)0x3eaaaaab;
      fVar16 = (fVar11 + fVar20 + fVar4) * (float)0x3eaaaaab;
      fVar22 = (fVar12 + fVar13 + fVar5) * (float)0x3eaaaaab;
      local_c8 = CONCAT44(fVar16,fVar15);
      uStack_c0 = CONCAT44((fVar18 + fVar28 + fVar17) * (float)0x3eaaaaab,fVar22);
      fVar18 = (fVar15 * fVar15 * 9.0 + fVar10 * fVar10 + fVar19 * fVar19 + fVar3 * fVar3) *
               param_4 * 0.083333336;
      fVar28 = (fVar16 * fVar16 * 9.0 + fVar11 * fVar11 + fVar20 * fVar20 + fVar4 * fVar4) *
               param_4 * 0.083333336;
      fVar17 = (fVar22 * fVar22 * 9.0 + fVar12 * fVar12 + fVar13 * fVar13 + fVar5 * fVar5) *
               param_4 * 0.083333336;
      fVar14 = (0.0 - param_4 * 0.083333336) *
               (fVar15 * fVar16 * 9.0 + fVar10 * fVar11 + fVar19 * fVar20 + fVar3 * fVar4);
      fVar10 = (0.0 - param_4 * 0.083333336) *
               (fVar15 * fVar22 * 9.0 + fVar10 * fVar12 + fVar19 * fVar13 + fVar3 * fVar5);
      fVar11 = (0.0 - param_4 * 0.083333336) *
               (fVar16 * fVar22 * 9.0 + fVar11 * fVar12 + fVar20 * fVar13 + fVar4 * fVar5);
      local_b8 = (undefined **)CONCAT44(fVar14,fVar28 + fVar17);
      uStack_b0 = (ulong)(uint)fVar10;
      local_a8 = (float *)CONCAT44(fVar18 + fVar17,fVar14);
      uStack_a0 = (ulong)(uint)fVar11;
      local_98._4_4_ = fVar11;
      local_98._0_4_ = fVar10;
      local_98._8_4_ = fVar18 + fVar28;
      local_98._12_4_ = 0;
      shiftInertiaToCom((hkVector4f *)&local_c8,local_d8,(hkMatrix3f *)&local_b8);
    }
    else if (1e-05 <= fVar29) {
      auVar1._4_4_ = fVar23;
      auVar1._0_4_ = fVar22;
      auVar1._8_4_ = fVar25;
      auVar1._12_4_ = fVar24;
      auVar21 = rsqrtps(auVar21,auVar1);
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      fVar10 = auVar21._0_4_;
      fVar11 = auVar21._4_4_;
      fVar12 = auVar21._8_4_;
      fVar19 = auVar21._12_4_;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_88 = 0;
      local_84 = 0;
      uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffff0001);
      local_a8 = (float *)0x0;
      uStack_a0 = 0x8000000000000000;
      local_98._0_12_ = ZEXT812(0);
      local_98._12_4_ = 0x80000000;
      fVar15 = (float)(~-(uint)(fVar22 <= 0.0) &
                      (uint)(fVar10 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar22 * fVar10 * fVar10))) * fVar15;
      fVar16 = (float)(~-(uint)(fVar23 <= 0.0) &
                      (uint)(fVar11 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar23 * fVar11 * fVar11))) * fVar16;
      fVar14 = (float)(~-(uint)(fVar25 <= 0.0) &
                      (uint)(fVar12 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar25 * fVar12 * fVar12))) * fVar14;
      fVar28 = (float)(~-(uint)(fVar24 <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar24 * fVar19 * fVar19))) *
               ((fVar18 - fVar28) * (fVar17 - fVar28) - (fVar17 - fVar28) * (fVar18 - fVar28));
      local_b8 = &PTR__hkGeometry_0196d230;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,6,0x10);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,6);
      fVar10 = *(float *)(param_1 + 4);
      fVar11 = *(float *)(param_1 + 8);
      fVar12 = *(float *)(param_1 + 0xc);
      fVar18 = param_5 * (float)0x3f000000 * fVar15;
      fVar19 = param_5 * (float)0x3f000000 * fVar16;
      fVar20 = param_5 * (float)0x3f000000 * fVar14;
      fVar13 = param_5 * (float)0x3f000000 * fVar28;
      *local_a8 = *(float *)param_1 + fVar18;
      local_a8[1] = fVar10 + fVar19;
      local_a8[2] = fVar11 + fVar20;
      local_a8[3] = fVar12 + fVar13;
      fVar10 = *(float *)(param_1 + 4);
      fVar11 = *(float *)(param_1 + 8);
      fVar12 = *(float *)(param_1 + 0xc);
      fVar15 = (0.0 - param_5 * (float)0x3f000000) * fVar15;
      fVar16 = (0.0 - param_5 * (float)0x3f000000) * fVar16;
      fVar14 = (0.0 - param_5 * (float)0x3f000000) * fVar14;
      fVar28 = (0.0 - param_5 * (float)0x3f000000) * fVar28;
      local_a8[4] = *(float *)param_1 + fVar15;
      local_a8[5] = fVar10 + fVar16;
      local_a8[6] = fVar11 + fVar14;
      local_a8[7] = fVar12 + fVar28;
      fVar10 = *(float *)(param_2 + 4);
      fVar11 = *(float *)(param_2 + 8);
      fVar12 = *(float *)(param_2 + 0xc);
      local_a8[8] = *(float *)param_2 + fVar18;
      local_a8[9] = fVar10 + fVar19;
      local_a8[10] = fVar11 + fVar20;
      local_a8[0xb] = fVar12 + fVar13;
      fVar10 = *(float *)(param_2 + 4);
      fVar11 = *(float *)(param_2 + 8);
      fVar12 = *(float *)(param_2 + 0xc);
      local_a8[0xc] = *(float *)param_2 + fVar15;
      local_a8[0xd] = fVar10 + fVar16;
      local_a8[0xe] = fVar11 + fVar14;
      local_a8[0xf] = fVar12 + fVar28;
      fVar10 = *(float *)(param_3 + 4);
      fVar11 = *(float *)(param_3 + 8);
      fVar12 = *(float *)(param_3 + 0xc);
      local_a8[0x10] = fVar18 + *(float *)param_3;
      local_a8[0x11] = fVar19 + fVar10;
      local_a8[0x12] = fVar20 + fVar11;
      local_a8[0x13] = fVar13 + fVar12;
      fVar10 = *(float *)(param_3 + 4);
      fVar11 = *(float *)(param_3 + 8);
      fVar12 = *(float *)(param_3 + 0xc);
      local_a8[0x14] = fVar15 + *(float *)param_3;
      local_a8[0x15] = fVar16 + fVar10;
      local_a8[0x16] = fVar14 + fVar11;
      local_a8[0x17] = fVar28 + fVar12;
      if ((local_98._12_4_ & 0x3fffffff) < 8) {
        uVar2 = (local_98._12_4_ & 0x3fffffff) * 2;
        uVar9 = 8;
        if (7 < uVar2) {
          uVar9 = uVar2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_98,uVar9,0x10);
      }
      local_98._8_4_ = 8;
      *(undefined4 *)local_98._0_8_ = 0;
      *(undefined4 *)(local_98._0_8_ + 4) = 2;
      *(undefined4 *)(local_98._0_8_ + 8) = 4;
      *(undefined4 *)(local_98._0_8_ + 0xc) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x10) = 1;
      *(undefined4 *)(local_98._0_8_ + 0x14) = 5;
      *(undefined4 *)(local_98._0_8_ + 0x18) = 3;
      *(undefined4 *)(local_98._0_8_ + 0x1c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x20) = 0;
      *(undefined4 *)(local_98._0_8_ + 0x24) = 3;
      *(undefined4 *)(local_98._0_8_ + 0x28) = 2;
      *(undefined4 *)(local_98._0_8_ + 0x2c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x30) = 0;
      *(undefined4 *)(local_98._0_8_ + 0x34) = 1;
      *(undefined4 *)(local_98._0_8_ + 0x38) = 3;
      *(undefined4 *)(local_98._0_8_ + 0x3c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x40) = 1;
      *(undefined4 *)(local_98._0_8_ + 0x44) = 0;
      *(undefined4 *)(local_98._0_8_ + 0x48) = 4;
      *(undefined4 *)(local_98._0_8_ + 0x4c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x50) = 1;
      *(undefined4 *)(local_98._0_8_ + 0x54) = 4;
      *(undefined4 *)(local_98._0_8_ + 0x58) = 5;
      *(undefined4 *)(local_98._0_8_ + 0x5c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x60) = 2;
      *(undefined4 *)(local_98._0_8_ + 100) = 5;
      *(undefined4 *)(local_98._0_8_ + 0x68) = 4;
      *(undefined4 *)(local_98._0_8_ + 0x6c) = 0xffffffff;
      *(undefined4 *)(local_98._0_8_ + 0x70) = 2;
      *(undefined4 *)(local_98._0_8_ + 0x74) = 3;
      *(undefined4 *)(local_98._0_8_ + 0x78) = 5;
      *(undefined4 *)(local_98._0_8_ + 0x7c) = 0xffffffff;
      computeGeometryVolumeMassProperties
                ((hkGeometry *)&local_b8,param_4,(hkMassProperties *)&local_88);
      local_b8 = &PTR__hkGeometry_0196d230;
      local_98._8_4_ = 0;
      if (-1 < (int)local_98._12_4_) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_98._0_8_,local_98._12_4_ << 4);
      }
      lVar7 = uStack_a0;
      uVar2 = uStack_a0._4_4_;
      auVar6._8_4_ = 0;
      auVar6._0_8_ = local_98._8_8_;
      local_98._0_12_ = auVar6 << 0x40;
      local_98._12_4_ = 0x80000000;
      uStack_a0 = (ulong)uStack_a0._4_4_ << 0x20;
      if (-1 < lVar7) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_a8,uVar2 << 4);
      }
      local_c8 = local_78;
      uStack_c0 = uStack_70;
      local_b8 = (undefined **)local_68;
      uStack_b0 = uStack_60;
      local_a8 = (float *)local_58;
      uStack_a0 = uStack_50;
      local_98._8_8_ = uStack_40;
      local_98._0_8_ = local_48;
    }
    else {
      fVar10 = (fVar10 + fVar19 + fVar3) * (float)0x3eaaaaab;
      fVar11 = (fVar11 + fVar20 + fVar4) * (float)0x3eaaaaab;
      fVar12 = (fVar12 + fVar13 + fVar5) * (float)0x3eaaaaab;
      local_c8 = CONCAT44(fVar11,fVar10);
      uStack_c0 = CONCAT44((fVar18 + fVar28 + fVar17) * (float)0x3eaaaaab,fVar12);
      fVar18 = (0.0 - param_4) * fVar10 * fVar11;
      fVar19 = (0.0 - param_4) * fVar10 * fVar12;
      fVar20 = (0.0 - param_4) * fVar11 * fVar12;
      local_b8 = (undefined **)CONCAT44(fVar18,(fVar11 * fVar11 + fVar12 * fVar12) * param_4);
      uStack_b0 = (ulong)(uint)fVar19;
      local_98._4_4_ = fVar20;
      local_98._0_4_ = fVar19;
      local_98._8_4_ = (fVar10 * fVar10 + fVar11 * fVar11) * param_4;
      local_98._12_4_ = 0;
      local_a8 = (float *)CONCAT44((fVar10 * fVar10 + fVar12 * fVar12) * param_4,fVar18);
      uStack_a0 = (ulong)(uint)fVar20;
    }
    *(float *)(param_6 + 4) = param_4;
    uVar8 = 0;
    *(undefined ***)(param_6 + 0x20) = local_b8;
    *(ulong *)(param_6 + 0x28) = uStack_b0;
    *(float **)(param_6 + 0x30) = local_a8;
    *(ulong *)(param_6 + 0x38) = uStack_a0;
    *(undefined8 *)(param_6 + 0x40) = local_98._0_8_;
    *(undefined8 *)(param_6 + 0x48) = local_98._8_8_;
    *(undefined8 *)(param_6 + 0x10) = local_c8;
    *(undefined8 *)(param_6 + 0x18) = uStack_c0;
    *(float *)param_6 = fVar29 * 0.5 * param_5;
  }
  return uVar8;
}

