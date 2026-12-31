// hkSolver_solvePoweredChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianPoweredChainSchema*, hkpSolverElemTemp*)  Linux 0x12dd290

/* hkSolver_solvePoweredChain(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpVelocityAccumulator*, hkpJacobianPoweredChainSchema*, hkpSolverElemTemp*) */

void hkSolver_solvePoweredChain
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpVelocityAccumulator *param_3,
               hkpJacobianPoweredChainSchema *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianPoweredChainSchema *phVar1;
  hkpJacobianPoweredChainSchema *phVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  hkpJacobianPoweredChainSchema *phVar8;
  hkpJacobianPoweredChainSchema *phVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  hkpJacobianPoweredChainSchema *phVar19;
  hkpSolverElemTemp *phVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  int iVar25;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  int local_d8 [4];
  undefined4 local_c8 [4];
  undefined4 local_b8 [4];
  hkpSolverInfo *local_a8;
  uint local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  hkpJacobianPoweredChainSchema *local_78;
  hkpJacobianPoweredChainSchema *local_70;
  hkpJacobianPoweredChainSchema *local_68;
  hkpVelocityAccumulator *local_60;
  hkpJacobianPoweredChainSchema *local_58;
  hkpJacobianPoweredChainSchema *local_50;
  hkpJacobianPoweredChainSchema *local_48;
  hkpJacobianPoweredChainSchema *local_40;
  
  iVar25 = 0;
  lVar18 = 0;
  uVar5 = *(ushort *)(param_4 + 4);
  uVar15 = (ulong)uVar5;
  local_98 = *(undefined4 *)(param_4 + 0x18);
  local_88 = *(undefined4 *)(param_4 + 0x1c);
  local_78 = param_4 + 0x20;
  local_a0 = (uint)uVar5;
  local_70 = local_78 + (long)(int)((uint)uVar5 * 3) * 0x30;
  local_58 = local_70 + (long)(int)((uint)uVar5 * 3) * 0x20;
  local_48 = local_58 + uVar15 * 0x3c0;
  local_40 = local_48 + (uVar15 + 1) * 0x20;
  local_68 = local_40 + uVar15 * 0x20;
  local_50 = local_68 + (uVar15 + 1) * 4;
  local_a8 = param_1;
  uStack_94 = local_98;
  uStack_90 = local_98;
  uStack_8c = local_98;
  uStack_84 = local_88;
  uStack_80 = local_88;
  uStack_7c = local_88;
  local_60 = param_3;
  hkPoweredChain_CalculateVelocities(param_2,&local_a8);
  if (0 < (int)local_a0) {
    do {
      while( true ) {
        lVar17 = lVar18 * 2;
        uVar14 = (uint)(byte)local_50[lVar18 * 2];
        if ((uVar14 & 3) != 2) break;
        *(undefined4 *)(local_40 + lVar18 + 0x10) = 0;
        uVar14 = (uint)(byte)local_50[lVar18 * 2];
        uVar16 = (int)uVar14 >> 2 & 3;
        if (uVar16 != 2) goto LAB_012dd395;
LAB_012dd40b:
        *(undefined4 *)(local_40 + lVar18 + 0x14) = 0;
        uVar14 = (int)(uint)(byte)local_50[lVar17] >> 4 & 3;
        if (uVar14 != 2) goto LAB_012dd3ac;
LAB_012dd437:
        iVar25 = iVar25 + 1;
        *(undefined4 *)(local_40 + lVar18 + 0x18) = 0;
        lVar18 = lVar18 + 0x20;
        if ((int)local_a0 <= iVar25) goto LAB_012dd45a;
      }
      if (((byte)local_50[lVar18 * 2] & 3) != 0) {
        hkPoweredChain_OverwriteVelocityWithExplicitImpulse(iVar25,0,local_50,local_40);
        uVar14 = (uint)(byte)local_50[lVar17];
      }
      uVar16 = (int)uVar14 >> 2 & 3;
      if (uVar16 == 2) goto LAB_012dd40b;
LAB_012dd395:
      if (uVar16 != 0) {
        hkPoweredChain_OverwriteVelocityWithExplicitImpulse(iVar25,1,local_50,local_40);
        uVar14 = (uint)(byte)local_50[lVar17];
      }
      uVar14 = (int)uVar14 >> 4 & 3;
      if (uVar14 == 2) goto LAB_012dd437;
LAB_012dd3ac:
      if (uVar14 != 0) {
        hkPoweredChain_OverwriteVelocityWithExplicitImpulse(iVar25,2,local_50,local_40);
      }
      iVar25 = iVar25 + 1;
      lVar18 = lVar18 + 0x20;
    } while (iVar25 < (int)local_a0);
  }
LAB_012dd45a:
  while( true ) {
    hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(&local_a8,local_48);
    local_d8[0] = -1;
    local_c8[0] = 0xffffffff;
    local_b8[0] = 0;
    hkPoweredChain_ScanAndEnableMotors(&local_a8,local_d8,local_c8,local_b8,local_50);
    if (local_d8[0] < 0) break;
    hkPoweredChain_UpdateLuDecomposition(local_d8[0],local_a0,local_50,local_58);
    hkPoweredChain_RestoreVelocityValue(local_d8[0],local_c8[0],&local_a8,local_40);
  }
  while( true ) {
    hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(&local_a8,local_48);
    local_d8[0] = -1;
    local_c8[0] = 0xffffffff;
    local_b8[0] = 0;
    hkPoweredChain_ScanAndDisableMotors(&local_a8,local_d8,local_c8,local_b8,local_50);
    if (local_d8[0] < 0) break;
    hkPoweredChain_UpdateLuDecomposition(local_d8[0],local_a0,local_50,local_58);
    hkPoweredChain_OverwriteVelocityWithExplicitImpulse(local_d8[0],local_c8[0],local_50,local_40);
  }
  local_a0 = local_a0 - 1;
  if (-1 < (int)local_a0) {
    lVar23 = (long)(int)local_a0;
    fVar36 = 0.0;
    fVar42 = 0.0;
    fVar29 = 0.0;
    fVar26 = 0.0;
    fVar38 = 0.0;
    lVar24 = lVar23 << 2;
    fVar32 = 0.0;
    lVar21 = (long)(int)(local_a0 * 3) * 0x30;
    phVar20 = param_5 + (long)(int)(local_a0 * 6) * 4;
    lVar22 = (long)(int)(local_a0 * 3) << 5;
    lVar17 = 0;
    phVar19 = local_48 + (lVar23 + 1) * 0x20;
    lVar18 = lVar23 * 0x3c0;
    do {
      phVar2 = local_78 + lVar21;
      uVar14 = *(uint *)(local_68 + lVar24);
      fVar44 = *(float *)(local_58 + lVar18 + 0x184) * fVar36;
      fVar45 = *(float *)(local_58 + lVar18 + 0x188) * fVar36;
      fVar46 = *(float *)(local_58 + lVar18 + 0x198) * fVar42;
      fVar40 = fVar42 * *(float *)(local_58 + lVar18 + 0x1f0);
      fVar41 = fVar42 * *(float *)(local_58 + lVar18 + 500);
      fVar43 = fVar42 * *(float *)(local_58 + lVar18 + 0x1f8);
      fVar34 = fVar36 * *(float *)(local_58 + lVar18 + 0x1e0);
      fVar35 = fVar36 * *(float *)(local_58 + lVar18 + 0x1e4);
      fVar37 = fVar36 * *(float *)(local_58 + lVar18 + 0x1e8);
      fVar39 = fVar38 * *(float *)(local_58 + lVar18 + 0x228);
      fVar31 = fVar32 * *(float *)(local_58 + lVar18 + 0x214);
      fVar33 = fVar32 * *(float *)(local_58 + lVar18 + 0x218);
      fVar27 = fVar29 * *(float *)(local_58 + lVar18 + 0x200);
      fVar28 = fVar29 * *(float *)(local_58 + lVar18 + 0x204);
      fVar30 = fVar29 * *(float *)(local_58 + lVar18 + 0x208);
      uVar16 = *(uint *)(local_68 + lVar24 + 4);
      lVar24 = lVar24 + -4;
      fVar4 = *(float *)(param_3 + (ulong)uVar14 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar14 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar14 + 0x38);
      fVar3 = *(float *)phVar19;
      phVar8 = phVar19 + 4;
      phVar9 = phVar19 + 8;
      phVar19 = phVar19 + -0x20;
      phVar1 = local_48 + (lVar23 + 1) * 0x20 + lVar17 + 0x10;
      lVar17 = lVar17 + -0x20;
      fVar10 = *(float *)phVar2;
      fVar11 = *(float *)(phVar2 + 4);
      fVar12 = *(float *)(phVar2 + 8);
      fVar13 = *(float *)(phVar2 + 0xc);
      fVar36 = fVar3 - (*(float *)(local_58 + lVar18 + 0x1b0) * fVar32 +
                        *(float *)(local_58 + lVar18 + 0x1c0) * fVar38 +
                        *(float *)(local_58 + lVar18 + 0x1d0) * fVar26 +
                       *(float *)(local_58 + lVar18 + 0x180) * fVar36 +
                       *(float *)(local_58 + lVar18 + 400) * fVar42 +
                       *(float *)(local_58 + lVar18 + 0x1a0) * fVar29);
      fVar42 = *(float *)phVar8 -
               (*(float *)(local_58 + lVar18 + 0x1b4) * fVar32 +
                *(float *)(local_58 + lVar18 + 0x1c4) * fVar38 +
                *(float *)(local_58 + lVar18 + 0x1d4) * fVar26 +
               fVar44 + *(float *)(local_58 + lVar18 + 0x194) * fVar42 +
               *(float *)(local_58 + lVar18 + 0x1a4) * fVar29);
      fVar29 = *(float *)phVar9 -
               (*(float *)(local_58 + lVar18 + 0x1b8) * fVar32 +
                *(float *)(local_58 + lVar18 + 0x1c8) * fVar38 +
                *(float *)(local_58 + lVar18 + 0x1d8) * fVar26 +
               fVar45 + fVar46 + *(float *)(local_58 + lVar18 + 0x1a8) * fVar29);
      fVar44 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar46 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar32 = *(float *)phVar1 -
               (fVar32 * *(float *)(local_58 + lVar18 + 0x210) +
                fVar38 * *(float *)(local_58 + lVar18 + 0x220) +
                fVar26 * *(float *)(local_58 + lVar18 + 0x230) + fVar34 + fVar40 + fVar27);
      fVar38 = *(float *)(phVar1 + 4) -
               (fVar31 + fVar38 * *(float *)(local_58 + lVar18 + 0x224) +
                fVar26 * *(float *)(local_58 + lVar18 + 0x234) + fVar35 + fVar41 + fVar28);
      fVar26 = *(float *)(phVar1 + 8) -
               (fVar33 + fVar39 + fVar26 * *(float *)(local_58 + lVar18 + 0x238) +
               fVar37 + fVar43 + fVar30);
      fVar33 = *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar36;
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar36;
      *(float *)(param_3 + (ulong)uVar14 + 0x10) =
           fVar33 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x10);
      *(float *)(param_3 + (ulong)uVar14 + 0x14) =
           fVar33 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x14);
      *(float *)(param_3 + (ulong)uVar14 + 0x18) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x18);
      *(float *)(param_3 + (ulong)uVar14 + 0x1c) =
           fVar33 * fVar13 + *(float *)(param_3 + (ulong)uVar14 + 0x1c);
      *(float *)(param_3 + (ulong)uVar16 + 0x10) =
           *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar31 * fVar10;
      *(float *)(param_3 + (ulong)uVar16 + 0x14) =
           *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar31 * fVar11;
      *(float *)(param_3 + (ulong)uVar16 + 0x18) =
           *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar31 * fVar12;
      *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar31 * fVar13;
      fVar10 = *(float *)(phVar2 + 0x14);
      fVar11 = *(float *)(phVar2 + 0x18);
      fVar12 = *(float *)(phVar2 + 0x1c);
      fVar13 = *(float *)(phVar2 + 0x20);
      fVar27 = *(float *)(phVar2 + 0x24);
      fVar28 = *(float *)(phVar2 + 0x28);
      fVar30 = *(float *)(phVar2 + 0x2c);
      fVar3 = *(float *)phVar20;
      phVar1 = local_78 + lVar21 + 0x30;
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           fVar4 * fVar36 * *(float *)(phVar2 + 0x10) + *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           fVar6 * fVar36 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           fVar7 * fVar36 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) =
           fVar44 * fVar36 * fVar13 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
      *(float *)(param_3 + (ulong)uVar16 + 0x24) =
           fVar45 * fVar36 * fVar27 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
      *(float *)(param_3 + (ulong)uVar16 + 0x28) =
           fVar46 * fVar36 * fVar28 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
           fVar31 * fVar30 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)phVar20 = fVar3 + fVar36;
      fVar4 = *(float *)(param_3 + (ulong)uVar14 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar14 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar14 + 0x38);
      fVar3 = *(float *)phVar1;
      fVar10 = *(float *)(phVar1 + 4);
      fVar11 = *(float *)(phVar1 + 8);
      fVar12 = *(float *)(phVar1 + 0xc);
      fVar33 = *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar42;
      fVar13 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar44 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar42;
      *(float *)(param_3 + (ulong)uVar14 + 0x10) =
           fVar33 * fVar3 + *(float *)(param_3 + (ulong)uVar14 + 0x10);
      *(float *)(param_3 + (ulong)uVar14 + 0x14) =
           fVar33 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x14);
      *(float *)(param_3 + (ulong)uVar14 + 0x18) =
           fVar33 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x18);
      *(float *)(param_3 + (ulong)uVar14 + 0x1c) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x1c);
      *(float *)(param_3 + (ulong)uVar16 + 0x10) =
           *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar31 * fVar3;
      *(float *)(param_3 + (ulong)uVar16 + 0x14) =
           *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar31 * fVar10;
      *(float *)(param_3 + (ulong)uVar16 + 0x18) =
           *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar31 * fVar11;
      *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar31 * fVar12;
      fVar10 = *(float *)(phVar1 + 0x14);
      fVar11 = *(float *)(phVar1 + 0x18);
      fVar12 = *(float *)(phVar1 + 0x1c);
      fVar46 = *(float *)(phVar1 + 0x20);
      fVar27 = *(float *)(phVar1 + 0x24);
      fVar28 = *(float *)(phVar1 + 0x28);
      fVar30 = *(float *)(phVar1 + 0x2c);
      fVar3 = *(float *)(phVar20 + 4);
      phVar2 = local_78 + lVar21 + 0x60;
      lVar21 = lVar21 + -0x90;
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           fVar4 * fVar42 * *(float *)(phVar1 + 0x10) + *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           fVar6 * fVar42 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           fVar7 * fVar42 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) =
           fVar13 * fVar42 * fVar46 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
      *(float *)(param_3 + (ulong)uVar16 + 0x24) =
           fVar44 * fVar42 * fVar27 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
      *(float *)(param_3 + (ulong)uVar16 + 0x28) =
           fVar45 * fVar42 * fVar28 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
           fVar31 * fVar30 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)(phVar20 + 4) = fVar3 + fVar42;
      fVar4 = *(float *)(param_3 + (ulong)uVar14 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar14 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar14 + 0x38);
      fVar3 = *(float *)phVar2;
      fVar10 = *(float *)(phVar2 + 4);
      fVar11 = *(float *)(phVar2 + 8);
      fVar12 = *(float *)(phVar2 + 0xc);
      fVar33 = *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar29;
      fVar13 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar44 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar45 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x3c) * fVar29;
      *(float *)(param_3 + (ulong)uVar14 + 0x10) =
           fVar33 * fVar3 + *(float *)(param_3 + (ulong)uVar14 + 0x10);
      *(float *)(param_3 + (ulong)uVar14 + 0x14) =
           fVar33 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x14);
      *(float *)(param_3 + (ulong)uVar14 + 0x18) =
           fVar33 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x18);
      *(float *)(param_3 + (ulong)uVar14 + 0x1c) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x1c);
      *(float *)(param_3 + (ulong)uVar16 + 0x10) =
           *(float *)(param_3 + (ulong)uVar16 + 0x10) - fVar31 * fVar3;
      *(float *)(param_3 + (ulong)uVar16 + 0x14) =
           *(float *)(param_3 + (ulong)uVar16 + 0x14) - fVar31 * fVar10;
      *(float *)(param_3 + (ulong)uVar16 + 0x18) =
           *(float *)(param_3 + (ulong)uVar16 + 0x18) - fVar31 * fVar11;
      *(float *)(param_3 + (ulong)uVar16 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar16 + 0x1c) - fVar31 * fVar12;
      fVar10 = *(float *)(phVar2 + 0x14);
      fVar11 = *(float *)(phVar2 + 0x18);
      fVar12 = *(float *)(phVar2 + 0x1c);
      fVar46 = *(float *)(phVar2 + 0x20);
      fVar27 = *(float *)(phVar2 + 0x24);
      fVar28 = *(float *)(phVar2 + 0x28);
      fVar30 = *(float *)(phVar2 + 0x2c);
      fVar3 = *(float *)(phVar20 + 8);
      phVar1 = local_70 + lVar22;
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           fVar4 * fVar29 * *(float *)(phVar2 + 0x10) + *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           fVar6 * fVar29 * fVar10 + *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           fVar7 * fVar29 * fVar11 + *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           fVar33 * fVar12 + *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) =
           fVar13 * fVar29 * fVar46 + *(float *)(param_3 + (ulong)uVar16 + 0x20);
      *(float *)(param_3 + (ulong)uVar16 + 0x24) =
           fVar44 * fVar29 * fVar27 + *(float *)(param_3 + (ulong)uVar16 + 0x24);
      *(float *)(param_3 + (ulong)uVar16 + 0x28) =
           fVar45 * fVar29 * fVar28 + *(float *)(param_3 + (ulong)uVar16 + 0x28);
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) =
           fVar31 * fVar30 + *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)(phVar20 + 8) = fVar3 + fVar29;
      fVar3 = *(float *)(phVar20 + 0xc);
      fVar4 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar10 = *(float *)(param_3 + (ulong)uVar16 + 0x3c);
      fVar11 = *(float *)(phVar1 + 0x10);
      fVar12 = *(float *)(phVar1 + 0x14);
      fVar13 = *(float *)(phVar1 + 0x18);
      fVar44 = *(float *)(phVar1 + 0x1c);
      fVar45 = *(float *)(phVar1 + 4);
      fVar46 = *(float *)(phVar1 + 8);
      fVar27 = *(float *)(phVar1 + 0xc);
      phVar2 = local_70 + lVar22 + 0x20;
      fVar28 = *(float *)(param_3 + (ulong)uVar16 + 0x20);
      fVar30 = *(float *)(param_3 + (ulong)uVar16 + 0x24);
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x28);
      fVar33 = *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           *(float *)(param_3 + (ulong)uVar14 + 0x30) * fVar32 * *(float *)phVar1 +
           *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           *(float *)(param_3 + (ulong)uVar14 + 0x34) * fVar32 * fVar45 +
           *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           *(float *)(param_3 + (ulong)uVar14 + 0x38) * fVar32 * fVar46 +
           *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar32 * fVar27 +
           *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) = fVar4 * fVar32 * fVar11 + fVar28;
      *(float *)(param_3 + (ulong)uVar16 + 0x24) = fVar6 * fVar32 * fVar12 + fVar30;
      *(float *)(param_3 + (ulong)uVar16 + 0x28) = fVar7 * fVar32 * fVar13 + fVar31;
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) = fVar10 * fVar32 * fVar44 + fVar33;
      fVar4 = *(float *)(phVar20 + 0x10);
      *(float *)(phVar20 + 0xc) = fVar3 + fVar32;
      fVar3 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar10 = *(float *)(param_3 + (ulong)uVar16 + 0x3c);
      fVar11 = *(float *)(phVar2 + 4);
      fVar12 = *(float *)(phVar2 + 8);
      fVar13 = *(float *)(phVar2 + 0xc);
      fVar44 = *(float *)(phVar2 + 0x10);
      fVar45 = *(float *)(phVar2 + 0x14);
      fVar46 = *(float *)(phVar2 + 0x18);
      fVar27 = *(float *)(phVar2 + 0x1c);
      phVar1 = local_70 + lVar22 + 0x40;
      lVar22 = lVar22 + -0x60;
      fVar28 = *(float *)(param_3 + (ulong)uVar16 + 0x20);
      fVar30 = *(float *)(param_3 + (ulong)uVar16 + 0x24);
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x28);
      fVar33 = *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           *(float *)(param_3 + (ulong)uVar14 + 0x30) * fVar38 * *(float *)phVar2 +
           *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           *(float *)(param_3 + (ulong)uVar14 + 0x34) * fVar38 * fVar11 +
           *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           *(float *)(param_3 + (ulong)uVar14 + 0x38) * fVar38 * fVar12 +
           *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar38 * fVar13 +
           *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) = fVar3 * fVar38 * fVar44 + fVar28;
      *(float *)(param_3 + (ulong)uVar16 + 0x24) = fVar6 * fVar38 * fVar45 + fVar30;
      *(float *)(param_3 + (ulong)uVar16 + 0x28) = fVar7 * fVar38 * fVar46 + fVar31;
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) = fVar10 * fVar38 * fVar27 + fVar33;
      *(float *)(phVar20 + 0x10) = fVar4 + fVar38;
      fVar3 = *(float *)(phVar20 + 0x14);
      fVar4 = *(float *)(param_3 + (ulong)uVar16 + 0x30);
      fVar6 = *(float *)(param_3 + (ulong)uVar16 + 0x34);
      fVar7 = *(float *)(param_3 + (ulong)uVar16 + 0x38);
      fVar10 = *(float *)(param_3 + (ulong)uVar16 + 0x3c);
      fVar11 = *(float *)(phVar1 + 4);
      fVar12 = *(float *)(phVar1 + 8);
      fVar13 = *(float *)(phVar1 + 0xc);
      fVar44 = *(float *)(phVar1 + 0x10);
      fVar45 = *(float *)(phVar1 + 0x14);
      fVar46 = *(float *)(phVar1 + 0x18);
      fVar27 = *(float *)(phVar1 + 0x1c);
      fVar28 = *(float *)(param_3 + (ulong)uVar16 + 0x20);
      fVar30 = *(float *)(param_3 + (ulong)uVar16 + 0x24);
      fVar31 = *(float *)(param_3 + (ulong)uVar16 + 0x28);
      fVar33 = *(float *)(param_3 + (ulong)uVar16 + 0x2c);
      *(float *)(param_3 + (ulong)uVar14 + 0x20) =
           *(float *)(param_3 + (ulong)uVar14 + 0x30) * fVar26 * *(float *)phVar1 +
           *(float *)(param_3 + (ulong)uVar14 + 0x20);
      *(float *)(param_3 + (ulong)uVar14 + 0x24) =
           *(float *)(param_3 + (ulong)uVar14 + 0x34) * fVar26 * fVar11 +
           *(float *)(param_3 + (ulong)uVar14 + 0x24);
      *(float *)(param_3 + (ulong)uVar14 + 0x28) =
           *(float *)(param_3 + (ulong)uVar14 + 0x38) * fVar26 * fVar12 +
           *(float *)(param_3 + (ulong)uVar14 + 0x28);
      *(float *)(param_3 + (ulong)uVar14 + 0x2c) =
           *(float *)(param_3 + (ulong)uVar14 + 0x3c) * fVar26 * fVar13 +
           *(float *)(param_3 + (ulong)uVar14 + 0x2c);
      *(float *)(param_3 + (ulong)uVar16 + 0x20) = fVar4 * fVar26 * fVar44 + fVar28;
      *(float *)(param_3 + (ulong)uVar16 + 0x24) = fVar6 * fVar26 * fVar45 + fVar30;
      *(float *)(param_3 + (ulong)uVar16 + 0x28) = fVar7 * fVar26 * fVar46 + fVar31;
      *(float *)(param_3 + (ulong)uVar16 + 0x2c) = fVar10 * fVar26 * fVar27 + fVar33;
      *(float *)(phVar20 + 0x14) = fVar3 + fVar26;
      phVar20 = phVar20 + -0x18;
      lVar18 = lVar18 + -0x3c0;
    } while (lVar17 != (ulong)local_a0 * -0x20 + -0x20);
  }
  return;
}

