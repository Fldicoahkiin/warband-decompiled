// hkSolver::stepJacobian(hkpSolverInfo const&, hkSolverStepTemp&, hkpJacobianSchema const*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e0ef0

/* hkSolver::stepJacobian(hkpSolverInfo const&, hkSolverStepTemp&, hkpJacobianSchema const*,
   hkpVelocityAccumulator*, hkpSolverElemTemp*) */

undefined8
hkSolver::stepJacobian
          (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpJacobianSchema *param_3,
          hkpVelocityAccumulator *param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobianPoweredChainSchema *phVar1;
  hkpJacobianPoweredChainSchema *phVar2;
  long lVar3;
  float *pfVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  hkpJacobianSchema hVar9;
  undefined8 uVar10;
  ulong uVar11;
  int iVar12;
  hkpVelocityAccumulator *phVar13;
  hkpVelocityAccumulator *phVar14;
  hkpJacobianPoweredChainSchema *phVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar33;
  float fVar34;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar52;
  float fVar54;
  undefined1 auVar47 [16];
  float fVar53;
  float fVar55;
  undefined1 auVar48 [16];
  float fVar56;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar77;
  undefined1 auVar57 [16];
  float fVar78;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar79;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  float fVar92;
  float fVar94;
  undefined1 auVar90 [16];
  float fVar93;
  float fVar95;
  undefined1 auVar91 [16];
  float fVar96;
  float fVar97;
  undefined1 in_XMM6 [16];
  float fVar99;
  undefined1 auVar98 [16];
  float fVar101;
  undefined1 auVar100 [16];
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  hkSimdFloat32 ahStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  hkpVelocityAccumulator ahStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  hkpVelocityAccumulator ahStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  if (*param_3 == (hkpJacobianSchema)0x0) {
switchD_012e3e76_caseD_0:
    return 0;
  }
  if (*param_3 == (hkpJacobianSchema)0x2) {
    ahStack_138[0] = (hkpVelocityAccumulator)0x0;
    ahStack_138[1] = (hkpVelocityAccumulator)0x0;
    ahStack_138[2] = (hkpVelocityAccumulator)0x0;
    ahStack_138[3] = (hkpVelocityAccumulator)0x0;
    ahStack_138[4] = (hkpVelocityAccumulator)0x0;
    ahStack_138[5] = (hkpVelocityAccumulator)0x0;
    ahStack_138[6] = (hkpVelocityAccumulator)0x0;
    ahStack_138[7] = (hkpVelocityAccumulator)0x0;
    ahStack_138[8] = (hkpVelocityAccumulator)0x0;
    ahStack_138[9] = (hkpVelocityAccumulator)0x0;
    ahStack_138[10] = (hkpVelocityAccumulator)0x0;
    ahStack_138[0xb] = (hkpVelocityAccumulator)0x0;
    ahStack_138[0xc] = (hkpVelocityAccumulator)0x0;
    ahStack_138[0xd] = (hkpVelocityAccumulator)0x0;
    ahStack_138[0xe] = (hkpVelocityAccumulator)0x0;
    ahStack_138[0xf] = (hkpVelocityAccumulator)0x0;
    auStack_128 = (undefined1  [16])0x0;
    phVar14 = ahStack_b8;
    auStack_118 = (undefined1  [16])0x0;
    phVar13 = ahStack_138;
    auStack_108 = (undefined1  [16])0x0;
    auStack_f8 = (undefined1  [16])0x0;
    auStack_e8 = (undefined1  [16])0x0;
    auStack_d8 = (undefined1  [16])0x0;
    auStack_c8 = (undefined1  [16])0x0;
    ahStack_b8[0] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[1] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[2] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[3] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[4] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[5] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[6] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[7] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[8] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[9] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[10] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[0xb] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[0xc] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[0xd] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[0xe] = (hkpVelocityAccumulator)0x0;
    ahStack_b8[0xf] = (hkpVelocityAccumulator)0x0;
    auStack_a8 = (undefined1  [16])0x0;
    auStack_98 = (undefined1  [16])0x0;
    auStack_88 = (undefined1  [16])0x0;
    auStack_78 = (undefined1  [16])0x0;
    auStack_68 = (undefined1  [16])0x0;
    auStack_58 = (undefined1  [16])0x0;
    auStack_48 = (undefined1  [16])0x0;
    hVar9 = (hkpJacobianSchema)0x2;
    goto LAB_012e3e48;
  }
LAB_012e3e22:
  hVar9 = param_3[0x20];
  phVar13 = param_4 + (ulong)*(ushort *)(param_3 + 4) * 0x80;
  phVar14 = param_4 + (ulong)*(ushort *)(param_3 + 6) * 0x80;
  param_3 = param_3 + 0x20;
LAB_012e3e48:
  auVar98 = hkMath::hkSse_floatTwo;
  fVar18 = hkMath::hkSse_floatTwo._0_4_;
  phVar15 = (hkpJacobianPoweredChainSchema *)param_3;
  switch(hVar9) {
  case (hkpJacobianSchema)0x0:
    goto switchD_012e3e76_caseD_0;
  case (hkpJacobianSchema)0x1:
    goto switchD_012e3e76_caseD_1;
  case (hkpJacobianSchema)0x2:
    param_3 = param_3 + *(long *)(param_3 + 8);
    hVar9 = *param_3;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x3:
    hVar9 = param_3[0x10];
    param_3 = param_3 + 0x10;
    goto LAB_012e3e48;
  default:
    pcVar5 = (code *)swi(3);
    uVar10 = (*pcVar5)();
    return uVar10;
  case (hkpJacobianSchema)0x5:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    phVar15 = (hkpJacobianPoweredChainSchema *)param_3;
    do {
      in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x10);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar44 = *(float *)(phVar1 + 0xc);
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar16 = *(float *)phVar15;
      fVar43 = *(float *)(phVar15 + 4);
      fVar82 = *(float *)(phVar15 + 8);
      fVar96 = *(float *)(phVar15 + 0xc);
      fVar97 = *(float *)(phVar13 + 0x20) * *(float *)phVar1 + fVar18 * *(float *)phVar2 +
               (in_XMM6._0_4_ - *(float *)(phVar14 + 0x10)) * fVar16;
      fVar56 = *(float *)(phVar13 + 0x24) * *(float *)(phVar1 + 4) + fVar17 * *(float *)(phVar2 + 4)
               + (in_XMM6._4_4_ - *(float *)(phVar14 + 0x14)) * fVar43;
      fVar45 = *(float *)(phVar13 + 0x28) * *(float *)(phVar1 + 8) + fVar35 * *(float *)(phVar2 + 8)
               + (in_XMM6._8_4_ - *(float *)(phVar14 + 0x18)) * fVar82;
      fVar18 = *(float *)(phVar14 + 0x30);
      fVar17 = *(float *)(phVar14 + 0x34);
      fVar35 = *(float *)(phVar14 + 0x38);
      fVar46 = (fVar96 - (fVar45 + fVar56 + fVar97)) * fVar44;
      fVar53 = (fVar96 - (fVar45 + fVar56 + fVar97)) * fVar44;
      fVar55 = (fVar96 - (fVar45 + fVar56 + fVar97)) * fVar44;
      fVar44 = (fVar96 - (fVar45 + fVar56 + fVar97)) * fVar44;
      fVar97 = *(float *)(phVar13 + 0x30);
      fVar56 = *(float *)(phVar13 + 0x34);
      fVar45 = *(float *)(phVar13 + 0x38);
      fVar77 = *(float *)(phVar13 + 0x3c) * fVar44;
      fVar44 = *(float *)(phVar14 + 0x3c) * fVar44;
      *(float *)(phVar13 + 0x10) = fVar77 * fVar16 + in_XMM6._0_4_;
      *(float *)(phVar13 + 0x14) = fVar77 * fVar43 + in_XMM6._4_4_;
      *(float *)(phVar13 + 0x18) = fVar77 * fVar82 + in_XMM6._8_4_;
      *(float *)(phVar13 + 0x1c) = fVar77 * fVar96 + in_XMM6._12_4_;
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar44 * fVar16;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar44 * fVar43;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar44 * fVar82;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar44 * fVar96;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar16 = *(float *)phVar1;
      fVar43 = *(float *)(phVar1 + 4);
      fVar82 = *(float *)(phVar1 + 8);
      fVar96 = *(float *)(phVar1 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar52 = *(float *)phVar1;
      fVar54 = *(float *)(phVar1 + 4);
      fVar33 = *(float *)(phVar1 + 8);
      fVar34 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = *(float *)param_5 + fVar46;
      auVar73._0_4_ = fVar16 * fVar97 * fVar46 + *(float *)(phVar13 + 0x20);
      auVar73._4_4_ = fVar43 * fVar56 * fVar53 + *(float *)(phVar13 + 0x24);
      auVar73._8_4_ = fVar82 * fVar45 * fVar55 + *(float *)(phVar13 + 0x28);
      auVar73._12_4_ = fVar96 * fVar77 + *(float *)(phVar13 + 0x2c);
      *(undefined1 (*) [16])(phVar13 + 0x20) = auVar73;
      fVar18 = fVar18 * fVar46 * fVar52 + *(float *)(phVar14 + 0x20);
      fVar17 = fVar17 * fVar53 * fVar54 + *(float *)(phVar14 + 0x24);
      fVar35 = fVar35 * fVar55 * fVar33 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar44 * fVar34 + *(float *)(phVar14 + 0x2c);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
    } while (hVar9 == (hkpJacobianSchema)0x5);
    param_3 = (hkpJacobianSchema *)phVar15;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x6:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    phVar15 = (hkpJacobianPoweredChainSchema *)param_3;
    do {
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar97 = *(float *)(phVar1 + 0xc);
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar56 = *(float *)(phVar2 + 0xc);
      auVar98 = *(undefined1 (*) [16])phVar15;
      fVar16 = auVar98._0_4_;
      fVar43 = auVar98._4_4_;
      fVar82 = auVar98._8_4_;
      fVar96 = auVar98._12_4_;
      fVar44 = *(float *)param_5;
      fVar45 = *(float *)(phVar13 + 0x20) * *(float *)phVar2 + fVar18 * *(float *)phVar1 +
               (*(float *)(phVar13 + 0x10) - *(float *)(phVar14 + 0x10)) * fVar16;
      fVar52 = *(float *)(phVar13 + 0x24) * *(float *)(phVar2 + 4) + fVar17 * *(float *)(phVar1 + 4)
               + (*(float *)(phVar13 + 0x14) - *(float *)(phVar14 + 0x14)) * fVar43;
      fVar54 = *(float *)(phVar13 + 0x28) * *(float *)(phVar2 + 8) + fVar35 * *(float *)(phVar1 + 8)
               + (*(float *)(phVar13 + 0x18) - *(float *)(phVar14 + 0x18)) * fVar82;
      fVar18 = *(float *)(phVar13 + 0x30);
      fVar17 = *(float *)(phVar13 + 0x34);
      fVar35 = *(float *)(phVar13 + 0x38);
      auVar32._0_4_ = fVar97 - fVar44;
      auVar32._4_4_ = fVar97 - fVar44;
      auVar32._8_4_ = fVar97 - fVar44;
      auVar32._12_4_ = fVar97 - fVar44;
      auVar51._0_4_ = (fVar96 - (fVar54 + fVar52 + fVar45)) * fVar56;
      auVar51._4_4_ = (fVar96 - (fVar54 + fVar52 + fVar45)) * fVar56;
      auVar51._8_4_ = (fVar96 - (fVar54 + fVar52 + fVar45)) * fVar56;
      auVar51._12_4_ = (fVar96 - (fVar54 + fVar52 + fVar45)) * fVar56;
      auVar42._0_4_ = (0.0 - fVar97) - fVar44;
      auVar42._4_4_ = (0.0 - fVar97) - fVar44;
      auVar42._8_4_ = (0.0 - fVar97) - fVar44;
      auVar42._12_4_ = (0.0 - fVar97) - fVar44;
      auVar98 = maxps(auVar42,auVar51);
      auVar98 = minps(auVar32,auVar98);
      fVar97 = *(float *)(phVar14 + 0x30);
      fVar56 = *(float *)(phVar14 + 0x34);
      fVar45 = *(float *)(phVar14 + 0x38);
      fVar46 = auVar98._0_4_;
      fVar55 = *(float *)(phVar13 + 0x3c) * auVar98._12_4_;
      fVar53 = *(float *)(phVar14 + 0x3c) * auVar98._12_4_;
      in_XMM6._0_4_ = fVar53 * fVar16;
      in_XMM6._4_4_ = fVar53 * fVar43;
      in_XMM6._8_4_ = fVar53 * fVar82;
      in_XMM6._12_4_ = fVar53 * fVar96;
      *(float *)(phVar13 + 0x10) = fVar55 * fVar16 + *(float *)(phVar13 + 0x10);
      *(float *)(phVar13 + 0x14) = fVar55 * fVar43 + *(float *)(phVar13 + 0x14);
      *(float *)(phVar13 + 0x18) = fVar55 * fVar82 + *(float *)(phVar13 + 0x18);
      *(float *)(phVar13 + 0x1c) = fVar55 * fVar96 + *(float *)(phVar13 + 0x1c);
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - in_XMM6._0_4_;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - in_XMM6._4_4_;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - in_XMM6._8_4_;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - in_XMM6._12_4_;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar16 = *(float *)phVar1;
      fVar43 = *(float *)(phVar1 + 4);
      fVar82 = *(float *)(phVar1 + 8);
      fVar96 = *(float *)(phVar1 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar52 = *(float *)phVar1;
      fVar54 = *(float *)(phVar1 + 4);
      fVar33 = *(float *)(phVar1 + 8);
      fVar34 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = fVar46 + fVar44;
      *(float *)(phVar13 + 0x20) = fVar16 * fVar18 * fVar46 + *(float *)(phVar13 + 0x20);
      *(float *)(phVar13 + 0x24) = fVar43 * fVar17 * auVar98._4_4_ + *(float *)(phVar13 + 0x24);
      *(float *)(phVar13 + 0x28) = fVar82 * fVar35 * auVar98._8_4_ + *(float *)(phVar13 + 0x28);
      *(float *)(phVar13 + 0x2c) = fVar96 * fVar55 + *(float *)(phVar13 + 0x2c);
      fVar18 = fVar97 * fVar46 * fVar52 + *(float *)(phVar14 + 0x20);
      fVar17 = fVar56 * auVar98._4_4_ * fVar54 + *(float *)(phVar14 + 0x24);
      fVar35 = fVar45 * auVar98._8_4_ * fVar33 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar53 * fVar34 + *(float *)(phVar14 + 0x2c);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
    } while (hVar9 == (hkpJacobianSchema)0x6);
    param_3 = (hkpJacobianSchema *)phVar15;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x7:
    auVar91 = *(undefined1 (*) [16])(phVar14 + 0x20);
    phVar15 = (hkpJacobianPoweredChainSchema *)param_3;
    do {
      fVar18 = *(float *)(phVar15 + 0x30);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      auVar98 = *(undefined1 (*) [16])phVar15;
      fVar35 = auVar98._0_4_;
      fVar44 = auVar98._4_4_;
      fVar16 = auVar98._8_4_;
      fVar43 = auVar98._12_4_;
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar82 = *(float *)(phVar2 + 0xc);
      in_XMM6._4_4_ = fVar82;
      in_XMM6._0_4_ = fVar82;
      in_XMM6._8_4_ = fVar82;
      in_XMM6._12_4_ = fVar82;
      fVar17 = *(float *)(phVar15 + 0x34);
      fVar96 = *(float *)(param_1 + 0x40);
      fVar97 = *(float *)(phVar14 + 0x30);
      fVar56 = *(float *)(phVar14 + 0x34);
      fVar45 = *(float *)(phVar14 + 0x38);
      fVar54 = fVar96 * fVar18 *
               (*(float *)(phVar13 + 0x50) * *(float *)phVar2 +
                *(float *)phVar1 * *(float *)(phVar14 + 0x50) +
               (*(float *)(phVar13 + 0x40) - *(float *)(phVar14 + 0x40)) * fVar35) +
               fVar17 * ((*(float *)(phVar13 + 0x20) - *(float *)(phVar13 + 0x50)) *
                         *(float *)phVar2 +
                         (auVar91._0_4_ - *(float *)(phVar14 + 0x50)) * *(float *)phVar1 +
                        ((*(float *)(phVar13 + 0x10) - *(float *)(phVar13 + 0x40)) -
                        (*(float *)(phVar14 + 0x10) - *(float *)(phVar14 + 0x40))) * fVar35);
      fVar33 = fVar96 * fVar18 *
               (*(float *)(phVar13 + 0x54) * *(float *)(phVar2 + 4) +
                *(float *)(phVar1 + 4) * *(float *)(phVar14 + 0x54) +
               (*(float *)(phVar13 + 0x44) - *(float *)(phVar14 + 0x44)) * fVar44) +
               fVar17 * ((*(float *)(phVar13 + 0x24) - *(float *)(phVar13 + 0x54)) *
                         *(float *)(phVar2 + 4) +
                         (auVar91._4_4_ - *(float *)(phVar14 + 0x54)) * *(float *)(phVar1 + 4) +
                        ((*(float *)(phVar13 + 0x14) - *(float *)(phVar13 + 0x44)) -
                        (*(float *)(phVar14 + 0x14) - *(float *)(phVar14 + 0x44))) * fVar44);
      fVar34 = fVar96 * fVar18 *
               (*(float *)(phVar13 + 0x58) * *(float *)(phVar2 + 8) +
                *(float *)(phVar1 + 8) * *(float *)(phVar14 + 0x58) +
               (*(float *)(phVar13 + 0x48) - *(float *)(phVar14 + 0x48)) * fVar16) +
               fVar17 * ((*(float *)(phVar13 + 0x28) - *(float *)(phVar13 + 0x58)) *
                         *(float *)(phVar2 + 8) +
                         (auVar91._8_4_ - *(float *)(phVar14 + 0x58)) * *(float *)(phVar1 + 8) +
                        ((*(float *)(phVar13 + 0x18) - *(float *)(phVar13 + 0x48)) -
                        (*(float *)(phVar14 + 0x18) - *(float *)(phVar14 + 0x48))) * fVar16);
      fVar17 = *(float *)(phVar13 + 0x30);
      fVar96 = *(float *)(phVar13 + 0x34);
      fVar52 = *(float *)(phVar13 + 0x38);
      fVar99 = (fVar43 * fVar18 - (fVar34 + fVar33 + fVar54)) * fVar82;
      fVar80 = (fVar43 * fVar18 - (fVar34 + fVar33 + fVar54)) * fVar82;
      fVar86 = (fVar43 * fVar18 - (fVar34 + fVar33 + fVar54)) * fVar82;
      fVar82 = (fVar43 * fVar18 - (fVar34 + fVar33 + fVar54)) * fVar82;
      fVar88 = *(float *)(phVar13 + 0x3c) * fVar82;
      fVar82 = *(float *)(phVar14 + 0x3c) * fVar82;
      *(float *)(phVar13 + 0x10) = fVar88 * fVar35 + *(float *)(phVar13 + 0x10);
      *(float *)(phVar13 + 0x14) = fVar88 * fVar44 + *(float *)(phVar13 + 0x14);
      *(float *)(phVar13 + 0x18) = fVar88 * fVar16 + *(float *)(phVar13 + 0x18);
      *(float *)(phVar13 + 0x1c) = fVar88 * fVar43 + *(float *)(phVar13 + 0x1c);
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar82 * fVar35;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar82 * fVar44;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar82 * fVar16;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar82 * fVar43;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar18 = *(float *)phVar1;
      fVar35 = *(float *)(phVar1 + 4);
      fVar44 = *(float *)(phVar1 + 8);
      fVar16 = *(float *)(phVar1 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar43 = *(float *)phVar1;
      fVar54 = *(float *)(phVar1 + 4);
      fVar33 = *(float *)(phVar1 + 8);
      fVar34 = *(float *)(phVar1 + 0xc);
      fVar46 = *(float *)(phVar13 + 0x20);
      fVar53 = *(float *)(phVar13 + 0x24);
      fVar55 = *(float *)(phVar13 + 0x28);
      fVar77 = *(float *)(phVar13 + 0x2c);
      *(float *)param_5 = *(float *)param_5 + fVar99;
      *(float *)(phVar13 + 0x20) = fVar17 * fVar99 * fVar18 + fVar46;
      *(float *)(phVar13 + 0x24) = fVar96 * fVar80 * fVar35 + fVar53;
      *(float *)(phVar13 + 0x28) = fVar52 * fVar86 * fVar44 + fVar55;
      *(float *)(phVar13 + 0x2c) = fVar88 * fVar16 + fVar77;
      auVar91._0_4_ = fVar97 * fVar99 * fVar43 + *(float *)(phVar14 + 0x20);
      auVar91._4_4_ = fVar56 * fVar80 * fVar54 + *(float *)(phVar14 + 0x24);
      auVar91._8_4_ = fVar45 * fVar86 * fVar33 + *(float *)(phVar14 + 0x28);
      auVar91._12_4_ = fVar82 * fVar34 + *(float *)(phVar14 + 0x2c);
      *(undefined1 (*) [16])(phVar14 + 0x20) = auVar91;
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x40);
      phVar15 = phVar15 + 0x40;
    } while (hVar9 == (hkpJacobianSchema)0x7);
    param_3 = (hkpJacobianSchema *)phVar15;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x8:
    do {
      in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x10);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar35 = *(float *)(phVar1 + 0xc);
      auVar72._4_4_ = fVar35;
      auVar72._0_4_ = fVar35;
      auVar72._8_4_ = fVar35;
      auVar72._12_4_ = fVar35;
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar44 = *(float *)phVar15;
      fVar16 = *(float *)(phVar15 + 4);
      fVar43 = *(float *)(phVar15 + 8);
      fVar82 = *(float *)(phVar15 + 0xc);
      fVar18 = *(float *)param_5;
      fVar17 = *(float *)(phVar15 + 0x30);
      fVar96 = *(float *)(phVar13 + 0x20) * *(float *)phVar1 +
               *(float *)(phVar14 + 0x20) * *(float *)phVar2 +
               (in_XMM6._0_4_ - *(float *)(phVar14 + 0x10)) * fVar44;
      fVar56 = *(float *)(phVar13 + 0x24) * *(float *)(phVar1 + 4) +
               *(float *)(phVar14 + 0x24) * *(float *)(phVar2 + 4) +
               (in_XMM6._4_4_ - *(float *)(phVar14 + 0x14)) * fVar16;
      fVar52 = *(float *)(phVar13 + 0x28) * *(float *)(phVar1 + 8) +
               *(float *)(phVar14 + 0x28) * *(float *)(phVar2 + 8) +
               (in_XMM6._8_4_ - *(float *)(phVar14 + 0x18)) * fVar43;
      fVar34 = 0.0 - fVar18;
      fVar97 = fVar82 - (fVar52 + fVar56 + fVar96);
      fVar45 = fVar82 - (fVar52 + fVar56 + fVar96);
      fVar54 = fVar82 - (fVar52 + fVar56 + fVar96);
      fVar96 = fVar82 - (fVar52 + fVar56 + fVar96);
      fVar56 = (fVar97 - fVar17) * fVar35;
      fVar52 = (fVar45 - fVar17) * fVar35;
      fVar33 = (fVar54 - fVar17) * fVar35;
      fVar35 = (fVar96 - fVar17) * fVar35;
      if (fVar34 < fVar56) {
        fVar17 = *(float *)(phVar13 + 0x30);
        fVar46 = *(float *)(phVar13 + 0x34);
        fVar53 = *(float *)(phVar13 + 0x38);
        fVar55 = *(float *)(phVar14 + 0x30);
        fVar77 = *(float *)(phVar14 + 0x34);
        fVar99 = *(float *)(phVar14 + 0x38);
        fVar92 = *(float *)(phVar13 + 0x3c) * fVar35;
        fVar35 = *(float *)(phVar14 + 0x3c) * fVar35;
        *(float *)(phVar13 + 0x10) = fVar92 * fVar44 + in_XMM6._0_4_;
        *(float *)(phVar13 + 0x14) = fVar92 * fVar16 + in_XMM6._4_4_;
        *(float *)(phVar13 + 0x18) = fVar92 * fVar43 + in_XMM6._8_4_;
        *(float *)(phVar13 + 0x1c) = fVar92 * fVar82 + in_XMM6._12_4_;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar35 * fVar44;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar35 * fVar16;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar35 * fVar43;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar35 * fVar82;
        phVar1 = (hkpJacobianPoweredChainSchema *)
                 (param_3 + (long)(phVar15 + (0x10 - (long)param_3)));
        fVar44 = *(float *)phVar1;
        fVar16 = *(float *)(phVar1 + 4);
        fVar43 = *(float *)(phVar1 + 8);
        fVar82 = *(float *)(phVar1 + 0xc);
        phVar1 = (hkpJacobianPoweredChainSchema *)
                 (param_3 + (long)(phVar15 + (0x20 - (long)param_3)));
        fVar80 = *(float *)phVar1;
        fVar86 = *(float *)(phVar1 + 4);
        fVar88 = *(float *)(phVar1 + 8);
        fVar101 = *(float *)(phVar1 + 0xc);
        *(float *)param_5 = fVar56 + fVar18;
        *(float *)(phVar13 + 0x20) = fVar44 * fVar17 * fVar56 + *(float *)(phVar13 + 0x20);
        *(float *)(phVar13 + 0x24) = fVar16 * fVar46 * fVar52 + *(float *)(phVar13 + 0x24);
        *(float *)(phVar13 + 0x28) = fVar43 * fVar53 * fVar33 + *(float *)(phVar13 + 0x28);
        *(float *)(phVar13 + 0x2c) = fVar82 * fVar92 + *(float *)(phVar13 + 0x2c);
        *(float *)(phVar14 + 0x20) = fVar80 * fVar55 * fVar56 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar86 * fVar77 * fVar52 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar88 * fVar99 * fVar33 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar101 * fVar35 + *(float *)(phVar14 + 0x2c);
        uVar8 = *(undefined4 *)(param_3 + (long)(phVar15 + (0x1c - (long)param_3)));
        auVar72._4_4_ = uVar8;
        auVar72._0_4_ = uVar8;
        auVar72._8_4_ = uVar8;
        auVar72._12_4_ = uVar8;
      }
      fVar18 = *(float *)(phVar15 + 0x34);
      fVar17 = (fVar97 - fVar18) * auVar72._0_4_;
      fVar35 = (fVar45 - fVar18) * auVar72._4_4_;
      fVar44 = (fVar54 - fVar18) * auVar72._8_4_;
      fVar18 = (fVar96 - fVar18) * auVar72._12_4_;
      if (fVar17 < fVar34) {
        fVar16 = *(float *)(phVar13 + 0x30);
        fVar43 = *(float *)(phVar13 + 0x34);
        fVar82 = *(float *)(phVar13 + 0x38);
        auVar98 = *(undefined1 (*) [16])phVar15;
        fVar34 = *(float *)(phVar13 + 0x3c) * fVar18;
        fVar96 = *(float *)(phVar14 + 0x30);
        fVar97 = *(float *)(phVar14 + 0x34);
        fVar56 = *(float *)(phVar14 + 0x38);
        fVar18 = *(float *)(phVar14 + 0x3c) * fVar18;
        *(float *)(phVar13 + 0x10) = fVar34 * auVar98._0_4_ + *(float *)(phVar13 + 0x10);
        *(float *)(phVar13 + 0x14) = fVar34 * auVar98._4_4_ + *(float *)(phVar13 + 0x14);
        *(float *)(phVar13 + 0x18) = fVar34 * auVar98._8_4_ + *(float *)(phVar13 + 0x18);
        *(float *)(phVar13 + 0x1c) = fVar34 * auVar98._12_4_ + *(float *)(phVar13 + 0x1c);
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar18 * auVar98._0_4_;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar18 * auVar98._4_4_;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar18 * auVar98._8_4_;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar18 * auVar98._12_4_;
        phVar1 = (hkpJacobianPoweredChainSchema *)
                 (param_3 + (long)(phVar15 + (0x10 - (long)param_3)));
        phVar2 = (hkpJacobianPoweredChainSchema *)
                 (param_3 + (long)(phVar15 + (0x20 - (long)param_3)));
        fVar45 = *(float *)phVar2;
        fVar52 = *(float *)(phVar2 + 4);
        fVar54 = *(float *)(phVar2 + 8);
        fVar33 = *(float *)(phVar2 + 0xc);
        auVar71._0_4_ = fVar16 * fVar17 * *(float *)phVar1 + *(float *)(phVar13 + 0x20);
        auVar71._4_4_ = fVar43 * fVar35 * *(float *)(phVar1 + 4) + *(float *)(phVar13 + 0x24);
        auVar71._8_4_ = fVar82 * fVar44 * *(float *)(phVar1 + 8) + *(float *)(phVar13 + 0x28);
        auVar71._12_4_ = fVar34 * *(float *)(phVar1 + 0xc) + *(float *)(phVar13 + 0x2c);
        *(float *)param_5 = *(float *)param_5 + fVar17;
        *(undefined1 (*) [16])(phVar13 + 0x20) = auVar71;
        *(float *)(phVar14 + 0x20) = fVar96 * fVar17 * fVar45 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar97 * fVar35 * fVar52 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar56 * fVar44 * fVar54 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar18 * fVar33 + *(float *)(phVar14 + 0x2c);
      }
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x40);
      phVar15 = phVar15 + 0x40;
    } while (hVar9 == (hkpJacobianSchema)0x8);
    goto LAB_012e514a;
  case (hkpJacobianSchema)0x9:
    fVar17 = *(float *)(phVar14 + 0x20);
    fVar35 = *(float *)(phVar14 + 0x24);
    fVar44 = *(float *)(phVar14 + 0x28);
    do {
      in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x10);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar43 = *(float *)(phVar1 + 0xc);
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      auVar70._4_4_ = fVar43;
      auVar70._0_4_ = fVar43;
      auVar70._8_4_ = fVar43;
      auVar70._12_4_ = fVar43;
      fVar82 = *(float *)(phVar15 + 0xc);
      fVar16 = *(float *)(phVar15 + 0x30);
      fVar17 = *(float *)(phVar13 + 0x20) * *(float *)phVar1 + fVar17 * *(float *)phVar2 +
               (in_XMM6._0_4_ - *(float *)(phVar14 + 0x10)) * *(float *)phVar15;
      fVar35 = *(float *)(phVar13 + 0x24) * *(float *)(phVar1 + 4) + fVar35 * *(float *)(phVar2 + 4)
               + (in_XMM6._4_4_ - *(float *)(phVar14 + 0x14)) * *(float *)(phVar15 + 4);
      fVar44 = *(float *)(phVar13 + 0x28) * *(float *)(phVar1 + 8) + fVar44 * *(float *)(phVar2 + 8)
               + (in_XMM6._8_4_ - *(float *)(phVar14 + 0x18)) * *(float *)(phVar15 + 8);
      fVar96 = (fVar82 - (fVar44 + fVar35 + fVar17)) * fVar43;
      fVar97 = (fVar82 - (fVar44 + fVar35 + fVar17)) * fVar43;
      fVar56 = (fVar82 - (fVar44 + fVar35 + fVar17)) * fVar43;
      fVar43 = (fVar82 - (fVar44 + fVar35 + fVar17)) * fVar43;
      fVar17 = ABS(fVar96);
      auVar31._0_8_ = CONCAT44(fVar97,fVar96) & 0x7fffffff7fffffff;
      auVar31._8_4_ = ABS(fVar56);
      auVar31._12_4_ = ABS(fVar43);
      if (fVar17 <= fVar16) {
        *(float *)(param_5 + 4) = 1.0;
      }
      else {
        auVar98 = rcpps(auVar70,auVar31);
        fVar96 = (float)((uint)fVar96 & 0x80000000 ^ (uint)fVar16);
        fVar97 = (float)((uint)fVar97 & 0x80000000 ^ (uint)fVar16);
        fVar56 = (float)((uint)fVar56 & 0x80000000 ^ (uint)fVar16);
        fVar43 = (float)((uint)fVar43 & 0x80000000 ^ (uint)fVar16);
        *(float *)(param_5 + 4) = (fVar18 - fVar17 * auVar98._0_4_) * auVar98._0_4_ * fVar16;
      }
      fVar17 = *(float *)(phVar13 + 0x30);
      fVar35 = *(float *)(phVar13 + 0x34);
      fVar44 = *(float *)(phVar13 + 0x38);
      fVar16 = *(float *)phVar15;
      fVar82 = *(float *)(phVar15 + 4);
      fVar45 = *(float *)(phVar15 + 8);
      fVar52 = *(float *)(phVar15 + 0xc);
      fVar46 = *(float *)(phVar13 + 0x3c) * fVar43;
      fVar54 = *(float *)(phVar14 + 0x30);
      fVar33 = *(float *)(phVar14 + 0x34);
      fVar34 = *(float *)(phVar14 + 0x38);
      fVar43 = *(float *)(phVar14 + 0x3c) * fVar43;
      *(float *)(phVar13 + 0x10) = fVar46 * fVar16 + in_XMM6._0_4_;
      *(float *)(phVar13 + 0x14) = fVar46 * fVar82 + in_XMM6._4_4_;
      *(float *)(phVar13 + 0x18) = fVar46 * fVar45 + in_XMM6._8_4_;
      *(float *)(phVar13 + 0x1c) = fVar46 * fVar52 + in_XMM6._12_4_;
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar43 * fVar16;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar43 * fVar82;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar43 * fVar45;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar43 * fVar52;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar16 = *(float *)phVar2;
      fVar82 = *(float *)(phVar2 + 4);
      fVar45 = *(float *)(phVar2 + 8);
      fVar52 = *(float *)(phVar2 + 0xc);
      auVar69._0_4_ = fVar17 * fVar96 * *(float *)phVar1 + *(float *)(phVar13 + 0x20);
      auVar69._4_4_ = fVar35 * fVar97 * *(float *)(phVar1 + 4) + *(float *)(phVar13 + 0x24);
      auVar69._8_4_ = fVar44 * fVar56 * *(float *)(phVar1 + 8) + *(float *)(phVar13 + 0x28);
      auVar69._12_4_ = fVar46 * *(float *)(phVar1 + 0xc) + *(float *)(phVar13 + 0x2c);
      *(float *)param_5 = *(float *)param_5 + fVar96;
      *(undefined1 (*) [16])(phVar13 + 0x20) = auVar69;
      fVar17 = fVar54 * fVar96 * fVar16 + *(float *)(phVar14 + 0x20);
      fVar35 = fVar33 * fVar97 * fVar82 + *(float *)(phVar14 + 0x24);
      fVar44 = fVar34 * fVar56 * fVar45 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x20) = fVar17;
      *(float *)(phVar14 + 0x24) = fVar35;
      *(float *)(phVar14 + 0x28) = fVar44;
      *(float *)(phVar14 + 0x2c) = fVar43 * fVar52 + *(float *)(phVar14 + 0x2c);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x40);
      phVar15 = phVar15 + 0x40;
    } while (hVar9 == (hkpJacobianSchema)0x9);
    goto LAB_012e514a;
  case (hkpJacobianSchema)0xa:
    do {
      hkpAtomSolverFunctions::
      solve1dLinearMotor<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
                ((hknpSimulationThreadContext *)0x0,param_1,param_2,
                 (hkpJacobian1dLinearMotorSchema *)param_3,phVar13,phVar14,param_5,
                 (hkpSolverResults *)0x0);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps
                                       [(byte)*(hkpJacobian1dLinearMotorSchema *)param_3] * 4;
      hVar9 = param_3[0x50];
      param_3 = param_3 + 0x50;
    } while (hVar9 == (hkpJacobianSchema)0xa);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0xb:
    in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x10);
    fVar17 = *(float *)(param_3 + 4);
    fVar35 = *(float *)(param_3 + 8);
    fVar44 = *(float *)(param_3 + 0xc);
    fVar16 = *(float *)(param_3 + 0x10);
    fVar43 = *(float *)(param_3 + 0x14);
    fVar82 = *(float *)(param_3 + 0x18);
    fVar96 = *(float *)(param_3 + 0x1c);
    fVar97 = *(float *)(param_3 + 0x2c);
    fVar18 = *(float *)param_5;
    fVar54 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x20) +
             *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0x30) +
             (in_XMM6._0_4_ * *(float *)param_3 - *(float *)(phVar14 + 0x10) * fVar16);
    fVar33 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x24) +
             *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0x34) +
             (in_XMM6._4_4_ * fVar17 - *(float *)(phVar14 + 0x14) * fVar43);
    fVar34 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x28) +
             *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 0x38) +
             (in_XMM6._8_4_ * fVar35 - *(float *)(phVar14 + 0x18) * fVar82);
    fVar56 = *(float *)(phVar14 + 0x30);
    fVar45 = *(float *)(phVar14 + 0x34);
    fVar52 = *(float *)(phVar14 + 0x38);
    fVar46 = (fVar44 - (fVar34 + fVar33 + fVar54)) * fVar97;
    fVar53 = (fVar44 - (fVar34 + fVar33 + fVar54)) * fVar97;
    fVar55 = (fVar44 - (fVar34 + fVar33 + fVar54)) * fVar97;
    fVar97 = (fVar44 - (fVar34 + fVar33 + fVar54)) * fVar97;
    fVar54 = *(float *)(phVar13 + 0x30);
    fVar33 = *(float *)(phVar13 + 0x34);
    fVar34 = *(float *)(phVar13 + 0x38);
    fVar77 = *(float *)(phVar13 + 0x3c) * fVar97;
    fVar97 = *(float *)(phVar14 + 0x3c) * fVar97;
    *(float *)(phVar13 + 0x10) = fVar77 * *(float *)param_3 + in_XMM6._0_4_;
    *(float *)(phVar13 + 0x14) = fVar77 * fVar17 + in_XMM6._4_4_;
    *(float *)(phVar13 + 0x18) = fVar77 * fVar35 + in_XMM6._8_4_;
    *(float *)(phVar13 + 0x1c) = fVar77 * fVar44 + in_XMM6._12_4_;
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar97 * fVar16;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar97 * fVar43;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar97 * fVar82;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar97 * fVar96;
    fVar17 = *(float *)(param_3 + 0x30);
    fVar35 = *(float *)(param_3 + 0x34);
    fVar44 = *(float *)(param_3 + 0x38);
    fVar16 = *(float *)(param_3 + 0x3c);
    auVar68._0_4_ = fVar54 * fVar46 * *(float *)(param_3 + 0x20) + *(float *)(phVar13 + 0x20);
    auVar68._4_4_ = fVar33 * fVar53 * *(float *)(param_3 + 0x24) + *(float *)(phVar13 + 0x24);
    auVar68._8_4_ = fVar34 * fVar55 * *(float *)(param_3 + 0x28) + *(float *)(phVar13 + 0x28);
    auVar68._12_4_ = fVar77 * *(float *)(param_3 + 0x2c) + *(float *)(phVar13 + 0x2c);
    *(undefined1 (*) [16])(phVar13 + 0x20) = auVar68;
    fVar43 = *(float *)(phVar14 + 0x20);
    fVar82 = *(float *)(phVar14 + 0x24);
    fVar96 = *(float *)(phVar14 + 0x28);
    fVar54 = *(float *)(phVar14 + 0x2c);
    *(float *)param_5 = fVar18 + fVar46;
    param_5 = param_5 + 4;
    *(float *)(phVar14 + 0x20) = fVar17 * fVar56 * fVar46 + fVar43;
    *(float *)(phVar14 + 0x24) = fVar35 * fVar45 * fVar53 + fVar82;
    *(float *)(phVar14 + 0x28) = fVar44 * fVar52 * fVar55 + fVar96;
    *(float *)(phVar14 + 0x2c) = fVar16 * fVar97 + fVar54;
    hVar9 = param_3[0x40];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x40);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0xc:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    fVar44 = *(float *)(phVar14 + 0x2c);
    do {
      fVar43 = *(float *)(phVar13 + 0x20);
      fVar82 = *(float *)(phVar13 + 0x24);
      fVar96 = *(float *)(phVar13 + 0x28);
      fVar97 = *(float *)(phVar13 + 0x2c);
      auVar98 = *(undefined1 (*) [16])phVar15;
      fVar16 = auVar98._12_4_;
      fVar56 = *(float *)(phVar15 + 0x10);
      fVar45 = *(float *)(phVar15 + 0x14);
      fVar52 = *(float *)(phVar15 + 0x18);
      fVar54 = *(float *)(phVar15 + 0x1c);
      fVar33 = *(float *)(phVar14 + 0x30);
      fVar34 = *(float *)(phVar14 + 0x34);
      fVar46 = *(float *)(phVar14 + 0x38);
      fVar53 = *(float *)(phVar14 + 0x3c);
      fVar55 = fVar43 * auVar98._0_4_ + fVar18 * fVar56;
      fVar77 = fVar82 * auVar98._4_4_ + fVar17 * fVar45;
      fVar99 = fVar96 * auVar98._8_4_ + fVar35 * fVar52;
      fVar86 = (fVar54 - (fVar99 + fVar77 + fVar55)) * fVar16;
      fVar88 = (fVar54 - (fVar99 + fVar77 + fVar55)) * fVar16;
      fVar101 = (fVar54 - (fVar99 + fVar77 + fVar55)) * fVar16;
      fVar92 = (fVar54 - (fVar99 + fVar77 + fVar55)) * fVar16;
      fVar55 = *(float *)(phVar13 + 0x30);
      fVar77 = *(float *)(phVar13 + 0x34);
      fVar99 = *(float *)(phVar13 + 0x38);
      fVar80 = *(float *)(phVar13 + 0x3c);
      *(float *)param_5 = *(float *)param_5 + fVar86;
      in_XMM6._0_4_ = fVar33 * fVar86 * fVar56;
      in_XMM6._4_4_ = fVar34 * fVar88 * fVar45;
      in_XMM6._8_4_ = fVar46 * fVar101 * fVar52;
      in_XMM6._12_4_ = fVar53 * fVar92 * fVar54;
      fVar18 = fVar18 + in_XMM6._0_4_;
      fVar17 = fVar17 + in_XMM6._4_4_;
      fVar35 = fVar35 + in_XMM6._8_4_;
      fVar44 = fVar44 + in_XMM6._12_4_;
      auVar30._0_4_ = fVar55 * fVar86 * auVar98._0_4_ + fVar43;
      auVar30._4_4_ = fVar77 * fVar88 * auVar98._4_4_ + fVar82;
      auVar30._8_4_ = fVar99 * fVar101 * auVar98._8_4_ + fVar96;
      auVar30._12_4_ = fVar80 * fVar92 * fVar16 + fVar97;
      *(undefined1 (*) [16])(phVar13 + 0x20) = auVar30;
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar44;
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x20);
      phVar15 = phVar15 + 0x20;
    } while (hVar9 == (hkpJacobianSchema)0xc);
    break;
  case (hkpJacobianSchema)0xd:
    do {
      fVar16 = *(float *)(param_1 + 0x40);
      fVar43 = *(float *)(phVar13 + 0x20);
      fVar82 = *(float *)(phVar13 + 0x24);
      fVar96 = *(float *)(phVar13 + 0x28);
      fVar97 = *(float *)(phVar13 + 0x2c);
      fVar56 = *(float *)(phVar14 + 0x20);
      fVar45 = *(float *)(phVar14 + 0x24);
      fVar52 = *(float *)(phVar14 + 0x28);
      fVar54 = *(float *)(phVar14 + 0x2c);
      fVar18 = *(float *)(param_1 + 0x124);
      fVar17 = (*(float *)(phVar13 + 0x50) * (fVar16 - 1.0) + fVar43) * fVar18;
      fVar35 = (*(float *)(phVar13 + 0x54) * (*(float *)(param_1 + 0x44) - 1.0) + fVar82) * fVar18;
      fVar55 = (*(float *)(phVar13 + 0x58) * (*(float *)(param_1 + 0x48) - 1.0) + fVar96) * fVar18;
      fVar44 = ((fVar16 - 1.0) * *(float *)(phVar14 + 0x50) + fVar56) * fVar18;
      fVar88 = ((*(float *)(param_1 + 0x44) - 1.0) * *(float *)(phVar14 + 0x54) + fVar45) * fVar18;
      fVar18 = ((*(float *)(param_1 + 0x48) - 1.0) * *(float *)(phVar14 + 0x58) + fVar52) * fVar18;
      auVar50._0_4_ = fVar55 * fVar55 + fVar17 * fVar17;
      auVar50._4_4_ = fVar35 * fVar35 + 4.0;
      auVar50._8_4_ = fVar17 * fVar17 + fVar55 * fVar55;
      auVar50._12_4_ = fVar35 * fVar35 + 4.0;
      auVar65._0_4_ = auVar50._4_4_ + auVar50._0_4_;
      auVar65._4_4_ = auVar50._0_4_ + auVar50._4_4_;
      auVar65._8_4_ = auVar50._12_4_ + auVar50._8_4_;
      auVar65._12_4_ = auVar50._8_4_ + auVar50._12_4_;
      auVar98 = rsqrtps(auVar50,auVar65);
      fVar33 = auVar98._0_4_;
      fVar34 = auVar98._4_4_;
      fVar46 = auVar98._8_4_;
      fVar53 = auVar98._12_4_;
      fVar17 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - auVar65._0_4_ * fVar33 * fVar33) *
               fVar17;
      fVar35 = fVar34 * (float)0x3f000000 * ((float)0x40400000 - auVar65._4_4_ * fVar34 * fVar34) *
               fVar35;
      fVar55 = fVar46 * (float)0x3f000000 * ((float)0x40400000 - auVar65._8_4_ * fVar46 * fVar46) *
               fVar55;
      fVar77 = fVar53 * (float)0x3f000000 * ((float)0x40400000 - auVar65._12_4_ * fVar53 * fVar53) *
               (float)0x40000000;
      auVar41._0_4_ = fVar18 * fVar18 + fVar44 * fVar44;
      auVar41._4_4_ = fVar88 * fVar88 + 4.0;
      auVar41._8_4_ = fVar44 * fVar44 + fVar18 * fVar18;
      auVar41._12_4_ = fVar88 * fVar88 + 4.0;
      auVar66._0_4_ = auVar41._4_4_ + auVar41._0_4_;
      auVar66._4_4_ = auVar41._0_4_ + auVar41._4_4_;
      auVar66._8_4_ = auVar41._12_4_ + auVar41._8_4_;
      auVar66._12_4_ = auVar41._8_4_ + auVar41._12_4_;
      auVar98 = rsqrtps(auVar41,auVar66);
      fVar99 = auVar98._0_4_;
      fVar80 = auVar98._4_4_;
      fVar86 = auVar98._8_4_;
      fVar101 = auVar98._12_4_;
      fVar33 = *(float *)phVar15;
      fVar34 = *(float *)(phVar15 + 4);
      fVar46 = *(float *)(phVar15 + 8);
      fVar53 = *(float *)(phVar15 + 0xc);
      fVar44 = fVar99 * (float)0x3f000000 * ((float)0x40400000 - auVar66._0_4_ * fVar99 * fVar99) *
               fVar44;
      fVar88 = fVar80 * (float)0x3f000000 * ((float)0x40400000 - auVar66._4_4_ * fVar80 * fVar80) *
               fVar88;
      fVar18 = fVar86 * (float)0x3f000000 * ((float)0x40400000 - auVar66._8_4_ * fVar86 * fVar86) *
               fVar18;
      fVar92 = fVar101 * (float)0x3f000000 *
               ((float)0x40400000 - auVar66._12_4_ * fVar101 * fVar101) * (float)0x40000000;
      fVar99 = fVar17 * fVar33;
      fVar80 = fVar35 * fVar34;
      fVar86 = fVar55 * fVar46;
      fVar94 = (fVar77 * fVar77 - (float)0x3f000000) * fVar33 + (fVar86 + fVar80 + fVar99) * fVar17
               + (fVar46 * fVar35 - fVar55 * fVar34) * fVar77;
      fVar79 = (fVar77 * fVar77 - (float)0x3f000000) * fVar34 + (fVar86 + fVar80 + fVar99) * fVar35
               + (fVar33 * fVar55 - fVar17 * fVar46) * fVar77;
      fVar81 = (fVar77 * fVar77 - (float)0x3f000000) * fVar46 + (fVar86 + fVar80 + fVar99) * fVar55
               + (fVar34 * fVar17 - fVar35 * fVar33) * fVar77;
      fVar78 = (fVar77 * fVar77 - (float)0x3f000000) * fVar53 + (fVar86 + fVar80 + fVar99) * fVar77
               + (fVar53 * fVar77 - fVar77 * fVar53) * fVar77;
      fVar55 = *(float *)(phVar15 + 0x10);
      fVar77 = *(float *)(phVar15 + 0x14);
      fVar99 = *(float *)(phVar15 + 0x18);
      fVar80 = *(float *)(phVar15 + 0x1c);
      fVar87 = fVar44 * fVar55;
      fVar89 = fVar88 * fVar77;
      fVar95 = fVar18 * fVar99;
      fVar94 = fVar94 + fVar94;
      fVar79 = fVar79 + fVar79;
      fVar81 = fVar81 + fVar81;
      fVar78 = fVar78 + fVar78;
      fVar17 = *(float *)(phVar15 + 0x28);
      fVar35 = *(float *)param_5;
      fVar86 = (fVar92 * fVar92 - (float)0x3f000000) * fVar55 + (fVar95 + fVar89 + fVar87) * fVar44
               + (fVar99 * fVar88 - fVar18 * fVar77) * fVar92;
      fVar101 = (fVar92 * fVar92 - (float)0x3f000000) * fVar77 + (fVar95 + fVar89 + fVar87) * fVar88
                + (fVar55 * fVar18 - fVar44 * fVar99) * fVar92;
      fVar88 = (fVar92 * fVar92 - (float)0x3f000000) * fVar99 + (fVar95 + fVar89 + fVar87) * fVar18
               + (fVar77 * fVar44 - fVar88 * fVar55) * fVar92;
      fVar92 = (fVar92 * fVar92 - (float)0x3f000000) * fVar80 + (fVar95 + fVar89 + fVar87) * fVar92
               + (fVar80 * fVar92 - fVar92 * fVar80) * fVar92;
      fVar86 = fVar86 + fVar86;
      fVar101 = fVar101 + fVar101;
      fVar88 = fVar88 + fVar88;
      fVar92 = fVar92 + fVar92;
      fVar18 = *(float *)(phVar15 + 0x2c);
      fVar44 = *(float *)(phVar15 + 0x20);
      fVar55 = fVar16 * fVar17 *
               (*(float *)(phVar13 + 0x50) * fVar33 + fVar55 * *(float *)(phVar14 + 0x50)) +
               fVar18 * ((fVar43 - *(float *)(phVar13 + 0x50)) * fVar33 +
                        (fVar56 - *(float *)(phVar14 + 0x50)) * fVar55);
      fVar34 = fVar16 * fVar17 *
               (*(float *)(phVar13 + 0x54) * fVar34 + fVar77 * *(float *)(phVar14 + 0x54)) +
               fVar18 * ((fVar82 - *(float *)(phVar13 + 0x54)) * fVar34 +
                        (fVar45 - *(float *)(phVar14 + 0x54)) * fVar77);
      fVar46 = fVar16 * fVar17 *
               (*(float *)(phVar13 + 0x58) * fVar46 + fVar99 * *(float *)(phVar14 + 0x58)) +
               fVar18 * ((fVar96 - *(float *)(phVar13 + 0x58)) * fVar46 +
                        (fVar52 - *(float *)(phVar14 + 0x58)) * fVar99);
      fVar18 = fVar80 * fVar17 - (fVar46 + fVar34 + fVar55);
      fVar16 = fVar80 * fVar17 - (fVar46 + fVar34 + fVar55);
      fVar33 = fVar80 * fVar17 - (fVar46 + fVar34 + fVar55);
      fVar17 = fVar80 * fVar17 - (fVar46 + fVar34 + fVar55);
      in_XMM6._0_4_ = 0.0 - fVar35;
      in_XMM6._4_4_ = 0.0 - fVar35;
      in_XMM6._8_4_ = 0.0 - fVar35;
      in_XMM6._12_4_ = 0.0 - fVar35;
      fVar34 = (fVar18 - fVar44) * fVar53;
      fVar46 = (fVar16 - fVar44) * fVar53;
      fVar55 = (fVar33 - fVar44) * fVar53;
      fVar44 = (fVar17 - fVar44) * fVar53;
      if (fVar34 <= in_XMM6._0_4_) {
        fVar44 = *(float *)(phVar15 + 0x24);
        fVar18 = (fVar18 - fVar44) * fVar53;
        fVar16 = (fVar16 - fVar44) * fVar53;
        fVar33 = (fVar33 - fVar44) * fVar53;
        fVar53 = (fVar17 - fVar44) * fVar53;
        if (fVar18 < in_XMM6._0_4_) {
          fVar17 = *(float *)(phVar13 + 0x30);
          fVar44 = *(float *)(phVar13 + 0x34);
          fVar34 = *(float *)(phVar13 + 0x38);
          fVar46 = *(float *)(phVar13 + 0x3c);
          fVar55 = *(float *)(phVar14 + 0x30);
          fVar77 = *(float *)(phVar14 + 0x34);
          fVar99 = *(float *)(phVar14 + 0x38);
          fVar80 = *(float *)(phVar14 + 0x3c);
          *(float *)param_5 = fVar18 + fVar35;
          in_XMM6._0_4_ = fVar17 * fVar18 * fVar94 + fVar43;
          in_XMM6._4_4_ = fVar44 * fVar16 * fVar79 + fVar82;
          in_XMM6._8_4_ = fVar34 * fVar33 * fVar81 + fVar96;
          in_XMM6._12_4_ = fVar46 * fVar53 * fVar78 + fVar97;
          auVar64._0_4_ = fVar55 * fVar18 * fVar86 + fVar56;
          auVar64._4_4_ = fVar77 * fVar16 * fVar101 + fVar45;
          auVar64._8_4_ = fVar99 * fVar33 * fVar88 + fVar52;
          auVar64._12_4_ = fVar80 * fVar53 * fVar92 + fVar54;
          *(undefined1 (*) [16])(phVar13 + 0x20) = in_XMM6;
          *(undefined1 (*) [16])(phVar14 + 0x20) = auVar64;
        }
      }
      else {
        fVar18 = *(float *)(phVar13 + 0x30);
        fVar17 = *(float *)(phVar13 + 0x34);
        fVar16 = *(float *)(phVar13 + 0x38);
        fVar33 = *(float *)(phVar13 + 0x3c);
        fVar53 = *(float *)(phVar14 + 0x30);
        fVar77 = *(float *)(phVar14 + 0x34);
        fVar99 = *(float *)(phVar14 + 0x38);
        fVar80 = *(float *)(phVar14 + 0x3c);
        *(float *)param_5 = fVar34 + fVar35;
        in_XMM6._0_4_ = fVar18 * fVar34 * fVar94 + fVar43;
        in_XMM6._4_4_ = fVar17 * fVar46 * fVar79 + fVar82;
        in_XMM6._8_4_ = fVar16 * fVar55 * fVar81 + fVar96;
        in_XMM6._12_4_ = fVar33 * fVar44 * fVar78 + fVar97;
        auVar67._0_4_ = fVar53 * fVar34 * fVar86 + fVar56;
        auVar67._4_4_ = fVar77 * fVar46 * fVar101 + fVar45;
        auVar67._8_4_ = fVar99 * fVar55 * fVar88 + fVar52;
        auVar67._12_4_ = fVar80 * fVar44 * fVar92 + fVar54;
        *(undefined1 (*) [16])(phVar13 + 0x20) = in_XMM6;
        *(undefined1 (*) [16])(phVar14 + 0x20) = auVar67;
      }
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
    } while (hVar9 == (hkpJacobianSchema)0xd);
    break;
  case (hkpJacobianSchema)0xe:
    fVar17 = *(float *)(phVar14 + 0x20);
    fVar35 = *(float *)(phVar14 + 0x24);
    fVar44 = *(float *)(phVar14 + 0x28);
    fVar16 = *(float *)(phVar14 + 0x2c);
    do {
      auVar62 = *(undefined1 (*) [16])(phVar13 + 0x20);
      fVar82 = *(float *)(phVar15 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar96 = *(float *)(phVar1 + 0xc);
      fVar43 = *(float *)(phVar15 + 0x20);
      fVar97 = auVar62._0_4_ * *(float *)phVar15 + fVar17 * *(float *)phVar1;
      fVar56 = auVar62._4_4_ * *(float *)(phVar15 + 4) + fVar35 * *(float *)(phVar1 + 4);
      fVar45 = auVar62._8_4_ * *(float *)(phVar15 + 8) + fVar44 * *(float *)(phVar1 + 8);
      auVar84._0_4_ = fVar56 + fVar97;
      auVar84._4_4_ = fVar56 + fVar97;
      auVar84._8_4_ = fVar56 + fVar97;
      auVar84._12_4_ = fVar56 + fVar97;
      auVar29._0_4_ = (fVar96 - (fVar45 + auVar84._0_4_)) * fVar82;
      auVar29._4_4_ = (fVar96 - (fVar45 + auVar84._4_4_)) * fVar82;
      auVar29._8_4_ = (fVar96 - (fVar45 + auVar84._8_4_)) * fVar82;
      auVar29._12_4_ = (fVar96 - (fVar45 + auVar84._12_4_)) * fVar82;
      fVar82 = ABS(auVar29._0_4_);
      uVar11 = CONCAT44(auVar29._4_4_,auVar29._0_4_);
      auVar40._0_8_ = uVar11 & 0x7fffffff7fffffff;
      auVar40._8_4_ = ABS(auVar29._8_4_);
      auVar40._12_4_ = ABS(auVar29._12_4_);
      if (fVar82 <= fVar43) {
        *(float *)(param_5 + 4) = 1.0;
      }
      else {
        auVar85 = rcpps(auVar84,auVar40);
        auVar29._0_4_ = (float)((uint)auVar29._0_4_ & 0x80000000 ^ (uint)fVar43);
        auVar29._4_4_ = (float)((uint)auVar29._4_4_ & 0x80000000 ^ (uint)fVar43);
        auVar29._8_4_ = (float)((uint)auVar29._8_4_ & 0x80000000 ^ (uint)fVar43);
        auVar29._12_4_ = (float)((uint)auVar29._12_4_ & 0x80000000 ^ (uint)fVar43);
        *(float *)(param_5 + 4) = (fVar18 - fVar82 * auVar85._0_4_) * auVar85._0_4_ * fVar43;
      }
      fVar43 = *(float *)(phVar13 + 0x30);
      fVar82 = *(float *)(phVar13 + 0x34);
      fVar96 = *(float *)(phVar13 + 0x38);
      fVar97 = *(float *)(phVar13 + 0x3c);
      fVar56 = *(float *)(phVar14 + 0x30);
      fVar45 = *(float *)(phVar14 + 0x34);
      fVar52 = *(float *)(phVar14 + 0x38);
      fVar54 = *(float *)(phVar14 + 0x3c);
      fVar86 = auVar29._0_4_;
      fVar33 = *(float *)phVar15;
      fVar34 = *(float *)(phVar15 + 4);
      fVar46 = *(float *)(phVar15 + 8);
      fVar53 = *(float *)(phVar15 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar55 = *(float *)phVar1;
      fVar77 = *(float *)(phVar1 + 4);
      fVar99 = *(float *)(phVar1 + 8);
      fVar80 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = *(float *)param_5 + fVar86;
      fVar17 = fVar17 + fVar56 * fVar86 * fVar55;
      fVar35 = fVar35 + fVar45 * auVar29._4_4_ * fVar77;
      fVar44 = fVar44 + fVar52 * auVar29._8_4_ * fVar99;
      fVar16 = fVar16 + fVar54 * auVar29._12_4_ * fVar80;
      *(float *)(phVar13 + 0x20) = fVar43 * fVar86 * fVar33 + auVar62._0_4_;
      *(float *)(phVar13 + 0x24) = fVar82 * auVar29._4_4_ * fVar34 + auVar62._4_4_;
      *(float *)(phVar13 + 0x28) = fVar96 * auVar29._8_4_ * fVar46 + auVar62._8_4_;
      *(float *)(phVar13 + 0x2c) = fVar97 * auVar29._12_4_ * fVar53 + auVar62._12_4_;
      *(float *)(phVar14 + 0x20) = fVar17;
      *(float *)(phVar14 + 0x24) = fVar35;
      *(float *)(phVar14 + 0x28) = fVar44;
      *(float *)(phVar14 + 0x2c) = fVar16;
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
      in_XMM6 = auVar98;
    } while (hVar9 == (hkpJacobianSchema)0xe);
    break;
  case (hkpJacobianSchema)0xf:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    fVar44 = *(float *)(phVar14 + 0x2c);
    do {
      fVar16 = *(float *)(phVar15 + 0x28);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar97 = *(float *)(phVar1 + 0xc);
      in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x20);
      fVar56 = *(float *)(phVar15 + 0xc);
      fVar43 = *(float *)(phVar15 + 0x2c);
      fVar45 = *(float *)(param_1 + 0x40);
      fVar82 = *(float *)(phVar15 + 0x20);
      fVar96 = *(float *)(phVar15 + 0x30);
      fVar52 = fVar45 * fVar43 *
               (*(float *)(phVar13 + 0x50) * *(float *)phVar15 +
               *(float *)phVar1 * *(float *)(phVar14 + 0x50)) +
               fVar96 * ((in_XMM6._0_4_ - *(float *)(phVar13 + 0x50)) * *(float *)phVar15 +
                        (fVar18 - *(float *)(phVar14 + 0x50)) * *(float *)phVar1);
      fVar54 = fVar45 * fVar43 *
               (*(float *)(phVar13 + 0x54) * *(float *)(phVar15 + 4) +
               *(float *)(phVar1 + 4) * *(float *)(phVar14 + 0x54)) +
               fVar96 * ((in_XMM6._4_4_ - *(float *)(phVar13 + 0x54)) * *(float *)(phVar15 + 4) +
                        (fVar17 - *(float *)(phVar14 + 0x54)) * *(float *)(phVar1 + 4));
      fVar45 = fVar45 * fVar43 *
               (*(float *)(phVar13 + 0x58) * *(float *)(phVar15 + 8) +
               *(float *)(phVar1 + 8) * *(float *)(phVar14 + 0x58)) +
               fVar96 * ((in_XMM6._8_4_ - *(float *)(phVar13 + 0x58)) * *(float *)(phVar15 + 8) +
                        (fVar35 - *(float *)(phVar14 + 0x58)) * *(float *)(phVar1 + 8));
      fVar96 = *(float *)(phVar15 + 0x24);
      auVar28._4_4_ = fVar82;
      auVar28._0_4_ = fVar82;
      auVar28._8_4_ = fVar82;
      auVar28._12_4_ = fVar82;
      fVar33 = ((fVar97 + *(float *)(param_2 + 0x10) * fVar16) * fVar43 - (fVar45 + fVar54 + fVar52)
               ) * fVar56;
      auVar39._0_8_ =
           CONCAT44(((fVar97 + *(float *)(param_2 + 0x14) * fVar16) * fVar43 -
                    (fVar45 + fVar54 + fVar52)) * fVar56,fVar33);
      auVar39._8_4_ =
           ((fVar97 + *(float *)(param_2 + 0x18) * fVar16) * fVar43 - (fVar45 + fVar54 + fVar52)) *
           fVar56;
      auVar39._12_4_ =
           ((fVar97 + *(float *)(param_2 + 0x1c) * fVar16) * fVar43 - (fVar45 + fVar54 + fVar52)) *
           fVar56;
      if (fVar33 <= fVar82) {
        auVar28._4_4_ = fVar96;
        auVar28._0_4_ = fVar96;
        auVar28._8_4_ = fVar96;
        auVar28._12_4_ = fVar96;
        if (fVar33 < fVar96) {
          auVar98 = rcpps(ZEXT416((uint)fVar96),auVar39);
          *(float *)(param_5 + 4) =
               ((float)0x40000000 - fVar33 * auVar98._0_4_) * auVar98._0_4_ * fVar96;
        }
        else {
          *(float *)(param_5 + 4) = 1.0;
          auVar28._8_4_ = auVar39._8_4_;
          auVar28._0_8_ = auVar39._0_8_;
          auVar28._12_4_ = auVar39._12_4_;
        }
      }
      else {
        auVar98 = rcpps(ZEXT416((uint)fVar96),auVar39);
        *(float *)(param_5 + 4) =
             ((float)0x40000000 - fVar33 * auVar98._0_4_) * auVar98._0_4_ * fVar82;
      }
      fVar16 = *(float *)(phVar13 + 0x30);
      fVar43 = *(float *)(phVar13 + 0x34);
      fVar82 = *(float *)(phVar13 + 0x38);
      fVar96 = *(float *)(phVar13 + 0x3c);
      fVar97 = *(float *)(phVar14 + 0x30);
      fVar56 = *(float *)(phVar14 + 0x34);
      fVar45 = *(float *)(phVar14 + 0x38);
      fVar52 = *(float *)(phVar14 + 0x3c);
      fVar80 = auVar28._0_4_;
      fVar54 = *(float *)phVar15;
      fVar33 = *(float *)(phVar15 + 4);
      fVar34 = *(float *)(phVar15 + 8);
      fVar46 = *(float *)(phVar15 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar53 = *(float *)phVar1;
      fVar55 = *(float *)(phVar1 + 4);
      fVar77 = *(float *)(phVar1 + 8);
      fVar99 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = *(float *)param_5 + fVar80;
      fVar18 = fVar18 + fVar97 * fVar80 * fVar53;
      fVar17 = fVar17 + fVar56 * auVar28._4_4_ * fVar55;
      fVar35 = fVar35 + fVar45 * auVar28._8_4_ * fVar77;
      fVar44 = fVar44 + fVar52 * auVar28._12_4_ * fVar99;
      *(float *)(phVar13 + 0x20) = fVar16 * fVar80 * fVar54 + in_XMM6._0_4_;
      *(float *)(phVar13 + 0x24) = fVar43 * auVar28._4_4_ * fVar33 + in_XMM6._4_4_;
      *(float *)(phVar13 + 0x28) = fVar82 * auVar28._8_4_ * fVar34 + in_XMM6._8_4_;
      *(float *)(phVar13 + 0x2c) = fVar96 * auVar28._12_4_ * fVar46 + in_XMM6._12_4_;
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar44;
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x40);
      phVar15 = phVar15 + 0x40;
    } while (hVar9 == (hkpJacobianSchema)0xf);
    break;
  case (hkpJacobianSchema)0x10:
    hkpAtomSolverFunctions::
    solveStableBallSocket<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
              (param_1,param_2,(hkpStableBallSocketSchema *)param_3,phVar13,phVar14,param_5);
    param_5 = param_5 + 0xc;
    hVar9 = param_3[0x40];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x40);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x12:
    hkpAtomSolverFunctions::
    solveStableStiffSpring<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp,hkpStableStiffSpringSchema>
              (param_1,param_2,(hkpStableStiffSpringSchema *)param_3,phVar13,phVar14,param_5);
    param_5 = param_5 + 4;
    hVar9 = param_3[0x40];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x40);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x14:
  case (hkpJacobianSchema)0x15:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    in_XMM6 = ZEXT816(0);
    phVar15 = (hkpJacobianPoweredChainSchema *)param_3;
    do {
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar96 = *(float *)(phVar1 + 0xc);
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      auVar98 = *(undefined1 (*) [16])phVar15;
      fVar44 = auVar98._0_4_;
      fVar16 = auVar98._4_4_;
      fVar43 = auVar98._8_4_;
      fVar82 = auVar98._12_4_;
      fVar56 = *(float *)(phVar13 + 0x20) * *(float *)phVar1 + fVar18 * *(float *)phVar2 +
               (*(float *)(phVar13 + 0x10) - *(float *)(phVar14 + 0x10)) * fVar44;
      fVar45 = *(float *)(phVar13 + 0x24) * *(float *)(phVar1 + 4) + fVar17 * *(float *)(phVar2 + 4)
               + (*(float *)(phVar13 + 0x14) - *(float *)(phVar14 + 0x14)) * fVar16;
      fVar52 = *(float *)(phVar13 + 0x28) * *(float *)(phVar1 + 8) + fVar35 * *(float *)(phVar2 + 8)
               + (*(float *)(phVar13 + 0x18) - *(float *)(phVar14 + 0x18)) * fVar43;
      fVar17 = *(float *)(phVar13 + 0x30);
      fVar35 = *(float *)(phVar13 + 0x34);
      fVar97 = *(float *)(phVar13 + 0x38);
      fVar18 = *(float *)param_5;
      auVar38._0_4_ = (fVar82 - (fVar52 + fVar45 + fVar56)) * fVar96;
      auVar38._4_4_ = (fVar82 - (fVar52 + fVar45 + fVar56)) * fVar96;
      auVar38._8_4_ = (fVar82 - (fVar52 + fVar45 + fVar56)) * fVar96;
      auVar38._12_4_ = (fVar82 - (fVar52 + fVar45 + fVar56)) * fVar96;
      auVar27._0_4_ = 0.0 - fVar18;
      auVar27._4_4_ = 0.0 - fVar18;
      auVar27._8_4_ = 0.0 - fVar18;
      auVar27._12_4_ = 0.0 - fVar18;
      auVar98 = maxps(auVar27,auVar38);
      fVar96 = *(float *)(phVar14 + 0x30);
      fVar56 = *(float *)(phVar14 + 0x34);
      fVar45 = *(float *)(phVar14 + 0x38);
      fVar46 = auVar98._0_4_;
      fVar55 = *(float *)(phVar13 + 0x3c) * auVar98._12_4_;
      fVar53 = *(float *)(phVar14 + 0x3c) * auVar98._12_4_;
      *(float *)(phVar13 + 0x10) = fVar55 * fVar44 + *(float *)(phVar13 + 0x10);
      *(float *)(phVar13 + 0x14) = fVar55 * fVar16 + *(float *)(phVar13 + 0x14);
      *(float *)(phVar13 + 0x18) = fVar55 * fVar43 + *(float *)(phVar13 + 0x18);
      *(float *)(phVar13 + 0x1c) = fVar55 * fVar82 + *(float *)(phVar13 + 0x1c);
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar53 * fVar44;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar53 * fVar16;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar53 * fVar43;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar53 * fVar82;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar44 = *(float *)phVar1;
      fVar16 = *(float *)(phVar1 + 4);
      fVar43 = *(float *)(phVar1 + 8);
      fVar82 = *(float *)(phVar1 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar52 = *(float *)phVar1;
      fVar54 = *(float *)(phVar1 + 4);
      fVar33 = *(float *)(phVar1 + 8);
      fVar34 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = fVar46 + fVar18;
      *(float *)(phVar13 + 0x20) = fVar44 * fVar17 * fVar46 + *(float *)(phVar13 + 0x20);
      *(float *)(phVar13 + 0x24) = fVar16 * fVar35 * auVar98._4_4_ + *(float *)(phVar13 + 0x24);
      *(float *)(phVar13 + 0x28) = fVar43 * fVar97 * auVar98._8_4_ + *(float *)(phVar13 + 0x28);
      *(float *)(phVar13 + 0x2c) = fVar82 * fVar55 + *(float *)(phVar13 + 0x2c);
      fVar18 = fVar96 * fVar46 * fVar52 + *(float *)(phVar14 + 0x20);
      fVar17 = fVar56 * auVar98._4_4_ * fVar54 + *(float *)(phVar14 + 0x24);
      fVar35 = fVar45 * auVar98._8_4_ * fVar33 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar53 * fVar34 + *(float *)(phVar14 + 0x2c);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
    } while (hVar9 == (hkpJacobianSchema)0x14);
    param_3 = (hkpJacobianSchema *)phVar15;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x16:
  case (hkpJacobianSchema)0x17:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar17 = *(float *)(phVar14 + 0x24);
    fVar35 = *(float *)(phVar14 + 0x28);
    do {
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar96 = *(float *)(phVar1 + 0xc);
      phVar2 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar97 = *(float *)(phVar2 + 0xc);
      auVar98 = *(undefined1 (*) [16])phVar15;
      fVar44 = auVar98._0_4_;
      fVar16 = auVar98._4_4_;
      fVar43 = auVar98._8_4_;
      fVar82 = auVar98._12_4_;
      fVar45 = *(float *)(phVar13 + 0x20) * *(float *)phVar2 + fVar18 * *(float *)phVar1 +
               (*(float *)(phVar13 + 0x10) - *(float *)(phVar14 + 0x10)) * fVar44;
      fVar52 = *(float *)(phVar13 + 0x24) * *(float *)(phVar2 + 4) + fVar17 * *(float *)(phVar1 + 4)
               + (*(float *)(phVar13 + 0x14) - *(float *)(phVar14 + 0x14)) * fVar16;
      fVar54 = *(float *)(phVar13 + 0x28) * *(float *)(phVar2 + 8) + fVar35 * *(float *)(phVar1 + 8)
               + (*(float *)(phVar13 + 0x18) - *(float *)(phVar14 + 0x18)) * fVar43;
      fVar17 = *(float *)(phVar13 + 0x30);
      fVar35 = *(float *)(phVar13 + 0x34);
      fVar56 = *(float *)(phVar13 + 0x38);
      fVar18 = *(float *)param_5;
      auVar37._0_4_ = (fVar82 - (fVar54 + fVar52 + fVar45)) * fVar97;
      auVar37._4_4_ = (fVar82 - (fVar54 + fVar52 + fVar45)) * fVar97;
      auVar37._8_4_ = (fVar82 - (fVar54 + fVar52 + fVar45)) * fVar97;
      auVar37._12_4_ = (fVar82 - (fVar54 + fVar52 + fVar45)) * fVar97;
      auVar26._0_4_ = fVar96 - fVar18;
      auVar26._4_4_ = fVar96 - fVar18;
      auVar26._8_4_ = fVar96 - fVar18;
      auVar26._12_4_ = fVar96 - fVar18;
      auVar49._0_4_ = 0.0 - fVar18;
      auVar49._4_4_ = 0.0 - fVar18;
      auVar49._8_4_ = 0.0 - fVar18;
      auVar49._12_4_ = 0.0 - fVar18;
      auVar98 = maxps(auVar49,auVar37);
      fVar96 = *(float *)(phVar14 + 0x30);
      fVar97 = *(float *)(phVar14 + 0x34);
      fVar45 = *(float *)(phVar14 + 0x38);
      auVar98 = minps(auVar26,auVar98);
      fVar46 = auVar98._0_4_;
      fVar55 = *(float *)(phVar13 + 0x3c) * auVar98._12_4_;
      fVar53 = *(float *)(phVar14 + 0x3c) * auVar98._12_4_;
      in_XMM6._0_4_ = fVar53 * fVar44;
      in_XMM6._4_4_ = fVar53 * fVar16;
      in_XMM6._8_4_ = fVar53 * fVar43;
      in_XMM6._12_4_ = fVar53 * fVar82;
      *(float *)(phVar13 + 0x10) = fVar55 * fVar44 + *(float *)(phVar13 + 0x10);
      *(float *)(phVar13 + 0x14) = fVar55 * fVar16 + *(float *)(phVar13 + 0x14);
      *(float *)(phVar13 + 0x18) = fVar55 * fVar43 + *(float *)(phVar13 + 0x18);
      *(float *)(phVar13 + 0x1c) = fVar55 * fVar82 + *(float *)(phVar13 + 0x1c);
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - in_XMM6._0_4_;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - in_XMM6._4_4_;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - in_XMM6._8_4_;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - in_XMM6._12_4_;
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)))
      ;
      fVar44 = *(float *)phVar1;
      fVar16 = *(float *)(phVar1 + 4);
      fVar43 = *(float *)(phVar1 + 8);
      fVar82 = *(float *)(phVar1 + 0xc);
      phVar1 = (hkpJacobianPoweredChainSchema *)(param_3 + (long)(phVar15 + (0x20 - (long)param_3)))
      ;
      fVar52 = *(float *)phVar1;
      fVar54 = *(float *)(phVar1 + 4);
      fVar33 = *(float *)(phVar1 + 8);
      fVar34 = *(float *)(phVar1 + 0xc);
      *(float *)param_5 = fVar46 + fVar18;
      *(float *)(phVar13 + 0x20) = fVar44 * fVar17 * fVar46 + *(float *)(phVar13 + 0x20);
      *(float *)(phVar13 + 0x24) = fVar16 * fVar35 * auVar98._4_4_ + *(float *)(phVar13 + 0x24);
      *(float *)(phVar13 + 0x28) = fVar43 * fVar56 * auVar98._8_4_ + *(float *)(phVar13 + 0x28);
      *(float *)(phVar13 + 0x2c) = fVar82 * fVar55 + *(float *)(phVar13 + 0x2c);
      fVar18 = fVar96 * fVar46 * fVar52 + *(float *)(phVar14 + 0x20);
      fVar17 = fVar97 * auVar98._4_4_ * fVar54 + *(float *)(phVar14 + 0x24);
      fVar35 = fVar45 * auVar98._8_4_ * fVar33 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x20) = fVar18;
      *(float *)(phVar14 + 0x24) = fVar17;
      *(float *)(phVar14 + 0x28) = fVar35;
      *(float *)(phVar14 + 0x2c) = fVar53 * fVar34 + *(float *)(phVar14 + 0x2c);
      param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)*phVar15]
                          * 4;
      hVar9 = *(hkpJacobianSchema *)(phVar15 + 0x30);
      phVar15 = phVar15 + 0x30;
    } while (hVar9 == (hkpJacobianSchema)0x16);
LAB_012e514a:
    param_3 = (hkpJacobianSchema *)phVar15;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x18:
  case (hkpJacobianSchema)0x19:
    fVar82 = *(float *)(phVar13 + 0x10);
    fVar96 = *(float *)(phVar13 + 0x14);
    fVar97 = *(float *)(phVar13 + 0x18);
    fVar56 = *(float *)(phVar13 + 0x1c);
    fVar45 = *(float *)(param_3 + 0x2c);
    fVar43 = *(float *)(param_3 + 0x1c);
    fVar52 = *(float *)param_3;
    fVar54 = *(float *)(param_3 + 4);
    fVar33 = *(float *)(param_3 + 8);
    fVar34 = *(float *)(param_3 + 0xc);
    in_XMM6 = *(undefined1 (*) [16])(param_3 + 0x30);
    fVar17 = in_XMM6._0_4_;
    fVar35 = in_XMM6._4_4_;
    fVar44 = in_XMM6._8_4_;
    fVar16 = in_XMM6._12_4_;
    fVar18 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x10) +
             *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0x20) +
             (fVar82 - *(float *)(phVar14 + 0x10)) * fVar52;
    fVar53 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x14) +
             *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0x24) +
             (fVar96 - *(float *)(phVar14 + 0x14)) * fVar54;
    fVar55 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x18) +
             *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 0x28) +
             (fVar97 - *(float *)(phVar14 + 0x18)) * fVar33;
    fVar46 = *(float *)(param_3 + 0x4c);
    fVar101 = fVar34 - (fVar55 + fVar53 + fVar18);
    fVar92 = fVar34 - (fVar55 + fVar53 + fVar18);
    fVar94 = fVar34 - (fVar55 + fVar53 + fVar18);
    fVar79 = fVar34 - (fVar55 + fVar53 + fVar18);
    fVar53 = *(float *)(param_3 + 0x5c);
    fVar18 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x40) +
             *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0x50) +
             (fVar82 - *(float *)(phVar14 + 0x10)) * fVar17;
    fVar55 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x44) +
             *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0x54) +
             (fVar96 - *(float *)(phVar14 + 0x14)) * fVar35;
    fVar77 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x48) +
             *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 0x58) +
             (fVar97 - *(float *)(phVar14 + 0x18)) * fVar44;
    fVar81 = fVar16 - (fVar77 + fVar55 + fVar18);
    fVar78 = fVar16 - (fVar77 + fVar55 + fVar18);
    fVar87 = fVar16 - (fVar77 + fVar55 + fVar18);
    fVar89 = fVar16 - (fVar77 + fVar55 + fVar18);
    fVar18 = *(float *)(param_3 + 0x60);
    fVar95 = -(float)*(undefined8 *)param_5;
    fVar93 = -(float)((ulong)*(undefined8 *)param_5 >> 0x20);
    fVar55 = fVar45 * fVar101 + fVar81 * fVar18;
    fVar77 = fVar45 * fVar92 + fVar78 * fVar18;
    fVar99 = fVar45 * fVar94 + fVar87 * fVar18;
    fVar45 = fVar45 * fVar79 + fVar89 * fVar18;
    fVar80 = fVar53 * fVar81 + fVar18 * fVar101;
    fVar86 = fVar53 * fVar78 + fVar18 * fVar92;
    fVar88 = fVar53 * fVar87 + fVar18 * fVar94;
    fVar18 = fVar53 * fVar89 + fVar18 * fVar79;
    if (fVar95 < fVar55) {
      if (fVar80 <= fVar93) goto LAB_012e4c1f;
      fVar17 = *(float *)(phVar13 + 0x30);
      fVar35 = *(float *)(phVar13 + 0x34);
      fVar44 = *(float *)(phVar13 + 0x38);
      fVar16 = *(float *)(phVar14 + 0x30);
      fVar43 = *(float *)(phVar14 + 0x34);
      fVar46 = *(float *)(phVar14 + 0x38);
      fVar79 = *(float *)(phVar13 + 0x3c) * fVar45;
      fVar45 = *(float *)(phVar14 + 0x3c) * fVar45;
      in_XMM6._0_4_ = fVar45 * fVar52;
      in_XMM6._4_4_ = fVar45 * fVar54;
      in_XMM6._8_4_ = fVar45 * fVar33;
      in_XMM6._12_4_ = fVar45 * fVar34;
      *(float *)(phVar13 + 0x10) = fVar79 * fVar52 + fVar82;
      *(float *)(phVar13 + 0x14) = fVar79 * fVar54 + fVar96;
      *(float *)(phVar13 + 0x18) = fVar79 * fVar33 + fVar97;
      *(float *)(phVar13 + 0x1c) = fVar79 * fVar34 + fVar56;
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - in_XMM6._0_4_;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - in_XMM6._4_4_;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - in_XMM6._8_4_;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - in_XMM6._12_4_;
      fVar82 = *(float *)(param_3 + 0x10);
      fVar96 = *(float *)(param_3 + 0x14);
      fVar97 = *(float *)(param_3 + 0x18);
      fVar56 = *(float *)(param_3 + 0x1c);
      fVar52 = *(float *)(param_3 + 0x20);
      fVar54 = *(float *)(param_3 + 0x24);
      fVar33 = *(float *)(param_3 + 0x28);
      fVar34 = *(float *)(param_3 + 0x2c);
      fVar53 = *(float *)(phVar13 + 0x20);
      fVar101 = *(float *)(phVar13 + 0x24);
      fVar92 = *(float *)(phVar13 + 0x28);
      fVar94 = *(float *)(phVar13 + 0x2c);
      *(float *)param_5 = *(float *)param_5 + fVar55;
      *(float *)(phVar13 + 0x20) = fVar17 * fVar55 * fVar82 + fVar53;
      *(float *)(phVar13 + 0x24) = fVar35 * fVar77 * fVar96 + fVar101;
      *(float *)(phVar13 + 0x28) = fVar44 * fVar99 * fVar97 + fVar92;
      *(float *)(phVar13 + 0x2c) = fVar79 * fVar56 + fVar94;
      fVar17 = *(float *)(phVar14 + 0x30);
      fVar35 = *(float *)(phVar14 + 0x34);
      fVar44 = *(float *)(phVar14 + 0x38);
      *(float *)(phVar14 + 0x20) = fVar52 * fVar16 * fVar55 + *(float *)(phVar14 + 0x20);
      *(float *)(phVar14 + 0x24) = fVar54 * fVar43 * fVar77 + *(float *)(phVar14 + 0x24);
      *(float *)(phVar14 + 0x28) = fVar33 * fVar46 * fVar99 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x2c) = fVar34 * fVar45 + *(float *)(phVar14 + 0x2c);
      fVar52 = *(float *)(phVar14 + 0x3c) * fVar18;
      fVar16 = *(float *)(phVar13 + 0x30);
      fVar43 = *(float *)(phVar13 + 0x34);
      fVar82 = *(float *)(phVar13 + 0x38);
      auVar98 = *(undefined1 (*) [16])(param_3 + 0x30);
      fVar18 = *(float *)(phVar13 + 0x3c) * fVar18;
      *(float *)(phVar13 + 0x10) = fVar18 * auVar98._0_4_ + *(float *)(phVar13 + 0x10);
      *(float *)(phVar13 + 0x14) = fVar18 * auVar98._4_4_ + *(float *)(phVar13 + 0x14);
      *(float *)(phVar13 + 0x18) = fVar18 * auVar98._8_4_ + *(float *)(phVar13 + 0x18);
      *(float *)(phVar13 + 0x1c) = fVar18 * auVar98._12_4_ + *(float *)(phVar13 + 0x1c);
      *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar52 * auVar98._0_4_;
      *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar52 * auVar98._4_4_;
      *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar52 * auVar98._8_4_;
      *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar52 * auVar98._12_4_;
      fVar96 = *(float *)(param_3 + 0x50);
      fVar97 = *(float *)(param_3 + 0x54);
      fVar56 = *(float *)(param_3 + 0x58);
      fVar45 = *(float *)(param_3 + 0x5c);
      auVar74._0_4_ = fVar16 * fVar80 * *(float *)(param_3 + 0x40) + *(float *)(phVar13 + 0x20);
      auVar74._4_4_ = fVar43 * fVar86 * *(float *)(param_3 + 0x44) + *(float *)(phVar13 + 0x24);
      auVar74._8_4_ = fVar82 * fVar88 * *(float *)(param_3 + 0x48) + *(float *)(phVar13 + 0x28);
      auVar74._12_4_ = fVar18 * *(float *)(param_3 + 0x4c) + *(float *)(phVar13 + 0x2c);
      *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + fVar80;
      *(undefined1 (*) [16])(phVar13 + 0x20) = auVar74;
      *(float *)(phVar14 + 0x20) = fVar17 * fVar80 * fVar96 + *(float *)(phVar14 + 0x20);
      *(float *)(phVar14 + 0x24) = fVar35 * fVar86 * fVar97 + *(float *)(phVar14 + 0x24);
      *(float *)(phVar14 + 0x28) = fVar44 * fVar88 * fVar56 + *(float *)(phVar14 + 0x28);
      *(float *)(phVar14 + 0x2c) = fVar52 * fVar45 + *(float *)(phVar14 + 0x2c);
    }
    else {
      fVar81 = fVar46 * fVar81;
      if (fVar93 < fVar81) {
        fVar18 = *(float *)(phVar13 + 0x30);
        fVar43 = *(float *)(phVar13 + 0x34);
        fVar45 = *(float *)(phVar13 + 0x38);
        fVar52 = *(float *)(phVar14 + 0x30);
        fVar54 = *(float *)(phVar14 + 0x34);
        fVar33 = *(float *)(phVar14 + 0x38);
        fVar80 = *(float *)(phVar13 + 0x3c) * fVar46 * fVar89;
        fVar99 = *(float *)(phVar14 + 0x3c) * fVar46 * fVar89;
        *(float *)(phVar13 + 0x10) = fVar80 * fVar17 + fVar82;
        *(float *)(phVar13 + 0x14) = fVar80 * fVar35 + fVar96;
        *(float *)(phVar13 + 0x18) = fVar80 * fVar44 + fVar97;
        *(float *)(phVar13 + 0x1c) = fVar80 * fVar16 + fVar56;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar99 * fVar17;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar99 * fVar35;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar99 * fVar44;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar99 * fVar16;
        fVar17 = *(float *)(param_3 + 0x40);
        fVar35 = *(float *)(param_3 + 0x44);
        fVar44 = *(float *)(param_3 + 0x48);
        fVar16 = *(float *)(param_3 + 0x4c);
        fVar82 = *(float *)(param_3 + 0x50);
        fVar96 = *(float *)(param_3 + 0x54);
        fVar97 = *(float *)(param_3 + 0x58);
        fVar56 = *(float *)(param_3 + 0x5c);
        fVar34 = *(float *)(phVar13 + 0x20);
        fVar53 = *(float *)(phVar13 + 0x24);
        fVar55 = *(float *)(phVar13 + 0x28);
        fVar77 = *(float *)(phVar13 + 0x2c);
        *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + fVar81;
        *(float *)(phVar13 + 0x20) = fVar18 * fVar81 * fVar17 + fVar34;
        *(float *)(phVar13 + 0x24) = fVar43 * fVar46 * fVar78 * fVar35 + fVar53;
        *(float *)(phVar13 + 0x28) = fVar45 * fVar46 * fVar87 * fVar44 + fVar55;
        *(float *)(phVar13 + 0x2c) = fVar80 * fVar16 + fVar77;
        *(float *)(phVar14 + 0x20) = fVar52 * fVar81 * fVar82 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar54 * fVar46 * fVar78 * fVar96 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar33 * fVar46 * fVar87 * fVar97 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar99 * fVar56 + *(float *)(phVar14 + 0x2c);
      }
      else {
LAB_012e4c1f:
        fVar18 = *(float *)(phVar14 + 0x30);
        fVar17 = *(float *)(phVar14 + 0x34);
        fVar35 = *(float *)(phVar14 + 0x38);
        auVar23._0_4_ = fVar43 * fVar101;
        auVar23._4_4_ = fVar43 * fVar92;
        auVar23._8_4_ = fVar43 * fVar94;
        auVar23._12_4_ = fVar43 * fVar79;
        fVar44 = *(float *)(phVar13 + 0x30);
        fVar16 = *(float *)(phVar13 + 0x34);
        fVar43 = *(float *)(phVar13 + 0x38);
        auVar6._4_4_ = fVar95;
        auVar6._0_4_ = fVar95;
        auVar6._8_4_ = fVar95;
        auVar6._12_4_ = fVar95;
        auVar98 = maxps(auVar23,auVar6);
        fVar45 = auVar98._0_4_;
        fVar46 = *(float *)(phVar13 + 0x3c) * auVar98._12_4_;
        fVar53 = *(float *)(phVar14 + 0x3c) * auVar98._12_4_;
        *(float *)(phVar13 + 0x10) = fVar46 * fVar52 + fVar82;
        *(float *)(phVar13 + 0x14) = fVar46 * fVar54 + fVar96;
        *(float *)(phVar13 + 0x18) = fVar46 * fVar33 + fVar97;
        *(float *)(phVar13 + 0x1c) = fVar46 * fVar34 + fVar56;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar53 * fVar52;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar53 * fVar54;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar53 * fVar33;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar53 * fVar34;
        fVar82 = *(float *)(param_3 + 0x20);
        fVar96 = *(float *)(param_3 + 0x24);
        fVar97 = *(float *)(param_3 + 0x28);
        fVar56 = *(float *)(param_3 + 0x2c);
        auVar61._0_4_ = fVar44 * fVar45 * *(float *)(param_3 + 0x10) + *(float *)(phVar13 + 0x20);
        auVar61._4_4_ =
             fVar16 * auVar98._4_4_ * *(float *)(param_3 + 0x14) + *(float *)(phVar13 + 0x24);
        auVar61._8_4_ =
             fVar43 * auVar98._8_4_ * *(float *)(param_3 + 0x18) + *(float *)(phVar13 + 0x28);
        auVar61._12_4_ = fVar46 * *(float *)(param_3 + 0x1c) + *(float *)(phVar13 + 0x2c);
        *(float *)param_5 = *(float *)param_5 + fVar45;
        *(undefined1 (*) [16])(phVar13 + 0x20) = auVar61;
        *(float *)(phVar14 + 0x20) = fVar82 * fVar18 * fVar45 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar96 * fVar17 * auVar98._4_4_ + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar97 * fVar35 * auVar98._8_4_ + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar56 * fVar53 + *(float *)(phVar14 + 0x2c);
      }
    }
    hVar9 = param_3[0x70];
    if (hVar9 == (hkpJacobianSchema)0x18) {
      fVar43 = *(float *)(phVar13 + 0x10);
      fVar82 = *(float *)(phVar13 + 0x14);
      fVar96 = *(float *)(phVar13 + 0x18);
      fVar97 = *(float *)(phVar13 + 0x1c);
      fVar56 = *(float *)(param_3 + 0x9c);
      fVar45 = *(float *)(param_3 + 0x8c);
      fVar52 = *(float *)(param_3 + 0x70);
      fVar54 = *(float *)(param_3 + 0x74);
      fVar33 = *(float *)(param_3 + 0x78);
      fVar34 = *(float *)(param_3 + 0x7c);
      fVar46 = *(float *)(param_3 + 0xbc);
      fVar18 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x80) +
               *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0x90) +
               (fVar43 - *(float *)(phVar14 + 0x10)) * fVar52;
      fVar53 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x84) +
               *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0x94) +
               (fVar82 - *(float *)(phVar14 + 0x14)) * fVar54;
      fVar55 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x88) +
               *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 0x98) +
               (fVar96 - *(float *)(phVar14 + 0x18)) * fVar33;
      in_XMM6 = *(undefined1 (*) [16])(param_3 + 0xa0);
      fVar17 = in_XMM6._0_4_;
      fVar35 = in_XMM6._4_4_;
      fVar44 = in_XMM6._8_4_;
      fVar16 = in_XMM6._12_4_;
      fVar81 = fVar34 - (fVar55 + fVar53 + fVar18);
      fVar78 = fVar34 - (fVar55 + fVar53 + fVar18);
      fVar87 = fVar34 - (fVar55 + fVar53 + fVar18);
      fVar89 = fVar34 - (fVar55 + fVar53 + fVar18);
      fVar53 = *(float *)(param_3 + 0xcc);
      fVar18 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0xb0) +
               *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0xc0) +
               (fVar43 - *(float *)(phVar14 + 0x10)) * fVar17;
      fVar55 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0xb4) +
               *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0xc4) +
               (fVar82 - *(float *)(phVar14 + 0x14)) * fVar35;
      fVar99 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0xb8) +
               *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 200) +
               (fVar96 - *(float *)(phVar14 + 0x18)) * fVar44;
      fVar77 = fVar16 - (fVar99 + fVar55 + fVar18);
      fVar92 = fVar16 - (fVar99 + fVar55 + fVar18);
      fVar94 = fVar16 - (fVar99 + fVar55 + fVar18);
      fVar79 = fVar16 - (fVar99 + fVar55 + fVar18);
      fVar18 = *(float *)(param_3 + 0xd0);
      fVar95 = -(float)*(undefined8 *)(param_5 + 8);
      fVar93 = -(float)((ulong)*(undefined8 *)(param_5 + 8) >> 0x20);
      fVar55 = fVar56 * fVar81 + fVar77 * fVar18;
      fVar99 = fVar56 * fVar78 + fVar92 * fVar18;
      fVar80 = fVar56 * fVar87 + fVar94 * fVar18;
      fVar56 = fVar56 * fVar89 + fVar79 * fVar18;
      fVar86 = fVar53 * fVar77 + fVar18 * fVar81;
      fVar88 = fVar53 * fVar92 + fVar18 * fVar78;
      fVar101 = fVar53 * fVar94 + fVar18 * fVar87;
      fVar18 = fVar53 * fVar79 + fVar18 * fVar89;
      if (fVar55 <= fVar95) {
        fVar77 = fVar46 * fVar77;
        if (fVar77 <= fVar93) goto LAB_012e42ac;
        fVar18 = *(float *)(phVar13 + 0x30);
        fVar56 = *(float *)(phVar13 + 0x34);
        fVar45 = *(float *)(phVar13 + 0x38);
        fVar52 = *(float *)(phVar14 + 0x30);
        fVar54 = *(float *)(phVar14 + 0x34);
        fVar33 = *(float *)(phVar14 + 0x38);
        fVar53 = *(float *)(phVar13 + 0x3c) * fVar46 * fVar79;
        fVar34 = *(float *)(phVar14 + 0x3c) * fVar46 * fVar79;
        *(float *)(phVar13 + 0x10) = fVar53 * fVar17 + fVar43;
        *(float *)(phVar13 + 0x14) = fVar53 * fVar35 + fVar82;
        *(float *)(phVar13 + 0x18) = fVar53 * fVar44 + fVar96;
        *(float *)(phVar13 + 0x1c) = fVar53 * fVar16 + fVar97;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar34 * fVar17;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar34 * fVar35;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar34 * fVar44;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar34 * fVar16;
        fVar17 = *(float *)(param_3 + 0xc0);
        fVar35 = *(float *)(param_3 + 0xc4);
        fVar44 = *(float *)(param_3 + 200);
        fVar16 = *(float *)(param_3 + 0xcc);
        auVar75._0_4_ = fVar18 * fVar77 * *(float *)(param_3 + 0xb0) + *(float *)(phVar13 + 0x20);
        auVar75._4_4_ =
             fVar56 * fVar46 * fVar92 * *(float *)(param_3 + 0xb4) + *(float *)(phVar13 + 0x24);
        auVar75._8_4_ =
             fVar45 * fVar46 * fVar94 * *(float *)(param_3 + 0xb8) + *(float *)(phVar13 + 0x28);
        auVar75._12_4_ = fVar53 * *(float *)(param_3 + 0xbc) + *(float *)(phVar13 + 0x2c);
        *(float *)(param_5 + 0xc) = *(float *)(param_5 + 0xc) + fVar77;
        *(undefined1 (*) [16])(phVar13 + 0x20) = auVar75;
        *(float *)(phVar14 + 0x20) = fVar52 * fVar77 * fVar17 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar54 * fVar46 * fVar92 * fVar35 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar33 * fVar46 * fVar94 * fVar44 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar34 * fVar16 + *(float *)(phVar14 + 0x2c);
      }
      else if (fVar93 < fVar86) {
        fVar17 = *(float *)(phVar13 + 0x30);
        fVar35 = *(float *)(phVar13 + 0x34);
        fVar44 = *(float *)(phVar13 + 0x38);
        fVar16 = *(float *)(phVar14 + 0x30);
        fVar45 = *(float *)(phVar14 + 0x34);
        fVar46 = *(float *)(phVar14 + 0x38);
        fVar79 = *(float *)(phVar13 + 0x3c) * fVar56;
        fVar56 = *(float *)(phVar14 + 0x3c) * fVar56;
        in_XMM6._0_4_ = fVar56 * fVar52;
        in_XMM6._4_4_ = fVar56 * fVar54;
        in_XMM6._8_4_ = fVar56 * fVar33;
        in_XMM6._12_4_ = fVar56 * fVar34;
        *(float *)(phVar13 + 0x10) = fVar79 * fVar52 + fVar43;
        *(float *)(phVar13 + 0x14) = fVar79 * fVar54 + fVar82;
        *(float *)(phVar13 + 0x18) = fVar79 * fVar33 + fVar96;
        *(float *)(phVar13 + 0x1c) = fVar79 * fVar34 + fVar97;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - in_XMM6._0_4_;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - in_XMM6._4_4_;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - in_XMM6._8_4_;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - in_XMM6._12_4_;
        fVar43 = *(float *)(param_3 + 0x80);
        fVar82 = *(float *)(param_3 + 0x84);
        fVar96 = *(float *)(param_3 + 0x88);
        fVar97 = *(float *)(param_3 + 0x8c);
        fVar52 = *(float *)(param_3 + 0x90);
        fVar54 = *(float *)(param_3 + 0x94);
        fVar33 = *(float *)(param_3 + 0x98);
        fVar34 = *(float *)(param_3 + 0x9c);
        fVar53 = *(float *)(phVar13 + 0x20);
        fVar77 = *(float *)(phVar13 + 0x24);
        fVar92 = *(float *)(phVar13 + 0x28);
        fVar94 = *(float *)(phVar13 + 0x2c);
        *(float *)(param_5 + 8) = *(float *)(param_5 + 8) + fVar55;
        *(float *)(phVar13 + 0x20) = fVar17 * fVar55 * fVar43 + fVar53;
        *(float *)(phVar13 + 0x24) = fVar35 * fVar99 * fVar82 + fVar77;
        *(float *)(phVar13 + 0x28) = fVar44 * fVar80 * fVar96 + fVar92;
        *(float *)(phVar13 + 0x2c) = fVar79 * fVar97 + fVar94;
        fVar17 = *(float *)(phVar14 + 0x30);
        fVar35 = *(float *)(phVar14 + 0x34);
        fVar44 = *(float *)(phVar14 + 0x38);
        *(float *)(phVar14 + 0x20) = fVar52 * fVar16 * fVar55 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar54 * fVar45 * fVar99 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar33 * fVar46 * fVar80 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar34 * fVar56 + *(float *)(phVar14 + 0x2c);
        fVar52 = *(float *)(phVar14 + 0x3c) * fVar18;
        fVar16 = *(float *)(phVar13 + 0x30);
        fVar43 = *(float *)(phVar13 + 0x34);
        fVar82 = *(float *)(phVar13 + 0x38);
        auVar98 = *(undefined1 (*) [16])(param_3 + 0xa0);
        fVar18 = *(float *)(phVar13 + 0x3c) * fVar18;
        *(float *)(phVar13 + 0x10) = fVar18 * auVar98._0_4_ + *(float *)(phVar13 + 0x10);
        *(float *)(phVar13 + 0x14) = fVar18 * auVar98._4_4_ + *(float *)(phVar13 + 0x14);
        *(float *)(phVar13 + 0x18) = fVar18 * auVar98._8_4_ + *(float *)(phVar13 + 0x18);
        *(float *)(phVar13 + 0x1c) = fVar18 * auVar98._12_4_ + *(float *)(phVar13 + 0x1c);
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar52 * auVar98._0_4_;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar52 * auVar98._4_4_;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar52 * auVar98._8_4_;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar52 * auVar98._12_4_;
        fVar96 = *(float *)(param_3 + 0xc0);
        fVar97 = *(float *)(param_3 + 0xc4);
        fVar56 = *(float *)(param_3 + 200);
        fVar45 = *(float *)(param_3 + 0xcc);
        auVar76._0_4_ = fVar16 * fVar86 * *(float *)(param_3 + 0xb0) + *(float *)(phVar13 + 0x20);
        auVar76._4_4_ = fVar43 * fVar88 * *(float *)(param_3 + 0xb4) + *(float *)(phVar13 + 0x24);
        auVar76._8_4_ = fVar82 * fVar101 * *(float *)(param_3 + 0xb8) + *(float *)(phVar13 + 0x28);
        auVar76._12_4_ = fVar18 * *(float *)(param_3 + 0xbc) + *(float *)(phVar13 + 0x2c);
        *(float *)(param_5 + 0xc) = *(float *)(param_5 + 0xc) + fVar86;
        *(undefined1 (*) [16])(phVar13 + 0x20) = auVar76;
        *(float *)(phVar14 + 0x20) = fVar17 * fVar86 * fVar96 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar35 * fVar88 * fVar97 + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar44 * fVar101 * fVar56 + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar52 * fVar45 + *(float *)(phVar14 + 0x2c);
      }
      else {
LAB_012e42ac:
        fVar18 = *(float *)(phVar13 + 0x30);
        fVar17 = *(float *)(phVar13 + 0x34);
        fVar35 = *(float *)(phVar13 + 0x38);
        auVar19._0_4_ = fVar45 * fVar81;
        auVar19._4_4_ = fVar45 * fVar78;
        auVar19._8_4_ = fVar45 * fVar87;
        auVar19._12_4_ = fVar45 * fVar89;
        fVar44 = *(float *)(phVar14 + 0x30);
        fVar16 = *(float *)(phVar14 + 0x34);
        fVar56 = *(float *)(phVar14 + 0x38);
        auVar7._4_4_ = fVar95;
        auVar7._0_4_ = fVar95;
        auVar7._8_4_ = fVar95;
        auVar7._12_4_ = fVar95;
        auVar98 = maxps(auVar19,auVar7);
        fVar45 = auVar98._0_4_;
        fVar46 = *(float *)(phVar13 + 0x3c) * auVar98._12_4_;
        fVar53 = *(float *)(phVar14 + 0x3c) * auVar98._12_4_;
        *(float *)(phVar13 + 0x10) = fVar46 * fVar52 + fVar43;
        *(float *)(phVar13 + 0x14) = fVar46 * fVar54 + fVar82;
        *(float *)(phVar13 + 0x18) = fVar46 * fVar33 + fVar96;
        *(float *)(phVar13 + 0x1c) = fVar46 * fVar34 + fVar97;
        *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar53 * fVar52;
        *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar53 * fVar54;
        *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar53 * fVar33;
        *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar53 * fVar34;
        fVar43 = *(float *)(param_3 + 0x90);
        fVar82 = *(float *)(param_3 + 0x94);
        fVar96 = *(float *)(param_3 + 0x98);
        fVar97 = *(float *)(param_3 + 0x9c);
        auVar57._0_4_ = fVar18 * fVar45 * *(float *)(param_3 + 0x80) + *(float *)(phVar13 + 0x20);
        auVar57._4_4_ =
             fVar17 * auVar98._4_4_ * *(float *)(param_3 + 0x84) + *(float *)(phVar13 + 0x24);
        auVar57._8_4_ =
             fVar35 * auVar98._8_4_ * *(float *)(param_3 + 0x88) + *(float *)(phVar13 + 0x28);
        auVar57._12_4_ = fVar46 * *(float *)(param_3 + 0x8c) + *(float *)(phVar13 + 0x2c);
        *(float *)(param_5 + 8) = *(float *)(param_5 + 8) + fVar45;
        *(undefined1 (*) [16])(phVar13 + 0x20) = auVar57;
        *(float *)(phVar14 + 0x20) = fVar43 * fVar44 * fVar45 + *(float *)(phVar14 + 0x20);
        *(float *)(phVar14 + 0x24) = fVar82 * fVar16 * auVar98._4_4_ + *(float *)(phVar14 + 0x24);
        *(float *)(phVar14 + 0x28) = fVar96 * fVar56 * auVar98._8_4_ + *(float *)(phVar14 + 0x28);
        *(float *)(phVar14 + 0x2c) = fVar97 * fVar53 + *(float *)(phVar14 + 0x2c);
      }
      hVar9 = param_3[0xe0];
      param_5 = param_5 + 0x10;
      param_3 = param_3 + 0xe0;
      if (hVar9 == (hkpJacobianSchema)0x1b) goto switchD_012e3e76_caseD_1b;
    }
    else {
      param_5 = param_5 + 8;
      param_3 = (hkpJacobianSchema *)(param_3 + 0x70);
    }
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x1a:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar56 = *(float *)(phVar14 + 0x24);
    fVar34 = *(float *)(phVar14 + 0x28);
LAB_012e491c:
    in_XMM6 = *(undefined1 (*) [16])(phVar13 + 0x10);
    fVar16 = *(float *)(param_3 + 0x2c);
    fVar45 = in_XMM6._0_4_ - *(float *)(phVar14 + 0x10);
    fVar52 = in_XMM6._4_4_ - *(float *)(phVar14 + 0x14);
    fVar53 = in_XMM6._8_4_ - *(float *)(phVar14 + 0x18);
    fVar43 = *(float *)(param_3 + 0xc);
    fVar17 = *(float *)(param_3 + 0x60);
    fVar82 = *(float *)(param_3 + 0x10) * *(float *)(phVar13 + 0x20) +
             fVar18 * *(float *)(param_3 + 0x20) + fVar45 * *(float *)param_3;
    fVar96 = *(float *)(param_3 + 0x14) * *(float *)(phVar13 + 0x24) +
             fVar56 * *(float *)(param_3 + 0x24) + fVar52 * *(float *)(param_3 + 4);
    fVar97 = *(float *)(param_3 + 0x18) * *(float *)(phVar13 + 0x28) +
             fVar34 * *(float *)(param_3 + 0x28) + fVar53 * *(float *)(param_3 + 8);
    fVar35 = *(float *)(param_3 + 100);
    auVar98 = *(undefined1 (*) [16])(param_3 + 0x50);
    fVar44 = auVar98._12_4_;
    fVar54 = fVar43 - (fVar97 + fVar96 + fVar82);
    fVar33 = fVar43 - (fVar97 + fVar96 + fVar82);
    fVar46 = fVar43 - (fVar97 + fVar96 + fVar82);
    fVar43 = fVar43 - (fVar97 + fVar96 + fVar82);
    fVar82 = *(float *)(param_3 + 0x3c);
    fVar18 = *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x40) + fVar18 * auVar98._0_4_ +
             fVar45 * *(float *)(param_3 + 0x30);
    fVar96 = *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x44) + fVar56 * auVar98._4_4_ +
             fVar52 * *(float *)(param_3 + 0x34);
    fVar97 = *(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x48) + fVar34 * auVar98._8_4_ +
             fVar53 * *(float *)(param_3 + 0x38);
    fVar56 = fVar82 - (fVar97 + fVar96 + fVar18);
    fVar45 = fVar82 - (fVar97 + fVar96 + fVar18);
    fVar52 = fVar82 - (fVar97 + fVar96 + fVar18);
    fVar82 = fVar82 - (fVar97 + fVar96 + fVar18);
    fVar18 = fVar16 * fVar54 + fVar56 * fVar17;
    fVar96 = fVar16 * fVar33 + fVar45 * fVar17;
    fVar97 = fVar16 * fVar46 + fVar52 * fVar17;
    fVar16 = fVar16 * fVar43 + fVar82 * fVar17;
    auVar22._0_4_ = fVar44 * fVar56 + fVar54 * fVar17;
    auVar22._4_4_ = fVar44 * fVar45 + fVar33 * fVar17;
    auVar22._8_4_ = fVar44 * fVar52 + fVar46 * fVar17;
    auVar22._12_4_ = fVar44 * fVar82 + fVar43 * fVar17;
    auVar48._0_4_ = fVar18 * fVar18 + auVar22._0_4_ * auVar22._0_4_;
    auVar48._4_4_ = fVar96 * fVar96 + auVar22._4_4_ * auVar22._4_4_;
    auVar48._8_4_ = fVar97 * fVar97 + auVar22._8_4_ * auVar22._8_4_;
    auVar48._12_4_ = fVar16 * fVar16 + auVar22._12_4_ * auVar22._12_4_;
    if (fVar35 * fVar35 < auVar48._0_4_) {
      auVar98 = rsqrtps(auVar98,auVar48);
      fVar17 = auVar98._0_4_;
      fVar44 = auVar98._4_4_;
      fVar43 = auVar98._8_4_;
      fVar82 = auVar98._12_4_;
      fVar17 = fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar48._0_4_ * fVar17 * fVar17) *
               fVar35;
      fVar44 = fVar44 * (float)0x3f000000 * ((float)0x40400000 - auVar48._4_4_ * fVar44 * fVar44) *
               fVar35;
      fVar43 = fVar43 * (float)0x3f000000 * ((float)0x40400000 - auVar48._8_4_ * fVar43 * fVar43) *
               fVar35;
      fVar35 = fVar82 * (float)0x3f000000 * ((float)0x40400000 - auVar48._12_4_ * fVar82 * fVar82) *
               fVar35;
      fVar18 = fVar18 * fVar17;
      fVar96 = fVar96 * fVar44;
      fVar97 = fVar97 * fVar43;
      fVar16 = fVar16 * fVar35;
      *(float *)(param_5 + 8) = fVar17;
      auVar22._0_4_ = auVar22._0_4_ * fVar17;
      auVar22._4_4_ = auVar22._4_4_ * fVar44;
      auVar22._8_4_ = auVar22._8_4_ * fVar43;
      auVar22._12_4_ = auVar22._12_4_ * fVar35;
    }
    else {
      *(float *)(param_5 + 8) = 1.0;
    }
    fVar17 = *(float *)(phVar13 + 0x30);
    fVar35 = *(float *)(phVar13 + 0x34);
    fVar44 = *(float *)(phVar13 + 0x38);
    fVar43 = *(float *)param_3;
    fVar82 = *(float *)(param_3 + 4);
    fVar56 = *(float *)(param_3 + 8);
    fVar45 = *(float *)(param_3 + 0xc);
    fVar88 = *(float *)(phVar13 + 0x3c) * fVar16;
    fVar52 = *(float *)(phVar14 + 0x30);
    fVar54 = *(float *)(phVar14 + 0x34);
    fVar33 = *(float *)(phVar14 + 0x38);
    fVar16 = *(float *)(phVar14 + 0x3c) * fVar16;
    *(float *)(phVar13 + 0x10) = fVar88 * fVar43 + in_XMM6._0_4_;
    *(float *)(phVar13 + 0x14) = fVar88 * fVar82 + in_XMM6._4_4_;
    *(float *)(phVar13 + 0x18) = fVar88 * fVar56 + in_XMM6._8_4_;
    *(float *)(phVar13 + 0x1c) = fVar88 * fVar45 + in_XMM6._12_4_;
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar16 * fVar43;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar16 * fVar82;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar16 * fVar56;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar16 * fVar45;
    fVar43 = *(float *)(param_3 + 0x10);
    fVar82 = *(float *)(param_3 + 0x14);
    fVar56 = *(float *)(param_3 + 0x18);
    fVar45 = *(float *)(param_3 + 0x1c);
    fVar34 = *(float *)(param_3 + 0x20);
    fVar46 = *(float *)(param_3 + 0x24);
    fVar53 = *(float *)(param_3 + 0x28);
    fVar55 = *(float *)(param_3 + 0x2c);
    fVar77 = *(float *)(phVar13 + 0x20);
    fVar99 = *(float *)(phVar13 + 0x24);
    fVar80 = *(float *)(phVar13 + 0x28);
    fVar86 = *(float *)(phVar13 + 0x2c);
    *(float *)param_5 = *(float *)param_5 + fVar18;
    *(float *)(phVar13 + 0x20) = fVar17 * fVar18 * fVar43 + fVar77;
    *(float *)(phVar13 + 0x24) = fVar35 * fVar96 * fVar82 + fVar99;
    *(float *)(phVar13 + 0x28) = fVar44 * fVar97 * fVar56 + fVar80;
    *(float *)(phVar13 + 0x2c) = fVar88 * fVar45 + fVar86;
    fVar17 = *(float *)(phVar14 + 0x30);
    fVar35 = *(float *)(phVar14 + 0x34);
    fVar44 = *(float *)(phVar14 + 0x38);
    *(float *)(phVar14 + 0x20) = fVar52 * fVar18 * fVar34 + *(float *)(phVar14 + 0x20);
    *(float *)(phVar14 + 0x24) = fVar54 * fVar96 * fVar46 + *(float *)(phVar14 + 0x24);
    *(float *)(phVar14 + 0x28) = fVar33 * fVar97 * fVar53 + *(float *)(phVar14 + 0x28);
    *(float *)(phVar14 + 0x2c) = fVar16 * fVar55 + *(float *)(phVar14 + 0x2c);
    fVar45 = auVar22._0_4_;
    fVar52 = *(float *)(phVar14 + 0x3c) * auVar22._12_4_;
    fVar18 = *(float *)(phVar13 + 0x30);
    fVar16 = *(float *)(phVar13 + 0x34);
    fVar43 = *(float *)(phVar13 + 0x38);
    auVar98 = *(undefined1 (*) [16])(param_3 + 0x30);
    fVar54 = *(float *)(phVar13 + 0x3c) * auVar22._12_4_;
    *(float *)(phVar13 + 0x10) = fVar54 * auVar98._0_4_ + *(float *)(phVar13 + 0x10);
    *(float *)(phVar13 + 0x14) = fVar54 * auVar98._4_4_ + *(float *)(phVar13 + 0x14);
    *(float *)(phVar13 + 0x18) = fVar54 * auVar98._8_4_ + *(float *)(phVar13 + 0x18);
    *(float *)(phVar13 + 0x1c) = fVar54 * auVar98._12_4_ + *(float *)(phVar13 + 0x1c);
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar52 * auVar98._0_4_;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar52 * auVar98._4_4_;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar52 * auVar98._8_4_;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar52 * auVar98._12_4_;
    fVar82 = *(float *)(param_3 + 0x50);
    fVar96 = *(float *)(param_3 + 0x54);
    fVar97 = *(float *)(param_3 + 0x58);
    fVar56 = *(float *)(param_3 + 0x5c);
    auVar60._0_4_ = fVar18 * fVar45 * *(float *)(param_3 + 0x40) + *(float *)(phVar13 + 0x20);
    auVar60._4_4_ = fVar16 * auVar22._4_4_ * *(float *)(param_3 + 0x44) + *(float *)(phVar13 + 0x24)
    ;
    auVar60._8_4_ = fVar43 * auVar22._8_4_ * *(float *)(param_3 + 0x48) + *(float *)(phVar13 + 0x28)
    ;
    auVar60._12_4_ = fVar54 * *(float *)(param_3 + 0x4c) + *(float *)(phVar13 + 0x2c);
    *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + fVar45;
    param_5 = param_5 + 0xc;
    *(undefined1 (*) [16])(phVar13 + 0x20) = auVar60;
    *(float *)(phVar14 + 0x20) = fVar17 * fVar45 * fVar82 + *(float *)(phVar14 + 0x20);
    *(float *)(phVar14 + 0x24) = fVar35 * auVar22._4_4_ * fVar96 + *(float *)(phVar14 + 0x24);
    *(float *)(phVar14 + 0x28) = fVar44 * auVar22._8_4_ * fVar97 + *(float *)(phVar14 + 0x28);
    *(float *)(phVar14 + 0x2c) = fVar52 * fVar56 + *(float *)(phVar14 + 0x2c);
    hVar9 = param_3[0x70];
    goto joined_r0x012e417c;
  case (hkpJacobianSchema)0x1b:
switchD_012e3e76_caseD_1b:
    fVar18 = *(float *)(phVar14 + 0x20);
    fVar56 = *(float *)(phVar14 + 0x24);
    fVar34 = *(float *)(phVar14 + 0x28);
LAB_012e434c:
    fVar35 = *(float *)(phVar13 + 0x10);
    fVar44 = *(float *)(phVar13 + 0x14);
    fVar16 = *(float *)(phVar13 + 0x18);
    fVar43 = *(float *)(phVar13 + 0x1c);
    fVar17 = *(float *)(phVar13 + 0x20);
    fVar82 = *(float *)(phVar13 + 0x24);
    fVar96 = *(float *)(phVar13 + 0x28);
    fVar97 = *(float *)(param_3 + 0x2c);
    fVar55 = fVar35 - *(float *)(phVar14 + 0x10);
    fVar77 = fVar44 - *(float *)(phVar14 + 0x14);
    fVar99 = fVar16 - *(float *)(phVar14 + 0x18);
    fVar45 = *(float *)(param_3 + 0xc);
    fVar52 = *(float *)(param_3 + 0x5c);
    fVar33 = *(float *)(param_3 + 0x10) * fVar17 + fVar18 * *(float *)(param_3 + 0x20) +
             fVar55 * *(float *)param_3;
    fVar46 = *(float *)(param_3 + 0x14) * fVar82 + fVar56 * *(float *)(param_3 + 0x24) +
             fVar77 * *(float *)(param_3 + 4);
    fVar53 = *(float *)(param_3 + 0x18) * fVar96 + fVar34 * *(float *)(param_3 + 0x28) +
             fVar99 * *(float *)(param_3 + 8);
    fVar54 = *(float *)(param_3 + 0x3c);
    fVar101 = fVar45 - (fVar53 + fVar46 + fVar33);
    fVar92 = fVar45 - (fVar53 + fVar46 + fVar33);
    fVar94 = fVar45 - (fVar53 + fVar46 + fVar33);
    fVar45 = fVar45 - (fVar53 + fVar46 + fVar33);
    fVar46 = *(float *)(param_3 + 0x40) * fVar17 + fVar18 * *(float *)(param_3 + 0x50) +
             fVar55 * *(float *)(param_3 + 0x30);
    fVar53 = *(float *)(param_3 + 0x44) * fVar82 + fVar56 * *(float *)(param_3 + 0x54) +
             fVar77 * *(float *)(param_3 + 0x34);
    fVar55 = *(float *)(param_3 + 0x48) * fVar96 + fVar34 * *(float *)(param_3 + 0x58) +
             fVar99 * *(float *)(param_3 + 0x38);
    fVar33 = *(float *)(param_3 + 0x7c);
    fVar80 = fVar54 - (fVar55 + fVar53 + fVar46);
    fVar86 = fVar54 - (fVar55 + fVar53 + fVar46);
    fVar88 = fVar54 - (fVar55 + fVar53 + fVar46);
    fVar54 = fVar54 - (fVar55 + fVar53 + fVar46);
    fVar46 = *(float *)(param_3 + 0x6c);
    fVar53 = fVar17 * *(float *)(param_3 + 0x60) + fVar18 * *(float *)(param_3 + 0x70);
    fVar82 = fVar82 * *(float *)(param_3 + 100) + fVar56 * *(float *)(param_3 + 0x74);
    fVar96 = fVar96 * *(float *)(param_3 + 0x68) + fVar34 * *(float *)(param_3 + 0x78);
    fVar18 = *(float *)(param_3 + 0x84);
    fVar17 = *(float *)(param_3 + 0x80);
    fVar55 = (fVar33 - (fVar96 + fVar82 + fVar53)) * fVar46;
    fVar77 = (fVar33 - (fVar96 + fVar82 + fVar53)) * fVar46;
    fVar99 = (fVar33 - (fVar96 + fVar82 + fVar53)) * fVar46;
    fVar46 = (fVar33 - (fVar96 + fVar82 + fVar53)) * fVar46;
    fVar56 = fVar97 * fVar101 + fVar80 * fVar17;
    fVar33 = fVar97 * fVar92 + fVar86 * fVar17;
    fVar34 = fVar97 * fVar94 + fVar88 * fVar17;
    fVar53 = fVar97 * fVar45 + fVar54 * fVar17;
    fVar82 = fVar52 * fVar80 + fVar101 * fVar17;
    fVar96 = fVar52 * fVar86 + fVar92 * fVar17;
    fVar97 = fVar52 * fVar88 + fVar94 * fVar17;
    fVar17 = fVar52 * fVar54 + fVar45 * fVar17;
    auVar90._0_4_ = fVar82 * fVar82;
    auVar90._4_4_ = fVar96 * fVar96;
    auVar90._8_4_ = fVar97 * fVar97;
    auVar90._12_4_ = fVar17 * fVar17;
    auVar47._0_4_ = fVar56 * fVar56 + auVar90._0_4_ + fVar55 * fVar55;
    auVar47._4_4_ = fVar33 * fVar33 + auVar90._4_4_ + fVar77 * fVar77;
    auVar47._8_4_ = fVar34 * fVar34 + auVar90._8_4_ + fVar99 * fVar99;
    auVar47._12_4_ = fVar53 * fVar53 + auVar90._12_4_ + fVar46 * fVar46;
    if (fVar18 * fVar18 < auVar47._0_4_) {
      auVar98 = rsqrtps(auVar90,auVar47);
      fVar45 = auVar98._0_4_;
      fVar52 = auVar98._4_4_;
      fVar54 = auVar98._8_4_;
      fVar80 = auVar98._12_4_;
      fVar45 = fVar45 * (float)0x3f000000 * ((float)0x40400000 - auVar47._0_4_ * fVar45 * fVar45) *
               fVar18;
      fVar52 = fVar52 * (float)0x3f000000 * ((float)0x40400000 - auVar47._4_4_ * fVar52 * fVar52) *
               fVar18;
      fVar54 = fVar54 * (float)0x3f000000 * ((float)0x40400000 - auVar47._8_4_ * fVar54 * fVar54) *
               fVar18;
      fVar18 = fVar80 * (float)0x3f000000 * ((float)0x40400000 - auVar47._12_4_ * fVar80 * fVar80) *
               fVar18;
      fVar56 = fVar56 * fVar45;
      fVar33 = fVar33 * fVar52;
      fVar34 = fVar34 * fVar54;
      fVar53 = fVar53 * fVar18;
      *(float *)(param_5 + 0xc) = fVar45;
      fVar82 = fVar82 * fVar45;
      fVar96 = fVar96 * fVar52;
      fVar97 = fVar97 * fVar54;
      fVar17 = fVar17 * fVar18;
      fVar55 = fVar55 * fVar45;
      fVar77 = fVar77 * fVar52;
      fVar99 = fVar99 * fVar54;
      fVar46 = fVar46 * fVar18;
    }
    else {
      *(float *)(param_5 + 0xc) = 1.0;
    }
    fVar86 = *(float *)(phVar13 + 0x30);
    fVar88 = *(float *)(phVar13 + 0x34);
    fVar101 = *(float *)(phVar13 + 0x38);
    fVar18 = *(float *)(param_3 + 0x88);
    fVar95 = *(float *)(phVar13 + 0x3c) * fVar53;
    fVar45 = *(float *)param_3;
    fVar52 = *(float *)(param_3 + 4);
    fVar54 = *(float *)(param_3 + 8);
    fVar80 = *(float *)(param_3 + 0xc);
    fVar92 = *(float *)(phVar14 + 0x30);
    fVar94 = *(float *)(phVar14 + 0x34);
    fVar79 = *(float *)(phVar14 + 0x38);
    fVar55 = fVar18 * fVar55;
    fVar53 = *(float *)(phVar14 + 0x3c) * fVar53;
    *(float *)(phVar13 + 0x10) = fVar95 * fVar45 + fVar35;
    *(float *)(phVar13 + 0x14) = fVar95 * fVar52 + fVar44;
    *(float *)(phVar13 + 0x18) = fVar95 * fVar54 + fVar16;
    *(float *)(phVar13 + 0x1c) = fVar95 * fVar80 + fVar43;
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar53 * fVar45;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar53 * fVar52;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar53 * fVar54;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar53 * fVar80;
    fVar35 = *(float *)(param_3 + 0x10);
    fVar44 = *(float *)(param_3 + 0x14);
    fVar16 = *(float *)(param_3 + 0x18);
    fVar43 = *(float *)(param_3 + 0x1c);
    fVar45 = *(float *)(param_3 + 0x20);
    fVar52 = *(float *)(param_3 + 0x24);
    fVar54 = *(float *)(param_3 + 0x28);
    fVar80 = *(float *)(param_3 + 0x2c);
    fVar81 = *(float *)(phVar13 + 0x20);
    fVar78 = *(float *)(phVar13 + 0x24);
    fVar87 = *(float *)(phVar13 + 0x28);
    fVar89 = *(float *)(phVar13 + 0x2c);
    *(float *)param_5 = *(float *)param_5 + fVar56;
    *(float *)(phVar13 + 0x20) = fVar86 * fVar56 * fVar35 + fVar81;
    *(float *)(phVar13 + 0x24) = fVar88 * fVar33 * fVar44 + fVar78;
    *(float *)(phVar13 + 0x28) = fVar101 * fVar34 * fVar16 + fVar87;
    *(float *)(phVar13 + 0x2c) = fVar95 * fVar43 + fVar89;
    fVar44 = *(float *)(phVar14 + 0x30);
    fVar16 = *(float *)(phVar14 + 0x34);
    fVar43 = *(float *)(phVar14 + 0x38);
    *(float *)(phVar14 + 0x20) = fVar92 * fVar56 * fVar45 + *(float *)(phVar14 + 0x20);
    *(float *)(phVar14 + 0x24) = fVar94 * fVar33 * fVar52 + *(float *)(phVar14 + 0x24);
    *(float *)(phVar14 + 0x28) = fVar79 * fVar34 * fVar54 + *(float *)(phVar14 + 0x28);
    *(float *)(phVar14 + 0x2c) = fVar53 * fVar80 + *(float *)(phVar14 + 0x2c);
    fVar78 = *(float *)(phVar14 + 0x3c) * fVar17;
    fVar56 = *(float *)(phVar13 + 0x30);
    fVar45 = *(float *)(phVar13 + 0x34);
    fVar52 = *(float *)(phVar13 + 0x38);
    in_XMM6 = *(undefined1 (*) [16])(param_3 + 0x30);
    fVar17 = *(float *)(phVar13 + 0x3c) * fVar17;
    *(float *)(phVar13 + 0x10) = fVar17 * in_XMM6._0_4_ + *(float *)(phVar13 + 0x10);
    *(float *)(phVar13 + 0x14) = fVar17 * in_XMM6._4_4_ + *(float *)(phVar13 + 0x14);
    *(float *)(phVar13 + 0x18) = fVar17 * in_XMM6._8_4_ + *(float *)(phVar13 + 0x18);
    *(float *)(phVar13 + 0x1c) = fVar17 * in_XMM6._12_4_ + *(float *)(phVar13 + 0x1c);
    fVar35 = *(float *)(param_5 + 8);
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar78 * in_XMM6._0_4_;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar78 * in_XMM6._4_4_;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar78 * in_XMM6._8_4_;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar78 * in_XMM6._12_4_;
    fVar54 = *(float *)(param_3 + 0x40);
    fVar33 = *(float *)(param_3 + 0x44);
    fVar34 = *(float *)(param_3 + 0x48);
    fVar53 = *(float *)(param_3 + 0x4c);
    fVar80 = *(float *)(param_3 + 0x50);
    fVar86 = *(float *)(param_3 + 0x54);
    fVar88 = *(float *)(param_3 + 0x58);
    fVar101 = *(float *)(param_3 + 0x5c);
    fVar92 = *(float *)(phVar13 + 0x20);
    fVar94 = *(float *)(phVar13 + 0x24);
    fVar79 = *(float *)(phVar13 + 0x28);
    fVar81 = *(float *)(phVar13 + 0x2c);
    *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + fVar82;
    *(float *)(phVar13 + 0x20) = fVar56 * fVar82 * fVar54 + fVar92;
    *(float *)(phVar13 + 0x24) = fVar45 * fVar96 * fVar33 + fVar94;
    *(float *)(phVar13 + 0x28) = fVar52 * fVar97 * fVar34 + fVar79;
    *(float *)(phVar13 + 0x2c) = fVar17 * fVar53 + fVar81;
    auVar58._0_4_ = fVar44 * fVar82 * fVar80 + *(float *)(phVar14 + 0x20);
    auVar58._4_4_ = fVar16 * fVar96 * fVar86 + *(float *)(phVar14 + 0x24);
    auVar58._8_4_ = fVar43 * fVar97 * fVar88 + *(float *)(phVar14 + 0x28);
    auVar58._12_4_ = fVar78 * fVar101 + *(float *)(phVar14 + 0x2c);
    *(undefined1 (*) [16])(phVar14 + 0x20) = auVar58;
    fVar17 = *(float *)(param_3 + 100);
    fVar44 = *(float *)(param_3 + 0x68);
    fVar16 = *(float *)(param_3 + 0x6c);
    auVar20._0_4_ = *(float *)(phVar14 + 0x30) * fVar55 * *(float *)(param_3 + 0x70) + auVar58._0_4_
    ;
    auVar20._4_4_ =
         *(float *)(phVar14 + 0x34) * fVar18 * fVar77 * *(float *)(param_3 + 0x74) + auVar58._4_4_;
    auVar20._8_4_ =
         *(float *)(phVar14 + 0x38) * fVar18 * fVar99 * *(float *)(param_3 + 0x78) + auVar58._8_4_;
    auVar20._12_4_ =
         *(float *)(phVar14 + 0x3c) * fVar18 * fVar46 * *(float *)(param_3 + 0x7c) + auVar58._12_4_;
    *(float *)(phVar13 + 0x20) =
         *(float *)(phVar13 + 0x30) * fVar55 * *(float *)(param_3 + 0x60) +
         *(float *)(phVar13 + 0x20);
    *(float *)(phVar13 + 0x24) =
         *(float *)(phVar13 + 0x34) * fVar18 * fVar77 * fVar17 + *(float *)(phVar13 + 0x24);
    *(float *)(phVar13 + 0x28) =
         *(float *)(phVar13 + 0x38) * fVar18 * fVar99 * fVar44 + *(float *)(phVar13 + 0x28);
    *(float *)(phVar13 + 0x2c) =
         *(float *)(phVar13 + 0x3c) * fVar18 * fVar46 * fVar16 + *(float *)(phVar13 + 0x2c);
    *(float *)(param_5 + 8) = fVar35 + fVar55;
    param_5 = param_5 + 0x10;
    *(undefined1 (*) [16])(phVar14 + 0x20) = auVar20;
    hVar9 = param_3[0xa0];
    param_3 = param_3 + 0xa0;
joined_r0x012e417c:
    if (hVar9 == (hkpJacobianSchema)0x1) goto switchD_012e3e76_caseD_1;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x1c:
    fVar17 = *(float *)(phVar13 + 0x20);
    fVar35 = *(float *)(phVar13 + 0x24);
    fVar44 = *(float *)(phVar13 + 0x28);
    fVar16 = *(float *)(phVar13 + 0x2c);
    fVar43 = *(float *)(phVar14 + 0x20);
    fVar82 = *(float *)(phVar14 + 0x24);
    fVar96 = *(float *)(phVar14 + 0x28);
    fVar97 = *(float *)(phVar14 + 0x2c);
    fVar56 = *(float *)(param_3 + 0xc);
    fVar18 = *(float *)(param_3 + 0x1c);
    fVar54 = fVar17 * *(float *)param_3 + fVar43 * *(float *)(param_3 + 0x10);
    fVar33 = fVar35 * *(float *)(param_3 + 4) + fVar82 * *(float *)(param_3 + 0x14);
    fVar34 = fVar44 * *(float *)(param_3 + 8) + fVar96 * *(float *)(param_3 + 0x18);
    fVar45 = *(float *)(param_3 + 0x2c);
    fVar52 = *(float *)(param_3 + 0x3c);
    fVar46 = (fVar18 - (fVar34 + fVar33 + fVar54)) * fVar56;
    fVar53 = (fVar18 - (fVar34 + fVar33 + fVar54)) * fVar56;
    fVar55 = (fVar18 - (fVar34 + fVar33 + fVar54)) * fVar56;
    fVar56 = (fVar18 - (fVar34 + fVar33 + fVar54)) * fVar56;
    fVar54 = fVar17 * *(float *)(param_3 + 0x20) + fVar43 * *(float *)(param_3 + 0x30);
    fVar33 = fVar35 * *(float *)(param_3 + 0x24) + fVar82 * *(float *)(param_3 + 0x34);
    fVar34 = fVar44 * *(float *)(param_3 + 0x28) + fVar96 * *(float *)(param_3 + 0x38);
    fVar18 = *(float *)(param_3 + 0x40);
    auVar21._0_4_ = (fVar52 - (fVar34 + fVar33 + fVar54)) * fVar45;
    auVar21._4_4_ = (fVar52 - (fVar34 + fVar33 + fVar54)) * fVar45;
    auVar21._8_4_ = (fVar52 - (fVar34 + fVar33 + fVar54)) * fVar45;
    auVar21._12_4_ = (fVar52 - (fVar34 + fVar33 + fVar54)) * fVar45;
    auVar100._0_4_ = fVar18 * fVar18;
    auVar100._4_4_ = fVar18 * fVar18;
    auVar100._8_4_ = fVar18 * fVar18;
    auVar100._12_4_ = fVar18 * fVar18;
    auVar36._0_4_ = fVar46 * fVar46 + auVar21._0_4_ * auVar21._0_4_;
    auVar36._4_4_ = fVar53 * fVar53 + auVar21._4_4_ * auVar21._4_4_;
    auVar36._8_4_ = fVar55 * fVar55 + auVar21._8_4_ * auVar21._8_4_;
    auVar36._12_4_ = fVar56 * fVar56 + auVar21._12_4_ * auVar21._12_4_;
    if (auVar100._0_4_ < auVar36._0_4_) {
      auVar98 = rsqrtps(auVar100,auVar36);
      fVar45 = auVar98._0_4_;
      fVar52 = auVar98._4_4_;
      fVar54 = auVar98._8_4_;
      fVar33 = auVar98._12_4_;
      fVar45 = (float)(~-(uint)(auVar36._0_4_ <= 0.0) &
                      (uint)(fVar45 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar36._0_4_ * fVar45 * fVar45))) * fVar18;
      fVar52 = (float)(~-(uint)(auVar36._4_4_ <= 0.0) &
                      (uint)(fVar52 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar36._4_4_ * fVar52 * fVar52))) * fVar18;
      fVar54 = (float)(~-(uint)(auVar36._8_4_ <= 0.0) &
                      (uint)(fVar54 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar36._8_4_ * fVar54 * fVar54))) * fVar18;
      fVar18 = (float)(~-(uint)(auVar36._12_4_ <= 0.0) &
                      (uint)(fVar33 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar36._12_4_ * fVar33 * fVar33))) * fVar18;
      fVar46 = fVar46 * fVar45;
      fVar53 = fVar53 * fVar52;
      fVar55 = fVar55 * fVar54;
      fVar56 = fVar56 * fVar18;
      *(float *)(param_5 + 8) = fVar45;
      auVar21._0_4_ = auVar21._0_4_ * fVar45;
      auVar21._4_4_ = auVar21._4_4_ * fVar52;
      auVar21._8_4_ = auVar21._8_4_ * fVar54;
      auVar21._12_4_ = auVar21._12_4_ * fVar18;
    }
    else {
      *(undefined4 *)(param_5 + 8) = 0x3f800000;
    }
    fVar45 = *(float *)(phVar13 + 0x30);
    fVar52 = *(float *)(phVar13 + 0x34);
    fVar54 = *(float *)(phVar13 + 0x38);
    fVar33 = *(float *)(phVar13 + 0x3c);
    fVar34 = *(float *)(phVar14 + 0x30);
    fVar77 = *(float *)(phVar14 + 0x34);
    fVar99 = *(float *)(phVar14 + 0x38);
    fVar80 = *(float *)(phVar14 + 0x3c);
    fVar78 = auVar21._0_4_;
    fVar18 = *(float *)param_3;
    fVar86 = *(float *)(param_3 + 4);
    fVar88 = *(float *)(param_3 + 8);
    fVar101 = *(float *)(param_3 + 0xc);
    fVar92 = *(float *)(param_3 + 0x10);
    fVar94 = *(float *)(param_3 + 0x14);
    fVar79 = *(float *)(param_3 + 0x18);
    fVar81 = *(float *)(param_3 + 0x1c);
    *(float *)param_5 = *(float *)param_5 + fVar46;
    fVar17 = fVar46 * fVar45 * fVar18 + fVar17;
    fVar35 = fVar53 * fVar52 * fVar86 + fVar35;
    fVar44 = fVar55 * fVar54 * fVar88 + fVar44;
    fVar16 = fVar56 * fVar33 * fVar101 + fVar16;
    auVar59._0_4_ = fVar46 * fVar34 * fVar92 + fVar43;
    auVar59._4_4_ = fVar53 * fVar77 * fVar94 + fVar82;
    auVar59._8_4_ = fVar55 * fVar99 * fVar79 + fVar96;
    auVar59._12_4_ = fVar56 * fVar80 * fVar81 + fVar97;
    fVar18 = *(float *)(param_5 + 4);
    *(float *)(phVar13 + 0x20) = fVar17;
    *(float *)(phVar13 + 0x24) = fVar35;
    *(float *)(phVar13 + 0x28) = fVar44;
    *(float *)(phVar13 + 0x2c) = fVar16;
    in_XMM6._4_4_ = fVar18;
    in_XMM6._0_4_ = fVar18;
    in_XMM6._8_4_ = fVar18;
    in_XMM6._12_4_ = fVar18;
    *(undefined1 (*) [16])(phVar14 + 0x20) = auVar59;
    fVar43 = *(float *)(param_3 + 0x20);
    fVar82 = *(float *)(param_3 + 0x24);
    fVar96 = *(float *)(param_3 + 0x28);
    fVar97 = *(float *)(param_3 + 0x2c);
    fVar56 = *(float *)(param_3 + 0x30);
    fVar46 = *(float *)(param_3 + 0x34);
    fVar53 = *(float *)(param_3 + 0x38);
    fVar55 = *(float *)(param_3 + 0x3c);
    *(float *)(param_5 + 4) = fVar18 + fVar78;
    fVar18 = fVar34 * fVar78 * fVar56 + auVar59._0_4_;
    fVar56 = fVar77 * auVar21._4_4_ * fVar46 + auVar59._4_4_;
    fVar34 = fVar99 * auVar21._8_4_ * fVar53 + auVar59._8_4_;
    *(float *)(phVar13 + 0x20) = fVar78 * fVar45 * fVar43 + fVar17;
    *(float *)(phVar13 + 0x24) = auVar21._4_4_ * fVar52 * fVar82 + fVar35;
    *(float *)(phVar13 + 0x28) = auVar21._8_4_ * fVar54 * fVar96 + fVar44;
    *(float *)(phVar13 + 0x2c) = auVar21._12_4_ * fVar33 * fVar97 + fVar16;
    *(float *)(phVar14 + 0x20) = fVar18;
    *(float *)(phVar14 + 0x24) = fVar56;
    *(float *)(phVar14 + 0x28) = fVar34;
    *(float *)(phVar14 + 0x2c) = fVar80 * auVar21._12_4_ * fVar55 + auVar59._12_4_;
    param_5 = param_5 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps
                                     [(byte)*(hkpJacobianPoweredChainSchema *)param_3] * 4;
    hVar9 = param_3[0x60];
    param_3 = param_3 + 0x60;
    if (hVar9 == (hkpJacobianSchema)0x1b) goto LAB_012e434c;
    if (hVar9 == (hkpJacobianSchema)0x1a) goto LAB_012e491c;
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x1d:
    uVar10 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(phVar13 + 0x30) = *(undefined8 *)param_3;
    *(undefined8 *)(phVar13 + 0x38) = uVar10;
    *(undefined1 (*) [16])(phVar14 + 0x30) = *(undefined1 (*) [16])(param_3 + 0x10);
    phVar13[0x30] = (hkpVelocityAccumulator)0x0;
    hVar9 = param_3[0x20];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x20);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x1e:
    fVar16 = (float)*(int *)param_2;
    fVar18 = *(float *)(param_1 + 0x30);
    fVar17 = *(float *)(param_3 + 4);
    fVar35 = *(float *)(param_3 + 8);
    fVar44 = *(float *)(param_3 + 0xc);
    uVar11 = ((ulong)phVar13 ^ (ulong)phVar14) & (long)-*(int *)(param_3 + 0x10) ^ (ulong)phVar13;
    fVar43 = fVar16 * fVar18 * *(float *)param_3;
    fVar82 = fVar16 * fVar18 * fVar17;
    fVar96 = fVar16 * fVar18 * fVar35;
    fVar18 = fVar16 * fVar18 * fVar44;
    auVar25._0_4_ = fVar43 + *(float *)(uVar11 + 0x40);
    auVar25._4_4_ = fVar82 + *(float *)(uVar11 + 0x44);
    auVar25._8_4_ = fVar96 + *(float *)(uVar11 + 0x48);
    auVar25._12_4_ = fVar18 + *(float *)(uVar11 + 0x4c);
    *(float *)(uVar11 + 0x10) = *(float *)param_3 + *(float *)(uVar11 + 0x10) + fVar43;
    *(float *)(uVar11 + 0x14) = fVar17 + *(float *)(uVar11 + 0x14) + fVar82;
    *(float *)(uVar11 + 0x18) = fVar35 + *(float *)(uVar11 + 0x18) + fVar96;
    *(float *)(uVar11 + 0x1c) = fVar44 + *(float *)(uVar11 + 0x1c) + fVar18;
    *(undefined1 (*) [16])(uVar11 + 0x40) = auVar25;
    hVar9 = param_3[0x20];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x20);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x1f:
    fVar16 = *(float *)(phVar13 + 0x20);
    fVar43 = *(float *)(phVar13 + 0x24);
    fVar82 = *(float *)(phVar13 + 0x28);
    fVar96 = *(float *)param_3;
    fVar97 = *(float *)(param_3 + 4);
    fVar56 = *(float *)(param_3 + 8);
    fVar45 = *(float *)(param_3 + 0xc);
    fVar52 = *(float *)(param_3 + 0x10);
    fVar54 = *(float *)(param_3 + 0x14);
    fVar33 = *(float *)(param_3 + 0x18);
    fVar34 = *(float *)(param_3 + 0x1c);
    fVar46 = *(float *)(param_3 + 0x20);
    fVar53 = *(float *)(param_3 + 0x24);
    fVar55 = *(float *)(param_3 + 0x28);
    fVar77 = *(float *)(param_3 + 0x2c);
    fVar18 = *(float *)(param_3 + 0x30);
    fVar17 = *(float *)(param_3 + 0x34);
    fVar35 = *(float *)(param_3 + 0x38);
    fVar44 = *(float *)(param_3 + 0x3c);
    fVar99 = *(float *)(param_3 + 0x40);
    fVar80 = *(float *)(param_3 + 0x44);
    fVar86 = *(float *)(param_3 + 0x48);
    fVar88 = *(float *)(param_3 + 0x4c);
    in_XMM6 = *(undefined1 (*) [16])(param_3 + 0x50);
    fVar101 = *(float *)(phVar14 + 0x20);
    fVar92 = *(float *)(phVar14 + 0x24);
    fVar94 = *(float *)(phVar14 + 0x28);
    auVar63._0_4_ = fVar16 * fVar96 + fVar43 * fVar52 + fVar82 * fVar46 + *(float *)(phVar13 + 0x10)
    ;
    auVar63._4_4_ = fVar16 * fVar97 + fVar43 * fVar54 + fVar82 * fVar53 + *(float *)(phVar13 + 0x14)
    ;
    auVar63._8_4_ = fVar16 * fVar56 + fVar43 * fVar33 + fVar82 * fVar55 + *(float *)(phVar13 + 0x18)
    ;
    auVar63._12_4_ =
         fVar16 * fVar45 + fVar43 * fVar34 + fVar82 * fVar77 + *(float *)(phVar13 + 0x1c);
    fVar16 = *(float *)(phVar13 + 0x50);
    fVar43 = *(float *)(phVar13 + 0x54);
    fVar82 = *(float *)(phVar13 + 0x58);
    fVar79 = *(float *)(phVar14 + 0x50);
    fVar81 = *(float *)(phVar14 + 0x54);
    fVar78 = *(float *)(phVar14 + 0x58);
    *(undefined1 (*) [16])(phVar13 + 0x10) = auVar63;
    *(float *)(phVar13 + 0x40) =
         fVar16 * fVar96 + fVar43 * fVar52 + fVar82 * fVar46 + *(float *)(phVar13 + 0x40);
    *(float *)(phVar13 + 0x44) =
         fVar16 * fVar97 + fVar43 * fVar54 + fVar82 * fVar53 + *(float *)(phVar13 + 0x44);
    *(float *)(phVar13 + 0x48) =
         fVar16 * fVar56 + fVar43 * fVar33 + fVar82 * fVar55 + *(float *)(phVar13 + 0x48);
    *(float *)(phVar13 + 0x4c) =
         fVar16 * fVar45 + fVar43 * fVar34 + fVar82 * fVar77 + *(float *)(phVar13 + 0x4c);
    *(float *)(phVar14 + 0x10) =
         fVar101 * fVar18 + fVar92 * fVar99 + fVar94 * in_XMM6._0_4_ + *(float *)(phVar14 + 0x10);
    *(float *)(phVar14 + 0x14) =
         fVar101 * fVar17 + fVar92 * fVar80 + fVar94 * in_XMM6._4_4_ + *(float *)(phVar14 + 0x14);
    *(float *)(phVar14 + 0x18) =
         fVar101 * fVar35 + fVar92 * fVar86 + fVar94 * in_XMM6._8_4_ + *(float *)(phVar14 + 0x18);
    *(float *)(phVar14 + 0x1c) =
         fVar101 * fVar44 + fVar92 * fVar88 + fVar94 * in_XMM6._12_4_ + *(float *)(phVar14 + 0x1c);
    auVar24._0_4_ =
         fVar79 * fVar18 + fVar81 * fVar99 + fVar78 * in_XMM6._0_4_ + *(float *)(phVar14 + 0x40);
    auVar24._4_4_ =
         fVar79 * fVar17 + fVar81 * fVar80 + fVar78 * in_XMM6._4_4_ + *(float *)(phVar14 + 0x44);
    auVar24._8_4_ =
         fVar79 * fVar35 + fVar81 * fVar86 + fVar78 * in_XMM6._8_4_ + *(float *)(phVar14 + 0x48);
    auVar24._12_4_ =
         fVar79 * fVar44 + fVar81 * fVar88 + fVar78 * in_XMM6._12_4_ + *(float *)(phVar14 + 0x4c);
    *(undefined1 (*) [16])(phVar14 + 0x40) = auVar24;
    hVar9 = param_3[0x60];
    param_3 = (hkpJacobianSchema *)(param_3 + 0x60);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x20:
    fVar18 = *(float *)(param_1 + 0x124);
    fVar17 = *(float *)(param_1 + 0x40) - g_vectorfConstants._48_4_;
    fVar35 = *(float *)(param_1 + 0x44) - g_vectorfConstants._52_4_;
    fVar44 = *(float *)(param_1 + 0x48) - g_vectorfConstants._56_4_;
    fVar43 = fVar18 * g_vectorfConstants._48_4_;
    fVar82 = fVar18 * g_vectorfConstants._52_4_;
    fVar18 = fVar18 * g_vectorfConstants._56_4_;
    ahStack_188[0] = (hkSimdFloat32)g_vectorfConstants[0x30];
    ahStack_188[1] = (hkSimdFloat32)g_vectorfConstants[0x31];
    ahStack_188[2] = (hkSimdFloat32)g_vectorfConstants[0x32];
    ahStack_188[3] = (hkSimdFloat32)g_vectorfConstants[0x33];
    ahStack_188[4] = (hkSimdFloat32)g_vectorfConstants[0x34];
    ahStack_188[5] = (hkSimdFloat32)g_vectorfConstants[0x35];
    ahStack_188[6] = (hkSimdFloat32)g_vectorfConstants[0x36];
    ahStack_188[7] = (hkSimdFloat32)g_vectorfConstants[0x37];
    ahStack_188[8] = (hkSimdFloat32)g_vectorfConstants[0x38];
    ahStack_188[9] = (hkSimdFloat32)g_vectorfConstants[0x39];
    ahStack_188[10] = (hkSimdFloat32)g_vectorfConstants[0x3a];
    ahStack_188[0xb] = (hkSimdFloat32)g_vectorfConstants[0x3b];
    ahStack_188[0xc] = (hkSimdFloat32)g_vectorfConstants[0x3c];
    ahStack_188[0xd] = (hkSimdFloat32)g_vectorfConstants[0x3d];
    ahStack_188[0xe] = (hkSimdFloat32)g_vectorfConstants[0x3e];
    ahStack_188[0xf] = (hkSimdFloat32)g_vectorfConstants[0x3f];
    fVar96 = (*(float *)(phVar13 + 0x50) * fVar17 + *(float *)(phVar13 + 0x20)) * fVar43;
    fVar97 = (*(float *)(phVar13 + 0x54) * fVar35 + *(float *)(phVar13 + 0x24)) * fVar82;
    fVar56 = (*(float *)(phVar13 + 0x58) * fVar44 + *(float *)(phVar13 + 0x28)) * fVar18;
    fVar43 = (fVar17 * *(float *)(phVar14 + 0x50) + *(float *)(phVar14 + 0x20)) * fVar43;
    fVar82 = (fVar35 * *(float *)(phVar14 + 0x54) + *(float *)(phVar14 + 0x24)) * fVar82;
    fVar18 = (fVar44 * *(float *)(phVar14 + 0x58) + *(float *)(phVar14 + 0x28)) * fVar18;
    fVar17 = *(float *)(phVar13 + 0x60);
    fVar35 = *(float *)(phVar13 + 100);
    fVar44 = *(float *)(phVar13 + 0x68);
    fVar16 = *(float *)(phVar13 + 0x6c);
    fStack_1a8 = ((fVar44 * fVar97 - fVar56 * fVar35) + fVar16 * fVar96) -
                 fVar17 * (float)0x40000000;
    fStack_1a4 = ((fVar17 * fVar56 - fVar96 * fVar44) + fVar16 * fVar97) -
                 fVar35 * (float)0x40000000;
    fStack_1a0 = ((fVar35 * fVar96 - fVar97 * fVar17) + fVar16 * fVar56) -
                 fVar44 * (float)0x40000000;
    fStack_19c = fVar96 * fVar17 + fVar56 * fVar44 + fVar97 * fVar35 + fVar16 * (float)0x40000000;
    fVar17 = *(float *)(phVar14 + 0x60);
    fVar35 = *(float *)(phVar14 + 100);
    fVar44 = *(float *)(phVar14 + 0x68);
    fVar16 = *(float *)(phVar14 + 0x6c);
    fStack_198 = ((fVar44 * fVar82 - fVar18 * fVar35) + fVar16 * fVar43) -
                 fVar17 * (float)0x40000000;
    fStack_194 = ((fVar17 * fVar18 - fVar43 * fVar44) + fVar16 * fVar82) -
                 fVar35 * (float)0x40000000;
    fStack_190 = ((fVar35 * fVar43 - fVar82 * fVar17) + fVar16 * fVar18) -
                 fVar44 * (float)0x40000000;
    fStack_18c = fVar43 * fVar17 + fVar18 * fVar44 + fVar82 * fVar35 + fVar16 * (float)0x40000000;
    fVar18 = fStack_1a0 * fStack_1a0 + fStack_1a8 * fStack_1a8;
    fVar17 = fStack_19c * fStack_19c + fStack_1a4 * fStack_1a4;
    fVar35 = fStack_1a8 * fStack_1a8 + fStack_1a0 * fStack_1a0;
    fVar44 = fStack_1a4 * fStack_1a4 + fStack_19c * fStack_19c;
    auVar62._0_4_ = fVar17 + fVar18;
    auVar62._4_4_ = fVar18 + fVar17;
    auVar62._8_4_ = fVar44 + fVar35;
    auVar62._12_4_ = fVar35 + fVar44;
    auVar98 = rsqrtps(in_XMM6,auVar62);
    fVar18 = auVar98._0_4_;
    fVar17 = auVar98._4_4_;
    fVar35 = auVar98._8_4_;
    fVar44 = auVar98._12_4_;
    fStack_1a8 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - auVar62._0_4_ * fVar18 * fVar18)
                 * fStack_1a8;
    fStack_1a4 = fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar62._4_4_ * fVar17 * fVar17)
                 * fStack_1a4;
    fStack_1a0 = fVar35 * (float)0x3f000000 * ((float)0x40400000 - auVar62._8_4_ * fVar35 * fVar35)
                 * fStack_1a0;
    fStack_19c = fVar44 * (float)0x3f000000 * ((float)0x40400000 - auVar62._12_4_ * fVar44 * fVar44)
                 * fStack_19c;
    auVar85._0_4_ = fStack_190 * fStack_190 + fStack_198 * fStack_198;
    auVar85._4_4_ = fStack_18c * fStack_18c + fStack_194 * fStack_194;
    auVar85._8_4_ = fStack_198 * fStack_198 + fStack_190 * fStack_190;
    auVar85._12_4_ = fStack_194 * fStack_194 + fStack_18c * fStack_18c;
    auVar83._0_4_ = auVar85._4_4_ + auVar85._0_4_;
    auVar83._4_4_ = auVar85._0_4_ + auVar85._4_4_;
    auVar83._8_4_ = auVar85._12_4_ + auVar85._8_4_;
    auVar83._12_4_ = auVar85._8_4_ + auVar85._12_4_;
    auVar98 = rsqrtps(auVar85,auVar83);
    fVar18 = auVar98._0_4_;
    fVar17 = auVar98._4_4_;
    fVar35 = auVar98._8_4_;
    fVar44 = auVar98._12_4_;
    in_XMM6._0_4_ = (float)0x40400000 - auVar83._0_4_ * fVar18 * fVar18;
    in_XMM6._4_4_ = (float)0x40400000 - auVar83._4_4_ * fVar17 * fVar17;
    in_XMM6._8_4_ = (float)0x40400000 - auVar83._8_4_ * fVar35 * fVar35;
    in_XMM6._12_4_ = (float)0x40400000 - auVar83._12_4_ * fVar44 * fVar44;
    fStack_198 = fVar18 * (float)0x3f000000 * in_XMM6._0_4_ * fStack_198;
    fStack_194 = fVar17 * (float)0x3f000000 * in_XMM6._4_4_ * fStack_194;
    fStack_190 = fVar35 * (float)0x3f000000 * in_XMM6._8_4_ * fStack_190;
    fStack_18c = fVar44 * (float)0x3f000000 * in_XMM6._12_4_ * fStack_18c;
    uStack_158 = *(undefined4 *)(param_3 + 4);
    uStack_178 = *(undefined4 *)(param_3 + 8);
    uStack_174 = uStack_178;
    uStack_170 = uStack_178;
    uStack_16c = uStack_178;
    uStack_154 = uStack_158;
    uStack_150 = uStack_158;
    uStack_14c = uStack_158;
    hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>
              ((hkSimdFloat32 *)&uStack_158,(hkSimdFloat32 *)&uStack_178,
               (hkQuaternionf *)(param_3 + 0x10),(hkQuaternionf *)(param_3 + 0x20),
               (hkQuaternionf *)&fStack_1a8,(hkQuaternionf *)&fStack_198,phVar13,phVar14,param_5,
               ahStack_188);
    hVar9 = param_3[0x30];
    param_5 = param_5 + 0xc;
    param_3 = (hkpJacobianSchema *)(param_3 + 0x30);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x22:
    FUN_012dc4d0(param_1,phVar13,phVar13 + 0x70,phVar13 + 0x60,phVar14,phVar14 + 0x70,phVar14 + 0x60
                 ,(hkQTransform *)&uStack_178,(hkQTransform *)&uStack_158);
    hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>
              ((hkQTransform *)&uStack_178,(hkQTransform *)&uStack_158,
               (hkpDeformableLinSchema *)param_3,phVar13,phVar14,param_5);
    hVar9 = param_3[0x80];
    param_5 = param_5 + 0xc;
    param_3 = (hkpJacobianSchema *)(param_3 + 0x80);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x23:
    FUN_012dc4d0(param_1,phVar13,phVar13 + 0x70,phVar13 + 0x60,phVar14,phVar14 + 0x70,phVar14 + 0x60
                 ,(hkQTransform *)&uStack_178,(hkQTransform *)&uStack_158);
    hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>
              ((hkQTransform *)&uStack_178,(hkQTransform *)&uStack_158,
               (hkpDeformableAngSchema *)param_3,phVar13,phVar14,param_5);
    hVar9 = param_3[0x80];
    param_5 = param_5 + 0xc;
    param_3 = (hkpJacobianSchema *)(param_3 + 0x80);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x28:
    hkSolver_solveStiffSpringChain
              (param_1,param_2,param_4,(hkpJacobianStiffSpringChainSchema *)param_3,param_5);
    hVar9 = param_3[*(uint *)(param_3 + 8)];
    param_5 = param_5 + (ulong)*(ushort *)(param_3 + 4) * 4;
    param_3 = param_3 + *(uint *)(param_3 + 8);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x29:
    hkSolver_solveBallAndSocketChain
              (param_1,param_2,param_4,(hkpJacobianBallSocketChainSchema *)param_3,param_5);
    goto LAB_012e4636;
  case (hkpJacobianSchema)0x2a:
    hkSolver_solveStabilizedBallAndSocketChain
              (param_1,param_2,param_4,(hkpJacobianStabilizedBallSocketChainSchema *)param_3,param_5
              );
LAB_012e4636:
    hVar9 = param_3[*(uint *)(param_3 + 8)];
    param_5 = param_5 + (long)(int)((uint)*(ushort *)(param_3 + 4) * 3) * 4;
    param_3 = param_3 + *(uint *)(param_3 + 8);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x2b:
    hkSolver_solvePoweredChain
              (param_1,param_2,param_4,(hkpJacobianPoweredChainSchema *)param_3,param_5);
    hVar9 = param_3[*(uint *)(param_3 + 0x10)];
    param_5 = param_5 + (long)(int)((uint)*(ushort *)(param_3 + 4) * 6) * 4;
    param_3 = param_3 + *(uint *)(param_3 + 0x10);
    goto LAB_012e3e48;
  case (hkpJacobianSchema)0x2c:
    lVar3 = *(long *)(param_3 + 0x68);
    pfVar4 = *(float **)(lVar3 + 0x10);
    if (*(char *)(pfVar4 + 9) == '\0') {
      fVar18 = pfVar4[5];
      fVar17 = *(float *)(lVar3 + 0x24) * fVar18 * *(float *)(param_1 + 0x124) *
               *(float *)(param_1 + 0x134) + *pfVar4;
    }
    else {
      fVar17 = 0.0;
      fVar18 = 0.0;
    }
    fVar82 = 0.0;
    *pfVar4 = fVar17;
    fVar96 = *(float *)(param_3 + 0xc) -
             (*(float *)(param_3 + 0x18) * *(float *)(phVar13 + 0x28) +
              *(float *)(param_3 + 0x28) * *(float *)(phVar14 + 0x28) +
              (*(float *)(phVar13 + 0x18) - *(float *)(phVar14 + 0x18)) * *(float *)(param_3 + 8) +
             *(float *)(param_3 + 0x14) * *(float *)(phVar13 + 0x24) +
             *(float *)(param_3 + 0x24) * *(float *)(phVar14 + 0x24) +
             (*(float *)(phVar13 + 0x14) - *(float *)(phVar14 + 0x14)) * *(float *)(param_3 + 4) +
             *(float *)(param_3 + 0x10) * *(float *)(phVar13 + 0x20) +
             *(float *)(param_3 + 0x20) * *(float *)(phVar14 + 0x20) +
             (*(float *)(phVar13 + 0x10) - *(float *)(phVar14 + 0x10)) * *(float *)param_3);
    fVar35 = *(float *)(param_3 + 0x2c);
    fVar44 = *(float *)(param_3 + 0x60);
    fVar16 = *(float *)(param_3 + 0x3c) -
             (*(float *)(phVar13 + 0x28) * *(float *)(param_3 + 0x48) +
              *(float *)(phVar14 + 0x28) * *(float *)(param_3 + 0x58) +
              (*(float *)(phVar13 + 0x18) - *(float *)(phVar14 + 0x18)) * *(float *)(param_3 + 0x38)
             + *(float *)(phVar13 + 0x24) * *(float *)(param_3 + 0x44) +
               *(float *)(phVar14 + 0x24) * *(float *)(param_3 + 0x54) +
               (*(float *)(phVar13 + 0x14) - *(float *)(phVar14 + 0x14)) *
               *(float *)(param_3 + 0x34) +
               *(float *)(phVar13 + 0x20) * *(float *)(param_3 + 0x40) +
               *(float *)(phVar14 + 0x20) * *(float *)(param_3 + 0x50) +
               (*(float *)(phVar13 + 0x10) - *(float *)(phVar14 + 0x10)) *
               *(float *)(param_3 + 0x30));
    fVar43 = -fVar16;
    if (fVar18 == 0.0) {
      fVar17 = (*(float *)(lVar3 + 8) * fVar17 + fVar96) * fVar35 - fVar43 * fVar44;
    }
    else {
      fVar17 = (fVar35 * pfVar4[6] *
               ((fVar17 * *(float *)(lVar3 + 8) + fVar96) - (fVar43 * fVar44) / fVar35)) /
               (fVar35 * *(float *)(lVar3 + 8) + pfVar4[6]);
    }
    fVar35 = fVar16 * *(float *)(param_3 + 0x5c) - ((fVar43 * fVar44 + fVar17) / fVar35) * fVar44;
    fVar44 = SQRT(fVar35 * fVar35 + fVar17 * fVar17);
    if (fVar44 <= *(float *)(param_3 + 100)) {
      fVar16 = *(float *)(lVar3 + 0x28) + fVar17;
      fVar43 = *(float *)(lVar3 + 0x2c) + fVar35;
    }
    else {
      fVar96 = *(float *)(param_3 + 100) / fVar44;
      fVar97 = fVar96 * fVar17;
      fVar96 = fVar96 * fVar35;
      fVar16 = *(float *)(lVar3 + 0x28) + fVar97;
      fVar43 = *(float *)(lVar3 + 0x2c) + fVar96;
      *(float *)(lVar3 + 0x30) = (fVar17 + *(float *)(lVar3 + 0x30)) - fVar97;
      *(float *)(lVar3 + 0x34) = (fVar35 + *(float *)(lVar3 + 0x34)) - fVar96;
      fVar17 = fVar97;
      fVar35 = fVar96;
    }
    *(float *)(lVar3 + 0x2c) = fVar43;
    *(float *)(lVar3 + 0x28) = fVar16;
    fVar43 = *(float *)(phVar14 + 0x30);
    fVar96 = *(float *)(phVar14 + 0x34);
    fVar97 = *(float *)(phVar14 + 0x38);
    fVar56 = *(float *)(phVar14 + 0x3c);
    fVar45 = fVar43;
    fVar52 = fVar96;
    fVar54 = fVar97;
    fVar16 = fVar56;
    if (fVar44 != 0.0) {
      fVar16 = pfVar4[7] * fVar44;
      if (pfVar4[8] <= pfVar4[7] * fVar44) {
        fVar16 = pfVar4[8];
      }
      fVar16 = fVar16 / fVar44;
      fVar45 = fVar16 * fVar43;
      fVar52 = fVar16 * fVar96;
      fVar54 = fVar16 * fVar97;
      fVar16 = fVar16 * fVar56;
      *(float *)(phVar14 + 0x30) = fVar45;
      *(float *)(phVar14 + 0x34) = fVar52;
      *(float *)(phVar14 + 0x38) = fVar54;
      *(float *)(phVar14 + 0x3c) = fVar16;
    }
    fVar44 = *(float *)param_3;
    fVar33 = *(float *)(param_3 + 4);
    fVar34 = *(float *)(param_3 + 8);
    fVar46 = *(float *)(param_3 + 0xc);
    fVar53 = *(float *)(phVar13 + 0x30);
    fVar55 = *(float *)(phVar13 + 0x34);
    fVar77 = *(float *)(phVar13 + 0x38);
    fVar101 = fVar17 * *(float *)(phVar13 + 0x3c);
    fVar16 = fVar16 * fVar17;
    *(float *)(phVar13 + 0x10) = fVar101 * fVar44 + *(float *)(phVar13 + 0x10);
    *(float *)(phVar13 + 0x14) = fVar101 * fVar33 + *(float *)(phVar13 + 0x14);
    *(float *)(phVar13 + 0x18) = fVar101 * fVar34 + *(float *)(phVar13 + 0x18);
    *(float *)(phVar13 + 0x1c) = fVar101 * fVar46 + *(float *)(phVar13 + 0x1c);
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar16 * fVar44;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar16 * fVar33;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar16 * fVar34;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar16 * fVar46;
    fVar33 = *(float *)(param_3 + 0x14);
    fVar34 = *(float *)(param_3 + 0x18);
    fVar46 = *(float *)(param_3 + 0x1c);
    fVar99 = *(float *)(param_3 + 0x20);
    fVar80 = *(float *)(param_3 + 0x24);
    fVar86 = *(float *)(param_3 + 0x28);
    fVar88 = *(float *)(param_3 + 0x2c);
    fVar44 = *(float *)param_5;
    *(float *)(phVar13 + 0x20) =
         *(float *)(param_3 + 0x10) * fVar17 * fVar53 + *(float *)(phVar13 + 0x20);
    *(float *)(phVar13 + 0x24) = fVar33 * fVar17 * fVar55 + *(float *)(phVar13 + 0x24);
    *(float *)(phVar13 + 0x28) = fVar34 * fVar17 * fVar77 + *(float *)(phVar13 + 0x28);
    *(float *)(phVar13 + 0x2c) = fVar46 * fVar101 + *(float *)(phVar13 + 0x2c);
    fVar33 = *(float *)(phVar14 + 0x30);
    fVar34 = *(float *)(phVar14 + 0x34);
    fVar46 = *(float *)(phVar14 + 0x38);
    *(float *)(phVar14 + 0x20) = fVar45 * fVar17 * fVar99 + *(float *)(phVar14 + 0x20);
    *(float *)(phVar14 + 0x24) = fVar52 * fVar17 * fVar80 + *(float *)(phVar14 + 0x24);
    *(float *)(phVar14 + 0x28) = fVar54 * fVar17 * fVar86 + *(float *)(phVar14 + 0x28);
    *(float *)(phVar14 + 0x2c) = fVar16 * fVar88 + *(float *)(phVar14 + 0x2c);
    fVar77 = *(float *)(phVar14 + 0x3c) * fVar35;
    fVar16 = *(float *)(phVar13 + 0x30);
    fVar45 = *(float *)(phVar13 + 0x34);
    fVar52 = *(float *)(phVar13 + 0x38);
    fVar99 = *(float *)(phVar13 + 0x3c) * fVar35;
    *(float *)param_5 = fVar44 + fVar17;
    fVar44 = *(float *)(param_3 + 0x30);
    fVar54 = *(float *)(param_3 + 0x34);
    fVar53 = *(float *)(param_3 + 0x38);
    fVar55 = *(float *)(param_3 + 0x3c);
    *(float *)(phVar13 + 0x10) = fVar99 * fVar44 + *(float *)(phVar13 + 0x10);
    *(float *)(phVar13 + 0x14) = fVar99 * fVar54 + *(float *)(phVar13 + 0x14);
    *(float *)(phVar13 + 0x18) = fVar99 * fVar53 + *(float *)(phVar13 + 0x18);
    *(float *)(phVar13 + 0x1c) = fVar99 * fVar55 + *(float *)(phVar13 + 0x1c);
    *(float *)(phVar14 + 0x10) = *(float *)(phVar14 + 0x10) - fVar77 * fVar44;
    *(float *)(phVar14 + 0x14) = *(float *)(phVar14 + 0x14) - fVar77 * fVar54;
    *(float *)(phVar14 + 0x18) = *(float *)(phVar14 + 0x18) - fVar77 * fVar53;
    *(float *)(phVar14 + 0x1c) = *(float *)(phVar14 + 0x1c) - fVar77 * fVar55;
    fVar44 = *(float *)(param_3 + 0x50);
    fVar54 = *(float *)(param_3 + 0x54);
    fVar53 = *(float *)(param_3 + 0x58);
    fVar55 = *(float *)(param_3 + 0x5c);
    in_XMM6._0_4_ = fVar16 * fVar35 * *(float *)(param_3 + 0x40) + *(float *)(phVar13 + 0x20);
    in_XMM6._4_4_ = fVar45 * fVar35 * *(float *)(param_3 + 0x44) + *(float *)(phVar13 + 0x24);
    in_XMM6._8_4_ = fVar52 * fVar35 * *(float *)(param_3 + 0x48) + *(float *)(phVar13 + 0x28);
    in_XMM6._12_4_ = fVar99 * *(float *)(param_3 + 0x4c) + *(float *)(phVar13 + 0x2c);
    *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + fVar35;
    *(undefined1 (*) [16])(phVar13 + 0x20) = in_XMM6;
    auVar98._0_4_ = fVar33 * fVar35 * fVar44 + *(float *)(phVar14 + 0x20);
    auVar98._4_4_ = fVar34 * fVar35 * fVar54 + *(float *)(phVar14 + 0x24);
    auVar98._8_4_ = fVar46 * fVar35 * fVar53 + *(float *)(phVar14 + 0x28);
    auVar98._12_4_ = fVar77 * fVar55 + *(float *)(phVar14 + 0x2c);
    *(undefined1 (*) [16])(phVar14 + 0x20) = auVar98;
    *pfVar4 = *pfVar4 - fVar17 * fVar18;
    *(float *)(phVar14 + 0x30) = fVar43;
    *(float *)(phVar14 + 0x34) = fVar96;
    *(float *)(phVar14 + 0x38) = fVar97;
    *(float *)(phVar14 + 0x3c) = fVar56;
    iVar12 = *(int *)(*(long *)(lVar3 + 0x10) + 0xc) + 1;
    *(int *)(*(long *)(lVar3 + 0x10) + 0xc) = iVar12;
    lVar3 = *(long *)(lVar3 + 0x10);
    if (iVar12 == *(int *)(lVar3 + 0x28) * *(int *)(param_1 + 0x130)) {
      fVar18 = *pfVar4 - pfVar4[1];
      iVar12 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar12;
      if (iVar12 == *(int *)(param_1 + 300)) {
        pfVar4[4] = 0.0;
      }
      else {
        fVar82 = *(float *)(param_1 + 0x30) * fVar18 + pfVar4[1];
        fVar18 = fVar18 + fVar82;
      }
      pfVar4[1] = fVar82;
      *pfVar4 = fVar18;
      pfVar4[3] = 0.0;
    }
    hVar9 = param_3[0x70];
    param_5 = param_5 + 8;
joined_r0x012e417c:
    param_3 = param_3 + 0x70;
    goto joined_r0x012e417c;
  }
  param_3 = (hkpJacobianSchema *)phVar15;
  goto LAB_012e3e48;
switchD_012e3e76_caseD_1:
  goto LAB_012e3e22;
}

