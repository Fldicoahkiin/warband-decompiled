// hkpAtomSolverFunctions::solve2dRollingFriction<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>  macOS 0x100771930

/* void hkpAtomSolverFunctions::solve2dRollingFriction<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp>(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpJacobian2dRollingFrictionSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::
     solve2dRollingFriction<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,
               hkpJacobian2dRollingFrictionSchema *param_3,hkpVelocityAccumulator *param_4,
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
  
  fVar16 = *(float *)(param_3 + 0x40);
  fVar14 = *(float *)(param_3 + 0xc) *
           (*(float *)(param_3 + 0x1c) -
           (*(float *)(param_3 + 0x14) * *(float *)(param_5 + 0x24) +
            *(float *)(param_3 + 4) * *(float *)(param_4 + 0x24) +
            *(float *)(param_3 + 0x10) * *(float *)(param_5 + 0x20) +
            *(float *)param_3 * *(float *)(param_4 + 0x20) +
           *(float *)(param_3 + 0x18) * *(float *)(param_5 + 0x28) +
           *(float *)(param_3 + 8) * *(float *)(param_4 + 0x28)));
  fVar15 = *(float *)(param_3 + 0x2c) *
           (*(float *)(param_3 + 0x3c) -
           (*(float *)(param_3 + 0x34) * *(float *)(param_5 + 0x24) +
            *(float *)(param_3 + 0x24) * *(float *)(param_4 + 0x24) +
            *(float *)(param_3 + 0x30) * *(float *)(param_5 + 0x20) +
            *(float *)(param_3 + 0x20) * *(float *)(param_4 + 0x20) +
           *(float *)(param_3 + 0x38) * *(float *)(param_5 + 0x28) +
           *(float *)(param_3 + 0x28) * *(float *)(param_4 + 0x28)));
  fVar17 = fVar15 * fVar15 + fVar14 * fVar14;
  if (fVar17 <= fVar16 * fVar16) {
    *(undefined4 *)(param_6 + 8) = 0x3f800000;
  }
  else {
    fVar18 = 0.0;
    if (0.0 < fVar17) {
      fVar18 = fVar17 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
      fVar18 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
    }
    fVar16 = fVar16 * fVar18;
    fVar14 = fVar14 * fVar16;
    fVar15 = fVar15 * fVar16;
    *(float *)(param_6 + 8) = fVar16;
  }
  fVar17 = *(float *)(param_5 + 0x20);
  fVar18 = *(float *)(param_5 + 0x24);
  fVar1 = *(float *)(param_5 + 0x28);
  fVar2 = *(float *)(param_5 + 0x2c);
  fVar3 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar5 = *(float *)(param_5 + 0x38);
  fVar6 = *(float *)(param_5 + 0x3c);
  fVar16 = *(float *)param_6;
  fVar7 = *(float *)(param_3 + 4);
  fVar8 = *(float *)(param_3 + 8);
  fVar9 = *(float *)(param_3 + 0xc);
  fVar10 = *(float *)(param_3 + 0x10);
  fVar11 = *(float *)(param_3 + 0x14);
  fVar12 = *(float *)(param_3 + 0x18);
  fVar13 = *(float *)(param_3 + 0x1c);
  *(float *)(param_4 + 0x20) =
       *(float *)param_3 * *(float *)(param_4 + 0x30) * fVar14 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar7 * *(float *)(param_4 + 0x34) * fVar14 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       fVar8 * *(float *)(param_4 + 0x38) * fVar14 + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       fVar9 * *(float *)(param_4 + 0x3c) * fVar14 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = fVar10 * fVar3 * fVar14 + fVar17;
  *(float *)(param_5 + 0x24) = fVar11 * fVar4 * fVar14 + fVar18;
  *(float *)(param_5 + 0x28) = fVar12 * fVar5 * fVar14 + fVar1;
  *(float *)(param_5 + 0x2c) = fVar13 * fVar6 * fVar14 + fVar2;
  *(float *)param_6 = fVar16 + fVar14;
  fVar14 = *(float *)(param_5 + 0x20);
  fVar17 = *(float *)(param_5 + 0x24);
  fVar18 = *(float *)(param_5 + 0x28);
  fVar1 = *(float *)(param_5 + 0x2c);
  fVar2 = *(float *)(param_5 + 0x30);
  fVar3 = *(float *)(param_5 + 0x34);
  fVar4 = *(float *)(param_5 + 0x38);
  fVar5 = *(float *)(param_5 + 0x3c);
  fVar16 = *(float *)(param_6 + 4);
  fVar6 = *(float *)(param_3 + 0x24);
  fVar7 = *(float *)(param_3 + 0x28);
  fVar8 = *(float *)(param_3 + 0x2c);
  fVar9 = *(float *)(param_3 + 0x30);
  fVar10 = *(float *)(param_3 + 0x34);
  fVar11 = *(float *)(param_3 + 0x38);
  fVar12 = *(float *)(param_3 + 0x3c);
  *(float *)(param_4 + 0x20) =
       *(float *)(param_3 + 0x20) * *(float *)(param_4 + 0x30) * fVar15 + *(float *)(param_4 + 0x20)
  ;
  *(float *)(param_4 + 0x24) =
       fVar6 * *(float *)(param_4 + 0x34) * fVar15 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       fVar7 * *(float *)(param_4 + 0x38) * fVar15 + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       fVar8 * *(float *)(param_4 + 0x3c) * fVar15 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = fVar9 * fVar2 * fVar15 + fVar14;
  *(float *)(param_5 + 0x24) = fVar10 * fVar3 * fVar15 + fVar17;
  *(float *)(param_5 + 0x28) = fVar11 * fVar4 * fVar15 + fVar18;
  *(float *)(param_5 + 0x2c) = fVar12 * fVar5 * fVar15 + fVar1;
  *(float *)(param_6 + 4) = fVar15 + fVar16;
  return;
}

