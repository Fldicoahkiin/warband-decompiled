// hkSolver_solveBallAndSocketChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianBallSocketChainSchema*, hkpSolverElemTemp*)  Linux 0x12dcc60

/* hkSolver_solveBallAndSocketChain(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpVelocityAccumulator*, hkpJacobianBallSocketChainSchema*, hkpSolverElemTemp*) */

void hkSolver_solveBallAndSocketChain
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpVelocityAccumulator *param_3,
               hkpJacobianBallSocketChainSchema *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianBallSocketChainSchema *phVar1;
  hkpJacobianBallSocketChainSchema *phVar2;
  hkpJacobianBallSocketChainSchema *phVar3;
  hkpJacobianBallSocketChainSchema *phVar4;
  hkpJacobianBallSocketChainSchema *phVar5;
  hkpJacobianBallSocketChainSchema *phVar6;
  hkpJacobianBallSocketChainSchema *phVar7;
  hkpJacobianBallSocketChainSchema *phVar8;
  hkpJacobianBallSocketChainSchema *phVar9;
  hkpJacobianBallSocketChainSchema *phVar10;
  hkpJacobianBallSocketChainSchema *phVar11;
  hkpJacobianBallSocketChainSchema *phVar12;
  hkpJacobianBallSocketChainSchema *phVar13;
  float fVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  long lVar24;
  hkpJacobianBallSocketChainSchema *phVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  hkpJacobianBallSocketChainSchema *phVar30;
  hkpSolverElemTemp *phVar31;
  hkpJacobianBallSocketChainSchema *phVar32;
  hkpJacobianBallSocketChainSchema *phVar33;
  hkpJacobianBallSocketChainSchema *phVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  
  phVar1 = param_4 + 0x20;
  uVar15 = *(ushort *)(param_4 + 4);
  uVar29 = (uint)uVar15;
  phVar25 = phVar1 + (ulong)uVar15 * 0x90 + (long)(int)((uint)uVar15 * 3) * 0x30;
  *(undefined8 *)phVar25 = 0;
  *(undefined8 *)(phVar25 + 8) = 0;
  if (uVar29 != 0) {
    uVar35 = uVar29 - 1;
    phVar33 = phVar1;
    phVar32 = phVar25 + (long)(int)(uVar29 + 1) * 0x10;
    phVar34 = phVar25;
    do {
      uVar16 = *(uint *)phVar32;
      fVar40 = *(float *)(param_4 + 0xc);
      uVar17 = *(uint *)(phVar32 + 4);
      fVar44 = *(float *)(param_4 + 0x10);
      phVar32 = phVar32 + 4;
      phVar2 = param_4 + (long)(phVar33 + (0x90 - (long)phVar1));
      phVar3 = param_4 + (long)(phVar33 + (0xa0 - (long)phVar1));
      fVar39 = *(float *)(param_3 + (ulong)uVar16 + 0x50);
      fVar14 = *(float *)(param_3 + (ulong)uVar16 + 0x54);
      fVar18 = *(float *)(param_3 + (ulong)uVar16 + 0x58);
      fVar19 = *(float *)(param_3 + (ulong)uVar17 + 0x50);
      fVar20 = *(float *)(param_3 + (ulong)uVar17 + 0x54);
      fVar21 = *(float *)(param_3 + (ulong)uVar17 + 0x58);
      fVar48 = *(float *)(param_3 + (ulong)uVar17 + 0x20) - fVar19;
      fVar49 = *(float *)(param_3 + (ulong)uVar17 + 0x24) - fVar20;
      fVar50 = *(float *)(param_3 + (ulong)uVar17 + 0x28) - fVar21;
      phVar4 = param_4 + (long)(phVar33 + (0x80 - (long)phVar1));
      fVar51 = *(float *)(param_3 + (ulong)uVar16 + 0x20) - fVar39;
      fVar52 = *(float *)(param_3 + (ulong)uVar16 + 0x24) - fVar14;
      fVar53 = *(float *)(param_3 + (ulong)uVar16 + 0x28) - fVar18;
      fVar54 = *(float *)(param_3 + (ulong)uVar16 + 0x40) -
               *(float *)(param_3 + (ulong)uVar17 + 0x40);
      fVar55 = *(float *)(param_3 + (ulong)uVar16 + 0x44) -
               *(float *)(param_3 + (ulong)uVar17 + 0x44);
      fVar56 = *(float *)(param_3 + (ulong)uVar16 + 0x48) -
               *(float *)(param_3 + (ulong)uVar17 + 0x48);
      fVar41 = (*(float *)(param_3 + (ulong)uVar16 + 0x10) -
               *(float *)(param_3 + (ulong)uVar16 + 0x40)) -
               (*(float *)(param_3 + (ulong)uVar17 + 0x10) -
               *(float *)(param_3 + (ulong)uVar17 + 0x40));
      fVar42 = (*(float *)(param_3 + (ulong)uVar16 + 0x14) -
               *(float *)(param_3 + (ulong)uVar16 + 0x44)) -
               (*(float *)(param_3 + (ulong)uVar17 + 0x14) -
               *(float *)(param_3 + (ulong)uVar17 + 0x44));
      fVar43 = (*(float *)(param_3 + (ulong)uVar16 + 0x18) -
               *(float *)(param_3 + (ulong)uVar16 + 0x48)) -
               (*(float *)(param_3 + (ulong)uVar17 + 0x18) -
               *(float *)(param_3 + (ulong)uVar17 + 0x48));
      phVar5 = param_4 + (long)(phVar33 + (0x60 - (long)phVar1));
      phVar6 = param_4 + (long)(phVar33 + (0x70 - (long)phVar1));
      fVar38 = *(float *)(param_1 + 0x40);
      fVar36 = fVar38 * fVar40;
      fVar37 = fVar38 * fVar40;
      fVar38 = fVar38 * fVar40;
      phVar7 = param_4 + (long)(phVar33 + (0x50 - (long)phVar1));
      phVar8 = param_4 + (long)(phVar33 + (0x70 - (long)phVar1));
      phVar9 = param_4 + (long)(phVar33 + (0x40 - (long)phVar1));
      phVar30 = phVar33 + 0x90;
      phVar10 = param_4 + (long)(phVar33 + (0x30 - (long)phVar1));
      fVar47 = *(float *)phVar34;
      fVar22 = *(float *)(phVar34 + 4);
      fVar23 = *(float *)(phVar34 + 8);
      phVar11 = phVar1 + (long)(phVar33 + ((long)(int)((uint)uVar15 * 3) * 0x30 - (long)phVar1));
      phVar12 = phVar1 + (long)(phVar33 +
                               (((long)(int)((uint)uVar15 * 3) * 0x30 + 0x10) - (long)phVar1));
      phVar13 = phVar1 + (long)(phVar33 +
                               (((long)(int)((uint)uVar15 * 3) * 0x30 + 0x20) - (long)phVar1));
      fVar45 = (*(float *)(phVar33 + 0xc) * fVar40 -
               ((fVar18 * *(float *)(phVar10 + 8) + fVar21 * *(float *)(phVar9 + 8) +
                fVar56 * *(float *)(phVar33 + 8)) * fVar38 +
                (fVar53 * *(float *)(phVar10 + 8) + fVar50 * *(float *)(phVar9 + 8) +
                fVar43 * *(float *)(phVar33 + 8)) * fVar44 +
               (fVar14 * *(float *)(phVar10 + 4) + fVar20 * *(float *)(phVar9 + 4) +
               fVar55 * *(float *)(phVar33 + 4)) * fVar37 +
               (fVar52 * *(float *)(phVar10 + 4) + fVar49 * *(float *)(phVar9 + 4) +
               fVar42 * *(float *)(phVar33 + 4)) * fVar44 +
               (fVar39 * *(float *)phVar10 + fVar19 * *(float *)phVar9 + fVar54 * *(float *)phVar33)
               * fVar36 +
               (fVar51 * *(float *)phVar10 + fVar48 * *(float *)phVar9 + fVar41 * *(float *)phVar33)
               * fVar44)) -
               (fVar47 * *(float *)phVar11 + fVar22 * *(float *)phVar12 + fVar23 * *(float *)phVar13
               );
      fVar46 = (*(float *)(phVar7 + 0xc) * fVar40 -
               ((*(float *)(phVar5 + 8) * fVar18 + *(float *)(phVar8 + 8) * fVar21 +
                *(float *)(phVar7 + 8) * fVar56) * fVar38 +
                (fVar53 * *(float *)(phVar5 + 8) + *(float *)(phVar6 + 8) * fVar50 +
                fVar43 * *(float *)(phVar7 + 8)) * fVar44 +
               (*(float *)(phVar5 + 4) * fVar14 + *(float *)(phVar8 + 4) * fVar20 +
               *(float *)(phVar7 + 4) * fVar55) * fVar37 +
               (fVar52 * *(float *)(phVar5 + 4) + *(float *)(phVar6 + 4) * fVar49 +
               fVar42 * *(float *)(phVar7 + 4)) * fVar44 +
               (*(float *)phVar5 * fVar39 + *(float *)phVar8 * fVar19 + *(float *)phVar7 * fVar54) *
               fVar36 + (fVar51 * *(float *)phVar5 + *(float *)phVar6 * fVar48 +
                        fVar41 * *(float *)phVar7) * fVar44)) -
               (fVar47 * *(float *)(phVar11 + 4) + fVar22 * *(float *)(phVar12 + 4) +
               fVar23 * *(float *)(phVar13 + 4));
      fVar47 = (*(float *)(phVar4 + 0xc) * fVar40 -
               ((*(float *)(phVar2 + 8) * fVar18 + *(float *)(phVar3 + 8) * fVar21 +
                *(float *)(phVar4 + 8) * fVar56) * fVar38 +
                (fVar53 * *(float *)(phVar2 + 8) + fVar50 * *(float *)(phVar3 + 8) +
                fVar43 * *(float *)(phVar4 + 8)) * fVar44 +
               (*(float *)(phVar2 + 4) * fVar14 + *(float *)(phVar3 + 4) * fVar20 +
               *(float *)(phVar4 + 4) * fVar55) * fVar37 +
               (fVar52 * *(float *)(phVar2 + 4) + fVar49 * *(float *)(phVar3 + 4) +
               fVar42 * *(float *)(phVar4 + 4)) * fVar44 +
               (*(float *)phVar2 * fVar39 + *(float *)phVar3 * fVar19 + *(float *)phVar4 * fVar54) *
               fVar36 + (fVar51 * *(float *)phVar2 + fVar48 * *(float *)phVar3 +
                        fVar41 * *(float *)phVar4) * fVar44)) -
               (fVar47 * *(float *)(phVar11 + 8) + fVar22 * *(float *)(phVar12 + 8) +
               fVar23 * *(float *)(phVar13 + 8));
      phVar2 = phVar1 + (long)(phVar33 +
                              (((long)(int)((uint)uVar15 * 3) * 0x30 + 0x30) - (long)phVar1));
      fVar40 = *(float *)(phVar2 + 4);
      fVar44 = *(float *)(phVar2 + 8);
      fVar39 = *(float *)(phVar2 + 0xc);
      phVar3 = phVar1 + (long)(phVar33 +
                              (((long)(int)((uint)uVar15 * 3) * 0x30 + 0x40) - (long)phVar1));
      fVar14 = *(float *)(phVar3 + 4);
      fVar18 = *(float *)(phVar3 + 8);
      fVar19 = *(float *)(phVar3 + 0xc);
      phVar33 = phVar1 + (long)(phVar33 +
                               (((long)(int)((uint)uVar15 * 3) * 0x30 + 0x50) - (long)phVar1));
      fVar20 = *(float *)(phVar33 + 4);
      fVar21 = *(float *)(phVar33 + 8);
      fVar38 = *(float *)(phVar33 + 0xc);
      *(float *)(phVar34 + 0x10) =
           fVar45 * *(float *)phVar2 + fVar46 * *(float *)phVar3 + fVar47 * *(float *)phVar33;
      *(float *)(phVar34 + 0x14) = fVar45 * fVar40 + fVar46 * fVar14 + fVar47 * fVar20;
      *(float *)(phVar34 + 0x18) = fVar45 * fVar44 + fVar46 * fVar18 + fVar47 * fVar21;
      *(float *)(phVar34 + 0x1c) = fVar45 * fVar39 + fVar46 * fVar19 + fVar47 * fVar38;
      phVar34 = phVar34 + 0x10;
      phVar33 = phVar30;
    } while (phVar30 != phVar1 + ((ulong)uVar35 * 9 + 9) * 0x10);
    if (uVar35 != 0xffffffff) {
      lVar27 = (long)(int)uVar35;
      fVar40 = 0.0;
      fVar44 = 0.0;
      fVar39 = 0.0;
      phVar33 = phVar25 + (long)(int)(uVar29 + 1) * 0x10 + lVar27 * 4;
      phVar25 = phVar25 + lVar27 * 0x10 + 0x10;
      lVar24 = lVar27 * 0x90 + (long)(int)((uint)uVar15 * 3) * 0x30;
      lVar28 = 0;
      lVar27 = (long)(int)(uVar35 * 3);
      phVar31 = param_5 + lVar27 * 4;
      lVar26 = lVar27 * 0x30;
      phVar34 = phVar1 + lVar26;
      lVar27 = lVar27 * 3 + 3;
      phVar32 = phVar34;
      do {
        phVar2 = phVar1 + lVar28 + lVar24 + 0x70;
        fVar43 = fVar44 * *(float *)(phVar2 + 8);
        phVar4 = phVar1 + lVar28 + lVar24 + 0x80;
        uVar35 = *(uint *)phVar33;
        phVar3 = phVar1 + lVar28 + lVar24 + 0x60;
        fVar41 = fVar40 * *(float *)(phVar3 + 4);
        fVar42 = fVar40 * *(float *)(phVar3 + 8);
        uVar16 = *(uint *)(phVar33 + 4);
        phVar33 = phVar33 + -4;
        fVar14 = *(float *)phVar32;
        fVar18 = *(float *)(phVar32 + 4);
        fVar19 = *(float *)(phVar32 + 8);
        fVar20 = *(float *)(phVar32 + 0xc);
        fVar21 = *(float *)(param_3 + (ulong)uVar35 + 0x30);
        fVar38 = *(float *)(param_3 + (ulong)uVar35 + 0x34);
        fVar47 = *(float *)(param_3 + (ulong)uVar35 + 0x38);
        fVar22 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
        fVar23 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
        fVar36 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
        fVar37 = *(float *)phVar25;
        phVar5 = phVar25 + 4;
        phVar6 = phVar25 + 8;
        phVar25 = phVar25 + -0x10;
        fVar40 = fVar37 - (fVar40 * *(float *)phVar3 + fVar44 * *(float *)phVar2 +
                          fVar39 * *(float *)phVar4);
        fVar44 = *(float *)phVar5 -
                 (fVar41 + fVar44 * *(float *)(phVar2 + 4) + fVar39 * *(float *)(phVar4 + 4));
        fVar39 = *(float *)phVar6 - (fVar42 + fVar43 + fVar39 * *(float *)(phVar4 + 8));
        fVar46 = *(float *)(param_3 + (ulong)uVar35 + 0x3c) * fVar40;
        fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar40;
        *(float *)(param_3 + (ulong)uVar35 + 0x10) =
             fVar46 * fVar14 + *(float *)(param_3 + (ulong)uVar35 + 0x10);
        *(float *)(param_3 + (ulong)uVar35 + 0x14) =
             fVar46 * fVar18 + *(float *)(param_3 + (ulong)uVar35 + 0x14);
        *(float *)(param_3 + (ulong)uVar35 + 0x18) =
             fVar46 * fVar19 + *(float *)(param_3 + (ulong)uVar35 + 0x18);
        *(float *)(param_3 + (ulong)uVar35 + 0x1c) =
             fVar46 * fVar20 + *(float *)(param_3 + (ulong)uVar35 + 0x1c);
        *(float *)(param_3 + (ulong)uVar16 + 0x10) =
             *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar45 * fVar14;
        *(float *)(param_3 + (ulong)uVar16 + 0x14) =
             *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar45 * fVar18;
        *(float *)(param_3 + (ulong)uVar16 + 0x18) =
             *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar45 * fVar19;
        *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
             *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar45 * fVar20;
        phVar2 = phVar34 + lVar28 + 0x10;
        fVar18 = *(float *)(phVar2 + 4);
        fVar19 = *(float *)(phVar2 + 8);
        fVar20 = *(float *)(phVar2 + 0xc);
        phVar3 = phVar34 + lVar28 + 0x20;
        fVar37 = *(float *)phVar3;
        fVar41 = *(float *)(phVar3 + 4);
        fVar42 = *(float *)(phVar3 + 8);
        fVar43 = *(float *)(phVar3 + 0xc);
        fVar14 = *(float *)phVar31;
        *(float *)(param_3 + (ulong)uVar35 + 0x20) =
             fVar21 * fVar40 * *(float *)phVar2 + *(float *)(param_3 + (ulong)uVar35 + 0x20);
        *(float *)(param_3 + (ulong)uVar35 + 0x24) =
             fVar38 * fVar40 * fVar18 + *(float *)(param_3 + (ulong)uVar35 + 0x24);
        *(float *)(param_3 + (ulong)uVar35 + 0x28) =
             fVar47 * fVar40 * fVar19 + *(float *)(param_3 + (ulong)uVar35 + 0x28);
        *(float *)(param_3 + (ulong)uVar35 + 0x2c) =
             fVar46 * fVar20 + *(float *)(param_3 + (ulong)uVar35 + 0x2c);
        *(float *)(param_3 + (ulong)uVar16 + 0x20) =
             fVar22 * fVar40 * fVar37 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
        *(float *)(param_3 + (ulong)uVar16 + 0x24) =
             fVar23 * fVar40 * fVar41 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
        *(float *)(param_3 + (ulong)uVar16 + 0x28) =
             fVar36 * fVar40 * fVar42 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
        *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
             fVar45 * fVar43 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
        *(float *)phVar31 = fVar14 + fVar40;
        fVar18 = *(float *)(param_3 + (ulong)uVar35 + 0x30);
        fVar19 = *(float *)(param_3 + (ulong)uVar35 + 0x34);
        fVar20 = *(float *)(param_3 + (ulong)uVar35 + 0x38);
        fVar14 = *(float *)(phVar32 + 0x30);
        fVar21 = *(float *)(phVar32 + 0x34);
        fVar38 = *(float *)(phVar32 + 0x38);
        fVar47 = *(float *)(phVar32 + 0x3c);
        fVar46 = *(float *)(param_3 + (ulong)uVar35 + 0x3c) * fVar44;
        fVar22 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
        fVar23 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
        fVar36 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
        fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar44;
        *(float *)(param_3 + (ulong)uVar35 + 0x10) =
             fVar46 * fVar14 + *(float *)(param_3 + (ulong)uVar35 + 0x10);
        *(float *)(param_3 + (ulong)uVar35 + 0x14) =
             fVar46 * fVar21 + *(float *)(param_3 + (ulong)uVar35 + 0x14);
        *(float *)(param_3 + (ulong)uVar35 + 0x18) =
             fVar46 * fVar38 + *(float *)(param_3 + (ulong)uVar35 + 0x18);
        *(float *)(param_3 + (ulong)uVar35 + 0x1c) =
             fVar46 * fVar47 + *(float *)(param_3 + (ulong)uVar35 + 0x1c);
        *(float *)(param_3 + (ulong)uVar16 + 0x10) =
             *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar45 * fVar14;
        *(float *)(param_3 + (ulong)uVar16 + 0x14) =
             *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar45 * fVar21;
        *(float *)(param_3 + (ulong)uVar16 + 0x18) =
             *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar45 * fVar38;
        *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
             *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar45 * fVar47;
        phVar2 = phVar1 + lVar28 + lVar27 * 0x10 + 0x10;
        fVar21 = *(float *)(phVar2 + 4);
        fVar38 = *(float *)(phVar2 + 8);
        fVar47 = *(float *)(phVar2 + 0xc);
        phVar3 = phVar1 + lVar28 + lVar27 * 0x10 + 0x20;
        fVar37 = *(float *)phVar3;
        fVar41 = *(float *)(phVar3 + 4);
        fVar42 = *(float *)(phVar3 + 8);
        fVar43 = *(float *)(phVar3 + 0xc);
        fVar14 = *(float *)(phVar31 + 4);
        *(float *)(param_3 + (ulong)uVar35 + 0x20) =
             fVar18 * fVar44 * *(float *)phVar2 + *(float *)(param_3 + (ulong)uVar35 + 0x20);
        *(float *)(param_3 + (ulong)uVar35 + 0x24) =
             fVar19 * fVar44 * fVar21 + *(float *)(param_3 + (ulong)uVar35 + 0x24);
        *(float *)(param_3 + (ulong)uVar35 + 0x28) =
             fVar20 * fVar44 * fVar38 + *(float *)(param_3 + (ulong)uVar35 + 0x28);
        *(float *)(param_3 + (ulong)uVar35 + 0x2c) =
             fVar46 * fVar47 + *(float *)(param_3 + (ulong)uVar35 + 0x2c);
        *(float *)(param_3 + (ulong)uVar16 + 0x20) =
             fVar22 * fVar44 * fVar37 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
        *(float *)(param_3 + (ulong)uVar16 + 0x24) =
             fVar23 * fVar44 * fVar41 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
        *(float *)(param_3 + (ulong)uVar16 + 0x28) =
             fVar36 * fVar44 * fVar42 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
        *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
             fVar45 * fVar43 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
        *(float *)(phVar31 + 4) = fVar14 + fVar44;
        fVar18 = *(float *)(param_3 + (ulong)uVar35 + 0x30);
        fVar19 = *(float *)(param_3 + (ulong)uVar35 + 0x34);
        fVar20 = *(float *)(param_3 + (ulong)uVar35 + 0x38);
        fVar14 = *(float *)(phVar32 + 0x60);
        fVar21 = *(float *)(phVar32 + 100);
        fVar38 = *(float *)(phVar32 + 0x68);
        fVar47 = *(float *)(phVar32 + 0x6c);
        phVar32 = phVar32 + -0x90;
        fVar46 = *(float *)(param_3 + (ulong)uVar35 + 0x3c) * fVar39;
        fVar22 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
        fVar23 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
        fVar36 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
        fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar39;
        *(float *)(param_3 + (ulong)uVar35 + 0x10) =
             fVar46 * fVar14 + *(float *)(param_3 + (ulong)uVar35 + 0x10);
        *(float *)(param_3 + (ulong)uVar35 + 0x14) =
             fVar46 * fVar21 + *(float *)(param_3 + (ulong)uVar35 + 0x14);
        *(float *)(param_3 + (ulong)uVar35 + 0x18) =
             fVar46 * fVar38 + *(float *)(param_3 + (ulong)uVar35 + 0x18);
        *(float *)(param_3 + (ulong)uVar35 + 0x1c) =
             fVar46 * fVar47 + *(float *)(param_3 + (ulong)uVar35 + 0x1c);
        *(float *)(param_3 + (ulong)uVar16 + 0x10) =
             *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar45 * fVar14;
        *(float *)(param_3 + (ulong)uVar16 + 0x14) =
             *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar45 * fVar21;
        *(float *)(param_3 + (ulong)uVar16 + 0x18) =
             *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar45 * fVar38;
        *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
             *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar45 * fVar47;
        phVar2 = param_4 + lVar28 + lVar26 + 0x90;
        fVar21 = *(float *)(phVar2 + 4);
        fVar38 = *(float *)(phVar2 + 8);
        fVar47 = *(float *)(phVar2 + 0xc);
        phVar3 = param_4 + lVar28 + lVar26 + 0xa0;
        fVar37 = *(float *)phVar3;
        fVar41 = *(float *)(phVar3 + 4);
        fVar42 = *(float *)(phVar3 + 8);
        fVar43 = *(float *)(phVar3 + 0xc);
        lVar28 = lVar28 + -0x90;
        fVar14 = *(float *)(phVar31 + 8);
        *(float *)(param_3 + (ulong)uVar35 + 0x20) =
             fVar18 * fVar39 * *(float *)phVar2 + *(float *)(param_3 + (ulong)uVar35 + 0x20);
        *(float *)(param_3 + (ulong)uVar35 + 0x24) =
             fVar19 * fVar39 * fVar21 + *(float *)(param_3 + (ulong)uVar35 + 0x24);
        *(float *)(param_3 + (ulong)uVar35 + 0x28) =
             fVar20 * fVar39 * fVar38 + *(float *)(param_3 + (ulong)uVar35 + 0x28);
        *(float *)(param_3 + (ulong)uVar35 + 0x2c) =
             fVar46 * fVar47 + *(float *)(param_3 + (ulong)uVar35 + 0x2c);
        *(float *)(param_3 + (ulong)uVar16 + 0x20) =
             fVar22 * fVar39 * fVar37 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
        *(float *)(param_3 + (ulong)uVar16 + 0x24) =
             fVar23 * fVar39 * fVar41 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
        *(float *)(param_3 + (ulong)uVar16 + 0x28) =
             fVar36 * fVar39 * fVar42 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
        *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
             fVar45 * fVar43 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
        *(float *)(phVar31 + 8) = fVar14 + fVar39;
        phVar31 = phVar31 + -0xc;
      } while (lVar28 != (ulong)(uVar29 - 1) * -0x90 + -0x90);
    }
  }
  return;
}

