// FUN_013213c0  Linux 0x13213c0

void FUN_013213c0(float param_1,hkpConvexVerticesShape *param_2,hkTransformf *param_3,
                 hkMassProperties *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  hkpConvexVerticesShape *phVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined1 in_XMM5 [16];
  undefined1 auVar23 [16];
  float fVar25;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float local_318 [2];
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  float local_2d8;
  float local_2d4;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288 [2];
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 *local_238;
  undefined4 local_230;
  int local_22c;
  undefined4 local_218;
  undefined4 local_214;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float local_184;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  long lStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_2d8 = 0.0;
  local_2d4 = 0.0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  switch(param_2[0xc]) {
  case (hkpConvexVerticesShape)0x0:
    hkInertiaTensorComputer::computeSphereVolumeMassProperties
              (*(float *)(param_2 + 0x18),1.0,(hkMassProperties *)&local_2d8);
    break;
  case (hkpConvexVerticesShape)0x1:
    fVar16 = *(float *)(param_2 + 0x18);
    fVar20 = *(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x30);
    fVar21 = *(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x34);
    fVar22 = *(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x38);
    fVar17 = fVar20 * fVar20;
    fVar19 = fVar21 * fVar21;
    fVar14 = fVar22 * fVar22;
    fVar18 = fVar14 + fVar19 + fVar17;
    fVar13 = fVar14 + fVar19 + fVar17;
    fVar15 = fVar14 + fVar19 + fVar17;
    fVar14 = fVar14 + fVar19 + fVar17;
    auVar6._4_4_ = fVar13;
    auVar6._0_4_ = fVar18;
    auVar6._8_4_ = fVar15;
    auVar6._12_4_ = fVar14;
    auVar23 = rsqrtps(in_XMM5,auVar6);
    fVar17 = auVar23._0_4_;
    fVar19 = auVar23._4_4_;
    fVar24 = auVar23._8_4_;
    fVar25 = auVar23._12_4_;
    fVar17 = fVar16 * (float)(~-(uint)(fVar18 <= 0.0) &
                             (uint)(fVar17 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar18 * fVar17 * fVar17))) * fVar20;
    fVar18 = fVar16 * (float)(~-(uint)(fVar13 <= 0.0) &
                             (uint)(fVar19 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar13 * fVar19 * fVar19))) * fVar21;
    fVar19 = fVar16 * (float)(~-(uint)(fVar15 <= 0.0) &
                             (uint)(fVar24 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar15 * fVar24 * fVar24))) * fVar22;
    fVar16 = fVar16 * (float)(~-(uint)(fVar14 <= 0.0) &
                             (uint)(fVar25 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar14 * fVar25 * fVar25))) *
                      (*(float *)(param_2 + 0x4c) - *(float *)(param_2 + 0x3c));
    local_318[1] = *(float *)(param_2 + 0x34) - fVar18;
    local_318[0] = *(float *)(param_2 + 0x30) - fVar17;
    uStack_310 = CONCAT44(*(float *)(param_2 + 0x3c) - fVar16,*(float *)(param_2 + 0x38) - fVar19);
    local_288[1] = fVar18 + *(float *)(param_2 + 0x44);
    local_288[0] = fVar17 + *(float *)(param_2 + 0x40);
    uStack_280 = CONCAT44(fVar16 + *(float *)(param_2 + 0x4c),fVar19 + *(float *)(param_2 + 0x48));
    fVar16 = (float)hkpCylinderShape::getCylinderRadius((hkpCylinderShape *)param_2);
    hkInertiaTensorComputer::computeCylinderVolumeMassProperties
              ((hkVector4f *)local_318,(hkVector4f *)local_288,fVar16 + *(float *)(param_2 + 0x18),
               1.0,(hkMassProperties *)&local_2d8);
    break;
  case (hkpConvexVerticesShape)0x2:
    fVar16 = *(float *)(param_2 + 0x18);
    if (*(float *)(param_2 + 0x18) <= param_1) {
      fVar16 = param_1;
    }
    hkInertiaTensorComputer::computeTriangleSurfaceMassProperties
              ((hkVector4f *)(param_2 + 0x20),(hkVector4f *)(param_2 + 0x30),
               (hkVector4f *)(param_2 + 0x40),1.0,fVar16,(hkMassProperties *)&local_2d8);
    break;
  case (hkpConvexVerticesShape)0x3:
    fVar16 = *(float *)(param_2 + 0x18);
    local_288[1] = fVar16 + *(float *)(param_2 + 0x24);
    local_288[0] = fVar16 + *(float *)(param_2 + 0x20);
    uStack_280 = CONCAT44(*(float *)(param_2 + 0x2c) + 0.0,fVar16 + *(float *)(param_2 + 0x28));
    hkInertiaTensorComputer::computeBoxVolumeMassProperties
              ((hkVector4f *)local_288,1.0,(hkMassProperties *)&local_2d8);
    break;
  case (hkpConvexVerticesShape)0x4:
    hkInertiaTensorComputer::computeCapsuleVolumeMassProperties
              ((hkVector4f *)(param_2 + 0x20),(hkVector4f *)(param_2 + 0x30),
               *(float *)(param_2 + 0x18),1.0,(hkMassProperties *)&local_2d8);
    break;
  case (hkpConvexVerticesShape)0x5:
    local_318[0] = 0.0;
    local_318[1] = 0.0;
    uStack_310 = -0x8000000000000000;
    hkpConvexVerticesShape::getOriginalVertices(param_2,(hkArray *)local_318);
    local_288[0] = local_318[0];
    local_288[1] = local_318[1];
    uStack_280 = CONCAT44(0x10,(undefined4)uStack_310);
    hkInertiaTensorComputer::computeConvexHullMassProperties
              ((hkStridedVertices *)local_288,*(float *)(param_2 + 0x18),
               (hkMassProperties *)&local_2d8);
    lVar11 = uStack_310;
    uVar9 = uStack_310._4_4_;
    uStack_310 = (ulong)uStack_310._4_4_ << 0x20;
    if (-1 < lVar11) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_318,uVar9 << 4);
    }
    break;
  case (hkpConvexVerticesShape)0x6:
  case (hkpConvexVerticesShape)0x7:
  case (hkpConvexVerticesShape)0x8:
  case (hkpConvexVerticesShape)0x9:
  case (hkpConvexVerticesShape)0xd:
  case (hkpConvexVerticesShape)0xf:
  case (hkpConvexVerticesShape)0x10:
  case (hkpConvexVerticesShape)0x11:
  case (hkpConvexVerticesShape)0x12:
  case (hkpConvexVerticesShape)0x16:
  case (hkpConvexVerticesShape)0x1a:
  case (hkpConvexVerticesShape)0x1b:
    plVar10 = (long *)(**(code **)(*(long *)param_2 + 0x80))();
    for (iVar7 = (**(code **)(*plVar10 + 0x18))(plVar10); iVar7 != -1;
        iVar7 = (**(code **)(*plVar10 + 0x20))(plVar10,iVar7)) {
      lVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,iVar7,&local_238);
      if (lVar11 != 0) {
        FUN_013213c0(param_1,lVar11,param_3,param_4);
      }
    }
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0xa:
    local_318[0] = 1.0;
    local_318[1] = 0.0;
    uStack_310 = 0;
    local_308 = 0x3f80000000000000;
    uStack_300 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0x3f800000;
    local_2e8 = *(undefined8 *)(param_2 + 0x40);
    uStack_2e0 = *(undefined8 *)(param_2 + 0x48);
    hkTransformf::setMul((hkTransformf *)local_288,param_3,(hkTransformf *)local_318);
    FUN_013213c0(param_1,*(undefined8 *)(param_2 + 0x28),local_288,param_4);
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0xb:
    local_278 = 0;
    uStack_270 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_288[0] = 0.0;
    local_288[1] = 0.0;
    FUN_013213c0(param_1,*(undefined8 *)(param_2 + 0x28),0x1444b20,(hkMassProperties *)local_288);
    uVar8 = hkQsTransformf::setFromTransformNoScale((hkQsTransformf *)&local_378,param_3);
    fVar16 = *(float *)(param_2 + 0x40);
    fVar17 = *(float *)(param_2 + 0x44);
    fVar18 = *(float *)(param_2 + 0x48);
    fVar19 = *(float *)(param_2 + 0x4c);
    fVar20 = local_368 * fVar16;
    fVar21 = fStack_364 * fVar17;
    fVar22 = fStack_360 * fVar18;
    fVar13 = (fStack_35c * fStack_35c - (float)0x3f000000) * fVar16 +
             (fVar22 + fVar21 + fVar20) * local_368 +
             (fVar18 * fStack_364 - fVar17 * fStack_360) * fStack_35c;
    fVar14 = (fStack_35c * fStack_35c - (float)0x3f000000) * fVar17 +
             (fVar22 + fVar21 + fVar20) * fStack_364 +
             (fVar16 * fStack_360 - fVar18 * local_368) * fStack_35c;
    fVar15 = (fStack_35c * fStack_35c - (float)0x3f000000) * fVar18 +
             (fVar22 + fVar21 + fVar20) * fStack_360 +
             (fVar17 * local_368 - fVar16 * fStack_364) * fStack_35c;
    fVar20 = (fStack_35c * fStack_35c - (float)0x3f000000) * fVar19 +
             (fVar22 + fVar21 + fVar20) * fStack_35c +
             (fVar19 * fStack_35c - fVar19 * fStack_35c) * fStack_35c;
    fVar16 = *(float *)(param_2 + 0x50);
    fVar17 = *(float *)(param_2 + 0x54);
    fVar18 = *(float *)(param_2 + 0x58);
    fVar19 = *(float *)(param_2 + 0x5c);
    local_348 = fVar13 + fVar13 + local_378;
    fStack_344 = fVar14 + fVar14 + fStack_374;
    fStack_340 = fVar15 + fVar15 + fStack_370;
    fStack_33c = fVar20 + fVar20 + fStack_36c;
    local_338 = (fVar18 * fStack_364 - fStack_360 * fVar17) + fStack_35c * fVar16 +
                fVar19 * local_368;
    fStack_334 = (fVar16 * fStack_360 - local_368 * fVar18) + fStack_35c * fVar17 +
                 fVar19 * fStack_364;
    fStack_330 = (fVar17 * local_368 - fStack_364 * fVar16) + fStack_35c * fVar18 +
                 fVar19 * fStack_360;
    fStack_32c = fStack_35c * fVar19 -
                 (fStack_360 * fVar18 + fStack_364 * fVar17 + local_368 * fVar16);
    local_328 = local_358 * *(float *)(param_2 + 0x60);
    fStack_324 = fStack_354 * *(float *)(param_2 + 100);
    fStack_320 = fStack_350 * *(float *)(param_2 + 0x68);
    fStack_31c = fStack_34c * *(float *)(param_2 + 0x6c);
    if (local_288[0] == 0.0) goto switchD_01321446_caseD_c;
    auVar23._4_4_ = -(uint)(ABS(fStack_324 - (float)0x3f800000) <= (float)0x34000000);
    auVar23._0_4_ = -(uint)(ABS(local_328 - (float)0x3f800000) <= (float)0x34000000);
    auVar23._8_4_ = -(uint)(ABS(fStack_320 - (float)0x3f800000) <= (float)0x34000000);
    auVar23._12_4_ = -(uint)(ABS(fStack_31c - (float)0x3f800000) <= (float)0x34000000);
    uVar9 = movmskps(uVar8,auVar23);
    local_398 = local_328;
    fStack_394 = fStack_324;
    fStack_390 = fStack_320;
    fStack_38c = fStack_31c;
    if ((uVar9 & 7) != 7) {
      scaleVolumeMassProperties((hkVector4f *)&local_398,(hkMassProperties *)local_288);
    }
    local_388 = local_288[0] / local_288[1];
    fVar16 = local_288[1] * local_388;
    fStack_384 = local_388;
    fStack_380 = local_388;
    fStack_37c = local_388;
    hkMatrix3f::mul((hkMatrix3f *)&local_268,(hkSimdFloat32 *)&local_388);
    local_218 = *(undefined4 *)param_4;
    local_198 = 0;
    uStack_190 = 0;
    local_238 = &local_218;
    local_108 = 0;
    uStack_100 = 0;
    local_1c8 = 0x3f800000;
    uStack_1c0 = 0;
    local_214 = *(undefined4 *)(param_4 + 4);
    local_288[1] = fVar16;
    local_208 = *(undefined8 *)(param_4 + 0x10);
    uStack_200 = *(undefined8 *)(param_4 + 0x18);
    local_1b8 = 0x3f80000000000000;
    uStack_1b0 = 0;
    local_1f8 = *(undefined8 *)(param_4 + 0x20);
    uStack_1f0 = *(undefined8 *)(param_4 + 0x28);
    local_1a8 = 0;
    uStack_1a0 = 0x3f800000;
    local_1e8 = *(undefined8 *)(param_4 + 0x30);
    uStack_1e0 = *(undefined8 *)(param_4 + 0x38);
    local_138 = 0x3f800000;
    lStack_130 = 0;
    local_1d8 = *(undefined8 *)(param_4 + 0x40);
    uStack_1d0 = *(undefined8 *)(param_4 + 0x48);
    local_178 = local_278;
    uStack_170 = uStack_270;
    local_128 = 0x3f80000000000000;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0x3f800000;
    local_188 = local_288[0];
    local_22c = -0x7ffffffe;
    local_230 = 2;
    local_168 = local_268;
    uStack_160 = uStack_260;
    local_158 = local_258;
    uStack_150 = uStack_250;
    local_148 = local_248;
    uStack_140 = uStack_240;
    local_2e8 = CONCAT44(fStack_344,local_348);
    uStack_2e0 = CONCAT44(fStack_33c,fStack_340);
    local_184 = fVar16;
    hkRotationf::set((hkRotationf *)local_318,(hkQuaternionf *)&local_338);
    local_138._0_4_ = local_318[0];
    local_138._4_4_ = local_318[1];
    lStack_130 = uStack_310;
    local_128 = local_308;
    uStack_120 = uStack_300;
    local_118 = local_2f8;
    uStack_110 = uStack_2f0;
    local_108 = local_2e8;
    uStack_100 = uStack_2e0;
    goto LAB_013215f4;
  default:
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0xe:
    hkTransformf::setMul((hkTransformf *)local_288,param_3,(hkTransformf *)(param_2 + 0x40));
    FUN_013213c0(param_1,*(undefined8 *)(param_2 + 0x20),local_288,param_4);
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0x19:
    lVar11 = 0;
    if (0 < *(int *)(param_2 + 0x18)) {
      do {
        local_288 = *(float (*) [2])param_3;
        uVar1 = *(undefined8 *)(param_3 + 8);
        uVar2 = *(undefined8 *)(param_3 + 0x10);
        uVar3 = *(undefined8 *)(param_3 + 0x18);
        uVar4 = *(undefined8 *)(param_3 + 0x20);
        uVar5 = *(undefined8 *)(param_3 + 0x28);
        phVar12 = param_2 + (lVar11 + 2) * 0x10;
        fVar16 = *(float *)phVar12;
        fVar17 = *(float *)(phVar12 + 4);
        fVar18 = *(float *)(phVar12 + 8);
        uStack_280._0_4_ = (float)uVar1;
        uStack_280._4_4_ = (float)((ulong)uVar1 >> 0x20);
        local_278._0_4_ = (float)uVar2;
        local_278._4_4_ = (float)((ulong)uVar2 >> 0x20);
        uStack_270._0_4_ = (float)uVar3;
        uStack_270._4_4_ = (float)((ulong)uVar3 >> 0x20);
        local_268._0_4_ = (float)uVar4;
        local_268._4_4_ = (float)((ulong)uVar4 >> 0x20);
        uStack_260._0_4_ = (float)uVar5;
        uStack_260._4_4_ = (float)((ulong)uVar5 >> 0x20);
        local_258._0_4_ = (float)*(undefined8 *)(param_3 + 0x30);
        local_258._4_4_ = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
        uStack_250._0_4_ = (float)*(undefined8 *)(param_3 + 0x38);
        uStack_250._4_4_ = (float)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20);
        local_258 = CONCAT44(fVar16 * local_288[1] + fVar17 * local_278._4_4_ +
                             fVar18 * local_268._4_4_ + local_258._4_4_,
                             fVar16 * local_288[0] + fVar17 * (float)local_278 +
                             fVar18 * (float)local_268 + (float)local_258);
        uStack_250 = CONCAT44(fVar16 * uStack_280._4_4_ + fVar17 * uStack_270._4_4_ +
                              fVar18 * uStack_260._4_4_ + uStack_250._4_4_,
                              fVar16 * (float)uStack_280 + fVar17 * (float)uStack_270 +
                              fVar18 * (float)uStack_260 + (float)uStack_250);
        uStack_280 = uVar1;
        local_278 = uVar2;
        uStack_270 = uVar3;
        local_268 = uVar4;
        uStack_260 = uVar5;
        hkpSphereShape::hkpSphereShape((hkpSphereShape *)local_318,*(float *)(phVar12 + 0xc));
        FUN_013213c0(param_1,local_318,local_288,param_4);
        iVar7 = (int)lVar11;
        lVar11 = lVar11 + 1;
      } while (iVar7 + 1 < *(int *)(param_2 + 0x18));
    }
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0x1e:
    FUN_013213c0(param_1,*(undefined8 *)(param_2 + 0x28),param_3,param_4);
    goto switchD_01321446_caseD_c;
  case (hkpConvexVerticesShape)0x1f:
  }
  if (local_2d8 != 0.0) {
    local_288[1] = local_2d8;
    local_288[0] = local_2d8;
    uStack_280 = CONCAT44(local_2d8,local_2d8);
    fVar16 = local_2d4 * local_2d8;
    hkMatrix3f::mul((hkMatrix3f *)&local_2b8,(hkSimdFloat32 *)local_288);
    local_238 = &local_218;
    local_22c = -0x7ffffffe;
    local_230 = 2;
    local_1c8 = 0x3f800000;
    uStack_1c0 = 0;
    local_1b8 = 0x3f80000000000000;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0x3f800000;
    local_198 = 0;
    uStack_190 = 0;
    local_218 = *(undefined4 *)param_4;
    local_214 = *(undefined4 *)(param_4 + 4);
    local_208 = *(undefined8 *)(param_4 + 0x10);
    uStack_200 = *(undefined8 *)(param_4 + 0x18);
    local_1f8 = *(undefined8 *)(param_4 + 0x20);
    uStack_1f0 = *(undefined8 *)(param_4 + 0x28);
    local_1e8 = *(undefined8 *)(param_4 + 0x30);
    uStack_1e0 = *(undefined8 *)(param_4 + 0x38);
    local_1d8 = *(undefined8 *)(param_4 + 0x40);
    uStack_1d0 = *(undefined8 *)(param_4 + 0x48);
    local_188 = local_2d8;
    local_178 = local_2c8;
    uStack_170 = uStack_2c0;
    local_168 = local_2b8;
    uStack_160 = uStack_2b0;
    local_158 = local_2a8;
    uStack_150 = uStack_2a0;
    local_148 = local_298;
    uStack_140 = uStack_290;
    local_138 = *(undefined8 *)param_3;
    lStack_130 = *(long *)(param_3 + 8);
    local_128 = *(undefined8 *)(param_3 + 0x10);
    uStack_120 = *(undefined8 *)(param_3 + 0x18);
    local_118 = *(undefined8 *)(param_3 + 0x20);
    uStack_110 = *(undefined8 *)(param_3 + 0x28);
    local_108 = *(undefined8 *)(param_3 + 0x30);
    uStack_100 = *(undefined8 *)(param_3 + 0x38);
    local_2d4 = fVar16;
    local_184 = fVar16;
LAB_013215f4:
    hkInertiaTensorComputer::combineMassProperties((hkArrayBase *)&local_238,param_4);
    local_230 = 0;
    if (-1 < local_22c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_238,local_22c * 0x90);
    }
  }
switchD_01321446_caseD_c:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

