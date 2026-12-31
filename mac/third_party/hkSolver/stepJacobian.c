// hkSolver::_stepJacobian(hkpSolverInfo const&, hkSolverStepTemp&, hkpJacobianSchema const*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  macOS 0x10076dc90

undefined8
FUN_10076dc90(hkpSolverInfo *param_1,hkSolverStepTemp *param_2,
             hkpJacobian2dRollingFrictionSchema *param_3,long param_4,hkpSolverElemTemp *param_5)

{
  hkpJacobian2dRollingFrictionSchema *phVar1;
  hkpJacobian1dLinearLimitsSchema *phVar2;
  hkpJacobian1dLinearMotorSchema *phVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  hkpJacobian2dRollingFrictionSchema hVar7;
  code *pcVar8;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  hkpSolverElemTemp *phVar28;
  hkpJacobian2dRollingFrictionSchema *phVar29;
  ulong uVar30;
  undefined8 uVar31;
  hkpVelocityAccumulator *phVar32;
  hkpVelocityAccumulator *phVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  hkpVelocityAccumulator local_178 [16];
  undefined4 local_168;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 local_11c;
  undefined8 local_114;
  undefined8 local_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  hkpVelocityAccumulator local_f8 [16];
  undefined4 local_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  hkQTransform local_78 [32];
  hkQTransform local_58 [40];
  
  if (*param_3 == (hkpJacobian2dRollingFrictionSchema)0x0) {
switchD_10076df08_caseD_0:
    return 0;
  }
  if (*param_3 != (hkpJacobian2dRollingFrictionSchema)0x2) goto switchD_10076df08_caseD_1;
  local_178 = (hkpVelocityAccumulator  [16])ZEXT816(0);
  local_f8[0] = (hkpVelocityAccumulator)local_178[0];
  local_f8[1] = (hkpVelocityAccumulator)local_178[1];
  local_f8[2] = (hkpVelocityAccumulator)local_178[2];
  local_f8[3] = (hkpVelocityAccumulator)local_178[3];
  local_f8[4] = (hkpVelocityAccumulator)local_178[4];
  local_f8[5] = (hkpVelocityAccumulator)local_178[5];
  local_f8[6] = (hkpVelocityAccumulator)local_178[6];
  local_f8[7] = (hkpVelocityAccumulator)local_178[7];
  local_f8[8] = (hkpVelocityAccumulator)local_178[8];
  local_f8[9] = (hkpVelocityAccumulator)local_178[9];
  local_f8[10] = (hkpVelocityAccumulator)local_178[10];
  local_f8[0xb] = (hkpVelocityAccumulator)local_178[0xb];
  local_f8[0xc] = (hkpVelocityAccumulator)local_178[0xc];
  local_f8[0xd] = (hkpVelocityAccumulator)local_178[0xd];
  local_f8[0xe] = (hkpVelocityAccumulator)local_178[0xe];
  local_f8[0xf] = (hkpVelocityAccumulator)local_178[0xf];
  local_e8 = 0;
  uStack_dc = 0;
  uStack_e4 = 0;
  uStack_cc = 0;
  uStack_d4 = 0;
  local_bc = 0;
  uStack_c4 = 0;
  uStack_ac = 0;
  uStack_b4 = 0;
  local_9c = 0;
  local_a4 = 0;
  local_8c = 0;
  local_94 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_168 = 0;
  uStack_15c = 0;
  uStack_164 = 0;
  uStack_14c = 0;
  uStack_154 = 0;
  local_13c = 0;
  uStack_144 = 0;
  uStack_12c = 0;
  uStack_134 = 0;
  local_11c = 0;
  local_124 = 0;
  local_10c = 0;
  local_114 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  phVar33 = local_f8;
  phVar32 = local_178;
LAB_10076de6e:
LAB_10076dec0:
  phVar28 = param_5;
  phVar29 = param_3;
LAB_10076dee0:
  param_3 = phVar29;
  param_5 = phVar28;
  switch(*param_3) {
  case (hkpJacobian2dRollingFrictionSchema)0x0:
    goto switchD_10076df08_caseD_0;
  case (hkpJacobian2dRollingFrictionSchema)0x1:
    goto switchD_10076df08_caseD_1;
  case (hkpJacobian2dRollingFrictionSchema)0x2:
    goto switchD_10076df08_caseD_2;
  case (hkpJacobian2dRollingFrictionSchema)0x3:
    param_3 = param_3 + 0x10;
    goto LAB_10076dec0;
  default:
    pcVar8 = (code *)swi(3);
    uVar31 = (*pcVar8)();
    return uVar31;
  case (hkpJacobian2dRollingFrictionSchema)0x5:
    do {
      fVar38 = (*(float *)(param_3 + 0xc) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x24) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x14) +
                (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 4)
                + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x20) +
                  *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x10) +
                  (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x28) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x18) +
               (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 8)))
               * *(float *)(param_3 + 0x1c);
      fVar36 = *(float *)(phVar33 + 0x30);
      fVar37 = *(float *)(phVar33 + 0x34);
      fVar58 = *(float *)(phVar33 + 0x38);
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar38;
      fVar39 = *(float *)(phVar32 + 0x30);
      fVar40 = *(float *)(phVar32 + 0x34);
      fVar45 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar38;
      fVar44 = *(float *)param_3;
      fVar53 = *(float *)(param_3 + 4);
      fVar54 = *(float *)(param_3 + 8);
      fVar4 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * fVar44;
      *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar53;
      *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar54;
      *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar4;
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar53;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar4;
      fVar53 = *(float *)(param_3 + 0x14);
      fVar54 = *(float *)(param_3 + 0x18);
      fVar4 = *(float *)(param_3 + 0x1c);
      fVar5 = *(float *)(param_3 + 0x20);
      fVar6 = *(float *)(param_3 + 0x24);
      fVar35 = *(float *)(param_3 + 0x28);
      fVar9 = *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar36 * fVar38;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar53 * fVar37 * fVar38;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar54 * fVar58 * fVar38;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar4 * fVar56;
      auVar48._0_4_ = *(float *)(phVar32 + 0x20) + fVar5 * fVar39 * fVar38;
      auVar48._4_4_ = *(float *)(phVar32 + 0x24) + fVar6 * fVar40 * fVar38;
      auVar48._8_4_ = *(float *)(phVar32 + 0x28) + fVar35 * fVar45 * fVar38;
      auVar48._12_4_ = *(float *)(phVar32 + 0x2c) + fVar9 * fVar55;
      *(undefined1 (*) [16])(phVar32 + 0x20) = auVar48;
      *(float *)param_5 = fVar38 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x5);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x6:
    do {
      fVar37 = (*(float *)(param_3 + 0xc) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x24) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x14) +
                (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 4)
                + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x20) +
                  *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x10) +
                  (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x28) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x18) +
               (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 8)))
               * *(float *)(param_3 + 0x1c);
      fVar36 = *(float *)(param_3 + 0x2c) - *(float *)param_5;
      fVar44 = -*(float *)(param_3 + 0x2c) - *(float *)param_5;
      if (fVar44 <= fVar37) {
        fVar44 = fVar37;
      }
      if (fVar44 <= fVar36) {
        fVar36 = fVar44;
      }
      fVar37 = *(float *)(phVar33 + 0x30);
      fVar58 = *(float *)(phVar33 + 0x34);
      fVar39 = *(float *)(phVar33 + 0x38);
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar36;
      fVar40 = *(float *)(phVar32 + 0x30);
      fVar45 = *(float *)(phVar32 + 0x34);
      fVar53 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar36;
      fVar44 = *(float *)param_3;
      fVar54 = *(float *)(param_3 + 4);
      fVar4 = *(float *)(param_3 + 8);
      fVar5 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * fVar44;
      *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar54;
      *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar4;
      *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar5;
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar4;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar5;
      fVar54 = *(float *)(param_3 + 0x14);
      fVar4 = *(float *)(param_3 + 0x18);
      fVar5 = *(float *)(param_3 + 0x1c);
      fVar6 = *(float *)(param_3 + 0x20);
      fVar35 = *(float *)(param_3 + 0x24);
      fVar9 = *(float *)(param_3 + 0x28);
      fVar38 = *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar37 * fVar36;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar54 * fVar58 * fVar36;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar4 * fVar39 * fVar36;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar5 * fVar56;
      auVar49._0_4_ = *(float *)(phVar32 + 0x20) + fVar6 * fVar40 * fVar36;
      auVar49._4_4_ = *(float *)(phVar32 + 0x24) + fVar35 * fVar45 * fVar36;
      auVar49._8_4_ = *(float *)(phVar32 + 0x28) + fVar9 * fVar53 * fVar36;
      auVar49._12_4_ = *(float *)(phVar32 + 0x2c) + fVar38 * fVar55;
      *(undefined1 (*) [16])(phVar32 + 0x20) = auVar49;
      *(float *)param_5 = fVar36 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x6);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x7:
    do {
      fVar36 = *(float *)(param_1 + 0x40) * *(float *)(param_3 + 0x30);
      fVar44 = *(float *)(param_3 + 0x34);
      fVar38 = (*(float *)(param_3 + 0x30) * *(float *)(param_3 + 0xc) -
               (fVar44 * ((*(float *)(phVar32 + 0x24) - *(float *)(phVar32 + 0x54)) *
                          *(float *)(param_3 + 0x24) +
                          (*(float *)(phVar33 + 0x24) - *(float *)(phVar33 + 0x54)) *
                          *(float *)(param_3 + 0x14) +
                         ((*(float *)(phVar33 + 0x14) - *(float *)(phVar33 + 0x44)) -
                         (*(float *)(phVar32 + 0x14) - *(float *)(phVar32 + 0x44))) *
                         *(float *)(param_3 + 4)) +
                fVar36 * (*(float *)(phVar32 + 0x54) * *(float *)(param_3 + 0x24) +
                          *(float *)(phVar33 + 0x54) * *(float *)(param_3 + 0x14) +
                         (*(float *)(phVar33 + 0x44) - *(float *)(phVar32 + 0x44)) *
                         *(float *)(param_3 + 4)) +
                fVar44 * ((*(float *)(phVar32 + 0x20) - *(float *)(phVar32 + 0x50)) *
                          *(float *)(param_3 + 0x20) +
                          (*(float *)(phVar33 + 0x20) - *(float *)(phVar33 + 0x50)) *
                          *(float *)(param_3 + 0x10) +
                         ((*(float *)(phVar33 + 0x10) - *(float *)(phVar33 + 0x40)) -
                         (*(float *)(phVar32 + 0x10) - *(float *)(phVar32 + 0x40))) *
                         *(float *)param_3) +
                fVar36 * (*(float *)(phVar32 + 0x50) * *(float *)(param_3 + 0x20) +
                          *(float *)(phVar33 + 0x50) * *(float *)(param_3 + 0x10) +
                         (*(float *)(phVar33 + 0x40) - *(float *)(phVar32 + 0x40)) *
                         *(float *)param_3) +
               fVar44 * ((*(float *)(phVar32 + 0x28) - *(float *)(phVar32 + 0x58)) *
                         *(float *)(param_3 + 0x28) +
                         (*(float *)(phVar33 + 0x28) - *(float *)(phVar33 + 0x58)) *
                         *(float *)(param_3 + 0x18) +
                        ((*(float *)(phVar33 + 0x18) - *(float *)(phVar33 + 0x48)) -
                        (*(float *)(phVar32 + 0x18) - *(float *)(phVar32 + 0x48))) *
                        *(float *)(param_3 + 8)) +
               fVar36 * (*(float *)(phVar32 + 0x58) * *(float *)(param_3 + 0x28) +
                         *(float *)(phVar33 + 0x58) * *(float *)(param_3 + 0x18) +
                        (*(float *)(phVar33 + 0x48) - *(float *)(phVar32 + 0x48)) *
                        *(float *)(param_3 + 8)))) * *(float *)(param_3 + 0x1c);
      fVar36 = *(float *)(phVar33 + 0x30);
      fVar37 = *(float *)(phVar33 + 0x34);
      fVar58 = *(float *)(phVar33 + 0x38);
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar38;
      fVar39 = *(float *)(phVar32 + 0x30);
      fVar40 = *(float *)(phVar32 + 0x34);
      fVar45 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar38;
      fVar44 = *(float *)param_3;
      fVar53 = *(float *)(param_3 + 4);
      fVar54 = *(float *)(param_3 + 8);
      fVar4 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * fVar44;
      *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar53;
      *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar54;
      *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar4;
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar53;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar4;
      fVar53 = *(float *)(param_3 + 0x14);
      fVar54 = *(float *)(param_3 + 0x18);
      fVar4 = *(float *)(param_3 + 0x1c);
      fVar5 = *(float *)(param_3 + 0x20);
      fVar6 = *(float *)(param_3 + 0x24);
      fVar35 = *(float *)(param_3 + 0x28);
      fVar9 = *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar36 * fVar38;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar53 * fVar37 * fVar38;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar54 * fVar58 * fVar38;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar4 * fVar56;
      *(float *)(phVar32 + 0x20) = *(float *)(phVar32 + 0x20) + fVar5 * fVar39 * fVar38;
      *(float *)(phVar32 + 0x24) = *(float *)(phVar32 + 0x24) + fVar6 * fVar40 * fVar38;
      *(float *)(phVar32 + 0x28) = *(float *)(phVar32 + 0x28) + fVar35 * fVar45 * fVar38;
      *(float *)(phVar32 + 0x2c) = *(float *)(phVar32 + 0x2c) + fVar9 * fVar55;
      *(float *)param_5 = fVar38 + fVar44;
      hVar7 = *param_3;
      phVar1 = param_3 + 0x40;
      param_3 = param_3 + 0x40;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)hVar7] * 4;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x7);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x8:
    do {
      hkpAtomSolverFunctions::
      solve1dLinLimits<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
                (param_1,param_2,(hkpJacobian1dLinearLimitsSchema *)param_3,phVar33,phVar32,param_5)
      ;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)
                                       [(byte)*(hkpJacobian1dLinearLimitsSchema *)param_3] * 4;
      phVar2 = (hkpJacobian1dLinearLimitsSchema *)(param_3 + 0x40);
      param_3 = param_3 + 0x40;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar2 == (hkpJacobian1dLinearLimitsSchema)0x8);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x9:
    do {
      fVar44 = *(float *)(param_3 + 0x30);
      fVar36 = (*(float *)(param_3 + 0xc) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x24) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x14) +
                (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 4)
                + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x20) +
                  *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x10) +
                  (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x28) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x18) +
               (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 8)))
               * *(float *)(param_3 + 0x1c);
      fVar37 = ABS(fVar36);
      if (fVar37 <= fVar44) {
        *(float *)(param_5 + 4) = 1.0;
      }
      else {
        fVar58 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                        0x7f000000U - (int)fVar37);
        fVar58 = (2.0 - fVar37 * fVar58) * fVar58;
        fVar58 = (2.0 - fVar37 * fVar58) * fVar58;
        bVar34 = (int)fVar36 < 0;
        fVar36 = fVar44;
        if (bVar34) {
          fVar36 = -fVar44;
        }
        *(float *)(param_5 + 4) = (2.0 - fVar37 * fVar58) * fVar58 * fVar44;
      }
      fVar37 = *(float *)(phVar33 + 0x30);
      fVar58 = *(float *)(phVar33 + 0x34);
      fVar39 = *(float *)(phVar33 + 0x38);
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar36;
      fVar40 = *(float *)(phVar32 + 0x30);
      fVar45 = *(float *)(phVar32 + 0x34);
      fVar53 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar36;
      fVar44 = *(float *)param_3;
      fVar54 = *(float *)(param_3 + 4);
      fVar4 = *(float *)(param_3 + 8);
      fVar5 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = fVar56 * fVar44 + *(float *)(phVar33 + 0x10);
      *(float *)(phVar33 + 0x14) = fVar56 * fVar54 + *(float *)(phVar33 + 0x14);
      *(float *)(phVar33 + 0x18) = fVar56 * fVar4 + *(float *)(phVar33 + 0x18);
      *(float *)(phVar33 + 0x1c) = fVar56 * fVar5 + *(float *)(phVar33 + 0x1c);
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar4;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar5;
      fVar54 = *(float *)(param_3 + 0x14);
      fVar4 = *(float *)(param_3 + 0x18);
      fVar5 = *(float *)(param_3 + 0x1c);
      fVar6 = *(float *)(param_3 + 0x20);
      fVar35 = *(float *)(param_3 + 0x24);
      fVar9 = *(float *)(param_3 + 0x28);
      fVar38 = *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar37 * fVar36;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar54 * fVar58 * fVar36;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar4 * fVar39 * fVar36;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar5 * fVar56;
      auVar50._0_4_ = *(float *)(phVar32 + 0x20) + fVar6 * fVar40 * fVar36;
      auVar50._4_4_ = *(float *)(phVar32 + 0x24) + fVar35 * fVar45 * fVar36;
      auVar50._8_4_ = *(float *)(phVar32 + 0x28) + fVar9 * fVar53 * fVar36;
      auVar50._12_4_ = *(float *)(phVar32 + 0x2c) + fVar38 * fVar55;
      *(undefined1 (*) [16])(phVar32 + 0x20) = auVar50;
      *(float *)param_5 = fVar36 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x40;
      param_3 = param_3 + 0x40;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x9);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0xa:
    do {
      hkpAtomSolverFunctions::
      solve1dLinearMotor<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
                ((hknpSimulationThreadContext *)0x0,param_1,param_2,
                 (hkpJacobian1dLinearMotorSchema *)param_3,phVar33,phVar32,param_5,
                 (hkpSolverResults *)0x0);
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)
                                       [(byte)*(hkpJacobian1dLinearMotorSchema *)param_3] * 4;
      phVar3 = (hkpJacobian1dLinearMotorSchema *)(param_3 + 0x50);
      param_3 = param_3 + 0x50;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar3 == (hkpJacobian1dLinearMotorSchema)0xa);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0xb:
    fVar38 = (*(float *)(param_3 + 0xc) -
             (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x34) +
              *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x24) +
              (*(float *)(phVar33 + 0x14) * *(float *)(param_3 + 4) -
              *(float *)(phVar32 + 0x14) * *(float *)(param_3 + 0x14)) +
              *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x30) +
              *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x20) +
              (*(float *)(phVar33 + 0x10) * *(float *)param_3 -
              *(float *)(phVar32 + 0x10) * *(float *)(param_3 + 0x10)) +
             *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x38) +
             *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x28) +
             (*(float *)(phVar33 + 0x18) * *(float *)(param_3 + 8) -
             *(float *)(phVar32 + 0x18) * *(float *)(param_3 + 0x18)))) * *(float *)(param_3 + 0x2c)
    ;
    fVar36 = *(float *)(phVar33 + 0x30);
    fVar37 = *(float *)(phVar33 + 0x34);
    fVar58 = *(float *)(phVar33 + 0x38);
    fVar56 = *(float *)(phVar33 + 0x3c) * fVar38;
    fVar39 = *(float *)(phVar32 + 0x30);
    fVar40 = *(float *)(phVar32 + 0x34);
    fVar45 = *(float *)(phVar32 + 0x38);
    fVar55 = *(float *)(phVar32 + 0x3c) * fVar38;
    fVar53 = *(float *)(param_3 + 4);
    fVar54 = *(float *)(param_3 + 8);
    fVar4 = *(float *)(param_3 + 0xc);
    fVar5 = *(float *)(param_3 + 0x10);
    fVar6 = *(float *)(param_3 + 0x14);
    fVar35 = *(float *)(param_3 + 0x18);
    fVar9 = *(float *)(param_3 + 0x1c);
    fVar44 = *(float *)param_5;
    *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * *(float *)param_3;
    *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar53;
    *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar54;
    *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar4;
    *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar5;
    *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar6;
    *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar35;
    *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar9;
    fVar53 = *(float *)(param_3 + 0x24);
    fVar54 = *(float *)(param_3 + 0x28);
    fVar4 = *(float *)(param_3 + 0x2c);
    fVar5 = *(float *)(param_3 + 0x30);
    fVar6 = *(float *)(param_3 + 0x34);
    fVar35 = *(float *)(param_3 + 0x38);
    fVar9 = *(float *)(param_3 + 0x3c);
    *(float *)(phVar33 + 0x20) =
         *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x20) * fVar36 * fVar38;
    *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar53 * fVar37 * fVar38;
    *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar54 * fVar58 * fVar38;
    *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar4 * fVar56;
    auVar51._0_4_ = *(float *)(phVar32 + 0x20) + fVar5 * fVar39 * fVar38;
    auVar51._4_4_ = *(float *)(phVar32 + 0x24) + fVar6 * fVar40 * fVar38;
    auVar51._8_4_ = *(float *)(phVar32 + 0x28) + fVar35 * fVar45 * fVar38;
    auVar51._12_4_ = *(float *)(phVar32 + 0x2c) + fVar9 * fVar55;
    *(undefined1 (*) [16])(phVar32 + 0x20) = auVar51;
    *(float *)param_5 = fVar38 + fVar44;
    param_5 = param_5 + 4;
    param_3 = param_3 + 0x40;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0xc:
    do {
      fVar35 = (*(float *)(param_3 + 0x1c) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x14) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 4) +
                *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x10) +
                *(float *)(phVar33 + 0x20) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x18) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 8))) * *(float *)(param_3 + 0xc);
      fVar36 = *(float *)(phVar32 + 0x30);
      fVar37 = *(float *)(phVar32 + 0x34);
      fVar58 = *(float *)(phVar32 + 0x38);
      fVar39 = *(float *)(phVar32 + 0x3c);
      fVar44 = *(float *)param_5;
      fVar40 = *(float *)(param_3 + 4);
      fVar45 = *(float *)(param_3 + 8);
      fVar53 = *(float *)(param_3 + 0xc);
      fVar54 = *(float *)(param_3 + 0x10);
      fVar4 = *(float *)(param_3 + 0x14);
      fVar5 = *(float *)(param_3 + 0x18);
      fVar6 = *(float *)(param_3 + 0x1c);
      auVar43 = *(undefined1 (*) [16])(phVar32 + 0x20);
      *(float *)(phVar33 + 0x20) =
           *(float *)param_3 * *(float *)(phVar33 + 0x30) * fVar35 + *(float *)(phVar33 + 0x20);
      *(float *)(phVar33 + 0x24) =
           fVar40 * *(float *)(phVar33 + 0x34) * fVar35 + *(float *)(phVar33 + 0x24);
      *(float *)(phVar33 + 0x28) =
           fVar45 * *(float *)(phVar33 + 0x38) * fVar35 + *(float *)(phVar33 + 0x28);
      *(float *)(phVar33 + 0x2c) =
           fVar53 * *(float *)(phVar33 + 0x3c) * fVar35 + *(float *)(phVar33 + 0x2c);
      *(float *)(phVar32 + 0x20) = fVar54 * fVar36 * fVar35 + auVar43._0_4_;
      *(float *)(phVar32 + 0x24) = fVar4 * fVar37 * fVar35 + auVar43._4_4_;
      *(float *)(phVar32 + 0x28) = fVar5 * fVar58 * fVar35 + auVar43._8_4_;
      *(float *)(phVar32 + 0x2c) = fVar6 * fVar39 * fVar35 + auVar43._12_4_;
      *(float *)param_5 = fVar35 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x20;
      param_3 = param_3 + 0x20;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0xc);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0xd:
    do {
      FUN_100773340(param_1,param_2,param_3,phVar33,phVar32,param_5);
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0xd);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0xe:
    do {
      fVar44 = *(float *)(param_3 + 0x20);
      fVar36 = (*(float *)(param_3 + 0x1c) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x14) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 4) +
                *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x10) +
                *(float *)(phVar33 + 0x20) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x18) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 8))) * *(float *)(param_3 + 0xc);
      fVar37 = ABS(fVar36);
      if (fVar37 <= fVar44) {
        *(float *)(param_5 + 4) = 1.0;
      }
      else {
        fVar58 = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                        0x7f000000U - (int)fVar37);
        fVar58 = (2.0 - fVar37 * fVar58) * fVar58;
        fVar58 = (2.0 - fVar37 * fVar58) * fVar58;
        bVar34 = (int)fVar36 < 0;
        fVar36 = fVar44;
        if (bVar34) {
          fVar36 = -fVar44;
        }
        *(float *)(param_5 + 4) = (2.0 - fVar37 * fVar58) * fVar58 * fVar44;
      }
      auVar43 = *(undefined1 (*) [16])(phVar33 + 0x20);
      fVar37 = *(float *)(phVar32 + 0x20);
      fVar58 = *(float *)(phVar32 + 0x24);
      fVar39 = *(float *)(phVar32 + 0x28);
      fVar40 = *(float *)(phVar32 + 0x2c);
      fVar45 = *(float *)(phVar32 + 0x30);
      fVar53 = *(float *)(phVar32 + 0x34);
      fVar54 = *(float *)(phVar32 + 0x38);
      fVar4 = *(float *)(phVar32 + 0x3c);
      fVar44 = *(float *)param_5;
      fVar5 = *(float *)(param_3 + 4);
      fVar6 = *(float *)(param_3 + 8);
      fVar35 = *(float *)(param_3 + 0xc);
      fVar9 = *(float *)(param_3 + 0x10);
      fVar38 = *(float *)(param_3 + 0x14);
      fVar56 = *(float *)(param_3 + 0x18);
      fVar55 = *(float *)(param_3 + 0x1c);
      *(float *)(phVar33 + 0x20) =
           *(float *)param_3 * *(float *)(phVar33 + 0x30) * fVar36 + auVar43._0_4_;
      *(float *)(phVar33 + 0x24) = fVar5 * *(float *)(phVar33 + 0x34) * fVar36 + auVar43._4_4_;
      *(float *)(phVar33 + 0x28) = fVar6 * *(float *)(phVar33 + 0x38) * fVar36 + auVar43._8_4_;
      *(float *)(phVar33 + 0x2c) = fVar35 * *(float *)(phVar33 + 0x3c) * fVar36 + auVar43._12_4_;
      *(float *)(phVar32 + 0x20) = fVar9 * fVar45 * fVar36 + fVar37;
      *(float *)(phVar32 + 0x24) = fVar38 * fVar53 * fVar36 + fVar58;
      *(float *)(phVar32 + 0x28) = fVar56 * fVar54 * fVar36 + fVar39;
      *(float *)(phVar32 + 0x2c) = fVar55 * fVar4 * fVar36 + fVar40;
      *(float *)param_5 = fVar36 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0xe);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0xf:
    do {
      fVar36 = *(float *)(param_1 + 0x40) * *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)(param_3 + 0x30);
      fVar36 = ((*(float *)(param_3 + 0x28) * *(float *)(param_2 + 4) + *(float *)(param_3 + 0x1c))
                * *(float *)(param_3 + 0x2c) -
               (fVar44 * ((*(float *)(phVar32 + 0x24) - *(float *)(phVar32 + 0x54)) *
                          *(float *)(param_3 + 0x14) +
                         (*(float *)(phVar33 + 0x24) - *(float *)(phVar33 + 0x54)) *
                         *(float *)(param_3 + 4)) +
                fVar36 * (*(float *)(phVar32 + 0x54) * *(float *)(param_3 + 0x14) +
                         *(float *)(phVar33 + 0x54) * *(float *)(param_3 + 4)) +
                fVar44 * ((*(float *)(phVar32 + 0x20) - *(float *)(phVar32 + 0x50)) *
                          *(float *)(param_3 + 0x10) +
                         (*(float *)(phVar33 + 0x20) - *(float *)(phVar33 + 0x50)) *
                         *(float *)param_3) +
                fVar36 * (*(float *)(phVar32 + 0x50) * *(float *)(param_3 + 0x10) +
                         *(float *)(phVar33 + 0x50) * *(float *)param_3) +
               fVar44 * ((*(float *)(phVar32 + 0x28) - *(float *)(phVar32 + 0x58)) *
                         *(float *)(param_3 + 0x18) +
                        (*(float *)(phVar33 + 0x28) - *(float *)(phVar33 + 0x58)) *
                        *(float *)(param_3 + 8)) +
               fVar36 * (*(float *)(phVar32 + 0x58) * *(float *)(param_3 + 0x18) +
                        *(float *)(phVar33 + 0x58) * *(float *)(param_3 + 8)))) *
               *(float *)(param_3 + 0xc);
      fVar44 = *(float *)(param_3 + 0x20);
      if ((fVar44 < fVar36) || (fVar44 = *(float *)(param_3 + 0x24), fVar36 < fVar44)) {
        fVar37 = (float)((int)((int)fVar36 + 0x7f800000U ^ (uint)fVar36) >> 0x1f &
                        0x7f000000U - (int)fVar36);
        fVar37 = (2.0 - fVar36 * fVar37) * fVar37;
        fVar37 = (2.0 - fVar36 * fVar37) * fVar37;
        *(float *)(param_5 + 4) = (2.0 - fVar36 * fVar37) * fVar37 * fVar44;
        fVar36 = fVar44;
      }
      else {
        *(float *)(param_5 + 4) = 1.0;
      }
      auVar43 = *(undefined1 (*) [16])(phVar33 + 0x20);
      fVar37 = *(float *)(phVar32 + 0x20);
      fVar58 = *(float *)(phVar32 + 0x24);
      fVar39 = *(float *)(phVar32 + 0x28);
      fVar40 = *(float *)(phVar32 + 0x2c);
      fVar45 = *(float *)(phVar32 + 0x30);
      fVar53 = *(float *)(phVar32 + 0x34);
      fVar54 = *(float *)(phVar32 + 0x38);
      fVar4 = *(float *)(phVar32 + 0x3c);
      fVar44 = *(float *)param_5;
      fVar5 = *(float *)(param_3 + 4);
      fVar6 = *(float *)(param_3 + 8);
      fVar35 = *(float *)(param_3 + 0xc);
      fVar9 = *(float *)(param_3 + 0x10);
      fVar38 = *(float *)(param_3 + 0x14);
      fVar56 = *(float *)(param_3 + 0x18);
      fVar55 = *(float *)(param_3 + 0x1c);
      *(float *)(phVar33 + 0x20) =
           *(float *)param_3 * *(float *)(phVar33 + 0x30) * fVar36 + auVar43._0_4_;
      *(float *)(phVar33 + 0x24) = fVar5 * *(float *)(phVar33 + 0x34) * fVar36 + auVar43._4_4_;
      *(float *)(phVar33 + 0x28) = fVar6 * *(float *)(phVar33 + 0x38) * fVar36 + auVar43._8_4_;
      *(float *)(phVar33 + 0x2c) = fVar35 * *(float *)(phVar33 + 0x3c) * fVar36 + auVar43._12_4_;
      *(float *)(phVar32 + 0x20) = fVar9 * fVar45 * fVar36 + fVar37;
      *(float *)(phVar32 + 0x24) = fVar38 * fVar53 * fVar36 + fVar58;
      *(float *)(phVar32 + 0x28) = fVar56 * fVar54 * fVar36 + fVar39;
      *(float *)(phVar32 + 0x2c) = fVar55 * fVar4 * fVar36 + fVar40;
      *(float *)param_5 = fVar36 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x40;
      param_3 = param_3 + 0x40;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0xf);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x10:
    hkpAtomSolverFunctions::
    solveStableBallSocket<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
              (param_1,param_2,(hkpStableBallSocketSchema *)param_3,phVar33,phVar32,param_5);
    param_3 = param_3 + 0x40;
    param_5 = param_5 + 0xc;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x12:
    hkpAtomSolverFunctions::
    solveStableStiffSpring<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp,hkpStableStiffSpringSchema>
              (param_1,param_2,(hkpStableStiffSpringSchema *)param_3,phVar33,phVar32,param_5);
    param_3 = param_3 + 0x40;
    param_5 = param_5 + 4;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x14:
  case (hkpJacobian2dRollingFrictionSchema)0x15:
    do {
      fVar44 = (*(float *)(param_3 + 0xc) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x24) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x14) +
                (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 4)
                + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x20) +
                  *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x10) +
                  (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x28) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x18) +
               (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 8)))
               * *(float *)(param_3 + 0x1c);
      auVar41._0_4_ = -*(float *)param_5;
      auVar41._4_4_ = 0x80000000;
      auVar41._8_4_ = 0x80000000;
      auVar41._12_4_ = 0x80000000;
      if (auVar41._0_4_ <= fVar44) {
        auVar41._0_4_ = fVar44;
      }
      fVar36 = *(float *)(phVar33 + 0x30);
      fVar37 = *(float *)(phVar33 + 0x34);
      fVar58 = *(float *)(phVar33 + 0x38);
      fVar38 = auVar41._0_4_;
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar38;
      fVar39 = *(float *)(phVar32 + 0x30);
      fVar40 = *(float *)(phVar32 + 0x34);
      fVar45 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar38;
      fVar44 = *(float *)param_3;
      fVar53 = *(float *)(param_3 + 4);
      fVar54 = *(float *)(param_3 + 8);
      fVar4 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * fVar44;
      *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar53;
      *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar54;
      *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar4;
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar53;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar4;
      fVar53 = *(float *)(param_3 + 0x14);
      fVar54 = *(float *)(param_3 + 0x18);
      fVar4 = *(float *)(param_3 + 0x1c);
      fVar5 = *(float *)(param_3 + 0x20);
      fVar6 = *(float *)(param_3 + 0x24);
      fVar35 = *(float *)(param_3 + 0x28);
      fVar9 = *(float *)(param_3 + 0x2c);
      fVar44 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar36 * fVar38;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar53 * fVar37 * fVar38;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar54 * fVar58 * fVar38;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar4 * fVar56;
      auVar46._0_4_ = *(float *)(phVar32 + 0x20) + fVar5 * fVar39 * fVar38;
      auVar46._4_4_ = *(float *)(phVar32 + 0x24) + fVar6 * fVar40 * fVar38;
      auVar46._8_4_ = *(float *)(phVar32 + 0x28) + fVar35 * fVar45 * fVar38;
      auVar46._12_4_ = *(float *)(phVar32 + 0x2c) + fVar9 * fVar55;
      *(undefined1 (*) [16])(phVar32 + 0x20) = auVar46;
      *(float *)param_5 = fVar38 + fVar44;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x14);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x16:
  case (hkpJacobian2dRollingFrictionSchema)0x17:
    do {
      fVar37 = (*(float *)(param_3 + 0xc) -
               (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x24) +
                *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x14) +
                (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 4)
                + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x20) +
                  *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x10) +
                  (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) * *(float *)param_3 +
               *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x28) +
               *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x18) +
               (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 8)))
               * *(float *)(param_3 + 0x1c);
      fVar44 = *(float *)(param_3 + 0x2c) - *(float *)param_5;
      fVar36 = -*(float *)param_5;
      if (fVar36 <= fVar37) {
        fVar36 = fVar37;
      }
      if (fVar36 <= fVar44) {
        fVar44 = fVar36;
      }
      fVar37 = *(float *)(phVar33 + 0x30);
      fVar58 = *(float *)(phVar33 + 0x34);
      fVar39 = *(float *)(phVar33 + 0x38);
      fVar56 = *(float *)(phVar33 + 0x3c) * fVar44;
      fVar40 = *(float *)(phVar32 + 0x30);
      fVar45 = *(float *)(phVar32 + 0x34);
      fVar53 = *(float *)(phVar32 + 0x38);
      fVar55 = *(float *)(phVar32 + 0x3c) * fVar44;
      fVar36 = *(float *)param_3;
      fVar54 = *(float *)(param_3 + 4);
      fVar4 = *(float *)(param_3 + 8);
      fVar5 = *(float *)(param_3 + 0xc);
      *(float *)(phVar33 + 0x10) = *(float *)(phVar33 + 0x10) + fVar56 * fVar36;
      *(float *)(phVar33 + 0x14) = *(float *)(phVar33 + 0x14) + fVar56 * fVar54;
      *(float *)(phVar33 + 0x18) = *(float *)(phVar33 + 0x18) + fVar56 * fVar4;
      *(float *)(phVar33 + 0x1c) = *(float *)(phVar33 + 0x1c) + fVar56 * fVar5;
      *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar36;
      *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar54;
      *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar4;
      *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar5;
      fVar54 = *(float *)(param_3 + 0x14);
      fVar4 = *(float *)(param_3 + 0x18);
      fVar5 = *(float *)(param_3 + 0x1c);
      fVar6 = *(float *)(param_3 + 0x20);
      fVar35 = *(float *)(param_3 + 0x24);
      fVar9 = *(float *)(param_3 + 0x28);
      fVar38 = *(float *)(param_3 + 0x2c);
      fVar36 = *(float *)param_5;
      *(float *)(phVar33 + 0x20) =
           *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar37 * fVar44;
      *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar54 * fVar58 * fVar44;
      *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar4 * fVar39 * fVar44;
      *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar5 * fVar56;
      auVar47._0_4_ = *(float *)(phVar32 + 0x20) + fVar6 * fVar40 * fVar44;
      auVar47._4_4_ = *(float *)(phVar32 + 0x24) + fVar35 * fVar45 * fVar44;
      auVar47._8_4_ = *(float *)(phVar32 + 0x28) + fVar9 * fVar53 * fVar44;
      auVar47._12_4_ = *(float *)(phVar32 + 0x2c) + fVar38 * fVar55;
      *(undefined1 (*) [16])(phVar32 + 0x20) = auVar47;
      *(float *)param_5 = fVar44 + fVar36;
      param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
      phVar1 = param_3 + 0x30;
      param_3 = param_3 + 0x30;
      phVar28 = param_5;
      phVar29 = param_3;
    } while (*phVar1 == (hkpJacobian2dRollingFrictionSchema)0x16);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x18:
  case (hkpJacobian2dRollingFrictionSchema)0x19:
    FUN_100770e30(param_1,param_2,param_3,phVar33,phVar32,param_5);
    phVar28 = param_5 + 8;
    phVar29 = param_3 + 0x70;
    if (param_3[0x70] != (hkpJacobian2dRollingFrictionSchema)0x18) goto LAB_10076dee0;
    FUN_100770e30(param_1,param_2,param_3 + 0x70,phVar33,phVar32,param_5 + 8);
    param_5 = param_5 + 0x10;
    hVar7 = param_3[0xe0];
    param_3 = param_3 + 0xe0;
    break;
  case (hkpJacobian2dRollingFrictionSchema)0x1a:
switchD_10076df08_caseD_1a:
    fVar58 = *(float *)(param_3 + 0xc) -
             (*(float *)(param_3 + 0x24) * *(float *)(phVar32 + 0x24) +
              *(float *)(param_3 + 0x14) * *(float *)(phVar33 + 0x24) +
              *(float *)(param_3 + 4) * (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) +
              *(float *)(param_3 + 0x20) * *(float *)(phVar32 + 0x20) +
              *(float *)(param_3 + 0x10) * *(float *)(phVar33 + 0x20) +
              *(float *)param_3 * (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) +
             *(float *)(param_3 + 0x28) * *(float *)(phVar32 + 0x28) +
             *(float *)(param_3 + 0x18) * *(float *)(phVar33 + 0x28) +
             *(float *)(param_3 + 8) * (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)));
    fVar36 = *(float *)(param_3 + 0x3c) -
             (*(float *)(phVar32 + 0x24) * *(float *)(param_3 + 0x54) +
              *(float *)(phVar33 + 0x24) * *(float *)(param_3 + 0x44) +
              (*(float *)(phVar33 + 0x14) - *(float *)(phVar32 + 0x14)) * *(float *)(param_3 + 0x34)
              + *(float *)(phVar32 + 0x20) * *(float *)(param_3 + 0x50) +
                *(float *)(phVar33 + 0x20) * *(float *)(param_3 + 0x40) +
                (*(float *)(phVar33 + 0x10) - *(float *)(phVar32 + 0x10)) *
                *(float *)(param_3 + 0x30) +
             *(float *)(phVar32 + 0x28) * *(float *)(param_3 + 0x58) +
             *(float *)(phVar33 + 0x28) * *(float *)(param_3 + 0x48) +
             (*(float *)(phVar33 + 0x18) - *(float *)(phVar32 + 0x18)) * *(float *)(param_3 + 0x38))
    ;
    fVar44 = *(float *)(param_3 + 100);
    fVar37 = fVar58 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x60) * fVar36;
    fVar36 = fVar58 * *(float *)(param_3 + 0x60) + *(float *)(param_3 + 0x5c) * fVar36;
    fVar58 = fVar36 * fVar36 + fVar37 * fVar37;
    if (fVar58 <= fVar44 * fVar44) {
      *(float *)(param_5 + 8) = 1.0;
    }
    else {
      fVar39 = fVar58 * 0.5;
      fVar58 = (float)(0x5f375a86U - ((int)fVar58 >> 1) & (int)fVar58 + 0x7f800000 >> 0x1f);
      fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar39 * fVar58;
      fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar39 * fVar58;
      fVar44 = fVar44 * (fVar58 * 1.5 - fVar58 * fVar58 * fVar39 * fVar58);
      fVar37 = fVar37 * fVar44;
      fVar36 = fVar36 * fVar44;
      *(float *)(param_5 + 8) = fVar44;
    }
    fVar58 = *(float *)(phVar33 + 0x30);
    fVar39 = *(float *)(phVar33 + 0x34);
    fVar40 = *(float *)(phVar33 + 0x38);
    fVar55 = *(float *)(phVar33 + 0x3c) * fVar37;
    fVar45 = *(float *)(phVar32 + 0x30);
    fVar53 = *(float *)(phVar32 + 0x34);
    fVar54 = *(float *)(phVar32 + 0x38);
    fVar57 = *(float *)(phVar32 + 0x3c) * fVar37;
    fVar44 = *(float *)param_3;
    fVar4 = *(float *)(param_3 + 4);
    fVar5 = *(float *)(param_3 + 8);
    fVar6 = *(float *)(param_3 + 0xc);
    *(float *)(phVar33 + 0x10) = fVar55 * fVar44 + *(float *)(phVar33 + 0x10);
    *(float *)(phVar33 + 0x14) = fVar55 * fVar4 + *(float *)(phVar33 + 0x14);
    *(float *)(phVar33 + 0x18) = fVar55 * fVar5 + *(float *)(phVar33 + 0x18);
    *(float *)(phVar33 + 0x1c) = fVar55 * fVar6 + *(float *)(phVar33 + 0x1c);
    *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar57 * fVar44;
    *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar57 * fVar4;
    *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar57 * fVar5;
    *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar57 * fVar6;
    fVar4 = *(float *)(param_3 + 0x14);
    fVar5 = *(float *)(param_3 + 0x18);
    fVar6 = *(float *)(param_3 + 0x1c);
    fVar35 = *(float *)(param_3 + 0x20);
    fVar9 = *(float *)(param_3 + 0x24);
    fVar38 = *(float *)(param_3 + 0x28);
    fVar56 = *(float *)(param_3 + 0x2c);
    fVar44 = *(float *)param_5;
    *(float *)(phVar33 + 0x20) =
         *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x10) * fVar58 * fVar37;
    *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar4 * fVar39 * fVar37;
    *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar5 * fVar40 * fVar37;
    *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar6 * fVar55;
    *(float *)(phVar32 + 0x20) = *(float *)(phVar32 + 0x20) + fVar35 * fVar45 * fVar37;
    *(float *)(phVar32 + 0x24) = *(float *)(phVar32 + 0x24) + fVar9 * fVar53 * fVar37;
    *(float *)(phVar32 + 0x28) = *(float *)(phVar32 + 0x28) + fVar38 * fVar54 * fVar37;
    *(float *)(phVar32 + 0x2c) = *(float *)(phVar32 + 0x2c) + fVar56 * fVar57;
    *(float *)param_5 = fVar44 + fVar37;
    fVar37 = *(float *)(phVar33 + 0x30);
    fVar58 = *(float *)(phVar33 + 0x34);
    fVar39 = *(float *)(phVar33 + 0x38);
    fVar56 = *(float *)(phVar33 + 0x3c) * fVar36;
    fVar40 = *(float *)(phVar32 + 0x30);
    fVar45 = *(float *)(phVar32 + 0x34);
    fVar53 = *(float *)(phVar32 + 0x38);
    fVar55 = *(float *)(phVar32 + 0x3c) * fVar36;
    fVar44 = *(float *)(param_3 + 0x30);
    fVar54 = *(float *)(param_3 + 0x34);
    fVar4 = *(float *)(param_3 + 0x38);
    fVar5 = *(float *)(param_3 + 0x3c);
    *(float *)(phVar33 + 0x10) = fVar56 * fVar44 + *(float *)(phVar33 + 0x10);
    *(float *)(phVar33 + 0x14) = fVar56 * fVar54 + *(float *)(phVar33 + 0x14);
    *(float *)(phVar33 + 0x18) = fVar56 * fVar4 + *(float *)(phVar33 + 0x18);
    *(float *)(phVar33 + 0x1c) = fVar56 * fVar5 + *(float *)(phVar33 + 0x1c);
    *(float *)(phVar32 + 0x10) = *(float *)(phVar32 + 0x10) - fVar55 * fVar44;
    *(float *)(phVar32 + 0x14) = *(float *)(phVar32 + 0x14) - fVar55 * fVar54;
    *(float *)(phVar32 + 0x18) = *(float *)(phVar32 + 0x18) - fVar55 * fVar4;
    *(float *)(phVar32 + 0x1c) = *(float *)(phVar32 + 0x1c) - fVar55 * fVar5;
    fVar54 = *(float *)(param_3 + 0x44);
    fVar4 = *(float *)(param_3 + 0x48);
    fVar5 = *(float *)(param_3 + 0x4c);
    fVar6 = *(float *)(param_3 + 0x50);
    fVar35 = *(float *)(param_3 + 0x54);
    fVar9 = *(float *)(param_3 + 0x58);
    fVar38 = *(float *)(param_3 + 0x5c);
    fVar44 = *(float *)(param_5 + 4);
    *(float *)(phVar33 + 0x20) =
         *(float *)(phVar33 + 0x20) + *(float *)(param_3 + 0x40) * fVar37 * fVar36;
    *(float *)(phVar33 + 0x24) = *(float *)(phVar33 + 0x24) + fVar54 * fVar58 * fVar36;
    *(float *)(phVar33 + 0x28) = *(float *)(phVar33 + 0x28) + fVar4 * fVar39 * fVar36;
    *(float *)(phVar33 + 0x2c) = *(float *)(phVar33 + 0x2c) + fVar5 * fVar56;
    auVar42._0_4_ = *(float *)(phVar32 + 0x20) + fVar6 * fVar40 * fVar36;
    auVar42._4_4_ = *(float *)(phVar32 + 0x24) + fVar35 * fVar45 * fVar36;
    auVar42._8_4_ = *(float *)(phVar32 + 0x28) + fVar9 * fVar53 * fVar36;
    auVar42._12_4_ = *(float *)(phVar32 + 0x2c) + fVar38 * fVar55;
    *(undefined1 (*) [16])(phVar32 + 0x20) = auVar42;
    *(float *)(param_5 + 4) = fVar36 + fVar44;
    param_5 = param_5 + 0xc;
    goto LAB_10076f525;
  case (hkpJacobian2dRollingFrictionSchema)0x1b:
    goto switchD_10076df08_caseD_1b;
  case (hkpJacobian2dRollingFrictionSchema)0x1c:
    hkpAtomSolverFunctions::
    solve2dRollingFriction<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
              (param_1,param_2,param_3,phVar33,phVar32,param_5);
    param_5 = param_5 + (ulong)(byte)(&DAT_1012beb60)[(byte)*param_3] * 4;
    hVar7 = param_3[0x60];
    param_3 = param_3 + 0x60;
    if (hVar7 == (hkpJacobian2dRollingFrictionSchema)0x1a) goto switchD_10076df08_caseD_1a;
    break;
  case (hkpJacobian2dRollingFrictionSchema)0x1d:
    uVar31 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(phVar33 + 0x30) = *(undefined8 *)param_3;
    *(undefined8 *)(phVar33 + 0x38) = uVar31;
    *(undefined1 (*) [16])(phVar32 + 0x30) = *(undefined1 (*) [16])(param_3 + 0x10);
    phVar33[0x30] = (hkpVelocityAccumulator)0x0;
    param_3 = param_3 + 0x20;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x1e:
    uVar30 = (long)-*(int *)(param_3 + 0x10) & ((ulong)phVar33 ^ (ulong)phVar32) ^ (ulong)phVar33;
    fVar39 = (float)*(int *)param_2 * *(float *)(param_1 + 0x30);
    fVar36 = *(float *)(param_3 + 4);
    fVar37 = *(float *)(param_3 + 8);
    fVar58 = *(float *)(param_3 + 0xc);
    fVar40 = fVar39 * *(float *)param_3;
    fVar45 = *(float *)param_3 + *(float *)(uVar30 + 0x10);
    *(float *)(uVar30 + 0x10) = fVar45;
    fVar53 = *(float *)(uVar30 + 0x14) + *(float *)(param_3 + 4);
    *(float *)(uVar30 + 0x14) = fVar53;
    fVar54 = *(float *)(uVar30 + 0x18) + *(float *)(param_3 + 8);
    *(float *)(uVar30 + 0x18) = fVar54;
    fVar44 = *(float *)(param_3 + 0xc);
    *(float *)(uVar30 + 0x10) = fVar45 + fVar40;
    *(float *)(uVar30 + 0x14) = fVar53 + fVar39 * fVar36;
    *(float *)(uVar30 + 0x18) = fVar54 + fVar39 * fVar37;
    *(float *)(uVar30 + 0x1c) = *(float *)(uVar30 + 0x1c) + fVar44 + fVar39 * fVar58;
    auVar52._0_4_ = *(float *)(uVar30 + 0x40) + fVar40;
    auVar52._4_4_ = *(float *)(uVar30 + 0x44) + fVar39 * fVar36;
    auVar52._8_4_ = *(float *)(uVar30 + 0x48) + fVar39 * fVar37;
    auVar52._12_4_ = *(float *)(uVar30 + 0x4c) + fVar39 * fVar58;
    *(undefined1 (*) [16])(uVar30 + 0x40) = auVar52;
    param_3 = param_3 + 0x20;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x1f:
    fVar44 = *(float *)(phVar33 + 0x20);
    fVar35 = *(float *)param_3;
    fVar9 = *(float *)(param_3 + 4);
    fVar38 = *(float *)(param_3 + 8);
    fVar56 = *(float *)(param_3 + 0xc);
    fVar55 = *(float *)(param_3 + 0x10);
    fVar57 = *(float *)(param_3 + 0x14);
    fVar10 = *(float *)(param_3 + 0x18);
    fVar11 = *(float *)(param_3 + 0x1c);
    fVar12 = *(float *)(param_3 + 0x20);
    fVar13 = *(float *)(param_3 + 0x24);
    fVar14 = *(float *)(param_3 + 0x28);
    fVar15 = *(float *)(param_3 + 0x2c);
    fVar16 = *(float *)(param_3 + 0x30);
    fVar17 = *(float *)(param_3 + 0x34);
    fVar18 = *(float *)(param_3 + 0x38);
    fVar19 = *(float *)(param_3 + 0x3c);
    fVar36 = *(float *)(phVar33 + 0x24);
    fVar37 = *(float *)(phVar33 + 0x28);
    fVar58 = *(float *)(phVar32 + 0x20);
    fVar39 = *(float *)(phVar32 + 0x24);
    fVar20 = *(float *)(param_3 + 0x40);
    fVar21 = *(float *)(param_3 + 0x44);
    fVar22 = *(float *)(param_3 + 0x48);
    fVar23 = *(float *)(param_3 + 0x4c);
    fVar24 = *(float *)(param_3 + 0x50);
    fVar25 = *(float *)(param_3 + 0x54);
    fVar26 = *(float *)(param_3 + 0x58);
    fVar27 = *(float *)(param_3 + 0x5c);
    fVar40 = *(float *)(phVar32 + 0x28);
    fVar45 = *(float *)(phVar33 + 0x50);
    fVar53 = *(float *)(phVar33 + 0x54);
    fVar54 = *(float *)(phVar33 + 0x58);
    fVar4 = *(float *)(phVar32 + 0x50);
    fVar5 = *(float *)(phVar32 + 0x54);
    fVar6 = *(float *)(phVar32 + 0x58);
    *(float *)(phVar33 + 0x10) =
         *(float *)(phVar33 + 0x10) + fVar37 * fVar12 + fVar36 * fVar55 + fVar44 * fVar35;
    *(float *)(phVar33 + 0x14) =
         *(float *)(phVar33 + 0x14) + fVar37 * fVar13 + fVar36 * fVar57 + fVar44 * fVar9;
    *(float *)(phVar33 + 0x18) =
         *(float *)(phVar33 + 0x18) + fVar37 * fVar14 + fVar36 * fVar10 + fVar44 * fVar38;
    *(float *)(phVar33 + 0x1c) =
         *(float *)(phVar33 + 0x1c) + fVar37 * fVar15 + fVar36 * fVar11 + fVar44 * fVar56;
    *(float *)(phVar33 + 0x40) =
         *(float *)(phVar33 + 0x40) + fVar54 * fVar12 + fVar53 * fVar55 + fVar45 * fVar35;
    *(float *)(phVar33 + 0x44) =
         *(float *)(phVar33 + 0x44) + fVar54 * fVar13 + fVar53 * fVar57 + fVar45 * fVar9;
    *(float *)(phVar33 + 0x48) =
         *(float *)(phVar33 + 0x48) + fVar54 * fVar14 + fVar53 * fVar10 + fVar45 * fVar38;
    *(float *)(phVar33 + 0x4c) =
         *(float *)(phVar33 + 0x4c) + fVar54 * fVar15 + fVar53 * fVar11 + fVar45 * fVar56;
    *(float *)(phVar32 + 0x10) =
         *(float *)(phVar32 + 0x10) + fVar40 * fVar24 + fVar39 * fVar20 + fVar58 * fVar16;
    *(float *)(phVar32 + 0x14) =
         *(float *)(phVar32 + 0x14) + fVar40 * fVar25 + fVar39 * fVar21 + fVar58 * fVar17;
    *(float *)(phVar32 + 0x18) =
         *(float *)(phVar32 + 0x18) + fVar40 * fVar26 + fVar39 * fVar22 + fVar58 * fVar18;
    *(float *)(phVar32 + 0x1c) =
         *(float *)(phVar32 + 0x1c) + fVar40 * fVar27 + fVar39 * fVar23 + fVar58 * fVar19;
    auVar43._0_4_ = *(float *)(phVar32 + 0x40) + fVar6 * fVar24 + fVar5 * fVar20 + fVar4 * fVar16;
    auVar43._4_4_ = *(float *)(phVar32 + 0x44) + fVar6 * fVar25 + fVar5 * fVar21 + fVar4 * fVar17;
    auVar43._8_4_ = *(float *)(phVar32 + 0x48) + fVar6 * fVar26 + fVar5 * fVar22 + fVar4 * fVar18;
    auVar43._12_4_ = *(float *)(phVar32 + 0x4c) + fVar6 * fVar27 + fVar5 * fVar23 + fVar4 * fVar19;
    *(undefined1 (*) [16])(phVar32 + 0x40) = auVar43;
    param_3 = param_3 + 0x60;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x20:
    hkpAtomSolverFunctions::
    solveStableAngularConstraint3d<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
              (param_1,param_2,(hkpStableAngularSchema3d *)param_3,phVar33,phVar32,param_5);
    param_3 = param_3 + 0x30;
    param_5 = param_5 + 0xc;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x22:
    FUN_10076d7c0(param_1,phVar33,phVar33 + 0x70,phVar33 + 0x60,phVar32,phVar32 + 0x70,
                  phVar32 + 0x60,local_58,local_78);
    hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>
              (local_58,local_78,(hkpDeformableLinSchema *)param_3,phVar33,phVar32,param_5);
    goto LAB_10076deb1;
  case (hkpJacobian2dRollingFrictionSchema)0x23:
    FUN_10076d7c0(param_1,phVar33,phVar33 + 0x70,phVar33 + 0x60,phVar32,phVar32 + 0x70,
                  phVar32 + 0x60,local_58,local_78);
    hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>
              (local_58,local_78,(hkpDeformableAngSchema *)param_3,phVar33,phVar32,param_5);
LAB_10076deb1:
    param_3 = param_3 + 0x80;
    param_5 = param_5 + 0xc;
    goto LAB_10076dec0;
  case (hkpJacobian2dRollingFrictionSchema)0x28:
    FUN_10076a090();
    uVar30 = (ulong)*(ushort *)(param_3 + 4);
    goto LAB_10076dec8;
  case (hkpJacobian2dRollingFrictionSchema)0x29:
    FUN_10076a5a0();
    goto LAB_10076f3b0;
  case (hkpJacobian2dRollingFrictionSchema)0x2a:
    FUN_10076cca0(param_1,param_2,param_4,param_3,param_5);
LAB_10076f3b0:
    uVar30 = (ulong)*(ushort *)(param_3 + 4) * 3;
LAB_10076dec8:
    phVar28 = param_5 + uVar30 * 4;
    phVar29 = param_3 + *(uint *)(param_3 + 8);
    goto LAB_10076dee0;
  case (hkpJacobian2dRollingFrictionSchema)0x2b:
    goto switchD_10076df08_caseD_2b;
  case (hkpJacobian2dRollingFrictionSchema)0x2c:
    FUN_1007714f0(param_1,param_2,param_3,phVar33,phVar32,param_5);
    param_5 = param_5 + 8;
LAB_10076f525:
    hVar7 = param_3[0x70];
    param_3 = param_3 + 0x70;
    goto LAB_10076f573;
  }
  phVar28 = param_5;
  phVar29 = param_3;
  if (hVar7 == (hkpJacobian2dRollingFrictionSchema)0x1b) {
switchD_10076df08_caseD_1b:
    FUN_100771140(param_1,param_2,param_3,phVar33,phVar32,param_5);
    param_5 = param_5 + 0x10;
    hVar7 = param_3[0xa0];
    param_3 = param_3 + 0xa0;
LAB_10076f573:
    phVar28 = param_5;
    phVar29 = param_3;
    if (hVar7 == (hkpJacobian2dRollingFrictionSchema)0x1) goto switchD_10076df08_caseD_1;
  }
  goto LAB_10076dee0;
switchD_10076df08_caseD_2b:
  FUN_10076b450(param_1,param_2,param_4,param_3,param_5);
  phVar28 = param_5 + (ulong)*(ushort *)(param_3 + 4) * 0x18;
  phVar29 = param_3 + *(uint *)(param_3 + 0x10);
  goto LAB_10076dee0;
switchD_10076df08_caseD_2:
  param_3 = param_3 + *(long *)(param_3 + 8);
  goto LAB_10076dec0;
switchD_10076df08_caseD_1:
  phVar33 = (hkpVelocityAccumulator *)((ulong)*(ushort *)(param_3 + 4) * 0x80 + param_4);
  phVar32 = (hkpVelocityAccumulator *)((ulong)*(ushort *)(param_3 + 6) * 0x80 + param_4);
  param_3 = param_3 + 0x20;
  goto LAB_10076de6e;
}

