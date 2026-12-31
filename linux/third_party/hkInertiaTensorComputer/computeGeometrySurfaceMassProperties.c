// hkInertiaTensorComputer::computeGeometrySurfaceMassProperties(hkGeometry const*, float, hkBool, float, hkMassProperties&)  Linux 0x13ae7f0

/* hkInertiaTensorComputer::computeGeometrySurfaceMassProperties(hkGeometry const*, float, hkBool,
   float, hkMassProperties&) */

undefined4
hkInertiaTensorComputer::computeGeometrySurfaceMassProperties
          (float param_2,float param_2_00,long param_1,char param_4,long param_5)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar11;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fStack_110;
  float fStack_10c;
  undefined4 local_108;
  undefined1 local_f8 [8];
  float fStack_f0;
  float fStack_ec;
  hkMatrix3f *local_e0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  long local_a8;
  int local_a0;
  int local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  auVar13 = ZEXT816(0);
  if ((param_2_00 <= 0.0) || (param_2 <= 0.0)) {
    local_108 = 1;
  }
  else {
    *(undefined1 (*) [16])(param_5 + 0x20) = auVar13;
    *(undefined1 (*) [16])(param_5 + 0x30) = auVar13;
    *(undefined1 (*) [16])(param_5 + 0x40) = auVar13;
    *(undefined1 (*) [16])(param_5 + 0x10) = auVar13;
    local_a8 = 0;
    iVar8 = *(int *)(param_1 + 0x28);
    local_a0 = 0;
    local_9c = -0x80000000;
    iVar5 = iVar8;
    local_b8 = param_2_00;
    fStack_b4 = param_2_00;
    fStack_b0 = param_2_00;
    fStack_ac = param_2_00;
    if (param_4 == '\0') {
      auVar12._0_4_ = (float)iVar8;
      auVar12._4_4_ = auVar12._0_4_;
      auVar12._8_4_ = auVar12._0_4_;
      auVar12._12_4_ = auVar12._0_4_;
      _local_f8 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar12);
    }
    else {
      fVar26 = 0.0;
      if (iVar8 < 1) {
        fVar25 = 0.0;
        fStack_110 = 0.0;
        fStack_10c = 0.0;
      }
      else {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar8,0x10);
        fVar25 = 0.0;
        fStack_110 = 0.0;
        fStack_10c = 0.0;
        auVar13._8_4_ = 0x3727c5ac;
        auVar13._0_8_ = 0x3727c5ac3727c5ac;
        auVar13._12_4_ = 0x3727c5ac;
        if (*(int *)(param_1 + 0x28) < 1) {
          iVar5 = *(int *)(param_1 + 0x28);
        }
        else {
          lVar10 = 0;
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            lVar3 = *(long *)(param_1 + 0x10);
            piVar6 = (int *)(*(long *)(param_1 + 0x20) + lVar10);
            pfVar7 = (float *)(lVar3 + (long)piVar6[1] * 0x10);
            pfVar1 = (float *)(lVar3 + (long)piVar6[2] * 0x10);
            pfVar2 = (float *)(lVar3 + (long)*piVar6 * 0x10);
            fVar20 = *pfVar1 - *pfVar7;
            fVar22 = pfVar1[1] - pfVar7[1];
            fVar23 = pfVar1[2] - pfVar7[2];
            fVar15 = *pfVar2 - *pfVar7;
            fVar18 = pfVar2[1] - pfVar7[1];
            fVar19 = pfVar2[2] - pfVar7[2];
            fVar11 = fVar18 * fVar20 - fVar22 * fVar15;
            fVar18 = fVar19 * fVar22 - fVar23 * fVar18;
            fVar15 = fVar15 * fVar23 - fVar20 * fVar19;
            fVar18 = fVar18 * fVar18;
            fVar15 = fVar15 * fVar15;
            fVar11 = fVar11 * fVar11;
            auVar17._0_4_ = fVar11 + fVar15 + fVar18;
            auVar17._4_4_ = fVar11 + fVar15 + fVar18;
            auVar17._8_4_ = fVar11 + fVar15 + fVar18;
            auVar17._12_4_ = fVar11 + fVar15 + fVar18;
            auVar14 = sqrtps(auVar17,auVar17);
            auVar16._0_4_ = ~-(uint)(auVar17._0_4_ <= 0.0) & auVar14._0_4_;
            auVar16._4_4_ = ~-(uint)(auVar17._4_4_ <= 0.0) & auVar14._4_4_;
            auVar16._8_4_ = ~-(uint)(auVar17._8_4_ <= 0.0) & auVar14._8_4_;
            auVar16._12_4_ = ~-(uint)(auVar17._12_4_ <= 0.0) & auVar14._12_4_;
            auVar17 = maxps(auVar16,auVar13);
            *(undefined1 (*) [16])(local_a8 + lVar10) = auVar17;
            pfVar7 = (float *)(local_a8 + lVar10);
            *pfVar7 = *pfVar7 * (float)0x3f000000;
            pfVar7[1] = pfVar7[1] * (float)0x3f000000;
            pfVar7[2] = pfVar7[2] * (float)0x3f000000;
            pfVar7[3] = pfVar7[3] * (float)0x3f000000;
            pfVar7 = (float *)(local_a8 + lVar10);
            fVar25 = fVar25 + *pfVar7;
            fVar26 = fVar26 + pfVar7[1];
            fStack_110 = fStack_110 + pfVar7[2];
            fStack_10c = fStack_10c + pfVar7[3];
            lVar10 = lVar10 + 0x10;
            iVar5 = *(int *)(param_1 + 0x28);
          } while (iVar9 < *(int *)(param_1 + 0x28));
        }
      }
      auVar14._4_4_ = fVar26;
      auVar14._0_4_ = fVar25;
      auVar14._8_4_ = fStack_110;
      auVar14._12_4_ = fStack_10c;
      _local_f8 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar14);
      local_a0 = iVar8;
    }
    auVar13 = (undefined1  [16])g_vectorfConstants._48_16_;
    if (0 < iVar5) {
      lVar10 = 0;
      iVar8 = 0;
      uVar21 = 0;
      uVar24 = 0;
      do {
        local_e0 = (hkMatrix3f *)(param_5 + 0x20);
        lVar3 = *(long *)(param_1 + 0x10);
        local_98 = (float)local_f8._0_4_ * local_b8;
        fStack_94 = (float)local_f8._4_4_ * fStack_b4;
        fStack_90 = fStack_f0 * fStack_b0;
        fStack_8c = fStack_ec * fStack_ac;
        piVar6 = (int *)(*(long *)(param_1 + 0x20) + lVar10);
        if (param_4 != '\0') {
          pfVar7 = (float *)(local_a8 + lVar10);
          local_98 = local_98 * *pfVar7;
          fStack_94 = fStack_94 * pfVar7[1];
          fStack_90 = fStack_90 * pfVar7[2];
          fStack_8c = fStack_8c * pfVar7[3];
        }
        local_88 = 0;
        local_84 = 0;
        local_78 = uVar21;
        uStack_70 = uVar24;
        local_68 = uVar21;
        uStack_60 = uVar24;
        local_58 = uVar21;
        uStack_50 = uVar24;
        local_48 = uVar21;
        uStack_40 = uVar24;
        iVar5 = computeTriangleSurfaceMassProperties
                          ((hkVector4f *)((long)*piVar6 * 0x10 + lVar3),
                           (hkVector4f *)((long)piVar6[1] * 0x10 + lVar3),
                           (hkVector4f *)(lVar3 + (long)piVar6[2] * 0x10),local_98,param_2,
                           (hkMassProperties *)&local_88);
        if (iVar5 != 1) {
          *(float *)(param_5 + 0x10) = local_98 * (float)local_78 + *(float *)(param_5 + 0x10);
          *(float *)(param_5 + 0x14) = fStack_94 * local_78._4_4_ + *(float *)(param_5 + 0x14);
          *(float *)(param_5 + 0x18) = fStack_90 * (float)uStack_70 + *(float *)(param_5 + 0x18);
          *(float *)(param_5 + 0x1c) = fStack_8c * uStack_70._4_4_ + *(float *)(param_5 + 0x1c);
          shiftInertiaFromCom((hkVector4f *)&local_78,(hkSimdFloat32 *)&local_98,
                              (hkMatrix3f *)&local_68);
          hkMatrix3f::add(local_e0,(hkMatrix3f *)&local_68);
        }
        iVar8 = iVar8 + 1;
        lVar10 = lVar10 + 0x10;
      } while (iVar8 < *(int *)(param_1 + 0x28));
    }
    auVar4._4_4_ = fStack_b4;
    auVar4._0_4_ = local_b8;
    auVar4._8_4_ = fStack_b0;
    auVar4._12_4_ = fStack_ac;
    auVar13 = divps(auVar13,auVar4);
    *(float *)(param_5 + 4) = param_2_00;
    *(float *)(param_5 + 0x10) = auVar13._0_4_ * *(float *)(param_5 + 0x10);
    *(float *)(param_5 + 0x14) = auVar13._4_4_ * *(float *)(param_5 + 0x14);
    *(float *)(param_5 + 0x18) = auVar13._8_4_ * *(float *)(param_5 + 0x18);
    *(float *)(param_5 + 0x1c) = auVar13._12_4_ * *(float *)(param_5 + 0x1c);
    shiftInertiaToCom((hkVector4f *)(param_5 + 0x10),(hkSimdFloat32 *)&local_b8,
                      (hkMatrix3f *)(param_5 + 0x20));
    local_108 = 0;
    local_a0 = 0;
    if (-1 < local_9c) {
      local_108 = 0;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 4);
    }
  }
  return local_108;
}

