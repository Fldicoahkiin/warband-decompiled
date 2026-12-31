// hkpAtomSolverFunctions::solve1dLinearMotor<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>  macOS 0x100773b30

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
  float fVar3;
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
  
  fVar15 = *(float *)(param_2 + 0x40) * *(float *)(param_4 + 0x3c);
  fVar1 = *(float *)(param_4 + 0x40);
  fVar15 = ((*(float *)(param_4 + 0x38) * *(float *)(param_3 + 4) + *(float *)(param_4 + 0xc)) *
            *(float *)(param_4 + 0x3c) -
           (fVar1 * ((*(float *)(param_6 + 0x24) - *(float *)(param_6 + 0x54)) *
                     *(float *)(param_4 + 0x24) +
                     (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) *
                     *(float *)(param_4 + 0x14) +
                    ((*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44)) -
                    (*(float *)(param_6 + 0x14) - *(float *)(param_6 + 0x44))) *
                    *(float *)(param_4 + 4)) +
            fVar15 * (*(float *)(param_6 + 0x54) * *(float *)(param_4 + 0x24) +
                      *(float *)(param_5 + 0x54) * *(float *)(param_4 + 0x14) +
                     (*(float *)(param_5 + 0x44) - *(float *)(param_6 + 0x44)) *
                     *(float *)(param_4 + 4)) +
            fVar1 * ((*(float *)(param_6 + 0x20) - *(float *)(param_6 + 0x50)) *
                     *(float *)(param_4 + 0x20) +
                     (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) *
                     *(float *)(param_4 + 0x10) +
                    ((*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40)) -
                    (*(float *)(param_6 + 0x10) - *(float *)(param_6 + 0x40))) * *(float *)param_4)
            + fVar15 * (*(float *)(param_6 + 0x50) * *(float *)(param_4 + 0x20) +
                        *(float *)(param_5 + 0x50) * *(float *)(param_4 + 0x10) +
                       (*(float *)(param_5 + 0x40) - *(float *)(param_6 + 0x40)) * *(float *)param_4
                       ) +
           fVar1 * ((*(float *)(param_6 + 0x28) - *(float *)(param_6 + 0x58)) *
                    *(float *)(param_4 + 0x28) +
                    (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) *
                    *(float *)(param_4 + 0x18) +
                   ((*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48)) -
                   (*(float *)(param_6 + 0x18) - *(float *)(param_6 + 0x48))) *
                   *(float *)(param_4 + 8)) +
           fVar15 * (*(float *)(param_6 + 0x58) * *(float *)(param_4 + 0x28) +
                     *(float *)(param_5 + 0x58) * *(float *)(param_4 + 0x18) +
                    (*(float *)(param_5 + 0x48) - *(float *)(param_6 + 0x48)) *
                    *(float *)(param_4 + 8)))) * *(float *)(param_4 + 0x1c);
  fVar1 = *(float *)(param_4 + 0x30);
  if ((fVar1 < fVar15) || (fVar1 = *(float *)(param_4 + 0x34), fVar15 < fVar1)) {
    fVar14 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                    0x7f000000U - (int)fVar15);
    fVar14 = (2.0 - fVar15 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar15 * fVar14) * fVar14;
    *(float *)(param_7 + 4) = (2.0 - fVar15 * fVar14) * fVar14 * fVar1;
    fVar15 = fVar1;
  }
  else {
    *(undefined4 *)(param_7 + 4) = 0x3f800000;
  }
  fVar14 = *(float *)(param_5 + 0x30);
  fVar2 = *(float *)(param_5 + 0x34);
  fVar3 = *(float *)(param_5 + 0x38);
  fVar16 = *(float *)(param_5 + 0x3c) * fVar15;
  fVar4 = *(float *)(param_6 + 0x30);
  fVar5 = *(float *)(param_6 + 0x34);
  fVar6 = *(float *)(param_6 + 0x38);
  fVar17 = *(float *)(param_6 + 0x3c) * fVar15;
  fVar1 = *(float *)param_4;
  fVar7 = *(float *)(param_4 + 4);
  fVar8 = *(float *)(param_4 + 8);
  fVar9 = *(float *)(param_4 + 0xc);
  *(float *)(param_5 + 0x10) = fVar16 * fVar1 + *(float *)(param_5 + 0x10);
  *(float *)(param_5 + 0x14) = fVar16 * fVar7 + *(float *)(param_5 + 0x14);
  *(float *)(param_5 + 0x18) = fVar16 * fVar8 + *(float *)(param_5 + 0x18);
  *(float *)(param_5 + 0x1c) = fVar16 * fVar9 + *(float *)(param_5 + 0x1c);
  *(float *)(param_6 + 0x10) = *(float *)(param_6 + 0x10) - fVar17 * fVar1;
  *(float *)(param_6 + 0x14) = *(float *)(param_6 + 0x14) - fVar17 * fVar7;
  *(float *)(param_6 + 0x18) = *(float *)(param_6 + 0x18) - fVar17 * fVar8;
  *(float *)(param_6 + 0x1c) = *(float *)(param_6 + 0x1c) - fVar17 * fVar9;
  fVar7 = *(float *)(param_4 + 0x14);
  fVar8 = *(float *)(param_4 + 0x18);
  fVar9 = *(float *)(param_4 + 0x1c);
  fVar10 = *(float *)(param_4 + 0x20);
  fVar11 = *(float *)(param_4 + 0x24);
  fVar12 = *(float *)(param_4 + 0x28);
  fVar13 = *(float *)(param_4 + 0x2c);
  fVar1 = *(float *)param_7;
  *(float *)(param_5 + 0x20) =
       *(float *)(param_5 + 0x20) + *(float *)(param_4 + 0x10) * fVar14 * fVar15;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar15;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar8 * fVar3 * fVar15;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar9 * fVar16;
  *(float *)(param_6 + 0x20) = *(float *)(param_6 + 0x20) + fVar10 * fVar4 * fVar15;
  *(float *)(param_6 + 0x24) = *(float *)(param_6 + 0x24) + fVar11 * fVar5 * fVar15;
  *(float *)(param_6 + 0x28) = *(float *)(param_6 + 0x28) + fVar12 * fVar6 * fVar15;
  *(float *)(param_6 + 0x2c) = *(float *)(param_6 + 0x2c) + fVar13 * fVar17;
  *(float *)param_7 = fVar15 + fVar1;
  return;
}

