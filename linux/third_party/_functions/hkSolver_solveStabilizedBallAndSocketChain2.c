// hkSolver_solveStabilizedBallAndSocketChain2(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianStabilizedBallSocketChainSchema*, hkpSolverElemTemp*)  Linux 0x12ddb20

/* hkSolver_solveStabilizedBallAndSocketChain2(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpVelocityAccumulator*, hkpJacobianStabilizedBallSocketChainSchema*, hkpSolverElemTemp*) */

void hkSolver_solveStabilizedBallAndSocketChain2
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpVelocityAccumulator *param_3,
               hkpJacobianStabilizedBallSocketChainSchema *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianStabilizedBallSocketChainSchema *phVar1;
  hkpJacobianStabilizedBallSocketChainSchema *phVar2;
  hkp1Lin2AngJacobian *phVar3;
  hkp1Lin2AngJacobian *phVar4;
  float fVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar20;
  hkpVelocityAccumulatorOffset *phVar21;
  hkVector4f *extraout_RAX;
  hkp1Lin2AngJacobian *phVar22;
  hkpConstraintChainMatrixTriple *extraout_RAX_00;
  hkp1Lin2AngJacobian *extraout_RAX_01;
  int iVar23;
  hkpJacobianStabilizedBallSocketChainSchema *phVar24;
  long lVar25;
  uint uVar26;
  hkpVelocityAccumulatorOffset *phVar27;
  long lVar28;
  uint uVar29;
  hkpSolverElemTemp *phVar30;
  hkp1Lin2AngJacobian *phVar31;
  hkLifoAllocator *phVar32;
  long lVar33;
  hkVector4f *phVar34;
  undefined8 *in_FS_OFFSET;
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
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  hkVector4f *local_b0;
  hkVector4f local_88 [16];
  hkp1Lin2AngJacobian *local_78;
  uint local_70;
  uint local_6c;
  hkp1Lin2AngJacobian *local_68;
  uint local_60;
  hkpConstraintChainMatrixTriple *local_58;
  uint local_50;
  uint local_4c;
  hkpConstraintChainMatrixTriple *local_48;
  uint local_40;
  
  phVar1 = param_4 + 0x30;
  uVar6 = *(ushort *)(param_4 + 4);
  local_78 = (hkp1Lin2AngJacobian *)0x0;
  local_70 = 0;
  local_6c = 0x80000000;
  uVar26 = (uint)uVar6;
  uVar20 = uVar26 * 3;
  phVar21 = (hkpVelocityAccumulatorOffset *)
            (phVar1 + (long)(int)(uVar6 + 1) * 0x10 + (ulong)uVar6 * 0x40);
  local_60 = uVar20;
  if (uVar20 == 0) {
    local_78 = (hkp1Lin2AngJacobian *)0x0;
    uVar29 = 0;
    local_6c = 0x80000000;
    local_68 = (hkp1Lin2AngJacobian *)0x0;
  }
  else {
    uVar29 = uVar26 * 0x90 + 0x7f & 0xffffff80;
    phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = *(hkp1Lin2AngJacobian **)(phVar32 + 0x18);
    if ((*(int *)(phVar32 + 0x10) < (int)uVar29) ||
       (*(hkp1Lin2AngJacobian **)(phVar32 + 0x20) < local_68 + (int)uVar29)) {
      hkLifoAllocator::allocateFromNewSlab(phVar32,uVar29);
      local_68 = extraout_RAX_01;
    }
    else {
      *(hkp1Lin2AngJacobian **)(phVar32 + 0x18) = local_68 + (int)uVar29;
    }
    uVar29 = (uint)*(ushort *)(param_4 + 4) * 3;
    local_6c = uVar20 | 0x80000000;
    local_78 = local_68;
    if (uVar20 < uVar29) {
      uVar20 = uVar29;
      if (uVar29 <= uVar26 * 6) {
        uVar20 = uVar26 * 6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,uVar20,0x30);
    }
  }
  phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar26 = (uint)uVar6;
  uVar20 = (uint)uVar6 * 0x10 + 0x7f & 0xffffff80;
  local_b0 = *(hkVector4f **)(phVar32 + 0x18);
  local_70 = uVar29;
  if ((*(int *)(phVar32 + 0x10) < (int)uVar20) ||
     (*(hkVector4f **)(phVar32 + 0x20) < local_b0 + (int)uVar20)) {
    hkLifoAllocator::allocateFromNewSlab(phVar32,uVar20);
    local_b0 = extraout_RAX;
  }
  else {
    *(hkVector4f **)(phVar32 + 0x18) = local_b0 + (int)uVar20;
  }
  auVar19 = (undefined1  [16])g_vectorfConstants._496_16_;
  auVar18 = (undefined1  [16])g_vectorfConstants._480_16_;
  auVar17 = (undefined1  [16])g_vectorfConstants._464_16_;
  if (uVar26 == 0) {
    local_4c = 0x80000000;
    local_40 = 0;
    local_48 = (hkpConstraintChainMatrixTriple *)0x0;
  }
  else {
    lVar33 = 0;
    fVar5 = g_vectorfConstants._496_4_;
    fVar11 = g_vectorfConstants._508_4_;
    fVar9 = g_vectorfConstants._464_4_;
    fVar12 = g_vectorfConstants._476_4_;
    fVar10 = g_vectorfConstants._480_4_;
    fVar13 = g_vectorfConstants._492_4_;
    phVar24 = phVar1;
    phVar27 = phVar21;
    do {
      uVar29 = *(uint *)phVar27;
      fVar42 = *(float *)(param_1 + 0x124);
      uVar7 = *(uint *)(phVar27 + 4);
      fVar53 = *(float *)(param_1 + 0x40);
      fVar36 = *(float *)(param_1 + 0x44);
      fVar38 = *(float *)(param_1 + 0x48);
      fVar40 = *(float *)(param_3 + (ulong)uVar29 + 0x40);
      fVar54 = *(float *)(param_3 + (ulong)uVar29 + 0x44);
      fVar56 = *(float *)(param_3 + (ulong)uVar29 + 0x48);
      fVar58 = *(float *)(param_3 + (ulong)uVar7 + 0x40);
      fVar72 = *(float *)(param_3 + (ulong)uVar7 + 0x44);
      fVar74 = *(float *)(param_3 + (ulong)uVar7 + 0x48);
      phVar22 = local_78 + lVar33;
      auVar63 = *(undefined1 (*) [16])(param_3 + (ulong)uVar29 + 0x60);
      fVar61 = auVar63._0_4_;
      fVar65 = auVar63._4_4_;
      fVar67 = auVar63._8_4_;
      fVar85 = auVar63._12_4_;
      auVar63 = *(undefined1 (*) [16])(param_3 + (ulong)uVar7 + 0x60);
      fVar68 = auVar63._0_4_;
      fVar69 = auVar63._4_4_;
      fVar70 = auVar63._8_4_;
      fVar71 = auVar63._12_4_;
      fVar88 = *(float *)(param_3 + (ulong)uVar29 + 0x50) * fVar53 * fVar42;
      fVar89 = *(float *)(param_3 + (ulong)uVar29 + 0x54) * fVar36 * fVar42;
      fVar90 = *(float *)(param_3 + (ulong)uVar29 + 0x58) * fVar38 * fVar42;
      fVar84 = fVar53 * *(float *)(param_3 + (ulong)uVar7 + 0x50) * fVar42;
      fVar86 = fVar36 * *(float *)(param_3 + (ulong)uVar7 + 0x54) * fVar42;
      fVar87 = fVar38 * *(float *)(param_3 + (ulong)uVar7 + 0x58) * fVar42;
      fVar76 = *(float *)(param_3 + (ulong)uVar29 + 0x70);
      fVar78 = *(float *)(param_3 + (ulong)uVar29 + 0x74);
      fVar80 = *(float *)(param_3 + (ulong)uVar29 + 0x78);
      fVar82 = *(float *)(param_3 + (ulong)uVar7 + 0x70);
      fVar15 = *(float *)(param_3 + (ulong)uVar7 + 0x74);
      fVar16 = *(float *)(param_3 + (ulong)uVar7 + 0x78);
      auVar62._4_4_ = fVar71;
      auVar62._0_4_ = fVar71;
      auVar62._8_4_ = fVar71;
      auVar62._12_4_ = fVar71;
      fVar46 = ((fVar67 * fVar89 - fVar65 * fVar90) + fVar85 * fVar88) - fVar61 * 2.0;
      fVar47 = ((fVar61 * fVar90 - fVar67 * fVar88) + fVar85 * fVar89) - fVar65 * 2.0;
      fVar49 = ((fVar65 * fVar88 - fVar61 * fVar89) + fVar85 * fVar90) - fVar67 * 2.0;
      fVar43 = fVar61 * fVar88 + fVar67 * fVar90 + fVar65 * fVar89 + fVar85 * 2.0;
      fVar55 = ((fVar70 * fVar86 - fVar87 * fVar69) + fVar71 * fVar84) - fVar68 * 2.0;
      fVar57 = ((fVar68 * fVar87 - fVar84 * fVar70) + fVar71 * fVar86) - fVar69 * 2.0;
      fVar59 = ((fVar69 * fVar84 - fVar86 * fVar68) + fVar71 * fVar87) - fVar70 * 2.0;
      fVar44 = fVar68 * fVar84 + fVar70 * fVar87 + fVar69 * fVar86 + fVar71 * 2.0;
      fVar37 = fVar49 * fVar49 + fVar46 * fVar46;
      fVar39 = fVar43 * fVar43 + fVar47 * fVar47;
      fVar41 = fVar46 * fVar46 + fVar49 * fVar49;
      fVar45 = fVar47 * fVar47 + fVar43 * fVar43;
      fVar35 = fVar39 + fVar37;
      fVar37 = fVar37 + fVar39;
      fVar39 = fVar45 + fVar41;
      fVar41 = fVar41 + fVar45;
      auVar63._4_4_ = fVar37;
      auVar63._0_4_ = fVar35;
      auVar63._8_4_ = fVar39;
      auVar63._12_4_ = fVar41;
      auVar63 = rsqrtps(auVar62,auVar63);
      fVar45 = auVar63._0_4_;
      fVar50 = auVar63._4_4_;
      fVar48 = auVar63._8_4_;
      fVar51 = auVar63._12_4_;
      fVar46 = fVar45 * 0.5 * (3.0 - fVar35 * fVar45 * fVar45) * fVar46;
      fVar47 = fVar50 * 0.5 * (3.0 - fVar37 * fVar50 * fVar50) * fVar47;
      fVar49 = fVar48 * 0.5 * (3.0 - fVar39 * fVar48 * fVar48) * fVar49;
      fVar43 = fVar51 * 0.5 * (3.0 - fVar41 * fVar51 * fVar51) * fVar43;
      fVar37 = fVar59 * fVar59 + fVar55 * fVar55;
      fVar35 = fVar44 * fVar44 + fVar57 * fVar57;
      fVar39 = fVar55 * fVar55 + fVar59 * fVar59;
      fVar41 = fVar57 * fVar57 + fVar44 * fVar44;
      fVar91 = fVar43 * fVar43 - 0.5;
      fVar93 = fVar43 * fVar43 - 0.5;
      fVar95 = fVar43 * fVar43 - 0.5;
      fVar96 = fVar43 * fVar43 - 0.5;
      fVar45 = fVar35 + fVar37;
      fVar37 = fVar37 + fVar35;
      fVar50 = fVar41 + fVar39;
      fVar39 = fVar39 + fVar41;
      auVar14._4_4_ = fVar37;
      auVar14._0_4_ = fVar45;
      auVar14._8_4_ = fVar50;
      auVar14._12_4_ = fVar39;
      auVar63 = rsqrtps(auVar63,auVar14);
      fVar41 = auVar63._0_4_;
      fVar48 = auVar63._4_4_;
      fVar51 = auVar63._8_4_;
      fVar52 = auVar63._12_4_;
      phVar2 = param_4 + (long)(phVar24 + (0x50 - (long)phVar1));
      fVar35 = *(float *)(phVar2 + 0xc);
      fVar73 = fVar35 * *(float *)phVar2;
      fVar75 = fVar35 * *(float *)(phVar2 + 4);
      fVar77 = fVar35 * *(float *)(phVar2 + 8);
      fVar35 = fVar35 * fVar35;
      fVar55 = fVar41 * 0.5 * (3.0 - fVar45 * fVar41 * fVar41) * fVar55;
      fVar57 = fVar48 * 0.5 * (3.0 - fVar37 * fVar48 * fVar48) * fVar57;
      fVar59 = fVar51 * 0.5 * (3.0 - fVar50 * fVar51 * fVar51) * fVar59;
      fVar44 = fVar52 * 0.5 * (3.0 - fVar39 * fVar52 * fVar52) * fVar44;
      phVar2 = param_4 + (long)(phVar24 + (0x40 - (long)phVar1));
      fVar37 = *(float *)(phVar2 + 0xc);
      fVar79 = fVar37 * *(float *)phVar2;
      fVar81 = fVar37 * *(float *)(phVar2 + 4);
      fVar83 = fVar37 * *(float *)(phVar2 + 8);
      fVar37 = fVar37 * fVar37;
      fVar50 = fVar46 * fVar79;
      fVar48 = fVar47 * fVar81;
      fVar51 = fVar49 * fVar83;
      fVar100 = fVar44 * fVar44 - 0.5;
      fVar101 = fVar44 * fVar44 - 0.5;
      fVar102 = fVar44 * fVar44 - 0.5;
      fVar103 = fVar44 * fVar44 - 0.5;
      fVar60 = fVar55 * fVar73;
      fVar64 = fVar57 * fVar75;
      fVar66 = fVar59 * fVar77;
      fVar39 = fVar91 * fVar79 + (fVar51 + fVar48 + fVar50) * fVar46 +
               (fVar83 * fVar47 - fVar49 * fVar81) * fVar43;
      fVar41 = fVar93 * fVar81 + (fVar51 + fVar48 + fVar50) * fVar47 +
               (fVar79 * fVar49 - fVar46 * fVar83) * fVar43;
      fVar45 = fVar95 * fVar83 + (fVar51 + fVar48 + fVar50) * fVar49 +
               (fVar81 * fVar46 - fVar47 * fVar79) * fVar43;
      fVar50 = fVar96 * fVar37 + (fVar51 + fVar48 + fVar50) * fVar43 +
               (fVar37 * fVar43 - fVar43 * fVar37) * fVar43;
      uVar8 = *(uint *)(phVar24 + 0xc);
      fVar39 = fVar39 + fVar39;
      fVar41 = fVar41 + fVar41;
      fVar45 = fVar45 + fVar45;
      fVar50 = fVar50 + fVar50;
      fVar48 = fVar100 * fVar73 + (fVar66 + fVar64 + fVar60) * fVar55 +
               (fVar77 * fVar57 - fVar59 * fVar75) * fVar44;
      fVar51 = fVar101 * fVar75 + (fVar66 + fVar64 + fVar60) * fVar57 +
               (fVar73 * fVar59 - fVar55 * fVar77) * fVar44;
      fVar52 = fVar102 * fVar77 + (fVar66 + fVar64 + fVar60) * fVar59 +
               (fVar75 * fVar55 - fVar57 * fVar73) * fVar44;
      fVar60 = fVar103 * fVar35 + (fVar66 + fVar64 + fVar60) * fVar44 +
               (fVar35 * fVar44 - fVar44 * fVar35) * fVar44;
      fVar48 = fVar48 + fVar48;
      fVar51 = fVar51 + fVar51;
      fVar52 = fVar52 + fVar52;
      fVar60 = fVar60 + fVar60;
      if (uVar8 != 0) {
        if ((uVar8 & 1) != 0) {
          fVar45 = (fVar89 * fVar83 - fVar81 * fVar90) + fVar79;
          fVar90 = (fVar90 * fVar79 - fVar83 * fVar88) + fVar81;
          fVar83 = (fVar88 * fVar81 - fVar79 * fVar89) + fVar83;
          fVar37 = (fVar37 * 2.0 - fVar37 * 2.0) + fVar37;
          fVar50 = fVar61 * fVar45;
          fVar64 = fVar65 * fVar90;
          fVar66 = fVar67 * fVar83;
          fVar39 = (fVar85 * fVar85 - 0.5) * fVar45 + (fVar66 + fVar64 + fVar50) * fVar61 +
                   (fVar67 * fVar90 - fVar83 * fVar65) * fVar85;
          fVar41 = (fVar85 * fVar85 - 0.5) * fVar90 + (fVar66 + fVar64 + fVar50) * fVar65 +
                   (fVar61 * fVar83 - fVar45 * fVar67) * fVar85;
          fVar45 = (fVar85 * fVar85 - 0.5) * fVar83 + (fVar66 + fVar64 + fVar50) * fVar67 +
                   (fVar65 * fVar45 - fVar90 * fVar61) * fVar85;
          fVar50 = (fVar85 * fVar85 - 0.5) * fVar37 + (fVar66 + fVar64 + fVar50) * fVar85 +
                   (fVar85 * fVar37 - fVar37 * fVar85) * fVar85;
          fVar39 = fVar39 + fVar39;
          fVar41 = fVar41 + fVar41;
          fVar45 = fVar45 + fVar45;
          fVar50 = fVar50 + fVar50;
        }
        if ((uVar8 & 2) != 0) {
          fVar85 = (fVar86 * fVar77 - fVar87 * fVar75) + fVar73;
          fVar37 = (fVar87 * fVar73 - fVar84 * fVar77) + fVar75;
          fVar77 = (fVar84 * fVar75 - fVar86 * fVar73) + fVar77;
          fVar35 = (fVar35 * 2.0 - fVar35 * 2.0) + fVar35;
          fVar61 = fVar68 * fVar85;
          fVar65 = fVar69 * fVar37;
          fVar67 = fVar70 * fVar77;
          fVar48 = (fVar71 * fVar71 - 0.5) * fVar85 + (fVar67 + fVar65 + fVar61) * fVar68 +
                   (fVar70 * fVar37 - fVar77 * fVar69) * fVar71;
          fVar51 = (fVar71 * fVar71 - 0.5) * fVar37 + (fVar67 + fVar65 + fVar61) * fVar69 +
                   (fVar68 * fVar77 - fVar85 * fVar70) * fVar71;
          fVar52 = (fVar71 * fVar71 - 0.5) * fVar77 + (fVar67 + fVar65 + fVar61) * fVar70 +
                   (fVar69 * fVar85 - fVar37 * fVar68) * fVar71;
          fVar60 = (fVar71 * fVar71 - 0.5) * fVar35 + (fVar67 + fVar65 + fVar61) * fVar71 +
                   (fVar71 * fVar35 - fVar35 * fVar71) * fVar71;
          fVar48 = fVar48 + fVar48;
          fVar51 = fVar51 + fVar51;
          fVar52 = fVar52 + fVar52;
          fVar60 = fVar60 + fVar60;
        }
      }
      fVar61 = *(float *)(param_4 + (long)(phVar24 + (0x60 - (long)phVar1)));
      local_118 = auVar17._4_4_;
      fStack_114 = auVar17._8_4_;
      phVar24 = phVar24 + 0x40;
      lVar33 = lVar33 + 0x90;
      fVar70 = local_118 * fVar39 - fVar9 * fVar41;
      fVar71 = fStack_114 * fVar41 - local_118 * fVar45;
      fVar37 = fVar9 * fVar45 - fStack_114 * fVar39;
      fVar66 = fVar12 * fVar50 - fVar12 * fVar50;
      fVar68 = fVar9 * fVar51 - local_118 * fVar48;
      fVar65 = local_118 * fVar52 - fStack_114 * fVar51;
      fVar69 = fStack_114 * fVar48 - fVar9 * fVar52;
      fVar67 = fVar12 * fVar60 - fVar12 * fVar60;
      local_1e8 = auVar17._0_8_;
      uStack_1e0 = auVar17._8_8_;
      *(undefined8 *)phVar22 = local_1e8;
      *(undefined8 *)(phVar22 + 8) = uStack_1e0;
      fVar73 = fVar46 * fVar71;
      fVar75 = fVar47 * fVar37;
      fVar77 = fVar49 * fVar70;
      fVar85 = fVar55 * fVar65;
      fVar35 = fVar57 * fVar69;
      fVar64 = fVar59 * fVar68;
      fVar97 = fVar91 * fVar71 + (fVar77 + fVar75 + fVar73) * fVar46 +
               (fVar49 * fVar37 - fVar70 * fVar47) * fVar43;
      fVar98 = fVar93 * fVar37 + (fVar77 + fVar75 + fVar73) * fVar47 +
               (fVar46 * fVar70 - fVar71 * fVar49) * fVar43;
      fVar99 = fVar95 * fVar70 + (fVar77 + fVar75 + fVar73) * fVar49 +
               (fVar47 * fVar71 - fVar37 * fVar46) * fVar43;
      fVar70 = fVar96 * fVar66 + (fVar77 + fVar75 + fVar73) * fVar43 +
               (fVar43 * fVar66 - fVar66 * fVar43) * fVar43;
      fVar97 = fVar97 + fVar97;
      fVar98 = fVar98 + fVar98;
      fVar99 = fVar99 + fVar99;
      local_108 = auVar18._4_4_;
      fStack_104 = auVar18._8_4_;
      *(float *)(phVar22 + 0x10) = fVar97;
      *(float *)(phVar22 + 0x14) = fVar98;
      *(float *)(phVar22 + 0x18) = fVar99;
      *(float *)(phVar22 + 0x1c) = fVar70 + fVar70;
      local_f8 = auVar19._4_4_;
      fStack_f4 = auVar19._8_4_;
      fVar90 = fVar100 * fVar65 + (fVar64 + fVar35 + fVar85) * fVar55 +
               (fVar59 * fVar69 - fVar68 * fVar57) * fVar44;
      fVar92 = fVar101 * fVar69 + (fVar64 + fVar35 + fVar85) * fVar57 +
               (fVar55 * fVar68 - fVar65 * fVar59) * fVar44;
      fVar94 = fVar102 * fVar68 + (fVar64 + fVar35 + fVar85) * fVar59 +
               (fVar57 * fVar65 - fVar69 * fVar55) * fVar44;
      fVar68 = fVar103 * fVar67 + (fVar64 + fVar35 + fVar85) * fVar44 +
               (fVar44 * fVar67 - fVar67 * fVar44) * fVar44;
      fVar90 = fVar90 + fVar90;
      fVar92 = fVar92 + fVar92;
      fVar94 = fVar94 + fVar94;
      fVar37 = local_108 * fVar39 - fVar10 * fVar41;
      fVar64 = fStack_104 * fVar41 - local_108 * fVar45;
      fVar66 = fVar10 * fVar45 - fStack_104 * fVar39;
      fVar73 = fVar13 * fVar50 - fVar13 * fVar50;
      *(float *)(phVar22 + 0x20) = fVar90;
      *(float *)(phVar22 + 0x24) = fVar92;
      *(float *)(phVar22 + 0x28) = fVar94;
      *(float *)(phVar22 + 0x2c) = fVar68 + fVar68;
      fVar68 = fVar39 * local_f8 - fVar41 * fVar5;
      fVar65 = fVar41 * fStack_f4 - fVar45 * local_f8;
      fVar69 = fVar45 * fVar5 - fVar39 * fStack_f4;
      fVar67 = fVar50 * fVar11 - fVar50 * fVar11;
      fVar70 = fVar10 * fVar51 - local_108 * fVar48;
      fVar85 = local_108 * fVar52 - fStack_104 * fVar51;
      fVar71 = fStack_104 * fVar48 - fVar10 * fVar52;
      fVar35 = fVar13 * fVar60 - fVar13 * fVar60;
      local_1d8 = auVar18._0_8_;
      uStack_1d0 = auVar18._8_8_;
      *(undefined8 *)(phVar22 + 0x30) = local_1d8;
      *(undefined8 *)(phVar22 + 0x38) = uStack_1d0;
      fVar79 = fVar51 * fVar5 - fVar48 * local_f8;
      fVar81 = fVar52 * local_f8 - fVar51 * fStack_f4;
      fVar83 = fVar48 * fStack_f4 - fVar52 * fVar5;
      fVar84 = fVar60 * fVar11 - fVar60 * fVar11;
      fVar50 = fVar46 * fVar64;
      fVar60 = fVar47 * fVar66;
      fVar75 = fVar49 * fVar37;
      local_1c8 = auVar19._0_8_;
      uStack_1c0 = auVar19._8_8_;
      *(undefined8 *)(phVar22 + 0x60) = local_1c8;
      *(undefined8 *)(phVar22 + 0x68) = uStack_1c0;
      fVar87 = fVar91 * fVar64 + (fVar75 + fVar60 + fVar50) * fVar46 +
               (fVar49 * fVar66 - fVar37 * fVar47) * fVar43;
      fVar88 = fVar93 * fVar66 + (fVar75 + fVar60 + fVar50) * fVar47 +
               (fVar46 * fVar37 - fVar64 * fVar49) * fVar43;
      fVar89 = fVar95 * fVar37 + (fVar75 + fVar60 + fVar50) * fVar49 +
               (fVar47 * fVar64 - fVar66 * fVar46) * fVar43;
      fVar60 = fVar96 * fVar73 + (fVar75 + fVar60 + fVar50) * fVar43 +
               (fVar43 * fVar73 - fVar73 * fVar43) * fVar43;
      fVar37 = fVar55 * fVar85;
      fVar50 = fVar57 * fVar71;
      fVar86 = fVar59 * fVar70;
      fVar87 = fVar87 + fVar87;
      fVar88 = fVar88 + fVar88;
      fVar89 = fVar89 + fVar89;
      *(float *)(phVar22 + 0x40) = fVar87;
      *(float *)(phVar22 + 0x44) = fVar88;
      *(float *)(phVar22 + 0x48) = fVar89;
      *(float *)(phVar22 + 0x4c) = fVar60 + fVar60;
      fVar60 = fVar46 * fVar65;
      fVar64 = fVar47 * fVar69;
      fVar66 = fVar49 * fVar68;
      fVar73 = fVar100 * fVar85 + (fVar86 + fVar50 + fVar37) * fVar55 +
               (fVar59 * fVar71 - fVar70 * fVar57) * fVar44;
      fVar75 = fVar101 * fVar71 + (fVar86 + fVar50 + fVar37) * fVar57 +
               (fVar55 * fVar70 - fVar85 * fVar59) * fVar44;
      fVar77 = fVar102 * fVar70 + (fVar86 + fVar50 + fVar37) * fVar59 +
               (fVar57 * fVar85 - fVar71 * fVar55) * fVar44;
      fVar70 = fVar103 * fVar35 + (fVar86 + fVar50 + fVar37) * fVar44 +
               (fVar44 * fVar35 - fVar35 * fVar44) * fVar44;
      fVar73 = fVar73 + fVar73;
      fVar75 = fVar75 + fVar75;
      fVar77 = fVar77 + fVar77;
      *(float *)(phVar22 + 0x50) = fVar73;
      *(float *)(phVar22 + 0x54) = fVar75;
      *(float *)(phVar22 + 0x58) = fVar77;
      *(float *)(phVar22 + 0x5c) = fVar70 + fVar70;
      fVar70 = fVar55 * fVar81;
      fVar85 = fVar57 * fVar83;
      fVar71 = fVar59 * fVar79;
      fVar35 = fVar91 * fVar65 + (fVar66 + fVar64 + fVar60) * fVar46 +
               (fVar49 * fVar69 - fVar68 * fVar47) * fVar43;
      fVar37 = fVar93 * fVar69 + (fVar66 + fVar64 + fVar60) * fVar47 +
               (fVar46 * fVar68 - fVar65 * fVar49) * fVar43;
      fVar50 = fVar95 * fVar68 + (fVar66 + fVar64 + fVar60) * fVar49 +
               (fVar47 * fVar65 - fVar69 * fVar46) * fVar43;
      fVar68 = fVar96 * fVar67 + (fVar66 + fVar64 + fVar60) * fVar43 +
               (fVar43 * fVar67 - fVar67 * fVar43) * fVar43;
      fVar35 = fVar35 + fVar35;
      fVar37 = fVar37 + fVar37;
      fVar50 = fVar50 + fVar50;
      *(float *)(phVar22 + 0x70) = fVar35;
      *(float *)(phVar22 + 0x74) = fVar37;
      *(float *)(phVar22 + 0x78) = fVar50;
      *(float *)(phVar22 + 0x7c) = fVar68 + fVar68;
      *(float *)(phVar22 + 0xc) =
           fVar61 * ((fVar48 - fVar39) +
                    ((fVar58 * fVar53 * fVar42 + fVar82) - (fVar40 * fVar53 * fVar42 + fVar76)));
      *(float *)(phVar22 + 0x3c) =
           fVar61 * ((fVar51 - fVar41) +
                    ((fVar72 * fVar36 * fVar42 + fVar15) - (fVar54 * fVar36 * fVar42 + fVar78)));
      *(float *)(phVar22 + 0x6c) =
           fVar61 * ((fVar52 - fVar45) +
                    ((fVar74 * fVar38 * fVar42 + fVar16) - (fVar56 * fVar38 * fVar42 + fVar80)));
      fVar68 = *(float *)(phVar22 + 0x60);
      fVar65 = *(float *)(phVar22 + 100);
      fVar69 = *(float *)(phVar22 + 0x68);
      fVar67 = *(float *)(phVar22 + 0x6c);
      fVar36 = fVar100 * fVar81 + (fVar71 + fVar85 + fVar70) * fVar55 +
               (fVar59 * fVar83 - fVar79 * fVar57) * fVar44;
      fVar38 = fVar101 * fVar83 + (fVar71 + fVar85 + fVar70) * fVar57 +
               (fVar55 * fVar79 - fVar81 * fVar59) * fVar44;
      fVar40 = fVar102 * fVar79 + (fVar71 + fVar85 + fVar70) * fVar59 +
               (fVar57 * fVar81 - fVar83 * fVar55) * fVar44;
      fVar42 = fVar103 * fVar84 + (fVar71 + fVar85 + fVar70) * fVar44 +
               (fVar44 * fVar84 - fVar84 * fVar44) * fVar44;
      fVar36 = fVar36 + fVar36;
      fVar38 = fVar38 + fVar38;
      fVar40 = fVar40 + fVar40;
      *(float *)(phVar22 + 0x80) = fVar36;
      *(float *)(phVar22 + 0x84) = fVar38;
      *(float *)(phVar22 + 0x88) = fVar40;
      *(float *)(phVar22 + 0x8c) = fVar42 + fVar42;
      fVar42 = *(float *)(param_4 + 0x10);
      fVar61 = *(float *)(param_4 + 0xc);
      fVar78 = *(float *)(param_3 + (ulong)uVar29 + 0x20) -
               *(float *)(param_3 + (ulong)uVar29 + 0x50);
      fVar80 = *(float *)(param_3 + (ulong)uVar29 + 0x24) -
               *(float *)(param_3 + (ulong)uVar29 + 0x54);
      fVar82 = *(float *)(param_3 + (ulong)uVar29 + 0x28) -
               *(float *)(param_3 + (ulong)uVar29 + 0x58);
      fVar72 = *(float *)(param_3 + (ulong)uVar7 + 0x20) - *(float *)(param_3 + (ulong)uVar7 + 0x50)
      ;
      fVar74 = *(float *)(param_3 + (ulong)uVar7 + 0x24) - *(float *)(param_3 + (ulong)uVar7 + 0x54)
      ;
      fVar76 = *(float *)(param_3 + (ulong)uVar7 + 0x28) - *(float *)(param_3 + (ulong)uVar7 + 0x58)
      ;
      fVar54 = (*(float *)(param_3 + (ulong)uVar29 + 0x10) -
               *(float *)(param_3 + (ulong)uVar29 + 0x40)) -
               (*(float *)(param_3 + (ulong)uVar7 + 0x10) -
               *(float *)(param_3 + (ulong)uVar7 + 0x40));
      fVar56 = (*(float *)(param_3 + (ulong)uVar29 + 0x14) -
               *(float *)(param_3 + (ulong)uVar29 + 0x44)) -
               (*(float *)(param_3 + (ulong)uVar7 + 0x14) -
               *(float *)(param_3 + (ulong)uVar7 + 0x44));
      fVar58 = (*(float *)(param_3 + (ulong)uVar29 + 0x18) -
               *(float *)(param_3 + (ulong)uVar29 + 0x48)) -
               (*(float *)(param_3 + (ulong)uVar7 + 0x18) -
               *(float *)(param_3 + (ulong)uVar7 + 0x48));
      fVar70 = *(float *)(phVar22 + 0x30);
      fVar85 = *(float *)(phVar22 + 0x34);
      fVar71 = *(float *)(phVar22 + 0x38);
      fVar53 = *(float *)(phVar22 + 0x3c);
      phVar34 = local_b0 + (long)phVar27 * 4 + (long)phVar21 * -4;
      *(float *)phVar34 =
           *(float *)(phVar22 + 0xc) * fVar61 -
           ((fVar99 * fVar82 + fVar94 * fVar76 + fVar58 * *(float *)(phVar22 + 8)) * fVar42 +
           (fVar98 * fVar80 + fVar92 * fVar74 + fVar56 * *(float *)(phVar22 + 4)) * fVar42 +
           (fVar97 * fVar78 + fVar90 * fVar72 + fVar54 * *(float *)phVar22) * fVar42);
      *(float *)(phVar34 + 4) =
           fVar53 * fVar61 -
           ((fVar89 * fVar82 + fVar77 * fVar76 + fVar71 * fVar58) * fVar42 +
           (fVar88 * fVar80 + fVar75 * fVar74 + fVar85 * fVar56) * fVar42 +
           (fVar87 * fVar78 + fVar73 * fVar72 + fVar70 * fVar54) * fVar42);
      *(float *)(phVar34 + 8) =
           fVar67 * fVar61 -
           ((fVar50 * fVar82 + fVar40 * fVar76 + fVar69 * fVar58) * fVar42 +
           (fVar37 * fVar80 + fVar38 * fVar74 + fVar65 * fVar56) * fVar42 +
           (fVar35 * fVar78 + fVar36 * fVar72 + fVar68 * fVar54) * fVar42);
      *(float *)(phVar34 + 0xc) = 0.0;
      phVar27 = phVar27 + 4;
    } while (phVar27 != phVar21 + (ulong)(uVar6 - 1) * 4 + 4);
    local_58 = (hkpConstraintChainMatrixTriple *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    uVar29 = uVar26 * 0x90 + 0x7f & 0xffffff80;
    phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(hkpConstraintChainMatrixTriple **)(phVar32 + 0x18);
    local_40 = uVar26;
    if ((*(int *)(phVar32 + 0x10) < (int)uVar29) ||
       (*(hkpConstraintChainMatrixTriple **)(phVar32 + 0x20) < local_48 + (int)uVar29)) {
      hkLifoAllocator::allocateFromNewSlab(phVar32,uVar29);
      local_48 = extraout_RAX_00;
    }
    else {
      *(hkpConstraintChainMatrixTriple **)(phVar32 + 0x18) = local_48 + (int)uVar29;
    }
    local_4c = uVar26 | 0x80000000;
  }
  uVar26 = (uint)uVar6;
  local_58 = local_48;
  local_50 = uVar26;
  buildConstraintMatrixLuDecompositionForBallAndSocketChain
            (uVar26,*(float *)(param_4 + 0x14),local_78,phVar21,param_3,local_48,uVar26 * 0x90);
  uVar6 = *(ushort *)(param_4 + 4);
  uVar29 = uVar26 - 1;
  hkpStableBallSocketChain_solveMatrix
            ((hkVector4f *)(param_4 + (ulong)uVar6 * 0x40 + 0x40),local_88,param_4,uVar26,local_78,
             local_b0,phVar21,param_3,param_1,local_58);
  if (uVar29 != 0xffffffff) {
    lVar25 = (long)(int)(uVar29 * 3);
    phVar21 = phVar21 + (long)(int)uVar29 * 4;
    lVar28 = lVar25 * 0x30;
    lVar33 = lVar25 * 3 + 3;
    phVar34 = (hkVector4f *)(param_4 + (ulong)uVar6 * 0x40 + 0x40) + (long)(int)uVar29 * 0x10;
    phVar22 = local_78 + lVar28;
    phVar30 = param_5 + lVar25 * 4;
    lVar25 = 0;
    phVar31 = phVar22;
    do {
      uVar26 = *(uint *)phVar21;
      fVar9 = *(float *)phVar34;
      fVar10 = *(float *)(phVar34 + 4);
      fVar11 = *(float *)(phVar34 + 8);
      phVar34 = phVar34 + -0x10;
      uVar7 = *(uint *)(phVar21 + 4);
      phVar21 = phVar21 + -4;
      fVar5 = *(float *)phVar31;
      fVar12 = *(float *)(phVar31 + 4);
      fVar13 = *(float *)(phVar31 + 8);
      fVar42 = *(float *)(phVar31 + 0xc);
      fVar61 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar68 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar65 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar40 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar9;
      fVar69 = *(float *)(param_3 + (ulong)uVar7 + 0x30);
      fVar67 = *(float *)(param_3 + (ulong)uVar7 + 0x34);
      fVar70 = *(float *)(param_3 + (ulong)uVar7 + 0x38);
      fVar38 = *(float *)(param_3 + (ulong)uVar7 + 0x3c) * fVar9;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar40 * fVar5 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar40 * fVar12 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar40 * fVar13 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar40 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar7 + 0x10) =
           *(float *)(param_3 + (ulong)uVar7 + 0x10) - fVar38 * fVar5;
      *(float *)(param_3 + (ulong)uVar7 + 0x14) =
           *(float *)(param_3 + (ulong)uVar7 + 0x14) - fVar38 * fVar12;
      *(float *)(param_3 + (ulong)uVar7 + 0x18) =
           *(float *)(param_3 + (ulong)uVar7 + 0x18) - fVar38 * fVar13;
      *(float *)(param_3 + (ulong)uVar7 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar7 + 0x1c) - fVar38 * fVar42;
      phVar3 = phVar22 + lVar25 + 0x10;
      fVar12 = *(float *)(phVar3 + 4);
      fVar13 = *(float *)(phVar3 + 8);
      fVar42 = *(float *)(phVar3 + 0xc);
      phVar4 = phVar22 + lVar25 + 0x20;
      fVar85 = *(float *)phVar4;
      fVar71 = *(float *)(phVar4 + 4);
      fVar53 = *(float *)(phVar4 + 8);
      fVar36 = *(float *)(phVar4 + 0xc);
      fVar5 = *(float *)phVar30;
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar61 * fVar9 * *(float *)phVar3 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar68 * fVar9 * fVar12 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar65 * fVar9 * fVar13 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar40 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar7 + 0x20) =
           fVar69 * fVar9 * fVar85 + *(float *)(param_3 + (ulong)uVar7 + 0x20);
      *(float *)(param_3 + (ulong)uVar7 + 0x24) =
           fVar67 * fVar9 * fVar71 + *(float *)(param_3 + (ulong)uVar7 + 0x24);
      *(float *)(param_3 + (ulong)uVar7 + 0x28) =
           fVar70 * fVar9 * fVar53 + *(float *)(param_3 + (ulong)uVar7 + 0x28);
      *(float *)(param_3 + (ulong)uVar7 + 0x2c) =
           fVar38 * fVar36 + *(float *)(param_3 + (ulong)uVar7 + 0x2c);
      *(float *)phVar30 = fVar5 + fVar9;
      fVar9 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar12 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar13 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar5 = *(float *)(phVar31 + 0x30);
      fVar42 = *(float *)(phVar31 + 0x34);
      fVar61 = *(float *)(phVar31 + 0x38);
      fVar68 = *(float *)(phVar31 + 0x3c);
      fVar38 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar10;
      fVar65 = *(float *)(param_3 + (ulong)uVar7 + 0x30);
      fVar69 = *(float *)(param_3 + (ulong)uVar7 + 0x34);
      fVar67 = *(float *)(param_3 + (ulong)uVar7 + 0x38);
      fVar36 = *(float *)(param_3 + (ulong)uVar7 + 0x3c) * fVar10;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar38 * fVar5 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar38 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar38 * fVar61 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar38 * fVar68 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar7 + 0x10) =
           *(float *)(param_3 + (ulong)uVar7 + 0x10) - fVar36 * fVar5;
      *(float *)(param_3 + (ulong)uVar7 + 0x14) =
           *(float *)(param_3 + (ulong)uVar7 + 0x14) - fVar36 * fVar42;
      *(float *)(param_3 + (ulong)uVar7 + 0x18) =
           *(float *)(param_3 + (ulong)uVar7 + 0x18) - fVar36 * fVar61;
      *(float *)(param_3 + (ulong)uVar7 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar7 + 0x1c) - fVar36 * fVar68;
      phVar3 = local_78 + lVar25 + lVar33 * 0x10 + 0x10;
      fVar42 = *(float *)(phVar3 + 4);
      fVar61 = *(float *)(phVar3 + 8);
      fVar68 = *(float *)(phVar3 + 0xc);
      phVar4 = local_78 + lVar25 + lVar33 * 0x10 + 0x20;
      fVar70 = *(float *)phVar4;
      fVar85 = *(float *)(phVar4 + 4);
      fVar71 = *(float *)(phVar4 + 8);
      fVar53 = *(float *)(phVar4 + 0xc);
      fVar5 = *(float *)(phVar30 + 4);
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar9 * fVar10 * *(float *)phVar3 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar12 * fVar10 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar13 * fVar10 * fVar61 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar38 * fVar68 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar7 + 0x20) =
           fVar65 * fVar10 * fVar70 + *(float *)(param_3 + (ulong)uVar7 + 0x20);
      *(float *)(param_3 + (ulong)uVar7 + 0x24) =
           fVar69 * fVar10 * fVar85 + *(float *)(param_3 + (ulong)uVar7 + 0x24);
      *(float *)(param_3 + (ulong)uVar7 + 0x28) =
           fVar67 * fVar10 * fVar71 + *(float *)(param_3 + (ulong)uVar7 + 0x28);
      *(float *)(param_3 + (ulong)uVar7 + 0x2c) =
           fVar36 * fVar53 + *(float *)(param_3 + (ulong)uVar7 + 0x2c);
      *(float *)(phVar30 + 4) = fVar5 + fVar10;
      fVar9 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar10 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar12 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar5 = *(float *)(phVar31 + 0x60);
      fVar13 = *(float *)(phVar31 + 100);
      fVar42 = *(float *)(phVar31 + 0x68);
      fVar61 = *(float *)(phVar31 + 0x6c);
      phVar31 = phVar31 + -0x90;
      fVar36 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar11;
      fVar68 = *(float *)(param_3 + (ulong)uVar7 + 0x30);
      fVar65 = *(float *)(param_3 + (ulong)uVar7 + 0x34);
      fVar69 = *(float *)(param_3 + (ulong)uVar7 + 0x38);
      fVar53 = *(float *)(param_3 + (ulong)uVar7 + 0x3c) * fVar11;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar36 * fVar5 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar36 * fVar13 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar36 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar36 * fVar61 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar7 + 0x10) =
           *(float *)(param_3 + (ulong)uVar7 + 0x10) - fVar53 * fVar5;
      *(float *)(param_3 + (ulong)uVar7 + 0x14) =
           *(float *)(param_3 + (ulong)uVar7 + 0x14) - fVar53 * fVar13;
      *(float *)(param_3 + (ulong)uVar7 + 0x18) =
           *(float *)(param_3 + (ulong)uVar7 + 0x18) - fVar53 * fVar42;
      *(float *)(param_3 + (ulong)uVar7 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar7 + 0x1c) - fVar53 * fVar61;
      phVar3 = local_78 + lVar25 + lVar28 + 0x70;
      fVar13 = *(float *)(phVar3 + 4);
      fVar42 = *(float *)(phVar3 + 8);
      fVar61 = *(float *)(phVar3 + 0xc);
      phVar4 = local_78 + lVar25 + lVar28 + 0x80;
      fVar67 = *(float *)phVar4;
      fVar70 = *(float *)(phVar4 + 4);
      fVar85 = *(float *)(phVar4 + 8);
      fVar71 = *(float *)(phVar4 + 0xc);
      lVar25 = lVar25 + -0x90;
      fVar5 = *(float *)(phVar30 + 8);
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar9 * fVar11 * *(float *)phVar3 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar10 * fVar11 * fVar13 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar12 * fVar11 * fVar42 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar36 * fVar61 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar7 + 0x20) =
           fVar68 * fVar11 * fVar67 + *(float *)(param_3 + (ulong)uVar7 + 0x20);
      *(float *)(param_3 + (ulong)uVar7 + 0x24) =
           fVar65 * fVar11 * fVar70 + *(float *)(param_3 + (ulong)uVar7 + 0x24);
      *(float *)(param_3 + (ulong)uVar7 + 0x28) =
           fVar69 * fVar11 * fVar85 + *(float *)(param_3 + (ulong)uVar7 + 0x28);
      *(float *)(param_3 + (ulong)uVar7 + 0x2c) =
           fVar53 * fVar71 + *(float *)(param_3 + (ulong)uVar7 + 0x2c);
      *(float *)(phVar30 + 8) = fVar5 + fVar11;
      phVar30 = phVar30 + -0xc;
    } while (lVar25 != (ulong)uVar29 * -0x90 + -0x90);
  }
  uVar26 = 0;
  if (local_58 != local_48) {
    uVar26 = local_50;
  }
  uVar29 = local_40 * 0x90 + 0x7f & 0xffffff80;
  phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar32 + 0x10) < (int)uVar29) ||
      (*(hkpConstraintChainMatrixTriple **)(phVar32 + 0x18) != local_48 + (int)uVar29)) ||
     (local_48 == *(hkpConstraintChainMatrixTriple **)(phVar32 + 0x28))) {
    local_50 = uVar26;
    hkLifoAllocator::slowBlockFree(phVar32,local_48,uVar29);
  }
  else {
    *(hkpConstraintChainMatrixTriple **)(phVar32 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 0x90);
  }
  local_58 = (hkpConstraintChainMatrixTriple *)0x0;
  local_4c = 0x80000000;
  phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar23 = *(int *)(phVar32 + 0x10);
  if (((iVar23 < (int)uVar20) || (*(hkVector4f **)(phVar32 + 0x18) != local_b0 + (int)uVar20)) ||
     (local_b0 == *(hkVector4f **)(phVar32 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar32,local_b0,uVar20);
    phVar32 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar23 = *(int *)(phVar32 + 0x10);
  }
  else {
    *(hkVector4f **)(phVar32 + 0x18) = local_b0;
  }
  uVar20 = 0;
  if (local_78 != local_68) {
    uVar20 = local_70;
  }
  uVar26 = local_60 * 0x30 + 0x7f & 0xffffff80;
  if (((iVar23 < (int)uVar26) ||
      (*(hkp1Lin2AngJacobian **)(phVar32 + 0x18) != local_68 + (int)uVar26)) ||
     (local_68 == *(hkp1Lin2AngJacobian **)(phVar32 + 0x28))) {
    local_70 = uVar20;
    hkLifoAllocator::slowBlockFree(phVar32,local_68,uVar26);
  }
  else {
    *(hkp1Lin2AngJacobian **)(phVar32 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 0x30);
  }
  return;
}

