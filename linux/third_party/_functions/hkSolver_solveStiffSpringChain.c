// hkSolver_solveStiffSpringChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianStiffSpringChainSchema*, hkpSolverElemTemp*)  Linux 0x12dc9c0

/* hkSolver_solveStiffSpringChain(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpVelocityAccumulator*, hkpJacobianStiffSpringChainSchema*, hkpSolverElemTemp*) */

void hkSolver_solveStiffSpringChain
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpVelocityAccumulator *param_3,
               hkpJacobianStiffSpringChainSchema *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianStiffSpringChainSchema *phVar1;
  hkpJacobianStiffSpringChainSchema *phVar2;
  hkpJacobianStiffSpringChainSchema *phVar3;
  hkpJacobianStiffSpringChainSchema *phVar4;
  float fVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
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
  long lVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  hkpJacobianStiffSpringChainSchema *phVar27;
  hkpSolverElemTemp *phVar28;
  hkpJacobianStiffSpringChainSchema *phVar29;
  hkpJacobianStiffSpringChainSchema *phVar30;
  hkpJacobianStiffSpringChainSchema *phVar31;
  hkpJacobianStiffSpringChainSchema *phVar32;
  hkpJacobianStiffSpringChainSchema *phVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  phVar1 = param_4 + 0x20;
  uVar6 = *(ushort *)(param_4 + 4);
  uVar24 = (ulong)uVar6;
  phVar33 = phVar1 + uVar24 * 0x30;
  phVar3 = phVar33 + uVar24 * 0xc;
  *(undefined4 *)phVar3 = 0;
  lVar22 = uVar24 * 4 + 4;
  fVar34 = *(float *)(param_4 + 0xc);
  fVar5 = *(float *)(param_4 + 0x10);
  if (uVar6 != 0) {
    uVar23 = uVar6 - 1;
    lVar25 = 0;
    phVar29 = phVar1;
    phVar31 = phVar33;
    do {
      uVar7 = *(uint *)(phVar3 + lVar25 + lVar22);
      uVar8 = *(uint *)(phVar3 + lVar25 + uVar24 * 4 + 8);
      phVar30 = param_4 + (long)(phVar29 + (0x30 - (long)phVar1));
      phVar27 = param_4 + (long)(phVar29 + (0x40 - (long)phVar1));
      fVar9 = *(float *)(param_1 + 0x40);
      *(float *)(phVar3 + lVar25 + 4) =
           ((*(float *)(phVar29 + 0xc) * fVar34 -
            (fVar9 * fVar34 *
             (*(float *)(phVar30 + 8) * *(float *)(param_3 + (ulong)uVar7 + 0x58) +
              *(float *)(phVar27 + 8) * *(float *)(param_3 + (ulong)uVar8 + 0x58) +
             (*(float *)(param_3 + (ulong)uVar7 + 0x48) - *(float *)(param_3 + (ulong)uVar8 + 0x48))
             * *(float *)(phVar29 + 8)) +
             ((*(float *)(param_3 + (ulong)uVar7 + 0x28) - *(float *)(param_3 + (ulong)uVar7 + 0x58)
              ) * *(float *)(phVar30 + 8) +
              (*(float *)(param_3 + (ulong)uVar8 + 0x28) - *(float *)(param_3 + (ulong)uVar8 + 0x58)
              ) * *(float *)(phVar27 + 8) +
             ((*(float *)(param_3 + (ulong)uVar7 + 0x18) - *(float *)(param_3 + (ulong)uVar7 + 0x48)
              ) - (*(float *)(param_3 + (ulong)uVar8 + 0x18) -
                  *(float *)(param_3 + (ulong)uVar8 + 0x48))) * *(float *)(phVar29 + 8)) * fVar5 +
            fVar9 * fVar34 *
            (*(float *)(phVar30 + 4) * *(float *)(param_3 + (ulong)uVar7 + 0x54) +
             *(float *)(phVar27 + 4) * *(float *)(param_3 + (ulong)uVar8 + 0x54) +
            (*(float *)(param_3 + (ulong)uVar7 + 0x44) - *(float *)(param_3 + (ulong)uVar8 + 0x44))
            * *(float *)(phVar29 + 4)) +
            ((*(float *)(param_3 + (ulong)uVar7 + 0x24) - *(float *)(param_3 + (ulong)uVar7 + 0x54))
             * *(float *)(phVar30 + 4) +
             (*(float *)(param_3 + (ulong)uVar8 + 0x24) - *(float *)(param_3 + (ulong)uVar8 + 0x54))
             * *(float *)(phVar27 + 4) +
            ((*(float *)(param_3 + (ulong)uVar7 + 0x14) - *(float *)(param_3 + (ulong)uVar7 + 0x44))
            - (*(float *)(param_3 + (ulong)uVar8 + 0x14) - *(float *)(param_3 + (ulong)uVar8 + 0x44)
              )) * *(float *)(phVar29 + 4)) * fVar5 +
            fVar9 * fVar34 *
            (*(float *)phVar30 * *(float *)(param_3 + (ulong)uVar7 + 0x50) +
             *(float *)phVar27 * *(float *)(param_3 + (ulong)uVar8 + 0x50) +
            (*(float *)(param_3 + (ulong)uVar7 + 0x40) - *(float *)(param_3 + (ulong)uVar8 + 0x40))
            * *(float *)phVar29) +
            ((*(float *)(param_3 + (ulong)uVar7 + 0x20) - *(float *)(param_3 + (ulong)uVar7 + 0x50))
             * *(float *)phVar30 +
             (*(float *)(param_3 + (ulong)uVar8 + 0x20) - *(float *)(param_3 + (ulong)uVar8 + 0x50))
             * *(float *)phVar27 +
            ((*(float *)(param_3 + (ulong)uVar7 + 0x10) - *(float *)(param_3 + (ulong)uVar7 + 0x40))
            - (*(float *)(param_3 + (ulong)uVar8 + 0x10) - *(float *)(param_3 + (ulong)uVar8 + 0x40)
              )) * *(float *)phVar29) * fVar5)) - *(float *)phVar31 * *(float *)(phVar3 + lVar25)) /
           *(float *)(phVar31 + 4);
      lVar25 = lVar25 + 4;
      phVar31 = phVar31 + 0xc;
      phVar29 = phVar29 + 0x30;
    } while (lVar25 != (ulong)uVar23 * 4 + 4);
    if (uVar23 != 0xffffffff) {
      lVar26 = (long)(int)uVar23;
      fVar34 = 0.0;
      lVar25 = lVar26 * 4;
      phVar30 = phVar3 + lVar25;
      phVar32 = phVar3 + lVar25 + lVar22;
      phVar28 = param_5 + lVar25;
      phVar33 = phVar33 + lVar26 * 0xc + 8;
      phVar27 = phVar1 + lVar26 * 0x30;
      phVar29 = phVar27 + 0x10;
      phVar31 = phVar27 + 0x20;
      do {
        fVar5 = *(float *)phVar33;
        phVar4 = phVar27 + (lVar26 * -0x30 - (long)phVar1);
        phVar33 = phVar33 + -0xc;
        uVar23 = *(uint *)phVar32;
        phVar2 = phVar30 + 4;
        phVar30 = phVar30 + -4;
        uVar7 = *(uint *)(phVar32 + 4);
        phVar32 = phVar32 + -4;
        fVar9 = *(float *)phVar27;
        fVar10 = *(float *)(phVar27 + 4);
        fVar11 = *(float *)(phVar27 + 8);
        fVar12 = *(float *)(phVar27 + 0xc);
        phVar27 = phVar27 + -0x30;
        fVar34 = *(float *)phVar2 - fVar5 * fVar34;
        fVar13 = *(float *)(param_3 + (ulong)uVar23 + 0x30);
        fVar14 = *(float *)(param_3 + (ulong)uVar23 + 0x34);
        fVar15 = *(float *)(param_3 + (ulong)uVar23 + 0x38);
        fVar16 = *(float *)(param_3 + (ulong)uVar7 + 0x30);
        fVar17 = *(float *)(param_3 + (ulong)uVar7 + 0x34);
        fVar18 = *(float *)(param_3 + (ulong)uVar7 + 0x38);
        fVar36 = *(float *)(param_3 + (ulong)uVar23 + 0x3c) * fVar34;
        fVar35 = *(float *)(param_3 + (ulong)uVar7 + 0x3c) * fVar34;
        *(float *)(param_3 + (ulong)uVar23 + 0x10) =
             fVar36 * fVar9 + *(float *)(param_3 + (ulong)uVar23 + 0x10);
        *(float *)(param_3 + (ulong)uVar23 + 0x14) =
             fVar36 * fVar10 + *(float *)(param_3 + (ulong)uVar23 + 0x14);
        *(float *)(param_3 + (ulong)uVar23 + 0x18) =
             fVar36 * fVar11 + *(float *)(param_3 + (ulong)uVar23 + 0x18);
        *(float *)(param_3 + (ulong)uVar23 + 0x1c) =
             fVar36 * fVar12 + *(float *)(param_3 + (ulong)uVar23 + 0x1c);
        *(float *)(param_3 + (ulong)uVar7 + 0x10) =
             *(float *)(param_3 + (ulong)uVar7 + 0x10) - fVar35 * fVar9;
        *(float *)(param_3 + (ulong)uVar7 + 0x14) =
             *(float *)(param_3 + (ulong)uVar7 + 0x14) - fVar35 * fVar10;
        *(float *)(param_3 + (ulong)uVar7 + 0x18) =
             *(float *)(param_3 + (ulong)uVar7 + 0x18) - fVar35 * fVar11;
        *(float *)(param_3 + (ulong)uVar7 + 0x1c) =
             *(float *)(param_3 + (ulong)uVar7 + 0x1c) - fVar35 * fVar12;
        phVar2 = phVar4 + (long)phVar29;
        fVar9 = *(float *)(phVar2 + 4);
        fVar10 = *(float *)(phVar2 + 8);
        fVar11 = *(float *)(phVar2 + 0xc);
        phVar4 = phVar4 + (long)phVar31;
        fVar12 = *(float *)phVar4;
        fVar19 = *(float *)(phVar4 + 4);
        fVar20 = *(float *)(phVar4 + 8);
        fVar21 = *(float *)(phVar4 + 0xc);
        fVar5 = *(float *)phVar28;
        *(float *)(param_3 + (ulong)uVar23 + 0x20) =
             fVar13 * fVar34 * *(float *)phVar2 + *(float *)(param_3 + (ulong)uVar23 + 0x20);
        *(float *)(param_3 + (ulong)uVar23 + 0x24) =
             fVar14 * fVar34 * fVar9 + *(float *)(param_3 + (ulong)uVar23 + 0x24);
        *(float *)(param_3 + (ulong)uVar23 + 0x28) =
             fVar15 * fVar34 * fVar10 + *(float *)(param_3 + (ulong)uVar23 + 0x28);
        *(float *)(param_3 + (ulong)uVar23 + 0x2c) =
             fVar36 * fVar11 + *(float *)(param_3 + (ulong)uVar23 + 0x2c);
        *(float *)(param_3 + (ulong)uVar7 + 0x20) =
             fVar16 * fVar34 * fVar12 + *(float *)(param_3 + (ulong)uVar7 + 0x20);
        *(float *)(param_3 + (ulong)uVar7 + 0x24) =
             fVar17 * fVar34 * fVar19 + *(float *)(param_3 + (ulong)uVar7 + 0x24);
        *(float *)(param_3 + (ulong)uVar7 + 0x28) =
             fVar18 * fVar34 * fVar20 + *(float *)(param_3 + (ulong)uVar7 + 0x28);
        *(float *)(param_3 + (ulong)uVar7 + 0x2c) =
             fVar35 * fVar21 + *(float *)(param_3 + (ulong)uVar7 + 0x2c);
        *(float *)phVar28 = fVar5 + fVar34;
        phVar28 = phVar28 + -4;
      } while (phVar30 != phVar3 + lVar25 + -4 + (ulong)(uVar6 - 1) * -4);
    }
  }
  return;
}

