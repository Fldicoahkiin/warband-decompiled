// hkpVehicleDefaultSimulation::prepareAxleParams(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkStepInfo const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*)  Linux 0x1337470

/* hkpVehicleDefaultSimulation::prepareAxleParams(hkpVehicleInstance const&, float, hkArray<float,
   hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&,
   hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkStepInfo const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*) */

void hkpVehicleDefaultSimulation::prepareAxleParams
               (hkpVehicleInstance *param_1,float param_2,hkArray *param_3,hkArray *param_4,
               hkpRigidBody **param_5,hkpVehicleFrictionSolverParams *param_6,hkStepInfo *param_7,
               hkpVelocityAccumulator *param_8,hkpVelocityAccumulator *param_9)

{
  hkpVelocityAccumulator *phVar1;
  char cVar2;
  long lVar3;
  hkpRigidBody *phVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  hkpVelocityAccumulator *phVar11;
  hkpVelocityAccumulator *phVar12;
  hkpVelocityAccumulator *phVar13;
  hkpVelocityAccumulator *phVar14;
  hkpVelocityAccumulator *phVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  hkpVelocityAccumulator *phVar19;
  hkpVelocityAccumulator *phVar20;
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
  float fVar36;
  float fVar37;
  float fVar40;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar41 [16];
  hkpVelocityAccumulator *in_stack_00000018;
  hkpVelocityAccumulator *local_c0;
  hkpVelocityAccumulator *local_b8;
  hkpVelocityAccumulator *local_a8;
  hkpVelocityAccumulator *local_98;
  hkpVelocityAccumulator *local_90;
  hkpRigidBody *local_40 [2];
  
  lVar17 = *(long *)(param_3 + 0x30);
  lVar18 = *(long *)(param_3 + 0x38);
  fVar21 = *(float *)(lVar17 + 0x230) * *(float *)(lVar17 + 0x230);
  fVar26 = *(float *)(lVar17 + 0x234) * *(float *)(lVar17 + 0x234);
  fVar30 = *(float *)(lVar17 + 0x238) * *(float *)(lVar17 + 0x238);
  fVar22 = fVar30 + fVar26 + fVar21;
  auVar41._4_4_ = fVar30 + fVar26 + fVar21;
  auVar41._0_4_ = fVar22;
  auVar41._8_4_ = fVar30 + fVar26 + fVar21;
  auVar41._12_4_ = fVar30 + fVar26 + fVar21;
  auVar41 = rsqrtps(in_XMM5,auVar41);
  fVar21 = auVar41._0_4_;
  if ('\0' < *(char *)(lVar18 + 0x20)) {
    lVar17 = 0;
    do {
      iVar16 = (int)lVar17;
      cVar2 = *(char *)(*(long *)(lVar18 + 0x90) + lVar17 * 0x28 + 0x24);
      lVar18 = *(long *)(lVar17 * 0xe0 + *(long *)(param_3 + 0x98) + 0x28);
      if (lVar18 != 0) {
        lVar3 = *(long *)(param_6 + (long)cVar2 * 8);
        if ((lVar3 == 0) || (*(float *)(lVar18 + 0x22c) < *(float *)(lVar3 + 0x22c))) {
          *(long *)(param_6 + (long)cVar2 * 8) = lVar18;
        }
      }
      getAxleParamsFromWheel
                ((hkpVehicleDefaultSimulation *)param_1,(hkpVehicleInstance *)param_3,iVar16,
                 *(float *)(*param_5 + lVar17 * 4),*(float *)(*(long *)param_4 + lVar17 * 4),
                 (float)(~-(uint)(fVar22 <= 0.0) &
                        (uint)(fVar21 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar22 * fVar21 * fVar21) * fVar22)),
                 (hkpVehicleFrictionSolverAxleParams *)(param_7 + (long)(int)cVar2 * 0x60));
      lVar18 = *(long *)(param_3 + 0x38);
      lVar17 = lVar17 + 1;
    } while (iVar16 + 1 < (int)*(char *)(lVar18 + 0x20));
  }
  *(undefined4 *)(param_7 + 0xc0) = *(undefined4 *)(lVar18 + 0x70);
  if (0 < *(int *)(*(long *)(param_3 + 0x38) + 0xa8)) {
    lVar17 = 0;
    lVar18 = 0;
    local_98 = param_9 + 0x30;
    local_c0 = in_stack_00000018 + 0x10;
    local_b8 = in_stack_00000018 + 0x20;
    phVar12 = param_9 + 0x40;
    phVar13 = param_9 + 0x60;
    phVar11 = param_9 + 0x50;
    phVar14 = phVar13;
    phVar15 = param_9;
    phVar19 = phVar11;
    phVar20 = in_stack_00000018;
    local_a8 = phVar12;
    local_90 = local_98;
    do {
      iVar16 = (int)lVar18;
      fVar21 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x10);
      fVar22 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x14);
      fVar26 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x18);
      fVar30 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x1c);
      fVar23 = fVar21 * fVar21;
      fVar27 = fVar22 * fVar22;
      fVar31 = fVar26 * fVar26;
      auVar38._4_4_ = fVar23;
      auVar38._0_4_ = fVar23;
      auVar38._8_4_ = fVar23;
      auVar38._12_4_ = fVar23;
      fVar24 = fVar31 + fVar27 + fVar23;
      fVar28 = fVar31 + fVar27 + fVar23;
      fVar32 = fVar31 + fVar27 + fVar23;
      fVar31 = fVar31 + fVar27 + fVar23;
      auVar5._4_4_ = fVar28;
      auVar5._0_4_ = fVar24;
      auVar5._8_4_ = fVar32;
      auVar5._12_4_ = fVar31;
      auVar41 = rsqrtps(auVar38,auVar5);
      fVar37 = auVar41._0_4_;
      fVar40 = auVar41._4_4_;
      fVar34 = auVar41._8_4_;
      fVar35 = auVar41._12_4_;
      fVar23 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x20);
      fVar27 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x24);
      fVar8 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x28);
      fVar9 = *(float *)(param_7 + (long)iVar16 * 0x60 + 0x2c);
      fVar25 = fVar23 * fVar23;
      fVar29 = fVar27 * fVar27;
      fVar33 = fVar8 * fVar8;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x10) =
           (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar37 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar37 * fVar37)
                        )) * fVar21;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x14) =
           (float)(~-(uint)(fVar28 <= 0.0) &
                  (uint)(fVar40 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar40 * fVar40)
                        )) * fVar22;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x18) =
           (float)(~-(uint)(fVar32 <= 0.0) &
                  (uint)(fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar32 * fVar34 * fVar34)
                        )) * fVar26;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x1c) =
           (float)(~-(uint)(fVar31 <= 0.0) &
                  (uint)(fVar35 * (float)0x3f000000 * ((float)0x40400000 - fVar31 * fVar35 * fVar35)
                        )) * fVar30;
      fVar21 = fVar33 + fVar29 + fVar25;
      fVar22 = fVar33 + fVar29 + fVar25;
      fVar26 = fVar33 + fVar29 + fVar25;
      fVar33 = fVar33 + fVar29 + fVar25;
      auVar6._4_4_ = fVar22;
      auVar6._0_4_ = fVar21;
      auVar6._8_4_ = fVar26;
      auVar6._12_4_ = fVar33;
      auVar41 = rsqrtps(auVar41,auVar6);
      fVar30 = auVar41._0_4_;
      fVar24 = auVar41._4_4_;
      fVar25 = auVar41._8_4_;
      fVar28 = auVar41._12_4_;
      auVar39._0_4_ = 3.0 - fVar21 * fVar30 * fVar30;
      auVar39._4_4_ = 3.0 - fVar22 * fVar24 * fVar24;
      auVar39._8_4_ = 3.0 - fVar26 * fVar25 * fVar25;
      auVar39._12_4_ = 3.0 - fVar33 * fVar28 * fVar28;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x20) =
           (float)(~-(uint)(fVar21 <= 0.0) & (uint)(fVar30 * (float)0x3f000000 * auVar39._0_4_)) *
           fVar23;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x24) =
           (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar24 * (float)0x3f000000 * auVar39._4_4_)) *
           fVar27;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x28) =
           (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar25 * (float)0x3f000000 * auVar39._8_4_)) *
           fVar8;
      *(float *)(param_7 + (long)iVar16 * 0x60 + 0x2c) =
           (float)(~-(uint)(fVar33 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar39._12_4_)) *
           fVar9;
      phVar4 = *(hkpRigidBody **)(param_6 + lVar18 * 8);
      *(hkpVelocityAccumulator **)(param_7 + (long)iVar16 * 0x60 + 0x30) = phVar15;
      *(hkpVelocityAccumulator **)(param_7 + (long)iVar16 * 0x60 + 0x38) = phVar15;
      if (phVar4 == (hkpRigidBody *)0x0) {
        param_9[lVar17 + 1] = (hkpVelocityAccumulator)0x0;
        *phVar15 = (hkpVelocityAccumulator)0x1;
        *(undefined4 *)(phVar15 + 8) = 0;
        *(float *)local_90 = 0.0;
        *(float *)(local_90 + 4) = 0.0;
        *(float *)(local_90 + 8) = 0.0;
        *(float *)(local_90 + 0xc) = 0.0;
        phVar1 = param_9 + lVar17 + 0x10;
        *(undefined4 *)phVar1 = 0;
        *(undefined4 *)(phVar1 + 4) = 0;
        *(undefined4 *)(phVar1 + 8) = 0;
        *(undefined4 *)(phVar1 + 0xc) = 0;
        phVar1 = param_9 + lVar17 + 0x20;
        *(undefined4 *)phVar1 = 0;
        *(undefined4 *)(phVar1 + 4) = 0;
        *(undefined4 *)(phVar1 + 8) = 0;
        *(undefined4 *)(phVar1 + 0xc) = 0;
        phVar1 = param_9 + lVar17 + 0x70;
        *(undefined4 *)phVar1 = 0;
        *(undefined4 *)(phVar1 + 4) = 0;
        *(undefined4 *)(phVar1 + 8) = 0;
        *(undefined4 *)(phVar1 + 0xc) = 0;
        *(undefined8 *)(phVar12 + lVar17) = 0x3f800000;
        *(undefined8 *)(phVar12 + lVar17 + 8) = 0;
        *(undefined8 *)(phVar11 + lVar17) = 0x3f80000000000000;
        *(undefined8 *)(phVar11 + lVar17 + 8) = 0;
        *(undefined8 *)(phVar13 + lVar17) = 0;
        *(undefined8 *)(phVar13 + lVar17 + 8) = 0x3f800000;
      }
      else if (phVar4[0x15c] == (hkpRigidBody)0x5) {
        handleFixedGroundAccum((hkpVehicleDefaultSimulation *)param_1,phVar4,phVar15);
      }
      else if ((iVar16 < 1) || (*(hkpRigidBody **)param_6 != phVar4)) {
        local_40[0] = phVar4 + 0x150;
        hkRigidMotionUtilBuildAccumulators(param_8,local_40,1,0,phVar15);
        fVar22 = *(float *)(*(long *)(param_3 + 0x30) + 0x22c);
        fVar21 = *(float *)(*(long *)(param_3 + 0x38) + 0x88);
        fVar26 = *(float *)(local_40[0] + 0xdc);
        if (fVar22 * fVar21 < fVar26) {
          auVar7._4_4_ = fVar26;
          auVar7._0_4_ = fVar26;
          auVar7._8_4_ = fVar26;
          auVar7._12_4_ = fVar26;
          auVar41 = rcpps(auVar39,auVar7);
          fVar30 = *(float *)(local_98 + 4);
          fVar23 = *(float *)(local_98 + 8);
          fVar27 = *(float *)(local_98 + 0xc);
          *(float *)local_90 =
               ((float)0x40000000 - fVar26 * auVar41._0_4_) * auVar41._0_4_ * fVar22 * fVar21 *
               *(float *)local_98;
          *(float *)(local_90 + 4) =
               ((float)0x40000000 - fVar26 * auVar41._4_4_) * auVar41._4_4_ * fVar22 * fVar21 *
               fVar30;
          *(float *)(local_90 + 8) =
               ((float)0x40000000 - fVar26 * auVar41._8_4_) * auVar41._8_4_ * fVar22 * fVar21 *
               fVar23;
          *(float *)(local_90 + 0xc) =
               ((float)0x40000000 - fVar26 * auVar41._12_4_) * auVar41._12_4_ * fVar22 * fVar21 *
               fVar27;
        }
        fVar21 = *(float *)(local_40[0] + 0x70);
        fVar22 = *(float *)(local_40[0] + 0x74);
        fVar26 = *(float *)(local_40[0] + 0x78);
        fVar30 = *(float *)(local_40[0] + 0x7c);
        fVar23 = *(float *)(local_40[0] + 0x60);
        fVar27 = *(float *)(local_40[0] + 100);
        fVar8 = *(float *)(local_40[0] + 0x68);
        fVar9 = *(float *)(local_40[0] + 0x6c);
        fVar34 = fVar30 * *(float *)(local_40[0] + 0xb0);
        fVar35 = fVar30 * *(float *)(local_40[0] + 0xb4);
        fVar36 = fVar30 * *(float *)(local_40[0] + 0xb8);
        *phVar20 = *phVar15;
        phVar20[1] = phVar15[1];
        *(undefined4 *)(phVar20 + 4) = *(undefined4 *)(phVar15 + 4);
        *(undefined4 *)(phVar20 + 8) = *(undefined4 *)(phVar15 + 8);
        uVar10 = *(undefined8 *)(param_9 + lVar17 + 0x10 + 8);
        *(undefined8 *)local_c0 = *(undefined8 *)(param_9 + lVar17 + 0x10);
        *(undefined8 *)(local_c0 + 8) = uVar10;
        uVar10 = *(undefined8 *)(param_9 + lVar17 + 0x20 + 8);
        *(undefined8 *)local_b8 = *(undefined8 *)(param_9 + lVar17 + 0x20);
        *(undefined8 *)(local_b8 + 8) = uVar10;
        uVar10 = *(undefined8 *)(local_98 + 8);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x30) = *(undefined8 *)local_98;
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x30 + 8) = uVar10;
        uVar10 = *(undefined8 *)(local_a8 + 8);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x40) = *(undefined8 *)local_a8;
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x40 + 8) = uVar10;
        uVar10 = *(undefined8 *)(phVar19 + 8);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x50) = *(undefined8 *)phVar19;
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x50 + 8) = uVar10;
        uVar10 = *(undefined8 *)(phVar14 + 8);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x60) = *(undefined8 *)phVar14;
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x60 + 8) = uVar10;
        uVar10 = *(undefined8 *)(param_9 + lVar17 + 0x70 + 8);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x70) =
             *(undefined8 *)(param_9 + lVar17 + 0x70);
        *(undefined8 *)(in_stack_00000018 + lVar17 + 0x70 + 8) = uVar10;
        *(hkpVelocityAccumulator **)(param_7 + (long)iVar16 * 0x60 + 0x38) = phVar20;
        fVar24 = *(float *)(local_a8 + 4);
        fVar25 = *(float *)(local_a8 + 8);
        fVar28 = *(float *)(local_a8 + 0xc);
        fVar29 = *(float *)(phVar19 + 4);
        fVar31 = *(float *)(phVar19 + 8);
        fVar32 = *(float *)(phVar19 + 0xc);
        fVar33 = *(float *)(phVar14 + 4);
        fVar37 = *(float *)(phVar14 + 8);
        fVar40 = *(float *)(phVar14 + 0xc);
        *(float *)local_b8 =
             fVar34 * *(float *)local_a8 + fVar35 * *(float *)phVar19 + fVar36 * *(float *)phVar14;
        *(float *)(local_b8 + 4) = fVar34 * fVar24 + fVar35 * fVar29 + fVar36 * fVar33;
        *(float *)(local_b8 + 8) = fVar34 * fVar25 + fVar35 * fVar31 + fVar36 * fVar37;
        *(float *)(local_b8 + 0xc) = fVar34 * fVar28 + fVar35 * fVar32 + fVar36 * fVar40;
        *(float *)local_c0 = (fVar21 - fVar23) * fVar30;
        *(float *)(local_c0 + 4) = (fVar22 - fVar27) * fVar30;
        *(float *)(local_c0 + 8) = (fVar26 - fVar8) * fVar30;
        *(float *)(local_c0 + 0xc) = (fVar30 - fVar9) * fVar30;
      }
      else {
        *(undefined8 *)(param_7 + (long)iVar16 * 0x60 + 0x30) = *(undefined8 *)(param_7 + 0x30);
        *(undefined8 *)(param_7 + (long)iVar16 * 0x60 + 0x38) = *(undefined8 *)(param_7 + 0x38);
      }
      phVar15 = phVar15 + 0x80;
      lVar18 = lVar18 + 1;
      lVar17 = lVar17 + 0x80;
      phVar20 = phVar20 + 0x80;
      local_90 = local_90 + 0x80;
      phVar19 = phVar19 + 0x80;
      phVar14 = phVar14 + 0x80;
      local_c0 = local_c0 + 0x80;
      local_b8 = local_b8 + 0x80;
      local_98 = local_98 + 0x80;
      local_a8 = local_a8 + 0x80;
    } while (iVar16 + 1 < *(int *)(*(long *)(param_3 + 0x38) + 0xa8));
  }
  return;
}

