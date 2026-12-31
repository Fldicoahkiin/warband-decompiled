// void hkpAtomSolverFunctions::solve1dLinearMotor<hkpVelocityAccumulator, hkpSolverInfo, hkSolverStepTemp>(hknpSimulationThreadContext const*, hkpSolverInfo const&, hkSolverStepTemp const&, hkpJacobian1dLinearMotorSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*, hkpSolverResults*)  Linux 0x12e1580

/* void hkpAtomSolverFunctions::solve1dLinearMotor<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp>(hknpSimulationThreadContext const*, hkpSolverInfo const&, hkSolverStepTemp
   const&, hkpJacobian1dLinearMotorSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*, hkpSolverResults*) */

void hkpAtomSolverFunctions::
     solve1dLinearMotor<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
               (hknpSimulationThreadContext *param_1,hkpSolverInfo *param_2,
               hkSolverStepTemp *param_3,hkpJacobian1dLinearMotorSchema *param_4,
               hkpVelocityAccumulator *param_5,hkpVelocityAccumulator *param_6,
               hkpSolverElemTemp *param_7,hkpSolverResults *param_8)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  undefined1 auVar33 [16];
  float fVar34;
  
  fVar26 = *(float *)(param_4 + 0x38);
  fVar4 = *(float *)(param_4 + 0xc);
  fVar5 = *(float *)(param_5 + 0x10);
  fVar6 = *(float *)(param_5 + 0x14);
  fVar7 = *(float *)(param_5 + 0x18);
  fVar8 = *(float *)(param_5 + 0x1c);
  fVar9 = *(float *)(param_6 + 0x10);
  fVar10 = *(float *)(param_6 + 0x14);
  fVar11 = *(float *)(param_6 + 0x18);
  fVar12 = *(float *)(param_6 + 0x1c);
  fVar1 = *(float *)(param_4 + 0x3c);
  fVar13 = *(float *)(param_5 + 0x20);
  fVar14 = *(float *)(param_5 + 0x24);
  fVar15 = *(float *)(param_5 + 0x28);
  fVar16 = *(float *)(param_5 + 0x2c);
  fVar17 = *(float *)(param_6 + 0x20);
  fVar18 = *(float *)(param_6 + 0x24);
  fVar19 = *(float *)(param_6 + 0x28);
  fVar20 = *(float *)(param_6 + 0x2c);
  fVar32 = *(float *)(param_4 + 0x1c);
  fVar2 = *(float *)(param_4 + 0x40);
  fVar30 = *(float *)(param_2 + 0x40);
  fVar25 = fVar30 * fVar1 *
           (*(float *)(param_5 + 0x50) * *(float *)(param_4 + 0x10) +
            *(float *)(param_4 + 0x20) * *(float *)(param_6 + 0x50) +
           (*(float *)(param_5 + 0x40) - *(float *)(param_6 + 0x40)) * *(float *)param_4) +
           fVar2 * ((fVar13 - *(float *)(param_5 + 0x50)) * *(float *)(param_4 + 0x10) +
                    (fVar17 - *(float *)(param_6 + 0x50)) * *(float *)(param_4 + 0x20) +
                   ((fVar5 - *(float *)(param_5 + 0x40)) - (fVar9 - *(float *)(param_6 + 0x40))) *
                   *(float *)param_4);
  fVar27 = fVar30 * fVar1 *
           (*(float *)(param_5 + 0x54) * *(float *)(param_4 + 0x14) +
            *(float *)(param_4 + 0x24) * *(float *)(param_6 + 0x54) +
           (*(float *)(param_5 + 0x44) - *(float *)(param_6 + 0x44)) * *(float *)(param_4 + 4)) +
           fVar2 * ((fVar14 - *(float *)(param_5 + 0x54)) * *(float *)(param_4 + 0x14) +
                    (fVar18 - *(float *)(param_6 + 0x54)) * *(float *)(param_4 + 0x24) +
                   ((fVar6 - *(float *)(param_5 + 0x44)) - (fVar10 - *(float *)(param_6 + 0x44))) *
                   *(float *)(param_4 + 4));
  fVar28 = fVar30 * fVar1 *
           (*(float *)(param_5 + 0x58) * *(float *)(param_4 + 0x18) +
            *(float *)(param_4 + 0x28) * *(float *)(param_6 + 0x58) +
           (*(float *)(param_5 + 0x48) - *(float *)(param_6 + 0x48)) * *(float *)(param_4 + 8)) +
           fVar2 * ((fVar15 - *(float *)(param_5 + 0x58)) * *(float *)(param_4 + 0x18) +
                    (fVar19 - *(float *)(param_6 + 0x58)) * *(float *)(param_4 + 0x28) +
                   ((fVar7 - *(float *)(param_5 + 0x48)) - (fVar11 - *(float *)(param_6 + 0x48))) *
                   *(float *)(param_4 + 8));
  auVar33._4_4_ = fVar25;
  auVar33._0_4_ = fVar25;
  auVar33._8_4_ = fVar25;
  auVar33._12_4_ = fVar25;
  fVar2 = *(float *)(param_4 + 0x34);
  fVar29 = ((fVar4 + *(float *)(param_3 + 0x10) * fVar26) * fVar1 - (fVar28 + fVar27 + fVar25)) *
           fVar32;
  fVar30 = ((fVar4 + *(float *)(param_3 + 0x14) * fVar26) * fVar1 - (fVar28 + fVar27 + fVar25)) *
           fVar32;
  fVar31 = ((fVar4 + *(float *)(param_3 + 0x18) * fVar26) * fVar1 - (fVar28 + fVar27 + fVar25)) *
           fVar32;
  fVar32 = ((fVar4 + *(float *)(param_3 + 0x1c) * fVar26) * fVar1 - (fVar28 + fVar27 + fVar25)) *
           fVar32;
  fVar26 = *(float *)(param_4 + 0x30);
  if ((*(float *)(param_4 + 0x30) < fVar29) ||
     (auVar33._4_4_ = fVar2, auVar33._0_4_ = fVar2, auVar33._8_4_ = fVar2, auVar33._12_4_ = fVar2,
     fVar26 = fVar2, fVar29 < fVar2)) {
    auVar3._4_4_ = fVar30;
    auVar3._0_4_ = fVar29;
    auVar3._8_4_ = fVar31;
    auVar3._12_4_ = fVar32;
    auVar33 = rcpps(auVar33,auVar3);
    *(float *)(param_7 + 4) = ((float)0x40000000 - fVar29 * auVar33._0_4_) * auVar33._0_4_ * fVar26;
    fVar30 = fVar26;
    fVar31 = fVar26;
    fVar32 = fVar26;
  }
  else {
    *(undefined4 *)(param_7 + 4) = 0x3f800000;
    fVar26 = fVar29;
  }
  fVar2 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar25 = *(float *)(param_5 + 0x38);
  fVar27 = *(float *)(param_6 + 0x30);
  fVar28 = *(float *)(param_6 + 0x34);
  fVar29 = *(float *)(param_6 + 0x38);
  fVar34 = *(float *)(param_5 + 0x3c) * fVar32;
  fVar21 = *(float *)param_4;
  fVar22 = *(float *)(param_4 + 4);
  fVar23 = *(float *)(param_4 + 8);
  fVar24 = *(float *)(param_4 + 0xc);
  fVar32 = *(float *)(param_6 + 0x3c) * fVar32;
  *(float *)(param_5 + 0x10) = fVar34 * fVar21 + fVar5;
  *(float *)(param_5 + 0x14) = fVar34 * fVar22 + fVar6;
  *(float *)(param_5 + 0x18) = fVar34 * fVar23 + fVar7;
  *(float *)(param_5 + 0x1c) = fVar34 * fVar24 + fVar8;
  fVar1 = *(float *)param_7;
  *(float *)(param_6 + 0x10) = fVar9 - fVar32 * fVar21;
  *(float *)(param_6 + 0x14) = fVar10 - fVar32 * fVar22;
  *(float *)(param_6 + 0x18) = fVar11 - fVar32 * fVar23;
  *(float *)(param_6 + 0x1c) = fVar12 - fVar32 * fVar24;
  fVar5 = *(float *)(param_4 + 0x10);
  fVar6 = *(float *)(param_4 + 0x14);
  fVar7 = *(float *)(param_4 + 0x18);
  fVar8 = *(float *)(param_4 + 0x1c);
  fVar9 = *(float *)(param_4 + 0x20);
  fVar10 = *(float *)(param_4 + 0x24);
  fVar11 = *(float *)(param_4 + 0x28);
  fVar12 = *(float *)(param_4 + 0x2c);
  *(float *)param_7 = fVar1 + fVar26;
  *(float *)(param_5 + 0x20) = fVar2 * fVar26 * fVar5 + fVar13;
  *(float *)(param_5 + 0x24) = fVar4 * fVar30 * fVar6 + fVar14;
  *(float *)(param_5 + 0x28) = fVar25 * fVar31 * fVar7 + fVar15;
  *(float *)(param_5 + 0x2c) = fVar34 * fVar8 + fVar16;
  *(float *)(param_6 + 0x20) = fVar27 * fVar26 * fVar9 + fVar17;
  *(float *)(param_6 + 0x24) = fVar28 * fVar30 * fVar10 + fVar18;
  *(float *)(param_6 + 0x28) = fVar29 * fVar31 * fVar11 + fVar19;
  *(float *)(param_6 + 0x2c) = fVar32 * fVar12 + fVar20;
  return;
}

