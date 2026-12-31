// hkpStableBallSocketChain_solveMatrix(hkVector4f*, hkVector4f*, hkpJacobianStabilizedBallSocketChainSchema*, int, hkp1Lin2AngJacobian const*, hkVector4f const*, hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*, hkpSolverInfo const&, hkpConstraintChainMatrixTriple const*)  Linux 0x12dd9b0

/* hkpStableBallSocketChain_solveMatrix(hkVector4f*, hkVector4f*,
   hkpJacobianStabilizedBallSocketChainSchema*, int, hkp1Lin2AngJacobian const*, hkVector4f const*,
   hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*, hkpSolverInfo const&,
   hkpConstraintChainMatrixTriple const*) */

void hkpStableBallSocketChain_solveMatrix
               (hkVector4f *param_1,hkVector4f *param_2,
               hkpJacobianStabilizedBallSocketChainSchema *param_3,int param_4,
               hkp1Lin2AngJacobian *param_5,hkVector4f *param_6,
               hkpVelocityAccumulatorOffset *param_7,hkpVelocityAccumulator *param_8,
               hkpSolverInfo *param_9,hkpConstraintChainMatrixTriple *param_10)

{
  hkpConstraintChainMatrixTriple *phVar1;
  hkpConstraintChainMatrixTriple *phVar2;
  int iVar3;
  long lVar4;
  hkVector4f *phVar5;
  hkpConstraintChainMatrixTriple *phVar6;
  hkpConstraintChainMatrixTriple *phVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  
  *(undefined8 *)(param_1 + -0x10) = 0;
  *(undefined8 *)(param_1 + -8) = 0;
  if (0 < param_4) {
    lVar4 = 0;
    phVar6 = param_10;
    do {
      phVar5 = param_1 + lVar4 + -0x10;
      fVar11 = *(float *)phVar5;
      fVar9 = *(float *)(phVar5 + 4);
      fVar13 = *(float *)(phVar5 + 8);
      phVar2 = param_10 + (long)(phVar6 + (0x10 - (long)param_10));
      phVar7 = phVar6 + 0x90;
      phVar1 = param_10 + (long)(phVar6 + (0x20 - (long)param_10));
      phVar5 = param_6 + lVar4;
      fVar8 = *(float *)phVar5 -
              (fVar11 * *(float *)phVar6 + fVar9 * *(float *)phVar2 + fVar13 * *(float *)phVar1);
      fVar10 = *(float *)(phVar5 + 4) -
               (fVar11 * *(float *)(phVar6 + 4) + fVar9 * *(float *)(phVar2 + 4) +
               fVar13 * *(float *)(phVar1 + 4));
      fVar12 = *(float *)(phVar5 + 8) -
               (fVar11 * *(float *)(phVar6 + 8) + fVar9 * *(float *)(phVar2 + 8) +
               fVar13 * *(float *)(phVar1 + 8));
      phVar2 = param_10 + (long)(phVar6 + (0x30 - (long)param_10));
      fVar11 = *(float *)(phVar2 + 4);
      fVar9 = *(float *)(phVar2 + 8);
      fVar13 = *(float *)(phVar2 + 0xc);
      phVar1 = param_10 + (long)(phVar6 + (0x40 - (long)param_10));
      fVar14 = *(float *)(phVar1 + 4);
      fVar16 = *(float *)(phVar1 + 8);
      fVar17 = *(float *)(phVar1 + 0xc);
      phVar6 = param_10 + (long)(phVar6 + (0x50 - (long)param_10));
      fVar18 = *(float *)(phVar6 + 4);
      fVar19 = *(float *)(phVar6 + 8);
      fVar20 = *(float *)(phVar6 + 0xc);
      phVar5 = param_1 + lVar4;
      *(float *)phVar5 =
           fVar8 * *(float *)phVar2 + fVar10 * *(float *)phVar1 + fVar12 * *(float *)phVar6;
      *(float *)(phVar5 + 4) = fVar8 * fVar11 + fVar10 * fVar14 + fVar12 * fVar18;
      *(float *)(phVar5 + 8) = fVar8 * fVar9 + fVar10 * fVar16 + fVar12 * fVar19;
      *(float *)(phVar5 + 0xc) = fVar8 * fVar13 + fVar10 * fVar17 + fVar12 * fVar20;
      lVar4 = lVar4 + 0x10;
      phVar6 = phVar7;
    } while (phVar7 != param_10 + (ulong)(param_4 - 1) * 0x90 + 0x90);
  }
  iVar3 = param_4 + -1;
  auVar21 = ZEXT816(0);
  if (-1 < iVar3) {
    lVar4 = (long)iVar3;
    auVar21 = ZEXT816(0);
    fVar9 = 0.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    phVar5 = param_1 + lVar4 * 0x10;
    phVar6 = param_10 + lVar4 * 0x90 + 0x60;
    phVar2 = phVar6;
    do {
      fVar16 = fVar9 * *(float *)(phVar2 + 4);
      fVar17 = fVar9 * *(float *)(phVar2 + 8);
      fVar18 = fVar9 * *(float *)(phVar2 + 0xc);
      iVar3 = iVar3 + -1;
      phVar1 = param_10 + (long)(phVar2 + ((lVar4 * 0x90 + 0x70) - (long)phVar6));
      fVar19 = fVar11 * *(float *)(phVar1 + 8);
      fVar20 = fVar11 * *(float *)(phVar1 + 0xc);
      phVar7 = param_10 + (long)(phVar2 + ((lVar4 * 0x90 + 0x80) - (long)phVar6));
      fVar14 = fVar13 * *(float *)(phVar7 + 0xc);
      fVar9 = *(float *)phVar5 -
              (fVar9 * *(float *)phVar2 + fVar11 * *(float *)phVar1 + fVar13 * *(float *)phVar7);
      fVar11 = *(float *)(phVar5 + 4) -
               (fVar16 + fVar11 * *(float *)(phVar1 + 4) + fVar13 * *(float *)(phVar7 + 4));
      fVar13 = *(float *)(phVar5 + 8) - (fVar17 + fVar19 + fVar13 * *(float *)(phVar7 + 8));
      fVar14 = *(float *)(phVar5 + 0xc) - (fVar18 + fVar20 + fVar14);
      *(float *)phVar5 = fVar9;
      *(float *)(phVar5 + 4) = fVar11;
      *(float *)(phVar5 + 8) = fVar13;
      *(float *)(phVar5 + 0xc) = fVar14;
      phVar5 = phVar5 + -0x10;
      auVar15._0_8_ = CONCAT44(fVar11,fVar9) & 0x7fffffff7fffffff;
      auVar15._8_4_ = ABS(fVar13);
      auVar15._12_4_ = ABS(fVar14);
      auVar21 = maxps(auVar21,auVar15);
      phVar2 = phVar2 + -0x90;
    } while (iVar3 != -1);
  }
  *(undefined1 (*) [16])param_2 = auVar21;
  return;
}

