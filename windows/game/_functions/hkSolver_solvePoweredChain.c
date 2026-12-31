// hkSolver_solvePoweredChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianPoweredChainSchema*, hkpSolverElemTemp*)  Windows 0x7935e0

void FUN_007935e0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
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
  float fVar20;
  float fVar21;
  float fVar22;
  byte bVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *local_1cc;
  float *local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  float local_118;
  
  local_1b8 = *(undefined4 *)(param_4 + 0x18);
  local_1b4 = *(undefined4 *)(param_4 + 0x1c);
  local_1c0 = param_1;
  local_1bc = (uint)*(ushort *)(param_4 + 4);
  local_1b0 = param_4 + 0x20;
  local_1ac = local_1bc * 0x90 + 0x20 + param_4;
  local_1a8 = local_1bc * 0x4f0 + 0x40 + param_4;
  local_1a4 = param_3;
  local_1a0 = local_1bc * 0xf0 + 0x20 + param_4;
  local_19c = local_1bc * 0x4f4 + 0x44 + param_4;
  local_198 = local_1bc * 0x4b0 + 0x20 + param_4;
  local_194 = local_1bc * 0x4d0 + 0x40 + param_4;
  iVar28 = 0;
  if (local_1bc != 0) {
    pfVar24 = (float *)(local_1ac + 0x3c);
    iVar27 = 0;
    do {
      iVar28 = iVar28 + 1;
      pfVar24[-8] = *(float *)(iVar27 + 0xc + local_19c) * *(float *)(param_2 + 4) + pfVar24[-8];
      *pfVar24 = *(float *)(iVar27 + 0x20 + local_19c) * *(float *)(param_2 + 4) + *pfVar24;
      pfVar24[8] = *(float *)(iVar27 + 0x34 + local_19c) * *(float *)(param_2 + 4) + pfVar24[8];
      pfVar24 = pfVar24 + 0x18;
      iVar27 = iVar27 + 0x40;
    } while (iVar28 < (int)local_1bc);
  }
  FUN_0078d950(&local_1c0,local_194);
  iVar28 = 0;
  if (0 < (int)local_1bc) {
    do {
      iVar27 = 0;
      do {
        bVar23 = *(byte *)(local_19c + iVar28 * 0x40) >> ((char)iVar27 * '\x02' & 0x1fU) & 3;
        if (bVar23 == 2) {
          *(undefined4 *)(local_194 + 0x10 + (iVar27 + iVar28 * 8) * 4) = 0;
        }
        else if (bVar23 != 0) {
          FUN_0078cce0(iVar28,iVar27,local_19c,local_194);
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 < 3);
      iVar28 = iVar28 + 1;
    } while (iVar28 < (int)local_1bc);
  }
  FUN_0078e3c0(&local_1c0,local_198);
  local_1c4 = 0;
  local_1cc = (float *)0xffffffff;
  local_1c8 = (float *)0xffffffff;
  FUN_0078e6f0(&local_1c0,&local_1cc,&local_1c8,&local_1c4,local_19c);
  while (-1 < (int)local_1cc) {
    FUN_0078fc90(local_1cc,local_1bc,local_19c,local_1a0);
    FUN_0078e170(local_1cc,local_1c8,&local_1c0,local_194);
    FUN_0078e3c0(&local_1c0,local_198);
    local_1c4 = 0;
    local_1cc = (float *)0xffffffff;
    local_1c8 = (float *)0xffffffff;
    FUN_0078e6f0(&local_1c0,&local_1cc,&local_1c8,&local_1c4,local_19c);
  }
  FUN_0078e3c0(&local_1c0,local_198);
  local_1c4 = 0;
  local_1cc = (float *)0xffffffff;
  local_1c8 = (float *)0xffffffff;
  FUN_0078e4d0(&local_1c0,&local_1cc,&local_1c8,&local_1c4,local_19c);
  while (-1 < (int)local_1cc) {
    FUN_0078fc90(local_1cc,local_1bc,local_19c,local_1a0);
    FUN_0078cce0(local_1cc,local_1c8,local_19c,local_194);
    FUN_0078e3c0(&local_1c0,local_198);
    local_1c4 = 0;
    local_1cc = (float *)0xffffffff;
    local_1c8 = (float *)0xffffffff;
    FUN_0078e4d0(&local_1c0,&local_1cc,&local_1c8,&local_1c4,local_19c);
  }
  local_1c4 = local_1bc - 1;
  local_118 = 0.0;
  if (-1 < local_1c4) {
    fVar3 = 0.0;
    fVar4 = 0.0;
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
    iVar29 = local_1c4 * 0x3c0;
    iVar27 = local_1c4 * 0x60;
    iVar28 = local_1c4 * 0x90;
    local_1c8 = (float *)(local_1c4 * 0x20 + 0x38 + local_198);
    local_1cc = (float *)(param_5 + 8 + local_1c4 * 0x18);
    while( true ) {
      fVar22 = *(float *)(iVar29 + 0x184 + local_1a0) * fVar7;
      fVar21 = *(float *)(iVar29 + 0x188 + local_1a0) * fVar7;
      fVar20 = *(float *)(iVar29 + 0x198 + local_1a0) * fVar6;
      fVar19 = *(float *)(iVar29 + 0x1f0 + local_1a0) * fVar6;
      fVar18 = *(float *)(iVar29 + 0x1e0 + local_1a0) * fVar7;
      fVar11 = *(float *)(iVar29 + 0x200 + local_1a0) * fVar5;
      fVar16 = *(float *)(iVar29 + 0x1e4 + local_1a0) * fVar7;
      fVar15 = *(float *)(iVar29 + 500 + local_1a0) * fVar6;
      fVar12 = *(float *)(iVar29 + 0x204 + local_1a0) * fVar5;
      fVar17 = fVar7 * *(float *)(iVar29 + 0x1e8 + local_1a0);
      fVar14 = *(float *)(iVar29 + 0x1f8 + local_1a0) * fVar6;
      fVar13 = *(float *)(iVar29 + 0x208 + local_1a0) * fVar5;
      pfVar24 = (float *)(iVar29 + 0x210 + local_1a0);
      fVar9 = pfVar24[1] * fVar4;
      fVar8 = pfVar24[6] * fVar3;
      fVar10 = pfVar24[2] * fVar4;
      fVar7 = local_1c8[-6] -
              (*(float *)(iVar29 + 0x1a0 + local_1a0) * fVar5 +
               fVar7 * *(float *)(iVar29 + 0x180 + local_1a0) +
               *(float *)(iVar29 + 400 + local_1a0) * fVar6 +
              *(float *)(iVar29 + 0x1d0 + local_1a0) * local_118 +
              *(float *)(iVar29 + 0x1b0 + local_1a0) * fVar4 +
              *(float *)(iVar29 + 0x1c0 + local_1a0) * fVar3);
      fVar6 = local_1c8[-5] -
              (*(float *)(iVar29 + 0x1a4 + local_1a0) * fVar5 +
               *(float *)(iVar29 + 0x194 + local_1a0) * fVar6 + fVar22 +
              *(float *)(iVar29 + 0x1d4 + local_1a0) * local_118 +
              *(float *)(iVar29 + 0x1b4 + local_1a0) * fVar4 +
              *(float *)(iVar29 + 0x1c4 + local_1a0) * fVar3);
      fVar5 = local_1c8[-4] -
              (*(float *)(iVar29 + 0x1a8 + local_1a0) * fVar5 + fVar20 + fVar21 +
              *(float *)(iVar29 + 0x1d8 + local_1a0) * local_118 +
              *(float *)(iVar29 + 0x1b8 + local_1a0) * fVar4 +
              *(float *)(iVar29 + 0x1c8 + local_1a0) * fVar3);
      fVar4 = local_1c8[-2] -
              (*pfVar24 * fVar4 + *(float *)(iVar29 + 0x220 + local_1a0) * fVar3 +
               local_118 * pfVar24[8] + fVar11 + fVar18 + fVar19);
      fVar3 = local_1c8[-1] -
              (pfVar24[9] * local_118 + fVar9 + pfVar24[5] * fVar3 + fVar12 + fVar15 + fVar16);
      local_118 = *local_1c8 - (fVar8 + fVar10 + pfVar24[10] * local_118 + fVar17 + fVar14 + fVar13)
      ;
      iVar25 = *(int *)(local_1a8 + local_1c4 * 4) + param_3;
      iVar26 = *(int *)(local_1a8 + 4 + local_1c4 * 4) + param_3;
      fVar8 = *(float *)(iVar25 + 0x30);
      fVar9 = *(float *)(iVar25 + 0x34);
      fVar10 = *(float *)(iVar25 + 0x38);
      fVar20 = *(float *)(iVar25 + 0x3c) * fVar7;
      fVar11 = *(float *)(iVar26 + 0x30);
      fVar12 = *(float *)(iVar26 + 0x34);
      fVar13 = *(float *)(iVar26 + 0x38);
      fVar19 = *(float *)(iVar26 + 0x3c) * fVar7;
      fVar14 = *(float *)(iVar28 + 4 + local_1b0);
      fVar15 = *(float *)(iVar28 + 8 + local_1b0);
      fVar16 = *(float *)(iVar28 + local_1b0);
      fVar17 = *(float *)(iVar28 + 4 + local_1b0);
      fVar18 = *(float *)(iVar28 + 8 + local_1b0);
      pfVar24 = (float *)(iVar28 + 0x10 + local_1b0);
      *(float *)(iVar25 + 0x10) =
           fVar20 * *(float *)(iVar28 + local_1b0) + *(float *)(iVar25 + 0x10);
      *(float *)(iVar25 + 0x14) = *(float *)(iVar25 + 0x14) + fVar14 * fVar20;
      *(float *)(iVar25 + 0x18) = fVar20 * fVar15 + *(float *)(iVar25 + 0x18);
      *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar19 * fVar16;
      *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar17 * fVar19;
      *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar18;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      pfVar2 = (float *)(iVar28 + 0x20 + local_1b0);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      *(float *)(iVar25 + 0x20) = *pfVar24 * fVar7 * fVar8 + *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) = fVar14 * fVar9 * fVar7 + *(float *)(iVar25 + 0x24);
      *(float *)(iVar25 + 0x28) = *(float *)(iVar25 + 0x28) + fVar15 * fVar10 * fVar7;
      *(float *)(iVar26 + 0x20) = fVar7 * fVar11 * fVar16 + *(float *)(iVar26 + 0x20);
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar17 * fVar12 * fVar7;
      *(float *)(iVar26 + 0x28) = fVar18 * fVar13 * fVar7 + *(float *)(iVar26 + 0x28);
      local_1cc[-2] = local_1cc[-2] + fVar7;
      fVar8 = *(float *)(iVar25 + 0x30);
      fVar9 = *(float *)(iVar25 + 0x34);
      fVar10 = *(float *)(iVar25 + 0x38);
      fVar20 = *(float *)(iVar25 + 0x3c) * fVar6;
      fVar11 = *(float *)(iVar26 + 0x30);
      fVar12 = *(float *)(iVar26 + 0x34);
      fVar13 = *(float *)(iVar26 + 0x38);
      fVar19 = *(float *)(iVar26 + 0x3c) * fVar6;
      fVar14 = *(float *)(iVar28 + 0x34 + local_1b0);
      fVar15 = *(float *)(iVar28 + 0x38 + local_1b0);
      fVar16 = *(float *)(iVar28 + 0x30 + local_1b0);
      fVar17 = *(float *)(iVar28 + 0x34 + local_1b0);
      fVar18 = *(float *)(iVar28 + 0x38 + local_1b0);
      *(float *)(iVar25 + 0x10) =
           fVar20 * *(float *)(iVar28 + 0x30 + local_1b0) + *(float *)(iVar25 + 0x10);
      *(float *)(iVar25 + 0x14) = *(float *)(iVar25 + 0x14) + fVar14 * fVar20;
      *(float *)(iVar25 + 0x18) = *(float *)(iVar25 + 0x18) + fVar20 * fVar15;
      pfVar24 = (float *)(iVar28 + 0x40 + local_1b0);
      *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar19 * fVar16;
      *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar17 * fVar19;
      *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar18;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      pfVar2 = (float *)(iVar28 + 0x50 + local_1b0);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      *(float *)(iVar25 + 0x20) = *pfVar24 * fVar6 * fVar8 + *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) = *(float *)(iVar25 + 0x24) + fVar14 * fVar9 * fVar6;
      *(float *)(iVar25 + 0x28) = *(float *)(iVar25 + 0x28) + fVar15 * fVar10 * fVar6;
      *(float *)(iVar26 + 0x20) = fVar11 * fVar6 * fVar16 + *(float *)(iVar26 + 0x20);
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar17 * fVar12 * fVar6;
      *(float *)(iVar26 + 0x28) = fVar18 * fVar13 * fVar6 + *(float *)(iVar26 + 0x28);
      local_1cc[-1] = local_1cc[-1] + fVar6;
      fVar8 = *(float *)(iVar25 + 0x30);
      fVar9 = *(float *)(iVar25 + 0x34);
      fVar10 = *(float *)(iVar25 + 0x38);
      fVar20 = *(float *)(iVar25 + 0x3c) * fVar5;
      fVar11 = *(float *)(iVar26 + 0x30);
      fVar12 = *(float *)(iVar26 + 0x34);
      fVar13 = *(float *)(iVar26 + 0x38);
      fVar19 = *(float *)(iVar26 + 0x3c) * fVar5;
      fVar14 = *(float *)(iVar28 + 100 + local_1b0);
      fVar15 = *(float *)(iVar28 + 0x68 + local_1b0);
      fVar16 = *(float *)(iVar28 + 0x60 + local_1b0);
      fVar17 = *(float *)(iVar28 + 100 + local_1b0);
      fVar18 = *(float *)(iVar28 + 0x68 + local_1b0);
      pfVar24 = (float *)(iVar28 + 0x70 + local_1b0);
      *(float *)(iVar25 + 0x10) =
           fVar20 * *(float *)(iVar28 + 0x60 + local_1b0) + *(float *)(iVar25 + 0x10);
      *(float *)(iVar25 + 0x14) = *(float *)(iVar25 + 0x14) + fVar14 * fVar20;
      *(float *)(iVar25 + 0x18) = *(float *)(iVar25 + 0x18) + fVar20 * fVar15;
      *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar19 * fVar16;
      *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar17 * fVar19;
      *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar18;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      pfVar2 = (float *)(iVar28 + 0x80 + local_1b0);
      fVar16 = *pfVar2;
      fVar17 = pfVar2[1];
      fVar18 = pfVar2[2];
      *(float *)(iVar25 + 0x20) = *pfVar24 * fVar5 * fVar8 + *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) = *(float *)(iVar25 + 0x24) + fVar14 * fVar9 * fVar5;
      *(float *)(iVar25 + 0x28) = *(float *)(iVar25 + 0x28) + fVar15 * fVar10 * fVar5;
      *(float *)(iVar26 + 0x20) = fVar11 * fVar5 * fVar16 + *(float *)(iVar26 + 0x20);
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar17 * fVar12 * fVar5;
      *(float *)(iVar26 + 0x28) = fVar18 * fVar13 * fVar5 + *(float *)(iVar26 + 0x28);
      *local_1cc = *local_1cc + fVar5;
      fVar8 = *(float *)(iVar26 + 0x30);
      fVar9 = *(float *)(iVar26 + 0x34);
      fVar10 = *(float *)(iVar26 + 0x38);
      fVar11 = *(float *)(iVar27 + 4 + local_1ac);
      fVar12 = *(float *)(iVar27 + 8 + local_1ac);
      pfVar24 = (float *)(iVar27 + 0x10 + local_1ac);
      fVar13 = *pfVar24;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      *(float *)(iVar25 + 0x20) =
           fVar4 * *(float *)(iVar25 + 0x30) * *(float *)(iVar27 + local_1ac) +
           *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) =
           fVar11 * *(float *)(iVar25 + 0x34) * fVar4 + *(float *)(iVar25 + 0x24);
      *(float *)(iVar25 + 0x28) =
           *(float *)(iVar25 + 0x28) + fVar12 * *(float *)(iVar25 + 0x38) * fVar4;
      *(float *)(iVar26 + 0x20) = fVar4 * fVar8 * fVar13 + *(float *)(iVar26 + 0x20);
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar14 * fVar9 * fVar4;
      *(float *)(iVar26 + 0x28) = *(float *)(iVar26 + 0x28) + fVar15 * fVar10 * fVar4;
      local_1cc[1] = fVar4 + local_1cc[1];
      fVar8 = *(float *)(iVar26 + 0x30);
      fVar9 = *(float *)(iVar26 + 0x34);
      fVar10 = *(float *)(iVar26 + 0x38);
      fVar11 = *(float *)(iVar27 + 0x24 + local_1ac);
      fVar12 = *(float *)(iVar27 + 0x28 + local_1ac);
      pfVar24 = (float *)(iVar27 + 0x30 + local_1ac);
      fVar13 = *pfVar24;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      *(float *)(iVar25 + 0x20) =
           *(float *)(iVar25 + 0x20) +
           *(float *)(iVar27 + 0x20 + local_1ac) * fVar3 * *(float *)(iVar25 + 0x30);
      *(float *)(iVar25 + 0x24) =
           *(float *)(iVar25 + 0x24) + fVar11 * *(float *)(iVar25 + 0x34) * fVar3;
      *(float *)(iVar25 + 0x28) =
           fVar12 * *(float *)(iVar25 + 0x38) * fVar3 + *(float *)(iVar25 + 0x28);
      *(float *)(iVar26 + 0x20) = *(float *)(iVar26 + 0x20) + fVar13 * fVar8 * fVar3;
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar14 * fVar9 * fVar3;
      *(float *)(iVar26 + 0x28) = *(float *)(iVar26 + 0x28) + fVar15 * fVar10 * fVar3;
      local_1cc[2] = local_1cc[2] + fVar3;
      fVar8 = *(float *)(iVar26 + 0x30);
      fVar9 = *(float *)(iVar26 + 0x34);
      fVar10 = *(float *)(iVar26 + 0x38);
      iVar1 = iVar27 + 0x40;
      fVar11 = *(float *)(iVar27 + 0x44 + local_1ac);
      fVar12 = *(float *)(iVar27 + 0x48 + local_1ac);
      pfVar24 = (float *)(iVar27 + 0x50 + local_1ac);
      fVar13 = *pfVar24;
      fVar14 = pfVar24[1];
      fVar15 = pfVar24[2];
      local_1c4 = local_1c4 + -1;
      iVar28 = iVar28 + -0x90;
      iVar27 = iVar27 + -0x60;
      iVar29 = iVar29 + -0x3c0;
      *(float *)(iVar25 + 0x20) =
           *(float *)(iVar1 + local_1ac) * local_118 * *(float *)(iVar25 + 0x30) +
           *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) =
           *(float *)(iVar25 + 0x24) + fVar11 * *(float *)(iVar25 + 0x34) * local_118;
      *(float *)(iVar25 + 0x28) =
           *(float *)(iVar25 + 0x28) + fVar12 * *(float *)(iVar25 + 0x38) * local_118;
      *(float *)(iVar26 + 0x20) = *(float *)(iVar26 + 0x20) + fVar13 * fVar8 * local_118;
      *(float *)(iVar26 + 0x24) = *(float *)(iVar26 + 0x24) + fVar14 * fVar9 * local_118;
      *(float *)(iVar26 + 0x28) = fVar15 * fVar10 * local_118 + *(float *)(iVar26 + 0x28);
      local_1c8 = local_1c8 + -8;
      local_1cc[3] = local_118 + local_1cc[3];
      if (local_1c4 < 0) break;
      local_1cc = local_1cc + -6;
    }
  }
  return;
}

