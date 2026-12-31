// hkpAtomSolverFunctions::solve1dLinLimits<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>  macOS 0x100773980

/* void hkpAtomSolverFunctions::solve1dLinLimits<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp>(hkpSolverInfo const&, hkSolverStepTemp const&, hkpJacobian1dLinearLimitsSchema
   const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::solve1dLinLimits<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,
               hkpJacobian1dLinearLimitsSchema *param_3,hkpVelocityAccumulator *param_4,
               hkpVelocityAccumulator *param_5,hkpSolverElemTemp *param_6)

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
  float fVar18;
  float fVar19;
  
  fVar14 = *(float *)(param_3 + 0x1c);
  fVar13 = *(float *)(param_3 + 0xc) -
           (*(float *)(param_5 + 0x24) * *(float *)(param_3 + 0x24) +
            *(float *)(param_4 + 0x24) * *(float *)(param_3 + 0x14) +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * *(float *)(param_3 + 4) +
            *(float *)(param_5 + 0x20) * *(float *)(param_3 + 0x20) +
            *(float *)(param_4 + 0x20) * *(float *)(param_3 + 0x10) +
            (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) * *(float *)param_3 +
           *(float *)(param_5 + 0x28) * *(float *)(param_3 + 0x28) +
           *(float *)(param_4 + 0x28) * *(float *)(param_3 + 0x18) +
           (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)) * *(float *)(param_3 + 8));
  fVar1 = *(float *)param_6;
  fVar15 = (fVar13 - *(float *)(param_3 + 0x30)) * fVar14;
  if (-fVar1 < fVar15) {
    fVar2 = *(float *)(param_4 + 0x30);
    fVar3 = *(float *)(param_4 + 0x34);
    fVar4 = *(float *)(param_4 + 0x38);
    fVar17 = *(float *)(param_4 + 0x3c) * fVar15;
    fVar5 = *(float *)(param_5 + 0x30);
    fVar6 = *(float *)(param_5 + 0x34);
    fVar7 = *(float *)(param_5 + 0x38);
    fVar19 = *(float *)(param_5 + 0x3c) * fVar15;
    fVar14 = *(float *)param_3;
    fVar8 = *(float *)(param_3 + 4);
    fVar9 = *(float *)(param_3 + 8);
    fVar10 = *(float *)(param_3 + 0xc);
    *(float *)(param_4 + 0x10) = fVar17 * fVar14 + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = fVar17 * fVar8 + *(float *)(param_4 + 0x14);
    *(float *)(param_4 + 0x18) = fVar17 * fVar9 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar17 * fVar10 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar19 * fVar14;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar19 * fVar8;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar19 * fVar9;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar19 * fVar10;
    fVar8 = *(float *)(param_3 + 0x14);
    fVar9 = *(float *)(param_3 + 0x18);
    fVar10 = *(float *)(param_3 + 0x1c);
    fVar11 = *(float *)(param_3 + 0x20);
    fVar12 = *(float *)(param_3 + 0x24);
    fVar16 = *(float *)(param_3 + 0x28);
    fVar18 = *(float *)(param_3 + 0x2c);
    fVar14 = *(float *)param_6;
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *(float *)(param_3 + 0x10) * fVar2 * fVar15;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar8 * fVar3 * fVar15;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar9 * fVar4 * fVar15;
    *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar10 * fVar17;
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar11 * fVar5 * fVar15;
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar12 * fVar6 * fVar15;
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar16 * fVar7 * fVar15;
    *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar18 * fVar19;
    *(float *)param_6 = fVar15 + fVar14;
    fVar14 = *(float *)(param_3 + 0x1c);
  }
  fVar14 = (fVar13 - *(float *)(param_3 + 0x34)) * fVar14;
  if (fVar14 < -fVar1) {
    fVar13 = *(float *)(param_4 + 0x30);
    fVar15 = *(float *)(param_4 + 0x34);
    fVar2 = *(float *)(param_4 + 0x38);
    fVar16 = *(float *)(param_4 + 0x3c) * fVar14;
    fVar3 = *(float *)(param_5 + 0x30);
    fVar4 = *(float *)(param_5 + 0x34);
    fVar5 = *(float *)(param_5 + 0x38);
    fVar18 = *(float *)(param_5 + 0x3c) * fVar14;
    fVar1 = *(float *)param_3;
    fVar6 = *(float *)(param_3 + 4);
    fVar7 = *(float *)(param_3 + 8);
    fVar8 = *(float *)(param_3 + 0xc);
    *(float *)(param_4 + 0x10) = fVar16 * fVar1 + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = fVar16 * fVar6 + *(float *)(param_4 + 0x14);
    *(float *)(param_4 + 0x18) = fVar16 * fVar7 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar16 * fVar8 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar18 * fVar1;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar18 * fVar6;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar18 * fVar7;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar18 * fVar8;
    fVar6 = *(float *)(param_3 + 0x14);
    fVar7 = *(float *)(param_3 + 0x18);
    fVar8 = *(float *)(param_3 + 0x1c);
    fVar9 = *(float *)(param_3 + 0x20);
    fVar10 = *(float *)(param_3 + 0x24);
    fVar11 = *(float *)(param_3 + 0x28);
    fVar12 = *(float *)(param_3 + 0x2c);
    fVar1 = *(float *)param_6;
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *(float *)(param_3 + 0x10) * fVar13 * fVar14;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar6 * fVar15 * fVar14;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar7 * fVar2 * fVar14;
    *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar8 * fVar16;
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar3 * fVar14;
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar4 * fVar14;
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar5 * fVar14;
    *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar12 * fVar18;
    *(float *)param_6 = fVar14 + fVar1;
  }
  return;
}

