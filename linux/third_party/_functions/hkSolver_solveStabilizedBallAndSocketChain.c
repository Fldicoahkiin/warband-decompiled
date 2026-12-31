// hkSolver_solveStabilizedBallAndSocketChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianStabilizedBallSocketChainSchema*, hkpSolverElemTemp*)  Linux 0x12dec90

/* hkSolver_solveStabilizedBallAndSocketChain(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpVelocityAccumulator*, hkpJacobianStabilizedBallSocketChainSchema*, hkpSolverElemTemp*) */

void hkSolver_solveStabilizedBallAndSocketChain
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpVelocityAccumulator *param_3,
               hkpJacobianStabilizedBallSocketChainSchema *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianStabilizedBallSocketChainSchema *phVar1;
  hkpJacobianStabilizedBallSocketChainSchema *phVar2;
  hkp1Lin2AngJacobian *phVar3;
  undefined8 *puVar4;
  hkp1Lin2AngJacobian *phVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  int iVar20;
  hkpVelocityAccumulatorOffset *phVar21;
  hkVector4f *extraout_RAX;
  hkp1Lin2AngJacobian *phVar22;
  hkpConstraintChainMatrixTriple *extraout_RAX_00;
  ulong uVar23;
  void *extraout_RAX_01;
  hkp1Lin2AngJacobian *extraout_RAX_02;
  long lVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  hkpVelocityAccumulatorOffset *phVar28;
  uint uVar29;
  hkpVelocityAccumulatorOffset *phVar30;
  hkpSolverElemTemp *phVar31;
  hkpJacobianStabilizedBallSocketChainSchema *phVar32;
  hkp1Lin2AngJacobian *phVar33;
  hkLifoAllocator *phVar34;
  long lVar35;
  hkVector4f *phVar36;
  uint uVar37;
  undefined8 *in_FS_OFFSET;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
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
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  void *local_248;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_138;
  float fStack_134;
  float local_128;
  float fStack_124;
  float local_118;
  float fStack_114;
  hkVector4f *local_b8;
  float local_88;
  float fStack_84;
  float fStack_80;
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
  local_78 = (hkp1Lin2AngJacobian *)0x0;
  local_70 = 0;
  local_6c = 0x80000000;
  uVar26 = (uint)*(ushort *)(param_4 + 4);
  uVar19 = uVar26 * 3;
  phVar21 = (hkpVelocityAccumulatorOffset *)
            (phVar1 + (long)(int)(uVar26 + 1) * 0x10 + (ulong)*(ushort *)(param_4 + 4) * 0x40);
  local_60 = uVar19;
  if (uVar19 == 0) {
    local_78 = (hkp1Lin2AngJacobian *)0x0;
    uVar29 = 0;
    local_6c = 0x80000000;
    local_68 = (hkp1Lin2AngJacobian *)0x0;
  }
  else {
    uVar29 = uVar26 * 0x90 + 0x7f & 0xffffff80;
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = *(hkp1Lin2AngJacobian **)(phVar34 + 0x18);
    if ((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
       (*(hkp1Lin2AngJacobian **)(phVar34 + 0x20) < local_68 + (int)uVar29)) {
      hkLifoAllocator::allocateFromNewSlab(phVar34,uVar29);
      local_68 = extraout_RAX_02;
    }
    else {
      *(hkp1Lin2AngJacobian **)(phVar34 + 0x18) = local_68 + (int)uVar29;
    }
    uVar29 = (uint)*(ushort *)(param_4 + 4) * 3;
    local_6c = uVar19 | 0x80000000;
    local_78 = local_68;
    if (uVar19 < uVar29) {
      uVar19 = uVar29;
      if (uVar29 <= uVar26 * 6) {
        uVar19 = uVar26 * 6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,uVar19,0x30);
    }
  }
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar19 = uVar26 * 0x10 + 0x7f & 0xffffff80;
  local_b8 = *(hkVector4f **)(phVar34 + 0x18);
  local_70 = uVar29;
  if ((*(int *)(phVar34 + 0x10) < (int)uVar19) ||
     (*(hkVector4f **)(phVar34 + 0x20) < local_b8 + (int)uVar19)) {
    hkLifoAllocator::allocateFromNewSlab(phVar34,uVar19);
    local_b8 = extraout_RAX;
  }
  else {
    *(hkVector4f **)(phVar34 + 0x18) = local_b8 + (int)uVar19;
  }
  fVar38 = (float)*(int *)param_2;
  phVar32 = param_4 + 0x50;
  fVar43 = *(float *)phVar32;
  fVar7 = *(float *)(param_4 + 0x54);
  uVar15 = *(undefined8 *)phVar32;
  uVar13 = *(undefined8 *)phVar32;
  phVar32 = param_4 + 0x58;
  fVar8 = *(float *)phVar32;
  fVar9 = *(float *)(param_4 + 0x5c);
  uVar16 = *(undefined8 *)phVar32;
  uVar14 = *(undefined8 *)phVar32;
  *(float *)(param_4 + 0x50) = fVar9 * fVar43 + fVar38 * *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x54) = fVar9 * fVar7 + fVar38 * *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x58) = fVar9 * fVar8 + fVar38 * *(float *)(param_4 + 0x28);
  *(undefined4 *)(param_4 + 0x5c) = 0x3f800000;
  auVar18 = (undefined1  [16])g_vectorfConstants._496_16_;
  auVar17 = (undefined1  [16])g_vectorfConstants._480_16_;
  auVar40 = (undefined1  [16])g_vectorfConstants._464_16_;
  if (uVar26 == 0) {
    *(float *)(param_4 + 0x50) = fVar43;
    *(float *)(param_4 + 0x54) = fVar7;
    *(float *)(param_4 + 0x58) = fVar8;
    *(float *)(param_4 + 0x5c) = fVar9;
    local_4c = 0x80000000;
    local_40 = 0;
    local_48 = (hkpConstraintChainMatrixTriple *)0x0;
  }
  else {
    lVar35 = 0;
    fVar43 = g_vectorfConstants._464_4_;
    fVar9 = g_vectorfConstants._476_4_;
    fVar7 = g_vectorfConstants._480_4_;
    fVar38 = g_vectorfConstants._492_4_;
    fVar8 = g_vectorfConstants._496_4_;
    fVar10 = g_vectorfConstants._508_4_;
    phVar30 = phVar21;
    phVar32 = phVar1;
    do {
      uVar29 = *(uint *)phVar30;
      fVar48 = *(float *)(param_1 + 0x124);
      uVar37 = *(uint *)(phVar30 + 4);
      fVar64 = *(float *)(param_1 + 0x40);
      fVar41 = *(float *)(param_1 + 0x44);
      fVar44 = *(float *)(param_1 + 0x48);
      fVar46 = *(float *)(param_3 + (ulong)uVar29 + 0x40);
      fVar65 = *(float *)(param_3 + (ulong)uVar29 + 0x44);
      fVar67 = *(float *)(param_3 + (ulong)uVar29 + 0x48);
      fVar69 = *(float *)(param_3 + (ulong)uVar37 + 0x40);
      fVar84 = *(float *)(param_3 + (ulong)uVar37 + 0x44);
      fVar86 = *(float *)(param_3 + (ulong)uVar37 + 0x48);
      auVar74 = *(undefined1 (*) [16])(param_3 + (ulong)uVar29 + 0x60);
      fVar72 = auVar74._0_4_;
      fVar77 = auVar74._4_4_;
      fVar79 = auVar74._8_4_;
      fVar97 = auVar74._12_4_;
      phVar22 = local_78 + lVar35;
      auVar74 = *(undefined1 (*) [16])(param_3 + (ulong)uVar37 + 0x60);
      fVar80 = auVar74._0_4_;
      fVar81 = auVar74._4_4_;
      fVar82 = auVar74._8_4_;
      fVar83 = auVar74._12_4_;
      fVar100 = *(float *)(param_3 + (ulong)uVar29 + 0x50) * fVar64 * fVar48;
      fVar101 = *(float *)(param_3 + (ulong)uVar29 + 0x54) * fVar41 * fVar48;
      fVar102 = *(float *)(param_3 + (ulong)uVar29 + 0x58) * fVar44 * fVar48;
      auVar73._0_8_ = auVar74._4_8_;
      auVar73._8_4_ = fVar80;
      auVar73._12_4_ = fVar83;
      fVar96 = fVar64 * *(float *)(param_3 + (ulong)uVar37 + 0x50) * fVar48;
      fVar98 = fVar41 * *(float *)(param_3 + (ulong)uVar37 + 0x54) * fVar48;
      fVar99 = fVar44 * *(float *)(param_3 + (ulong)uVar37 + 0x58) * fVar48;
      fVar88 = *(float *)(param_3 + (ulong)uVar29 + 0x70);
      fVar90 = *(float *)(param_3 + (ulong)uVar29 + 0x74);
      fVar92 = *(float *)(param_3 + (ulong)uVar29 + 0x78);
      fVar94 = *(float *)(param_3 + (ulong)uVar37 + 0x70);
      fVar11 = *(float *)(param_3 + (ulong)uVar37 + 0x74);
      fVar12 = *(float *)(param_3 + (ulong)uVar37 + 0x78);
      fVar52 = ((fVar79 * fVar101 - fVar77 * fVar102) + fVar97 * fVar100) - fVar72 * 2.0;
      fVar55 = ((fVar72 * fVar102 - fVar79 * fVar100) + fVar97 * fVar101) - fVar77 * 2.0;
      fVar58 = ((fVar77 * fVar100 - fVar72 * fVar101) + fVar97 * fVar102) - fVar79 * 2.0;
      fVar49 = fVar72 * fVar100 + fVar79 * fVar102 + fVar77 * fVar101 + fVar97 * 2.0;
      fVar66 = ((fVar82 * fVar98 - fVar99 * fVar81) + fVar83 * fVar96) - fVar80 * 2.0;
      fVar68 = ((fVar80 * fVar99 - fVar96 * fVar82) + fVar83 * fVar98) - fVar81 * 2.0;
      fVar70 = ((fVar81 * fVar96 - fVar98 * fVar80) + fVar83 * fVar99) - fVar82 * 2.0;
      fVar50 = fVar80 * fVar96 + fVar82 * fVar99 + fVar81 * fVar98 + fVar83 * 2.0;
      fVar42 = fVar58 * fVar58 + fVar52 * fVar52;
      fVar45 = fVar49 * fVar49 + fVar55 * fVar55;
      fVar47 = fVar52 * fVar52 + fVar58 * fVar58;
      fVar51 = fVar55 * fVar55 + fVar49 * fVar49;
      auVar39._0_4_ = fVar45 + fVar42;
      auVar39._4_4_ = fVar42 + fVar45;
      auVar39._8_4_ = fVar51 + fVar47;
      auVar39._12_4_ = fVar47 + fVar51;
      auVar74 = rsqrtps(auVar73,auVar39);
      fVar42 = auVar74._0_4_;
      fVar45 = auVar74._4_4_;
      fVar47 = auVar74._8_4_;
      fVar51 = auVar74._12_4_;
      auVar75._0_4_ = 3.0 - auVar39._0_4_ * fVar42 * fVar42;
      auVar75._4_4_ = 3.0 - auVar39._4_4_ * fVar45 * fVar45;
      auVar75._8_4_ = 3.0 - auVar39._8_4_ * fVar47 * fVar47;
      auVar75._12_4_ = 3.0 - auVar39._12_4_ * fVar51 * fVar51;
      fVar52 = fVar42 * 0.5 * auVar75._0_4_ * fVar52;
      fVar55 = fVar45 * 0.5 * auVar75._4_4_ * fVar55;
      fVar58 = fVar47 * 0.5 * auVar75._8_4_ * fVar58;
      fVar49 = fVar51 * 0.5 * auVar75._12_4_ * fVar49;
      fVar45 = fVar70 * fVar70 + fVar66 * fVar66;
      fVar42 = fVar50 * fVar50 + fVar68 * fVar68;
      fVar47 = fVar66 * fVar66 + fVar70 * fVar70;
      fVar51 = fVar68 * fVar68 + fVar50 * fVar50;
      fVar53 = fVar42 + fVar45;
      fVar45 = fVar45 + fVar42;
      fVar59 = fVar51 + fVar47;
      fVar47 = fVar47 + fVar51;
      auVar74._4_4_ = fVar45;
      auVar74._0_4_ = fVar53;
      auVar74._8_4_ = fVar59;
      auVar74._12_4_ = fVar47;
      auVar74 = rsqrtps(auVar75,auVar74);
      fVar51 = auVar74._0_4_;
      fVar57 = auVar74._4_4_;
      fVar54 = auVar74._8_4_;
      fVar61 = auVar74._12_4_;
      phVar2 = param_4 + (long)(phVar32 + (0x50 - (long)phVar1));
      fVar42 = *(float *)(phVar2 + 0xc);
      fVar85 = fVar42 * *(float *)phVar2;
      fVar87 = fVar42 * *(float *)(phVar2 + 4);
      fVar89 = fVar42 * *(float *)(phVar2 + 8);
      fVar42 = fVar42 * fVar42;
      fVar66 = fVar51 * 0.5 * (3.0 - fVar53 * fVar51 * fVar51) * fVar66;
      fVar68 = fVar57 * 0.5 * (3.0 - fVar45 * fVar57 * fVar57) * fVar68;
      fVar70 = fVar54 * 0.5 * (3.0 - fVar59 * fVar54 * fVar54) * fVar70;
      fVar50 = fVar61 * 0.5 * (3.0 - fVar47 * fVar61 * fVar61) * fVar50;
      phVar2 = param_4 + (long)(phVar32 + (0x40 - (long)phVar1));
      fVar45 = *(float *)(phVar2 + 0xc);
      fVar54 = fVar49 * fVar49 - 0.5;
      fVar56 = fVar49 * fVar49 - 0.5;
      fVar60 = fVar49 * fVar49 - 0.5;
      fVar63 = fVar49 * fVar49 - 0.5;
      fVar91 = fVar45 * *(float *)phVar2;
      fVar93 = fVar45 * *(float *)(phVar2 + 4);
      fVar95 = fVar45 * *(float *)(phVar2 + 8);
      fVar45 = fVar45 * fVar45;
      fVar59 = fVar52 * fVar91;
      fVar57 = fVar55 * fVar93;
      fVar61 = fVar58 * fVar95;
      fVar71 = fVar66 * fVar85;
      fVar76 = fVar68 * fVar87;
      fVar78 = fVar70 * fVar89;
      fVar47 = fVar54 * fVar91 + (fVar61 + fVar57 + fVar59) * fVar52 +
               (fVar95 * fVar55 - fVar58 * fVar93) * fVar49;
      fVar51 = fVar56 * fVar93 + (fVar61 + fVar57 + fVar59) * fVar55 +
               (fVar91 * fVar58 - fVar52 * fVar95) * fVar49;
      fVar53 = fVar60 * fVar95 + (fVar61 + fVar57 + fVar59) * fVar58 +
               (fVar93 * fVar52 - fVar55 * fVar91) * fVar49;
      fVar59 = fVar63 * fVar45 + (fVar61 + fVar57 + fVar59) * fVar49 +
               (fVar45 * fVar49 - fVar49 * fVar45) * fVar49;
      uVar6 = *(uint *)(phVar32 + 0xc);
      fVar47 = fVar47 + fVar47;
      fVar51 = fVar51 + fVar51;
      fVar53 = fVar53 + fVar53;
      fVar59 = fVar59 + fVar59;
      fVar108 = fVar50 * fVar50 - 0.5;
      fVar109 = fVar50 * fVar50 - 0.5;
      fVar110 = fVar50 * fVar50 - 0.5;
      fVar111 = fVar50 * fVar50 - 0.5;
      fVar57 = fVar108 * fVar85 + (fVar78 + fVar76 + fVar71) * fVar66 +
               (fVar89 * fVar68 - fVar70 * fVar87) * fVar50;
      fVar61 = fVar109 * fVar87 + (fVar78 + fVar76 + fVar71) * fVar68 +
               (fVar85 * fVar70 - fVar66 * fVar89) * fVar50;
      fVar62 = fVar110 * fVar89 + (fVar78 + fVar76 + fVar71) * fVar70 +
               (fVar87 * fVar66 - fVar68 * fVar85) * fVar50;
      fVar71 = fVar111 * fVar42 + (fVar78 + fVar76 + fVar71) * fVar50 +
               (fVar42 * fVar50 - fVar50 * fVar42) * fVar50;
      fVar57 = fVar57 + fVar57;
      fVar61 = fVar61 + fVar61;
      fVar62 = fVar62 + fVar62;
      fVar71 = fVar71 + fVar71;
      if (uVar6 != 0) {
        if ((uVar6 & 1) != 0) {
          fVar53 = (fVar101 * fVar95 - fVar93 * fVar102) + fVar91;
          fVar102 = (fVar102 * fVar91 - fVar95 * fVar100) + fVar93;
          fVar95 = (fVar100 * fVar93 - fVar91 * fVar101) + fVar95;
          fVar45 = (fVar45 * 2.0 - fVar45 * 2.0) + fVar45;
          fVar59 = fVar72 * fVar53;
          fVar76 = fVar77 * fVar102;
          fVar78 = fVar79 * fVar95;
          fVar47 = (fVar97 * fVar97 - 0.5) * fVar53 + (fVar78 + fVar76 + fVar59) * fVar72 +
                   (fVar79 * fVar102 - fVar95 * fVar77) * fVar97;
          fVar51 = (fVar97 * fVar97 - 0.5) * fVar102 + (fVar78 + fVar76 + fVar59) * fVar77 +
                   (fVar72 * fVar95 - fVar53 * fVar79) * fVar97;
          fVar53 = (fVar97 * fVar97 - 0.5) * fVar95 + (fVar78 + fVar76 + fVar59) * fVar79 +
                   (fVar77 * fVar53 - fVar102 * fVar72) * fVar97;
          fVar59 = (fVar97 * fVar97 - 0.5) * fVar45 + (fVar78 + fVar76 + fVar59) * fVar97 +
                   (fVar97 * fVar45 - fVar45 * fVar97) * fVar97;
          fVar47 = fVar47 + fVar47;
          fVar51 = fVar51 + fVar51;
          fVar53 = fVar53 + fVar53;
          fVar59 = fVar59 + fVar59;
        }
        if ((uVar6 & 2) != 0) {
          fVar97 = (fVar98 * fVar89 - fVar99 * fVar87) + fVar85;
          fVar45 = (fVar99 * fVar85 - fVar96 * fVar89) + fVar87;
          fVar89 = (fVar96 * fVar87 - fVar98 * fVar85) + fVar89;
          fVar42 = (fVar42 * 2.0 - fVar42 * 2.0) + fVar42;
          fVar72 = fVar80 * fVar97;
          fVar77 = fVar81 * fVar45;
          fVar79 = fVar82 * fVar89;
          fVar57 = (fVar83 * fVar83 - 0.5) * fVar97 + (fVar79 + fVar77 + fVar72) * fVar80 +
                   (fVar82 * fVar45 - fVar89 * fVar81) * fVar83;
          fVar61 = (fVar83 * fVar83 - 0.5) * fVar45 + (fVar79 + fVar77 + fVar72) * fVar81 +
                   (fVar80 * fVar89 - fVar97 * fVar82) * fVar83;
          fVar62 = (fVar83 * fVar83 - 0.5) * fVar89 + (fVar79 + fVar77 + fVar72) * fVar82 +
                   (fVar81 * fVar97 - fVar45 * fVar80) * fVar83;
          fVar71 = (fVar83 * fVar83 - 0.5) * fVar42 + (fVar79 + fVar77 + fVar72) * fVar83 +
                   (fVar83 * fVar42 - fVar42 * fVar83) * fVar83;
          fVar57 = fVar57 + fVar57;
          fVar61 = fVar61 + fVar61;
          fVar62 = fVar62 + fVar62;
          fVar71 = fVar71 + fVar71;
        }
      }
      fVar72 = *(float *)(param_4 + (long)(phVar32 + (0x60 - (long)phVar1)));
      local_138 = auVar40._4_4_;
      fStack_134 = auVar40._8_4_;
      phVar32 = phVar32 + 0x40;
      lVar35 = lVar35 + 0x90;
      fVar82 = local_138 * fVar47 - fVar43 * fVar51;
      fVar83 = fStack_134 * fVar51 - local_138 * fVar53;
      fVar45 = fVar43 * fVar53 - fStack_134 * fVar47;
      fVar78 = fVar9 * fVar59 - fVar9 * fVar59;
      fVar80 = fVar43 * fVar61 - local_138 * fVar57;
      fVar77 = local_138 * fVar62 - fStack_134 * fVar61;
      fVar81 = fStack_134 * fVar57 - fVar43 * fVar62;
      fVar79 = fVar9 * fVar71 - fVar9 * fVar71;
      local_208 = auVar40._0_8_;
      uStack_200 = auVar40._8_8_;
      *(undefined8 *)phVar22 = local_208;
      *(undefined8 *)(phVar22 + 8) = uStack_200;
      fVar85 = fVar52 * fVar83;
      fVar87 = fVar55 * fVar45;
      fVar89 = fVar58 * fVar82;
      fVar97 = fVar66 * fVar77;
      fVar42 = fVar68 * fVar81;
      fVar76 = fVar70 * fVar80;
      fVar105 = fVar54 * fVar83 + (fVar89 + fVar87 + fVar85) * fVar52 +
                (fVar58 * fVar45 - fVar82 * fVar55) * fVar49;
      fVar106 = fVar56 * fVar45 + (fVar89 + fVar87 + fVar85) * fVar55 +
                (fVar52 * fVar82 - fVar83 * fVar58) * fVar49;
      fVar107 = fVar60 * fVar82 + (fVar89 + fVar87 + fVar85) * fVar58 +
                (fVar55 * fVar83 - fVar45 * fVar52) * fVar49;
      fVar82 = fVar63 * fVar78 + (fVar89 + fVar87 + fVar85) * fVar49 +
               (fVar49 * fVar78 - fVar78 * fVar49) * fVar49;
      fVar105 = fVar105 + fVar105;
      fVar106 = fVar106 + fVar106;
      fVar107 = fVar107 + fVar107;
      local_128 = auVar17._4_4_;
      fStack_124 = auVar17._8_4_;
      *(float *)(phVar22 + 0x10) = fVar105;
      *(float *)(phVar22 + 0x14) = fVar106;
      *(float *)(phVar22 + 0x18) = fVar107;
      *(float *)(phVar22 + 0x1c) = fVar82 + fVar82;
      local_118 = auVar18._4_4_;
      fStack_114 = auVar18._8_4_;
      fVar102 = fVar108 * fVar77 + (fVar76 + fVar42 + fVar97) * fVar66 +
                (fVar70 * fVar81 - fVar80 * fVar68) * fVar50;
      fVar103 = fVar109 * fVar81 + (fVar76 + fVar42 + fVar97) * fVar68 +
                (fVar66 * fVar80 - fVar77 * fVar70) * fVar50;
      fVar104 = fVar110 * fVar80 + (fVar76 + fVar42 + fVar97) * fVar70 +
                (fVar68 * fVar77 - fVar81 * fVar66) * fVar50;
      fVar80 = fVar111 * fVar79 + (fVar76 + fVar42 + fVar97) * fVar50 +
               (fVar50 * fVar79 - fVar79 * fVar50) * fVar50;
      fVar102 = fVar102 + fVar102;
      fVar103 = fVar103 + fVar103;
      fVar104 = fVar104 + fVar104;
      fVar45 = local_128 * fVar47 - fVar7 * fVar51;
      fVar76 = fStack_124 * fVar51 - local_128 * fVar53;
      fVar78 = fVar7 * fVar53 - fStack_124 * fVar47;
      fVar85 = fVar38 * fVar59 - fVar38 * fVar59;
      *(float *)(phVar22 + 0x20) = fVar102;
      *(float *)(phVar22 + 0x24) = fVar103;
      *(float *)(phVar22 + 0x28) = fVar104;
      *(float *)(phVar22 + 0x2c) = fVar80 + fVar80;
      fVar80 = fVar47 * local_118 - fVar51 * fVar8;
      fVar77 = fVar51 * fStack_114 - fVar53 * local_118;
      fVar81 = fVar53 * fVar8 - fVar47 * fStack_114;
      fVar79 = fVar59 * fVar10 - fVar59 * fVar10;
      fVar82 = fVar7 * fVar61 - local_128 * fVar57;
      fVar97 = local_128 * fVar62 - fStack_124 * fVar61;
      fVar83 = fStack_124 * fVar57 - fVar7 * fVar62;
      fVar42 = fVar38 * fVar71 - fVar38 * fVar71;
      local_1f8 = auVar17._0_8_;
      uStack_1f0 = auVar17._8_8_;
      *(undefined8 *)(phVar22 + 0x30) = local_1f8;
      *(undefined8 *)(phVar22 + 0x38) = uStack_1f0;
      fVar91 = fVar61 * fVar8 - fVar57 * local_118;
      fVar93 = fVar62 * local_118 - fVar61 * fStack_114;
      fVar95 = fVar57 * fStack_114 - fVar62 * fVar8;
      fVar96 = fVar71 * fVar10 - fVar71 * fVar10;
      fVar59 = fVar52 * fVar76;
      fVar71 = fVar55 * fVar78;
      fVar87 = fVar58 * fVar45;
      local_1e8 = auVar18._0_8_;
      uStack_1e0 = auVar18._8_8_;
      *(undefined8 *)(phVar22 + 0x60) = local_1e8;
      *(undefined8 *)(phVar22 + 0x68) = uStack_1e0;
      fVar99 = fVar54 * fVar76 + (fVar87 + fVar71 + fVar59) * fVar52 +
               (fVar58 * fVar78 - fVar45 * fVar55) * fVar49;
      fVar100 = fVar56 * fVar78 + (fVar87 + fVar71 + fVar59) * fVar55 +
                (fVar52 * fVar45 - fVar76 * fVar58) * fVar49;
      fVar101 = fVar60 * fVar45 + (fVar87 + fVar71 + fVar59) * fVar58 +
                (fVar55 * fVar76 - fVar78 * fVar52) * fVar49;
      fVar71 = fVar63 * fVar85 + (fVar87 + fVar71 + fVar59) * fVar49 +
               (fVar49 * fVar85 - fVar85 * fVar49) * fVar49;
      fVar45 = fVar66 * fVar97;
      fVar59 = fVar68 * fVar83;
      fVar98 = fVar70 * fVar82;
      fVar99 = fVar99 + fVar99;
      fVar100 = fVar100 + fVar100;
      fVar101 = fVar101 + fVar101;
      *(float *)(phVar22 + 0x40) = fVar99;
      *(float *)(phVar22 + 0x44) = fVar100;
      *(float *)(phVar22 + 0x48) = fVar101;
      *(float *)(phVar22 + 0x4c) = fVar71 + fVar71;
      fVar71 = fVar52 * fVar77;
      fVar76 = fVar55 * fVar81;
      fVar78 = fVar58 * fVar80;
      fVar85 = fVar108 * fVar97 + (fVar98 + fVar59 + fVar45) * fVar66 +
               (fVar70 * fVar83 - fVar82 * fVar68) * fVar50;
      fVar87 = fVar109 * fVar83 + (fVar98 + fVar59 + fVar45) * fVar68 +
               (fVar66 * fVar82 - fVar97 * fVar70) * fVar50;
      fVar89 = fVar110 * fVar82 + (fVar98 + fVar59 + fVar45) * fVar70 +
               (fVar68 * fVar97 - fVar83 * fVar66) * fVar50;
      fVar82 = fVar111 * fVar42 + (fVar98 + fVar59 + fVar45) * fVar50 +
               (fVar50 * fVar42 - fVar42 * fVar50) * fVar50;
      fVar85 = fVar85 + fVar85;
      fVar87 = fVar87 + fVar87;
      fVar89 = fVar89 + fVar89;
      *(float *)(phVar22 + 0x50) = fVar85;
      *(float *)(phVar22 + 0x54) = fVar87;
      *(float *)(phVar22 + 0x58) = fVar89;
      *(float *)(phVar22 + 0x5c) = fVar82 + fVar82;
      fVar82 = fVar66 * fVar93;
      fVar97 = fVar68 * fVar95;
      fVar83 = fVar70 * fVar91;
      fVar42 = fVar54 * fVar77 + (fVar78 + fVar76 + fVar71) * fVar52 +
               (fVar58 * fVar81 - fVar80 * fVar55) * fVar49;
      fVar45 = fVar56 * fVar81 + (fVar78 + fVar76 + fVar71) * fVar55 +
               (fVar52 * fVar80 - fVar77 * fVar58) * fVar49;
      fVar59 = fVar60 * fVar80 + (fVar78 + fVar76 + fVar71) * fVar58 +
               (fVar55 * fVar77 - fVar81 * fVar52) * fVar49;
      fVar80 = fVar63 * fVar79 + (fVar78 + fVar76 + fVar71) * fVar49 +
               (fVar49 * fVar79 - fVar79 * fVar49) * fVar49;
      fVar42 = fVar42 + fVar42;
      fVar45 = fVar45 + fVar45;
      fVar59 = fVar59 + fVar59;
      *(float *)(phVar22 + 0x70) = fVar42;
      *(float *)(phVar22 + 0x74) = fVar45;
      *(float *)(phVar22 + 0x78) = fVar59;
      *(float *)(phVar22 + 0x7c) = fVar80 + fVar80;
      *(float *)(phVar22 + 0xc) =
           fVar72 * ((fVar57 - fVar47) +
                    ((fVar69 * fVar64 * fVar48 + fVar94) - (fVar46 * fVar64 * fVar48 + fVar88)));
      *(float *)(phVar22 + 0x3c) =
           fVar72 * ((fVar61 - fVar51) +
                    ((fVar84 * fVar41 * fVar48 + fVar11) - (fVar65 * fVar41 * fVar48 + fVar90)));
      *(float *)(phVar22 + 0x6c) =
           fVar72 * ((fVar62 - fVar53) +
                    ((fVar86 * fVar44 * fVar48 + fVar12) - (fVar67 * fVar44 * fVar48 + fVar92)));
      fVar80 = *(float *)(phVar22 + 0x60);
      fVar77 = *(float *)(phVar22 + 100);
      fVar81 = *(float *)(phVar22 + 0x68);
      fVar79 = *(float *)(phVar22 + 0x6c);
      fVar41 = fVar108 * fVar93 + (fVar83 + fVar97 + fVar82) * fVar66 +
               (fVar70 * fVar95 - fVar91 * fVar68) * fVar50;
      fVar44 = fVar109 * fVar95 + (fVar83 + fVar97 + fVar82) * fVar68 +
               (fVar66 * fVar91 - fVar93 * fVar70) * fVar50;
      fVar46 = fVar110 * fVar91 + (fVar83 + fVar97 + fVar82) * fVar70 +
               (fVar68 * fVar93 - fVar95 * fVar66) * fVar50;
      fVar48 = fVar111 * fVar96 + (fVar83 + fVar97 + fVar82) * fVar50 +
               (fVar50 * fVar96 - fVar96 * fVar50) * fVar50;
      fVar41 = fVar41 + fVar41;
      fVar44 = fVar44 + fVar44;
      fVar46 = fVar46 + fVar46;
      *(float *)(phVar22 + 0x80) = fVar41;
      *(float *)(phVar22 + 0x84) = fVar44;
      *(float *)(phVar22 + 0x88) = fVar46;
      *(float *)(phVar22 + 0x8c) = fVar48 + fVar48;
      fVar48 = *(float *)(param_4 + 0x10);
      fVar72 = *(float *)(param_4 + 0xc);
      fVar90 = *(float *)(param_3 + (ulong)uVar29 + 0x20) -
               *(float *)(param_3 + (ulong)uVar29 + 0x50);
      fVar92 = *(float *)(param_3 + (ulong)uVar29 + 0x24) -
               *(float *)(param_3 + (ulong)uVar29 + 0x54);
      fVar94 = *(float *)(param_3 + (ulong)uVar29 + 0x28) -
               *(float *)(param_3 + (ulong)uVar29 + 0x58);
      fVar84 = *(float *)(param_3 + (ulong)uVar37 + 0x20) -
               *(float *)(param_3 + (ulong)uVar37 + 0x50);
      fVar86 = *(float *)(param_3 + (ulong)uVar37 + 0x24) -
               *(float *)(param_3 + (ulong)uVar37 + 0x54);
      fVar88 = *(float *)(param_3 + (ulong)uVar37 + 0x28) -
               *(float *)(param_3 + (ulong)uVar37 + 0x58);
      fVar65 = (*(float *)(param_3 + (ulong)uVar29 + 0x10) -
               *(float *)(param_3 + (ulong)uVar29 + 0x40)) -
               (*(float *)(param_3 + (ulong)uVar37 + 0x10) -
               *(float *)(param_3 + (ulong)uVar37 + 0x40));
      fVar67 = (*(float *)(param_3 + (ulong)uVar29 + 0x14) -
               *(float *)(param_3 + (ulong)uVar29 + 0x44)) -
               (*(float *)(param_3 + (ulong)uVar37 + 0x14) -
               *(float *)(param_3 + (ulong)uVar37 + 0x44));
      fVar69 = (*(float *)(param_3 + (ulong)uVar29 + 0x18) -
               *(float *)(param_3 + (ulong)uVar29 + 0x48)) -
               (*(float *)(param_3 + (ulong)uVar37 + 0x18) -
               *(float *)(param_3 + (ulong)uVar37 + 0x48));
      fVar82 = *(float *)(phVar22 + 0x30);
      fVar97 = *(float *)(phVar22 + 0x34);
      fVar83 = *(float *)(phVar22 + 0x38);
      fVar64 = *(float *)(phVar22 + 0x3c);
      phVar36 = local_b8 + (long)phVar30 * 4 + (long)phVar21 * -4;
      *(float *)phVar36 =
           *(float *)(phVar22 + 0xc) * fVar72 -
           ((fVar107 * fVar94 + fVar104 * fVar88 + fVar69 * *(float *)(phVar22 + 8)) * fVar48 +
           (fVar106 * fVar92 + fVar103 * fVar86 + fVar67 * *(float *)(phVar22 + 4)) * fVar48 +
           (fVar105 * fVar90 + fVar102 * fVar84 + fVar65 * *(float *)phVar22) * fVar48);
      *(float *)(phVar36 + 4) =
           fVar64 * fVar72 -
           ((fVar101 * fVar94 + fVar89 * fVar88 + fVar83 * fVar69) * fVar48 +
           (fVar100 * fVar92 + fVar87 * fVar86 + fVar97 * fVar67) * fVar48 +
           (fVar99 * fVar90 + fVar85 * fVar84 + fVar82 * fVar65) * fVar48);
      *(float *)(phVar36 + 8) =
           fVar79 * fVar72 -
           ((fVar59 * fVar94 + fVar46 * fVar88 + fVar81 * fVar69) * fVar48 +
           (fVar45 * fVar92 + fVar44 * fVar86 + fVar77 * fVar67) * fVar48 +
           (fVar42 * fVar90 + fVar41 * fVar84 + fVar80 * fVar65) * fVar48);
      *(float *)(phVar36 + 0xc) = 0.0;
      phVar30 = phVar30 + 4;
    } while (phVar30 != phVar21 + (ulong)(uVar26 - 1) * 4 + 4);
    local_58 = (hkpConstraintChainMatrixTriple *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    *(undefined8 *)(param_4 + 0x50) = uVar13;
    *(undefined8 *)(param_4 + 0x58) = uVar14;
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(hkpConstraintChainMatrixTriple **)(phVar34 + 0x18);
    uVar29 = uVar26 * 0x90 + 0x7f & 0xffffff80;
    local_40 = uVar26;
    if ((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
       (*(hkpConstraintChainMatrixTriple **)(phVar34 + 0x20) < local_48 + (int)uVar29)) {
      hkLifoAllocator::allocateFromNewSlab(phVar34,uVar29);
      local_48 = extraout_RAX_00;
    }
    else {
      *(hkpConstraintChainMatrixTriple **)(phVar34 + 0x18) = local_48 + (int)uVar29;
    }
    local_4c = uVar26 | 0x80000000;
  }
  iVar20 = uVar26 * 0x90;
  local_58 = local_48;
  local_50 = uVar26;
  buildConstraintMatrixLuDecompositionForBallAndSocketChain
            (uVar26,*(float *)(param_4 + 0x14),local_78,phVar21,param_3,local_48,iVar20);
  phVar36 = (hkVector4f *)(param_4 + (ulong)*(ushort *)(param_4 + 4) * 0x40 + 0x40);
  hkpStableBallSocketChain_solveMatrix
            (phVar36,(hkVector4f *)&local_88,param_4,uVar26,local_78,local_b8,phVar21,param_3,
             param_1,local_58);
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar29 = (uVar26 + 1) * 0x10 + 0x7f & 0xffffff80;
  local_248 = *(void **)(phVar34 + 0x18);
  if ((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
     (uVar23 = (long)local_248 + (long)(int)uVar29, *(ulong *)(phVar34 + 0x20) < uVar23)) {
    hkLifoAllocator::allocateFromNewSlab(phVar34,uVar29);
    local_248 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar34 + 0x18) = uVar23;
  }
  uVar37 = uVar26 - 1;
  fVar43 = 1.0 / (*(float *)(param_1 + 0x124) * *(float *)(param_4 + 0x18) * 0.08 *
                 (fStack_80 + fStack_84 + local_88));
  if (uVar37 == 0xffffffff) {
    buildConstraintMatrixLuDecompositionForBallAndSocketChain
              (uVar26,*(float *)(param_4 + 0x14),local_78,phVar21,param_3,local_58,iVar20);
    hkpStableBallSocketChain_solveMatrix
              (phVar36,(hkVector4f *)&local_88,param_4,uVar26,local_78,local_b8,phVar21,param_3,
               param_1,local_58);
  }
  else {
    uVar23 = (ulong)uVar37;
    lVar35 = (long)(int)uVar37 * 4;
    phVar28 = phVar21 + lVar35;
    lVar35 = lVar35 + -4;
    phVar30 = phVar28;
    do {
      uVar6 = *(uint *)phVar30;
      uVar13 = *(undefined8 *)(param_3 + (ulong)uVar6 + 0x38);
      puVar4 = (undefined8 *)((long)local_248 + (long)phVar30 * 4 + (long)phVar21 * -4);
      *puVar4 = *(undefined8 *)(param_3 + (ulong)uVar6 + 0x30);
      puVar4[1] = uVar13;
      phVar30 = phVar30 + -4;
      auVar40._4_4_ = fVar43;
      auVar40._0_4_ = fVar43;
      auVar40._8_4_ = fVar43;
      auVar40._12_4_ = 0x5f7ffff0;
      auVar40 = minps(*(undefined1 (*) [16])(param_3 + (ulong)uVar6 + 0x30),auVar40);
      *(undefined1 (*) [16])(param_3 + (ulong)uVar6 + 0x30) = auVar40;
    } while (phVar30 != phVar21 + uVar23 * -4 + lVar35);
    buildConstraintMatrixLuDecompositionForBallAndSocketChain
              (uVar26,*(float *)(param_4 + 0x14),local_78,phVar21,param_3,local_58,iVar20);
    hkpStableBallSocketChain_solveMatrix
              (phVar36,(hkVector4f *)&local_88,param_4,uVar26,local_78,local_b8,phVar21,param_3,
               param_1,local_58);
    lVar24 = (long)(int)(uVar37 * 3);
    lVar27 = lVar24 * 0x30;
    phVar31 = param_5 + lVar24 * 4;
    phVar22 = local_78 + lVar27;
    phVar36 = phVar36 + (long)(int)uVar37 * 0x10;
    lVar24 = lVar24 * 3 + 3;
    lVar25 = 0;
    phVar33 = phVar22;
    phVar30 = phVar28;
    do {
      uVar26 = *(uint *)phVar30;
      fVar7 = *(float *)phVar36;
      fVar8 = *(float *)(phVar36 + 4);
      fVar9 = *(float *)(phVar36 + 8);
      phVar36 = phVar36 + -0x10;
      uVar37 = *(uint *)(phVar30 + 4);
      phVar30 = phVar30 + -4;
      fVar43 = *(float *)phVar33;
      fVar38 = *(float *)(phVar33 + 4);
      fVar10 = *(float *)(phVar33 + 8);
      fVar48 = *(float *)(phVar33 + 0xc);
      fVar72 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar80 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar77 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar46 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar7;
      fVar81 = *(float *)(param_3 + (ulong)uVar37 + 0x30);
      fVar79 = *(float *)(param_3 + (ulong)uVar37 + 0x34);
      fVar82 = *(float *)(param_3 + (ulong)uVar37 + 0x38);
      fVar44 = *(float *)(param_3 + (ulong)uVar37 + 0x3c) * fVar7;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar46 * fVar43 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar46 * fVar38 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar46 * fVar10 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar46 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar37 + 0x10) =
           *(float *)(param_3 + (ulong)uVar37 + 0x10) - fVar44 * fVar43;
      *(float *)(param_3 + (ulong)uVar37 + 0x14) =
           *(float *)(param_3 + (ulong)uVar37 + 0x14) - fVar44 * fVar38;
      *(float *)(param_3 + (ulong)uVar37 + 0x18) =
           *(float *)(param_3 + (ulong)uVar37 + 0x18) - fVar44 * fVar10;
      *(float *)(param_3 + (ulong)uVar37 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar37 + 0x1c) - fVar44 * fVar48;
      phVar3 = phVar22 + lVar25 + 0x10;
      fVar38 = *(float *)(phVar3 + 4);
      fVar10 = *(float *)(phVar3 + 8);
      fVar48 = *(float *)(phVar3 + 0xc);
      phVar5 = phVar22 + lVar25 + 0x20;
      fVar97 = *(float *)phVar5;
      fVar83 = *(float *)(phVar5 + 4);
      fVar64 = *(float *)(phVar5 + 8);
      fVar41 = *(float *)(phVar5 + 0xc);
      fVar43 = *(float *)phVar31;
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar72 * fVar7 * *(float *)phVar3 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar80 * fVar7 * fVar38 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar77 * fVar7 * fVar10 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar46 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar37 + 0x20) =
           fVar81 * fVar7 * fVar97 + *(float *)(param_3 + (ulong)uVar37 + 0x20);
      *(float *)(param_3 + (ulong)uVar37 + 0x24) =
           fVar79 * fVar7 * fVar83 + *(float *)(param_3 + (ulong)uVar37 + 0x24);
      *(float *)(param_3 + (ulong)uVar37 + 0x28) =
           fVar82 * fVar7 * fVar64 + *(float *)(param_3 + (ulong)uVar37 + 0x28);
      *(float *)(param_3 + (ulong)uVar37 + 0x2c) =
           fVar44 * fVar41 + *(float *)(param_3 + (ulong)uVar37 + 0x2c);
      *(float *)phVar31 = fVar43 + fVar7;
      fVar7 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar38 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar10 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar43 = *(float *)(phVar33 + 0x30);
      fVar48 = *(float *)(phVar33 + 0x34);
      fVar72 = *(float *)(phVar33 + 0x38);
      fVar80 = *(float *)(phVar33 + 0x3c);
      fVar44 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar8;
      fVar77 = *(float *)(param_3 + (ulong)uVar37 + 0x30);
      fVar81 = *(float *)(param_3 + (ulong)uVar37 + 0x34);
      fVar79 = *(float *)(param_3 + (ulong)uVar37 + 0x38);
      fVar41 = *(float *)(param_3 + (ulong)uVar37 + 0x3c) * fVar8;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar44 * fVar43 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar44 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar44 * fVar72 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar44 * fVar80 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar37 + 0x10) =
           *(float *)(param_3 + (ulong)uVar37 + 0x10) - fVar41 * fVar43;
      *(float *)(param_3 + (ulong)uVar37 + 0x14) =
           *(float *)(param_3 + (ulong)uVar37 + 0x14) - fVar41 * fVar48;
      *(float *)(param_3 + (ulong)uVar37 + 0x18) =
           *(float *)(param_3 + (ulong)uVar37 + 0x18) - fVar41 * fVar72;
      *(float *)(param_3 + (ulong)uVar37 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar37 + 0x1c) - fVar41 * fVar80;
      phVar5 = local_78 + lVar25 + lVar24 * 0x10 + 0x10;
      fVar48 = *(float *)(phVar5 + 4);
      fVar72 = *(float *)(phVar5 + 8);
      fVar80 = *(float *)(phVar5 + 0xc);
      phVar3 = local_78 + lVar25 + lVar24 * 0x10 + 0x20;
      fVar82 = *(float *)phVar3;
      fVar97 = *(float *)(phVar3 + 4);
      fVar83 = *(float *)(phVar3 + 8);
      fVar64 = *(float *)(phVar3 + 0xc);
      fVar43 = *(float *)(phVar31 + 4);
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar7 * fVar8 * *(float *)phVar5 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar38 * fVar8 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar10 * fVar8 * fVar72 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar44 * fVar80 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar37 + 0x20) =
           fVar77 * fVar8 * fVar82 + *(float *)(param_3 + (ulong)uVar37 + 0x20);
      *(float *)(param_3 + (ulong)uVar37 + 0x24) =
           fVar81 * fVar8 * fVar97 + *(float *)(param_3 + (ulong)uVar37 + 0x24);
      *(float *)(param_3 + (ulong)uVar37 + 0x28) =
           fVar79 * fVar8 * fVar83 + *(float *)(param_3 + (ulong)uVar37 + 0x28);
      *(float *)(param_3 + (ulong)uVar37 + 0x2c) =
           fVar41 * fVar64 + *(float *)(param_3 + (ulong)uVar37 + 0x2c);
      *(float *)(phVar31 + 4) = fVar43 + fVar8;
      fVar7 = *(float *)(param_3 + (ulong)uVar26 + 0x30);
      fVar8 = *(float *)(param_3 + (ulong)uVar26 + 0x34);
      fVar38 = *(float *)(param_3 + (ulong)uVar26 + 0x38);
      fVar43 = *(float *)(phVar33 + 0x60);
      fVar10 = *(float *)(phVar33 + 100);
      fVar48 = *(float *)(phVar33 + 0x68);
      fVar72 = *(float *)(phVar33 + 0x6c);
      phVar33 = phVar33 + -0x90;
      fVar41 = *(float *)(param_3 + (ulong)uVar26 + 0x3c) * fVar9;
      fVar80 = *(float *)(param_3 + (ulong)uVar37 + 0x30);
      fVar77 = *(float *)(param_3 + (ulong)uVar37 + 0x34);
      fVar81 = *(float *)(param_3 + (ulong)uVar37 + 0x38);
      fVar64 = *(float *)(param_3 + (ulong)uVar37 + 0x3c) * fVar9;
      *(float *)(param_3 + (ulong)uVar26 + 0x10) =
           fVar41 * fVar43 + *(float *)(param_3 + (ulong)uVar26 + 0x10);
      *(float *)(param_3 + (ulong)uVar26 + 0x14) =
           fVar41 * fVar10 + *(float *)(param_3 + (ulong)uVar26 + 0x14);
      *(float *)(param_3 + (ulong)uVar26 + 0x18) =
           fVar41 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x18);
      *(float *)(param_3 + (ulong)uVar26 + 0x1c) =
           fVar41 * fVar72 + *(float *)(param_3 + (ulong)uVar26 + 0x1c);
      *(float *)(param_3 + (ulong)uVar37 + 0x10) =
           *(float *)(param_3 + (ulong)uVar37 + 0x10) - fVar64 * fVar43;
      *(float *)(param_3 + (ulong)uVar37 + 0x14) =
           *(float *)(param_3 + (ulong)uVar37 + 0x14) - fVar64 * fVar10;
      *(float *)(param_3 + (ulong)uVar37 + 0x18) =
           *(float *)(param_3 + (ulong)uVar37 + 0x18) - fVar64 * fVar48;
      *(float *)(param_3 + (ulong)uVar37 + 0x1c) =
           *(float *)(param_3 + (ulong)uVar37 + 0x1c) - fVar64 * fVar72;
      phVar3 = local_78 + lVar25 + lVar27 + 0x70;
      fVar10 = *(float *)(phVar3 + 4);
      fVar48 = *(float *)(phVar3 + 8);
      fVar72 = *(float *)(phVar3 + 0xc);
      phVar5 = local_78 + lVar25 + lVar27 + 0x80;
      fVar79 = *(float *)phVar5;
      fVar82 = *(float *)(phVar5 + 4);
      fVar97 = *(float *)(phVar5 + 8);
      fVar83 = *(float *)(phVar5 + 0xc);
      lVar25 = lVar25 + -0x90;
      fVar43 = *(float *)(phVar31 + 8);
      *(float *)(param_3 + (ulong)uVar26 + 0x20) =
           fVar7 * fVar9 * *(float *)phVar3 + *(float *)(param_3 + (ulong)uVar26 + 0x20);
      *(float *)(param_3 + (ulong)uVar26 + 0x24) =
           fVar8 * fVar9 * fVar10 + *(float *)(param_3 + (ulong)uVar26 + 0x24);
      *(float *)(param_3 + (ulong)uVar26 + 0x28) =
           fVar38 * fVar9 * fVar48 + *(float *)(param_3 + (ulong)uVar26 + 0x28);
      *(float *)(param_3 + (ulong)uVar26 + 0x2c) =
           fVar41 * fVar72 + *(float *)(param_3 + (ulong)uVar26 + 0x2c);
      *(float *)(param_3 + (ulong)uVar37 + 0x20) =
           fVar80 * fVar9 * fVar79 + *(float *)(param_3 + (ulong)uVar37 + 0x20);
      *(float *)(param_3 + (ulong)uVar37 + 0x24) =
           fVar77 * fVar9 * fVar82 + *(float *)(param_3 + (ulong)uVar37 + 0x24);
      *(float *)(param_3 + (ulong)uVar37 + 0x28) =
           fVar81 * fVar9 * fVar97 + *(float *)(param_3 + (ulong)uVar37 + 0x28);
      *(float *)(param_3 + (ulong)uVar37 + 0x2c) =
           fVar64 * fVar83 + *(float *)(param_3 + (ulong)uVar37 + 0x2c);
      *(float *)(phVar31 + 8) = fVar43 + fVar9;
      phVar31 = phVar31 + -0xc;
    } while (lVar25 != uVar23 * -0x90 + -0x90);
    do {
      uVar26 = *(uint *)phVar28;
      puVar4 = (undefined8 *)((long)local_248 + (long)phVar28 * 4 + (long)phVar21 * -4);
      uVar13 = puVar4[1];
      phVar28 = phVar28 + -4;
      *(undefined8 *)(param_3 + (ulong)uVar26 + 0x30) = *puVar4;
      *(undefined8 *)(param_3 + (ulong)uVar26 + 0x30 + 8) = uVar13;
    } while (phVar28 != phVar21 + lVar35 + uVar23 * -4);
  }
  *(undefined8 *)(param_4 + 0x50) = uVar15;
  *(undefined8 *)(param_4 + 0x58) = uVar16;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar20 = *(int *)(phVar34 + 0x10);
  if (((iVar20 < (int)uVar29) || (*(long *)(phVar34 + 0x18) != (long)local_248 + (long)(int)uVar29))
     || (local_248 == *(void **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,local_248,uVar29);
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar20 = *(int *)(phVar34 + 0x10);
  }
  else {
    *(void **)(phVar34 + 0x18) = local_248;
  }
  uVar26 = 0;
  if (local_58 != local_48) {
    uVar26 = local_50;
  }
  uVar29 = local_40 * 0x90 + 0x7f & 0xffffff80;
  if (((iVar20 < (int)uVar29) ||
      (*(hkpConstraintChainMatrixTriple **)(phVar34 + 0x18) != local_48 + (int)uVar29)) ||
     (local_48 == *(hkpConstraintChainMatrixTriple **)(phVar34 + 0x28))) {
    local_50 = uVar26;
    hkLifoAllocator::slowBlockFree(phVar34,local_48,uVar29);
  }
  else {
    *(hkpConstraintChainMatrixTriple **)(phVar34 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 0x90);
  }
  local_58 = (hkpConstraintChainMatrixTriple *)0x0;
  local_4c = 0x80000000;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar20 = *(int *)(phVar34 + 0x10);
  if (((iVar20 < (int)uVar19) || (*(hkVector4f **)(phVar34 + 0x18) != local_b8 + (int)uVar19)) ||
     (local_b8 == *(hkVector4f **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,local_b8,uVar19);
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar20 = *(int *)(phVar34 + 0x10);
  }
  else {
    *(hkVector4f **)(phVar34 + 0x18) = local_b8;
  }
  uVar19 = 0;
  if (local_78 != local_68) {
    uVar19 = local_70;
  }
  uVar26 = local_60 * 0x30 + 0x7f & 0xffffff80;
  if (((iVar20 < (int)uVar26) ||
      (*(hkp1Lin2AngJacobian **)(phVar34 + 0x18) != local_68 + (int)uVar26)) ||
     (local_68 == *(hkp1Lin2AngJacobian **)(phVar34 + 0x28))) {
    local_70 = uVar19;
    hkLifoAllocator::slowBlockFree(phVar34,local_68,uVar26);
  }
  else {
    *(hkp1Lin2AngJacobian **)(phVar34 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 0x30);
  }
  return;
}

