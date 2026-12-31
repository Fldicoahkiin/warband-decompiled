// hkSolver::solve(hkpSolverInfo const&, hkpJacobianSchema const*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e66e0

/* hkSolver::solve(hkpSolverInfo const&, hkpJacobianSchema const*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*) */

void hkSolver::solve(hkpSolverInfo *param_1,hkpJacobianSchema *param_2,
                    hkpVelocityAccumulator *param_3,hkpSolverElemTemp *param_4)

{
  hkpVelocityAccumulator *phVar1;
  hkpVelocityAccumulator hVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  hkpVelocityAccumulator *phVar18;
  hkpVelocityAccumulator *phVar19;
  hkpSolverInfo *phVar20;
  hkpVelocityAccumulator *phVar21;
  long lVar22;
  ulong uVar23;
  hkpVelocityAccumulator *phVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar44;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  int local_68 [4];
  float local_58 [4];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x18);
  fVar11 = *(float *)(param_1 + 0x1c);
  phVar21 = param_3;
  do {
    phVar18 = phVar21;
    if (phVar18 == (hkpVelocityAccumulator *)0xffffffffffffffff) {
LAB_012e681d:
      fVar31 = *(float *)(param_1 + 0x138);
      fVar36 = *(float *)(param_1 + 0x40);
      fVar32 = fVar36 * fVar31;
      fVar30 = fVar36 * fVar31;
      fVar35 = fVar36 * fVar31;
      fVar36 = fVar36 * fVar31;
      fVar31 = 0.0;
      if (0 < *(int *)(param_1 + 300)) {
        do {
          fVar16 = (float)((int)fVar31 + 1);
          iVar29 = *(int *)(param_1 + 0x130);
          local_48 = (float)(int)fVar16;
          local_58[0] = fVar31;
          fStack_44 = local_48;
          fStack_40 = local_48;
          fStack_3c = local_48;
          do {
            iVar29 = iVar29 + -1;
            _stepJacobian(param_1,(hkSolverStepTemp *)local_58,param_2,param_3,param_4);
          } while (0 < iVar29);
          fVar12 = (float)0x3f800000;
          fVar13 = (float)0;
          fVar14 = (float)0;
          fVar15 = (float)0;
          if ((float)(*(int *)(param_1 + 300) + -1) == fVar31) {
            phVar21 = param_3;
            while (phVar21 != (hkpVelocityAccumulator *)0xffffffffffffffff) {
              hVar2 = *phVar21;
joined_r0x012e6d13:
              if (hVar2 == (hkpVelocityAccumulator)0x1) {
                fVar56 = *(float *)(phVar21 + 0x10);
                fVar57 = *(float *)(phVar21 + 0x14);
                fVar58 = *(float *)(phVar21 + 0x18);
                fVar59 = *(float *)(phVar21 + 0x1c);
                fVar31 = *(float *)(phVar21 + 0x20);
                fVar41 = *(float *)(phVar21 + 0x24);
                fVar50 = *(float *)(phVar21 + 0x28);
                fVar55 = *(float *)(phVar21 + 0x2c);
              }
              else {
                if (hVar2 == (hkpVelocityAccumulator)0x0) {
                  phVar18 = phVar21;
                  do {
                    phVar20 = param_1 + ((ulong)*(uint *)(phVar18 + 4) + 3) * 0x20;
                    fVar50 = ABS(*(float *)(phVar18 + 0x10));
                    fVar55 = ABS(*(float *)(phVar18 + 0x14));
                    fVar56 = ABS(*(float *)(phVar18 + 0x18));
                    fVar57 = ABS(*(float *)(phVar18 + 0x1c));
                    fVar58 = ABS(*(float *)(phVar18 + 0x20));
                    fVar59 = ABS(*(float *)(phVar18 + 0x24));
                    fVar60 = ABS(*(float *)(phVar18 + 0x28));
                    fVar61 = ABS(*(float *)(phVar18 + 0x2c));
                    fVar31 = *(float *)(phVar20 + 4);
                    fVar41 = *(float *)(phVar20 + 8);
                    auVar39._0_4_ = -(uint)(fVar50 < 1e+06 && fVar58 < 1e+06);
                    auVar39._4_4_ = -(uint)(fVar55 < 1e+06 && fVar59 < 1e+06);
                    auVar39._8_4_ = -(uint)(fVar56 < 1e+06 && fVar60 < 1e+06);
                    auVar39._12_4_ = -(uint)(fVar57 < 1e+06 && fVar61 < 1e+06);
                    fVar33 = fVar31 * fVar50 + fVar41 * fVar58;
                    fVar34 = fVar31 * fVar55 + fVar41 * fVar59;
                    fVar60 = fVar31 * fVar56 + fVar41 * fVar60;
                    fVar61 = fVar31 * fVar57 + fVar41 * fVar61;
                    uVar17 = movmskps((int)phVar20,auVar39);
                    uVar23 = (ulong)(uVar17 & 7);
                    fVar31 = *(float *)(phVar18 + 0x10);
                    fVar41 = *(float *)(phVar18 + 0x14);
                    fVar50 = *(float *)(phVar18 + 0x18);
                    fVar55 = *(float *)(phVar18 + 0x1c);
                    fVar56 = *(float *)(phVar18 + 0x20);
                    fVar57 = *(float *)(phVar18 + 0x24);
                    fVar58 = *(float *)(phVar18 + 0x28);
                    fVar59 = *(float *)(phVar18 + 0x2c);
                    if ((uVar17 & 7) != 7) {
                      uVar23 = (long)phVar18 - (long)phVar21;
                      phVar19 = phVar21 + uVar23 + 0x10;
                      *(undefined4 *)phVar19 = 0x3f800000;
                      *(undefined4 *)(phVar19 + 4) = 0;
                      *(undefined4 *)(phVar19 + 8) = 0;
                      *(undefined4 *)(phVar19 + 0xc) = 0;
                      phVar19 = phVar21 + uVar23 + 0x20;
                      *(undefined4 *)phVar19 = 0x3f800000;
                      *(undefined4 *)(phVar19 + 4) = 0;
                      *(undefined4 *)(phVar19 + 8) = 0;
                      *(undefined4 *)(phVar19 + 0xc) = 0;
                      fVar31 = fVar12;
                      fVar41 = fVar13;
                      fVar50 = fVar14;
                      fVar55 = fVar15;
                      fVar56 = fVar12;
                      fVar57 = fVar13;
                      fVar58 = fVar14;
                      fVar59 = fVar15;
                    }
                    auVar40._4_4_ = -(uint)(fVar34 <= (float)0x3f800000);
                    auVar40._0_4_ = -(uint)(fVar33 <= (float)0x3f800000);
                    auVar40._8_4_ = -(uint)(fVar60 <= (float)0x3f800000);
                    auVar40._12_4_ = -(uint)(fVar61 <= (float)0x3f800000);
                    uVar17 = movmskps((int)uVar23,auVar40);
                    if ((uVar17 & 7) == 7) {
                      fVar44 = *(float *)(phVar20 + 0x10);
                      auVar7._4_4_ = -(uint)(fVar34 <= fVar44);
                      auVar7._0_4_ = -(uint)(fVar33 <= fVar44);
                      auVar7._8_4_ = -(uint)(fVar60 <= fVar44);
                      auVar7._12_4_ = -(uint)(fVar61 <= fVar44);
                      uVar17 = movmskps(7,auVar7);
                      if ((uVar17 & 7) == 7) {
                        fVar31 = 0.0;
                        fVar41 = 0.0;
                        fVar50 = 0.0;
                        fVar55 = 0.0;
                        fVar56 = 0.0;
                        fVar57 = 0.0;
                        fVar58 = 0.0;
                        fVar59 = 0.0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x20 - (long)phVar21))) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x20 - (long)phVar21)) + 8) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x10 - (long)phVar21))) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x10 - (long)phVar21)) + 8) = 0;
                      }
                      else {
                        fVar33 = *(float *)(phVar20 + 0xc);
                        fVar56 = fVar56 * fVar33;
                        fVar57 = fVar57 * fVar33;
                        fVar58 = fVar58 * fVar33;
                        fVar59 = fVar59 * fVar33;
                        fVar31 = fVar31 * fVar33;
                        fVar41 = fVar41 * fVar33;
                        fVar50 = fVar50 * fVar33;
                        fVar55 = fVar55 * fVar33;
                        phVar19 = phVar21 + (long)(phVar18 + (0x20 - (long)phVar21));
                        *(float *)phVar19 = fVar56;
                        *(float *)(phVar19 + 4) = fVar57;
                        *(float *)(phVar19 + 8) = fVar58;
                        *(float *)(phVar19 + 0xc) = fVar59;
                        phVar19 = phVar21 + (long)(phVar18 + (0x10 - (long)phVar21));
                        *(float *)phVar19 = fVar31;
                        *(float *)(phVar19 + 4) = fVar41;
                        *(float *)(phVar19 + 8) = fVar50;
                        *(float *)(phVar19 + 0xc) = fVar55;
                      }
                    }
                    phVar24 = phVar18 + 0x80;
                    phVar19 = phVar21 + (long)(phVar18 + (0x40 - (long)phVar21));
                    phVar1 = phVar21 + (long)(phVar18 + (0x50 - (long)phVar21));
                    fVar33 = *(float *)phVar1;
                    fVar34 = *(float *)(phVar1 + 4);
                    fVar60 = *(float *)(phVar1 + 8);
                    fVar61 = *(float *)(phVar1 + 0xc);
                    fVar31 = fVar31 - *(float *)phVar19;
                    fVar41 = fVar41 - *(float *)(phVar19 + 4);
                    fVar50 = fVar50 - *(float *)(phVar19 + 8);
                    fVar55 = fVar55 - *(float *)(phVar19 + 0xc);
                    fVar56 = fVar56 - fVar33;
                    fVar57 = fVar57 - fVar34;
                    fVar58 = fVar58 - fVar60;
                    fVar59 = fVar59 - fVar61;
                    fVar49 = *(float *)(param_1 + 0x30) * fVar31 + *(float *)phVar19;
                    fVar42 = *(float *)(param_1 + 0x34) * fVar41 + *(float *)(phVar19 + 4);
                    fVar43 = *(float *)(param_1 + 0x38) * fVar50 + *(float *)(phVar19 + 8);
                    fVar45 = *(float *)(param_1 + 0x3c) * fVar55 + *(float *)(phVar19 + 0xc);
                    phVar19 = phVar21 + (long)(phVar18 + (0x40 - (long)phVar21));
                    *(float *)phVar19 = fVar49;
                    *(float *)(phVar19 + 4) = fVar42;
                    *(float *)(phVar19 + 8) = fVar43;
                    *(float *)(phVar19 + 0xc) = fVar45;
                    fVar44 = *(float *)(param_1 + 0x30);
                    fVar46 = *(float *)(param_1 + 0x34);
                    fVar47 = *(float *)(param_1 + 0x38);
                    fVar48 = *(float *)(param_1 + 0x3c);
                    phVar19 = phVar21 + (long)(phVar18 + (0x40 - (long)phVar21));
                    *(float *)phVar19 = fVar49 * fVar32;
                    *(float *)(phVar19 + 4) = fVar42 * fVar30;
                    *(float *)(phVar19 + 8) = fVar43 * fVar35;
                    *(float *)(phVar19 + 0xc) = fVar45 * fVar36;
                    phVar19 = phVar21 + (long)(phVar18 + (0x50 - (long)phVar21));
                    *(float *)phVar19 = (fVar44 * fVar56 + fVar33) * fVar32;
                    *(float *)(phVar19 + 4) = (fVar46 * fVar57 + fVar34) * fVar30;
                    *(float *)(phVar19 + 8) = (fVar47 * fVar58 + fVar60) * fVar35;
                    *(float *)(phVar19 + 0xc) = (fVar48 * fVar59 + fVar61) * fVar36;
                    phVar19 = phVar21 + (long)(phVar18 + (0x10 - (long)phVar21));
                    *(float *)phVar19 = fVar31;
                    *(float *)(phVar19 + 4) = fVar41;
                    *(float *)(phVar19 + 8) = fVar50;
                    *(float *)(phVar19 + 0xc) = fVar55;
                    phVar18 = phVar21 + (long)(phVar18 + (0x20 - (long)phVar21));
                    *(float *)phVar18 = fVar56;
                    *(float *)(phVar18 + 4) = fVar57;
                    *(float *)(phVar18 + 8) = fVar58;
                    *(float *)(phVar18 + 0xc) = fVar59;
                  } while ((*phVar24 == (hkpVelocityAccumulator)0x0) &&
                          (phVar18 = phVar24,
                          phVar24 != (hkpVelocityAccumulator *)0xffffffffffffffff));
                  goto LAB_012e6e99;
                }
                if (hVar2 != (hkpVelocityAccumulator)0x2) goto code_r0x012e6d20;
                phVar20 = param_1 + ((ulong)*(uint *)(phVar21 + 4) + 3) * 0x20;
                fVar50 = ABS(*(float *)(phVar21 + 0x10));
                fVar55 = ABS(*(float *)(phVar21 + 0x14));
                fVar56 = ABS(*(float *)(phVar21 + 0x18));
                fVar57 = ABS(*(float *)(phVar21 + 0x1c));
                fVar58 = ABS(*(float *)(phVar21 + 0x20));
                fVar59 = ABS(*(float *)(phVar21 + 0x24));
                fVar60 = ABS(*(float *)(phVar21 + 0x28));
                fVar61 = ABS(*(float *)(phVar21 + 0x2c));
                fVar31 = *(float *)(phVar20 + 4);
                fVar41 = *(float *)(phVar20 + 8);
                auVar53._0_4_ = -(uint)(fVar50 < 1e+06 && fVar58 < 1e+06);
                auVar53._4_4_ = -(uint)(fVar55 < 1e+06 && fVar59 < 1e+06);
                auVar53._8_4_ = -(uint)(fVar56 < 1e+06 && fVar60 < 1e+06);
                auVar53._12_4_ = -(uint)(fVar57 < 1e+06 && fVar61 < 1e+06);
                fVar33 = fVar31 * fVar50 + fVar41 * fVar58;
                fVar34 = fVar31 * fVar55 + fVar41 * fVar59;
                fVar60 = fVar31 * fVar56 + fVar41 * fVar60;
                fVar61 = fVar31 * fVar57 + fVar41 * fVar61;
                uVar17 = movmskps((int)phVar20,auVar53);
                fVar56 = *(float *)(phVar21 + 0x10);
                fVar57 = *(float *)(phVar21 + 0x14);
                fVar58 = *(float *)(phVar21 + 0x18);
                fVar59 = *(float *)(phVar21 + 0x1c);
                fVar31 = *(float *)(phVar21 + 0x20);
                fVar41 = *(float *)(phVar21 + 0x24);
                fVar50 = *(float *)(phVar21 + 0x28);
                fVar55 = *(float *)(phVar21 + 0x2c);
                if ((uVar17 & 7) != 7) {
                  *(undefined4 *)(phVar21 + 0x10) = 0x3f800000;
                  *(undefined4 *)(phVar21 + 0x14) = 0;
                  *(undefined4 *)(phVar21 + 0x18) = 0;
                  *(undefined4 *)(phVar21 + 0x1c) = 0;
                  *(undefined4 *)(phVar21 + 0x20) = 0x3f800000;
                  *(undefined4 *)(phVar21 + 0x24) = 0;
                  *(undefined4 *)(phVar21 + 0x28) = 0;
                  *(undefined4 *)(phVar21 + 0x2c) = 0;
                  fVar56 = fVar12;
                  fVar57 = fVar13;
                  fVar58 = fVar14;
                  fVar59 = fVar15;
                  fVar31 = fVar12;
                  fVar41 = fVar13;
                  fVar50 = fVar14;
                  fVar55 = fVar15;
                }
                auVar54._4_4_ = -(uint)(fVar34 <= (float)0x3f800000);
                auVar54._0_4_ = -(uint)(fVar33 <= (float)0x3f800000);
                auVar54._8_4_ = -(uint)(fVar60 <= (float)0x3f800000);
                auVar54._12_4_ = -(uint)(fVar61 <= (float)0x3f800000);
                uVar17 = movmskps(uVar17 & 7,auVar54);
                if ((uVar17 & 7) == 7) {
                  fVar44 = *(float *)(phVar20 + 0x10);
                  auVar6._4_4_ = -(uint)(fVar34 <= fVar44);
                  auVar6._0_4_ = -(uint)(fVar33 <= fVar44);
                  auVar6._8_4_ = -(uint)(fVar60 <= fVar44);
                  auVar6._12_4_ = -(uint)(fVar61 <= fVar44);
                  uVar17 = movmskps(7,auVar6);
                  if ((uVar17 & 7) == 7) {
                    *(undefined8 *)(phVar21 + 0x20) = 0;
                    *(undefined8 *)(phVar21 + 0x28) = 0;
                    fVar31 = 0.0;
                    fVar41 = 0.0;
                    fVar50 = 0.0;
                    fVar55 = 0.0;
                    *(undefined8 *)(phVar21 + 0x10) = 0;
                    *(undefined8 *)(phVar21 + 0x18) = 0;
                    fVar56 = 0.0;
                    fVar57 = 0.0;
                    fVar58 = 0.0;
                    fVar59 = 0.0;
                  }
                  else {
                    fVar33 = *(float *)(phVar20 + 0xc);
                    fVar31 = fVar31 * fVar33;
                    fVar41 = fVar41 * fVar33;
                    fVar50 = fVar50 * fVar33;
                    fVar55 = fVar55 * fVar33;
                    fVar56 = fVar56 * fVar33;
                    fVar57 = fVar57 * fVar33;
                    fVar58 = fVar58 * fVar33;
                    fVar59 = fVar59 * fVar33;
                    *(float *)(phVar21 + 0x20) = fVar31;
                    *(float *)(phVar21 + 0x24) = fVar41;
                    *(float *)(phVar21 + 0x28) = fVar50;
                    *(float *)(phVar21 + 0x2c) = fVar55;
                    *(float *)(phVar21 + 0x10) = fVar56;
                    *(float *)(phVar21 + 0x14) = fVar57;
                    *(float *)(phVar21 + 0x18) = fVar58;
                    *(float *)(phVar21 + 0x1c) = fVar59;
                  }
                }
              }
              fVar56 = fVar56 - *(float *)(phVar21 + 0x40);
              fVar57 = fVar57 - *(float *)(phVar21 + 0x44);
              fVar58 = fVar58 - *(float *)(phVar21 + 0x48);
              fVar59 = fVar59 - *(float *)(phVar21 + 0x4c);
              fVar31 = fVar31 - *(float *)(phVar21 + 0x50);
              fVar41 = fVar41 - *(float *)(phVar21 + 0x54);
              fVar50 = fVar50 - *(float *)(phVar21 + 0x58);
              fVar55 = fVar55 - *(float *)(phVar21 + 0x5c);
              fVar44 = *(float *)(param_1 + 0x30) * fVar56 + *(float *)(phVar21 + 0x40);
              fVar46 = *(float *)(param_1 + 0x34) * fVar57 + *(float *)(phVar21 + 0x44);
              fVar47 = *(float *)(param_1 + 0x38) * fVar58 + *(float *)(phVar21 + 0x48);
              fVar48 = *(float *)(param_1 + 0x3c) * fVar59 + *(float *)(phVar21 + 0x4c);
              *(float *)(phVar21 + 0x40) = fVar44;
              *(float *)(phVar21 + 0x44) = fVar46;
              *(float *)(phVar21 + 0x48) = fVar47;
              *(float *)(phVar21 + 0x4c) = fVar48;
              fVar33 = *(float *)(param_1 + 0x30);
              fVar34 = *(float *)(param_1 + 0x34);
              fVar60 = *(float *)(param_1 + 0x38);
              fVar61 = *(float *)(param_1 + 0x3c);
              *(float *)(phVar21 + 0x10) = fVar56;
              *(float *)(phVar21 + 0x14) = fVar57;
              *(float *)(phVar21 + 0x18) = fVar58;
              *(float *)(phVar21 + 0x1c) = fVar59;
              *(float *)(phVar21 + 0x20) = fVar31;
              *(float *)(phVar21 + 0x24) = fVar41;
              *(float *)(phVar21 + 0x28) = fVar50;
              *(float *)(phVar21 + 0x2c) = fVar55;
              *(float *)(phVar21 + 0x40) = fVar44 * fVar32;
              *(float *)(phVar21 + 0x44) = fVar46 * fVar30;
              *(float *)(phVar21 + 0x48) = fVar47 * fVar35;
              *(float *)(phVar21 + 0x4c) = fVar48 * fVar36;
              *(float *)(phVar21 + 0x50) = (fVar33 * fVar31 + *(float *)(phVar21 + 0x50)) * fVar32;
              *(float *)(phVar21 + 0x54) = (fVar34 * fVar41 + *(float *)(phVar21 + 0x54)) * fVar30;
              *(float *)(phVar21 + 0x58) = (fVar60 * fVar50 + *(float *)(phVar21 + 0x58)) * fVar35;
              *(float *)(phVar21 + 0x5c) = (fVar61 * fVar55 + *(float *)(phVar21 + 0x5c)) * fVar36;
              phVar24 = phVar21 + 0x80;
LAB_012e6e99:
              phVar21 = phVar24;
            }
          }
          else {
            phVar21 = param_3;
            while (phVar21 != (hkpVelocityAccumulator *)0xffffffffffffffff) {
              hVar2 = *phVar21;
LAB_012e68e5:
              if (hVar2 == (hkpVelocityAccumulator)0x1) {
                fVar56 = *(float *)(phVar21 + 0x10);
                fVar57 = *(float *)(phVar21 + 0x14);
                fVar58 = *(float *)(phVar21 + 0x18);
                fVar59 = *(float *)(phVar21 + 0x1c);
                fVar31 = *(float *)(phVar21 + 0x20);
                fVar41 = *(float *)(phVar21 + 0x24);
                fVar50 = *(float *)(phVar21 + 0x28);
                fVar55 = *(float *)(phVar21 + 0x2c);
              }
              else {
                if (hVar2 == (hkpVelocityAccumulator)0x0) {
                  phVar18 = phVar21;
                  do {
                    phVar20 = param_1 + ((ulong)*(uint *)(phVar18 + 4) + 3) * 0x20;
                    fVar50 = ABS(*(float *)(phVar18 + 0x10));
                    fVar55 = ABS(*(float *)(phVar18 + 0x14));
                    fVar56 = ABS(*(float *)(phVar18 + 0x18));
                    fVar57 = ABS(*(float *)(phVar18 + 0x1c));
                    fVar58 = ABS(*(float *)(phVar18 + 0x20));
                    fVar59 = ABS(*(float *)(phVar18 + 0x24));
                    fVar60 = ABS(*(float *)(phVar18 + 0x28));
                    fVar61 = ABS(*(float *)(phVar18 + 0x2c));
                    fVar31 = *(float *)(phVar20 + 4);
                    fVar41 = *(float *)(phVar20 + 8);
                    auVar37._0_4_ = -(uint)(fVar50 < 1e+06 && fVar58 < 1e+06);
                    auVar37._4_4_ = -(uint)(fVar55 < 1e+06 && fVar59 < 1e+06);
                    auVar37._8_4_ = -(uint)(fVar56 < 1e+06 && fVar60 < 1e+06);
                    auVar37._12_4_ = -(uint)(fVar57 < 1e+06 && fVar61 < 1e+06);
                    fVar33 = fVar31 * fVar50 + fVar41 * fVar58;
                    fVar34 = fVar31 * fVar55 + fVar41 * fVar59;
                    fVar60 = fVar31 * fVar56 + fVar41 * fVar60;
                    fVar61 = fVar31 * fVar57 + fVar41 * fVar61;
                    uVar17 = movmskps((int)phVar20,auVar37);
                    uVar23 = (ulong)(uVar17 & 7);
                    fVar31 = *(float *)(phVar18 + 0x10);
                    fVar41 = *(float *)(phVar18 + 0x14);
                    fVar50 = *(float *)(phVar18 + 0x18);
                    fVar55 = *(float *)(phVar18 + 0x1c);
                    fVar56 = *(float *)(phVar18 + 0x20);
                    fVar57 = *(float *)(phVar18 + 0x24);
                    fVar58 = *(float *)(phVar18 + 0x28);
                    fVar59 = *(float *)(phVar18 + 0x2c);
                    if ((uVar17 & 7) != 7) {
                      uVar23 = (long)phVar18 - (long)phVar21;
                      phVar19 = phVar21 + uVar23 + 0x10;
                      *(undefined4 *)phVar19 = 0x3f800000;
                      *(undefined4 *)(phVar19 + 4) = 0;
                      *(undefined4 *)(phVar19 + 8) = 0;
                      *(undefined4 *)(phVar19 + 0xc) = 0;
                      phVar19 = phVar21 + uVar23 + 0x20;
                      *(undefined4 *)phVar19 = 0x3f800000;
                      *(undefined4 *)(phVar19 + 4) = 0;
                      *(undefined4 *)(phVar19 + 8) = 0;
                      *(undefined4 *)(phVar19 + 0xc) = 0;
                      fVar31 = fVar12;
                      fVar41 = fVar13;
                      fVar50 = fVar14;
                      fVar55 = fVar15;
                      fVar56 = fVar12;
                      fVar57 = fVar13;
                      fVar58 = fVar14;
                      fVar59 = fVar15;
                    }
                    auVar38._4_4_ = -(uint)(fVar34 <= (float)0x3f800000);
                    auVar38._0_4_ = -(uint)(fVar33 <= (float)0x3f800000);
                    auVar38._8_4_ = -(uint)(fVar60 <= (float)0x3f800000);
                    auVar38._12_4_ = -(uint)(fVar61 <= (float)0x3f800000);
                    uVar17 = movmskps((int)uVar23,auVar38);
                    if ((uVar17 & 7) == 7) {
                      fVar44 = *(float *)(phVar20 + 0x10);
                      auVar5._4_4_ = -(uint)(fVar34 <= fVar44);
                      auVar5._0_4_ = -(uint)(fVar33 <= fVar44);
                      auVar5._8_4_ = -(uint)(fVar60 <= fVar44);
                      auVar5._12_4_ = -(uint)(fVar61 <= fVar44);
                      uVar17 = movmskps(7,auVar5);
                      if ((uVar17 & 7) == 7) {
                        fVar31 = 0.0;
                        fVar41 = 0.0;
                        fVar50 = 0.0;
                        fVar55 = 0.0;
                        fVar56 = 0.0;
                        fVar57 = 0.0;
                        fVar58 = 0.0;
                        fVar59 = 0.0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x20 - (long)phVar21))) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x20 - (long)phVar21)) + 8) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x10 - (long)phVar21))) = 0;
                        *(undefined8 *)(phVar21 + (long)(phVar18 + (0x10 - (long)phVar21)) + 8) = 0;
                      }
                      else {
                        fVar33 = *(float *)(phVar20 + 0xc);
                        fVar56 = fVar56 * fVar33;
                        fVar57 = fVar57 * fVar33;
                        fVar58 = fVar58 * fVar33;
                        fVar59 = fVar59 * fVar33;
                        fVar31 = fVar31 * fVar33;
                        fVar41 = fVar41 * fVar33;
                        fVar50 = fVar50 * fVar33;
                        fVar55 = fVar55 * fVar33;
                        phVar19 = phVar21 + (long)(phVar18 + (0x20 - (long)phVar21));
                        *(float *)phVar19 = fVar56;
                        *(float *)(phVar19 + 4) = fVar57;
                        *(float *)(phVar19 + 8) = fVar58;
                        *(float *)(phVar19 + 0xc) = fVar59;
                        phVar19 = phVar21 + (long)(phVar18 + (0x10 - (long)phVar21));
                        *(float *)phVar19 = fVar31;
                        *(float *)(phVar19 + 4) = fVar41;
                        *(float *)(phVar19 + 8) = fVar50;
                        *(float *)(phVar19 + 0xc) = fVar55;
                      }
                    }
                    phVar19 = phVar21 + (long)(phVar18 + (0x40 - (long)phVar21));
                    phVar1 = phVar21 + (long)(phVar18 + (0x50 - (long)phVar21));
                    fVar34 = *(float *)phVar1;
                    fVar60 = *(float *)(phVar1 + 4);
                    fVar61 = *(float *)(phVar1 + 8);
                    fVar44 = *(float *)(phVar1 + 0xc);
                    fVar31 = fVar31 - *(float *)phVar19;
                    fVar41 = fVar41 - *(float *)(phVar19 + 4);
                    fVar50 = fVar50 - *(float *)(phVar19 + 8);
                    fVar55 = fVar55 - *(float *)(phVar19 + 0xc);
                    fVar56 = fVar56 - fVar34;
                    fVar57 = fVar57 - fVar60;
                    fVar58 = fVar58 - fVar61;
                    fVar59 = fVar59 - fVar44;
                    fVar46 = *(float *)(param_1 + 0x30) * fVar31 + *(float *)phVar19;
                    fVar47 = *(float *)(param_1 + 0x34) * fVar41 + *(float *)(phVar19 + 4);
                    fVar48 = *(float *)(param_1 + 0x38) * fVar50 + *(float *)(phVar19 + 8);
                    fVar49 = *(float *)(param_1 + 0x3c) * fVar55 + *(float *)(phVar19 + 0xc);
                    phVar19 = phVar21 + (long)(phVar18 + (0x40 - (long)phVar21));
                    *(float *)phVar19 = fVar46;
                    *(float *)(phVar19 + 4) = fVar47;
                    *(float *)(phVar19 + 8) = fVar48;
                    *(float *)(phVar19 + 0xc) = fVar49;
                    fVar34 = *(float *)(param_1 + 0x30) * fVar56 + fVar34;
                    fVar60 = *(float *)(param_1 + 0x34) * fVar57 + fVar60;
                    fVar61 = *(float *)(param_1 + 0x38) * fVar58 + fVar61;
                    fVar44 = *(float *)(param_1 + 0x3c) * fVar59 + fVar44;
                    phVar19 = phVar21 + (long)(phVar18 + (0x50 - (long)phVar21));
                    *(float *)phVar19 = fVar34;
                    *(float *)(phVar19 + 4) = fVar60;
                    *(float *)(phVar19 + 8) = fVar61;
                    *(float *)(phVar19 + 0xc) = fVar44;
                    fVar33 = *(float *)(phVar18 + 8);
                    phVar19 = phVar18 + 0x80;
                    phVar1 = phVar21 + (long)(phVar18 + (0x10 - (long)phVar21));
                    *(float *)phVar1 = fVar46 + fVar31 + fVar33 * fVar8;
                    *(float *)(phVar1 + 4) = fVar47 + fVar41 + fVar33 * fVar9;
                    *(float *)(phVar1 + 8) = fVar48 + fVar50 + fVar33 * fVar10;
                    *(float *)(phVar1 + 0xc) = fVar49 + fVar55 + fVar33 * fVar11;
                    phVar18 = phVar21 + (long)(phVar18 + (0x20 - (long)phVar21));
                    *(float *)phVar18 = fVar56 + fVar34;
                    *(float *)(phVar18 + 4) = fVar57 + fVar60;
                    *(float *)(phVar18 + 8) = fVar58 + fVar61;
                    *(float *)(phVar18 + 0xc) = fVar59 + fVar44;
                  } while ((*phVar19 == (hkpVelocityAccumulator)0x0) &&
                          (phVar18 = phVar19,
                          phVar19 != (hkpVelocityAccumulator *)0xffffffffffffffff));
                  goto LAB_012e6a37;
                }
                if (hVar2 != (hkpVelocityAccumulator)0x2) goto code_r0x012e68f7;
                phVar20 = param_1 + ((ulong)*(uint *)(phVar21 + 4) + 3) * 0x20;
                fVar50 = ABS(*(float *)(phVar21 + 0x10));
                fVar55 = ABS(*(float *)(phVar21 + 0x14));
                fVar56 = ABS(*(float *)(phVar21 + 0x18));
                fVar57 = ABS(*(float *)(phVar21 + 0x1c));
                fVar58 = ABS(*(float *)(phVar21 + 0x20));
                fVar59 = ABS(*(float *)(phVar21 + 0x24));
                fVar60 = ABS(*(float *)(phVar21 + 0x28));
                fVar61 = ABS(*(float *)(phVar21 + 0x2c));
                fVar31 = *(float *)(phVar20 + 4);
                fVar41 = *(float *)(phVar20 + 8);
                auVar51._0_4_ = -(uint)(fVar58 < 1e+06 && fVar50 < 1e+06);
                auVar51._4_4_ = -(uint)(fVar59 < 1e+06 && fVar55 < 1e+06);
                auVar51._8_4_ = -(uint)(fVar60 < 1e+06 && fVar56 < 1e+06);
                auVar51._12_4_ = -(uint)(fVar61 < 1e+06 && fVar57 < 1e+06);
                fVar33 = fVar31 * fVar50 + fVar41 * fVar58;
                fVar34 = fVar31 * fVar55 + fVar41 * fVar59;
                fVar60 = fVar31 * fVar56 + fVar41 * fVar60;
                fVar61 = fVar31 * fVar57 + fVar41 * fVar61;
                uVar17 = movmskps((int)phVar20,auVar51);
                fVar56 = *(float *)(phVar21 + 0x10);
                fVar57 = *(float *)(phVar21 + 0x14);
                fVar58 = *(float *)(phVar21 + 0x18);
                fVar59 = *(float *)(phVar21 + 0x1c);
                fVar31 = *(float *)(phVar21 + 0x20);
                fVar41 = *(float *)(phVar21 + 0x24);
                fVar50 = *(float *)(phVar21 + 0x28);
                fVar55 = *(float *)(phVar21 + 0x2c);
                if ((uVar17 & 7) != 7) {
                  *(undefined4 *)(phVar21 + 0x10) = 0x3f800000;
                  *(undefined4 *)(phVar21 + 0x14) = 0;
                  *(undefined4 *)(phVar21 + 0x18) = 0;
                  *(undefined4 *)(phVar21 + 0x1c) = 0;
                  *(undefined4 *)(phVar21 + 0x20) = 0x3f800000;
                  *(undefined4 *)(phVar21 + 0x24) = 0;
                  *(undefined4 *)(phVar21 + 0x28) = 0;
                  *(undefined4 *)(phVar21 + 0x2c) = 0;
                  fVar56 = fVar12;
                  fVar57 = fVar13;
                  fVar58 = fVar14;
                  fVar59 = fVar15;
                  fVar31 = fVar12;
                  fVar41 = fVar13;
                  fVar50 = fVar14;
                  fVar55 = fVar15;
                }
                auVar52._4_4_ = -(uint)(fVar34 <= (float)0x3f800000);
                auVar52._0_4_ = -(uint)(fVar33 <= (float)0x3f800000);
                auVar52._8_4_ = -(uint)(fVar60 <= (float)0x3f800000);
                auVar52._12_4_ = -(uint)(fVar61 <= (float)0x3f800000);
                uVar17 = movmskps(uVar17 & 7,auVar52);
                if ((uVar17 & 7) == 7) {
                  fVar44 = *(float *)(phVar20 + 0x10);
                  auVar4._4_4_ = -(uint)(fVar34 <= fVar44);
                  auVar4._0_4_ = -(uint)(fVar33 <= fVar44);
                  auVar4._8_4_ = -(uint)(fVar60 <= fVar44);
                  auVar4._12_4_ = -(uint)(fVar61 <= fVar44);
                  uVar17 = movmskps(7,auVar4);
                  if ((uVar17 & 7) == 7) {
                    *(undefined8 *)(phVar21 + 0x20) = 0;
                    *(undefined8 *)(phVar21 + 0x28) = 0;
                    fVar31 = 0.0;
                    fVar41 = 0.0;
                    fVar50 = 0.0;
                    fVar55 = 0.0;
                    *(undefined8 *)(phVar21 + 0x10) = 0;
                    *(undefined8 *)(phVar21 + 0x18) = 0;
                    fVar56 = 0.0;
                    fVar57 = 0.0;
                    fVar58 = 0.0;
                    fVar59 = 0.0;
                  }
                  else {
                    fVar33 = *(float *)(phVar20 + 0xc);
                    fVar31 = fVar31 * fVar33;
                    fVar41 = fVar41 * fVar33;
                    fVar50 = fVar50 * fVar33;
                    fVar55 = fVar55 * fVar33;
                    fVar56 = fVar56 * fVar33;
                    fVar57 = fVar57 * fVar33;
                    fVar58 = fVar58 * fVar33;
                    fVar59 = fVar59 * fVar33;
                    *(float *)(phVar21 + 0x20) = fVar31;
                    *(float *)(phVar21 + 0x24) = fVar41;
                    *(float *)(phVar21 + 0x28) = fVar50;
                    *(float *)(phVar21 + 0x2c) = fVar55;
                    *(float *)(phVar21 + 0x10) = fVar56;
                    *(float *)(phVar21 + 0x14) = fVar57;
                    *(float *)(phVar21 + 0x18) = fVar58;
                    *(float *)(phVar21 + 0x1c) = fVar59;
                  }
                }
              }
              phVar19 = phVar21 + 0x80;
              fVar56 = fVar56 - *(float *)(phVar21 + 0x40);
              fVar57 = fVar57 - *(float *)(phVar21 + 0x44);
              fVar58 = fVar58 - *(float *)(phVar21 + 0x48);
              fVar59 = fVar59 - *(float *)(phVar21 + 0x4c);
              fVar31 = fVar31 - *(float *)(phVar21 + 0x50);
              fVar41 = fVar41 - *(float *)(phVar21 + 0x54);
              fVar50 = fVar50 - *(float *)(phVar21 + 0x58);
              fVar55 = fVar55 - *(float *)(phVar21 + 0x5c);
              fVar46 = *(float *)(param_1 + 0x30) * fVar56 + *(float *)(phVar21 + 0x40);
              fVar47 = *(float *)(param_1 + 0x34) * fVar57 + *(float *)(phVar21 + 0x44);
              fVar48 = *(float *)(param_1 + 0x38) * fVar58 + *(float *)(phVar21 + 0x48);
              fVar49 = *(float *)(param_1 + 0x3c) * fVar59 + *(float *)(phVar21 + 0x4c);
              *(float *)(phVar21 + 0x40) = fVar46;
              *(float *)(phVar21 + 0x44) = fVar47;
              *(float *)(phVar21 + 0x48) = fVar48;
              *(float *)(phVar21 + 0x4c) = fVar49;
              fVar34 = *(float *)(param_1 + 0x30) * fVar31 + *(float *)(phVar21 + 0x50);
              fVar60 = *(float *)(param_1 + 0x34) * fVar41 + *(float *)(phVar21 + 0x54);
              fVar61 = *(float *)(param_1 + 0x38) * fVar50 + *(float *)(phVar21 + 0x58);
              fVar44 = *(float *)(param_1 + 0x3c) * fVar55 + *(float *)(phVar21 + 0x5c);
              fVar33 = *(float *)(phVar21 + 8);
              *(float *)(phVar21 + 0x50) = fVar34;
              *(float *)(phVar21 + 0x54) = fVar60;
              *(float *)(phVar21 + 0x58) = fVar61;
              *(float *)(phVar21 + 0x5c) = fVar44;
              *(float *)(phVar21 + 0x20) = fVar34 + fVar31;
              *(float *)(phVar21 + 0x24) = fVar60 + fVar41;
              *(float *)(phVar21 + 0x28) = fVar61 + fVar50;
              *(float *)(phVar21 + 0x2c) = fVar44 + fVar55;
              *(float *)(phVar21 + 0x10) = fVar46 + fVar56 + fVar33 * (float)0;
              *(float *)(phVar21 + 0x14) = fVar47 + fVar57 + fVar33 * (float)0;
              *(float *)(phVar21 + 0x18) = fVar48 + fVar58 + fVar33 * (float)0;
              *(float *)(phVar21 + 0x1c) = fVar49 + fVar59 + fVar33 * (float)0;
LAB_012e6a37:
              phVar21 = phVar19;
            }
          }
LAB_012e6902:
          fVar31 = fVar16;
        } while ((int)fVar16 < *(int *)(param_1 + 300));
      }
      return;
    }
    hVar2 = *phVar18;
    if (2 < (byte)hVar2) {
      if (hVar2 != (hkpVelocityAccumulator)0x3) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      goto LAB_012e681d;
    }
    if (hVar2 == (hkpVelocityAccumulator)0x0) {
      phVar19 = phVar18;
      do {
        fVar31 = *(float *)(phVar19 + 8);
        phVar18[(long)(phVar19 + (1 - (long)phVar18))] = (hkpVelocityAccumulator)0x1;
        fVar36 = *(float *)(phVar19 + 0x54);
        fVar32 = *(float *)(phVar19 + 0x40);
        fVar30 = *(float *)(phVar19 + 0x68);
        fVar35 = fVar36 + fVar32 + fVar30;
        if (fVar35 <= 0.0) {
          local_68[0] = 1;
          local_68[1] = 2;
          local_68[2] = 0;
          uVar23 = (ulong)(fVar32 < fVar36);
          lVar26 = (ulong)(fVar32 < fVar36) * 0x10;
          if (*(float *)(phVar19 + lVar26 + uVar23 * 4 + 0x40) <= fVar30 &&
              fVar30 != *(float *)(phVar19 + lVar26 + uVar23 * 4 + 0x40)) {
            lVar28 = 0x10;
            lVar27 = 0;
            lVar26 = 0x20;
            uVar23 = 2;
            lVar22 = 0;
            lVar25 = 1;
          }
          else {
            lVar22 = (long)local_68[uVar23];
            lVar25 = (long)local_68[lVar22];
            lVar27 = lVar22 << 4;
            lVar28 = lVar25 << 4;
          }
          lVar26 = lVar26 + 0x40;
          lVar27 = lVar27 + 0x40;
          lVar28 = lVar28 + 0x40;
          fVar36 = SQRT(((*(float *)(phVar19 + uVar23 * 4 + lVar26) + 1.0) -
                        *(float *)(phVar19 + lVar22 * 4 + lVar27)) -
                        *(float *)(phVar19 + lVar25 * 4 + lVar28));
          fVar32 = 0.5 / fVar36;
          local_58[uVar23] = fVar36 * 0.5;
          local_58[3] = (*(float *)(phVar19 + lVar25 * 4 + lVar27) -
                        *(float *)(phVar19 + lVar22 * 4 + lVar28)) * fVar32;
          local_58[lVar22] =
               (*(float *)(phVar19 + uVar23 * 4 + lVar27) +
               *(float *)(phVar19 + lVar22 * 4 + lVar26)) * fVar32;
          local_58[lVar25] =
               (*(float *)(phVar19 + uVar23 * 4 + lVar28) +
               *(float *)(phVar19 + lVar25 * 4 + lVar26)) * fVar32;
        }
        else {
          fVar36 = SQRT(fVar35 + 1.0);
          fVar32 = 0.5 / fVar36;
          local_58[0] = (*(float *)(phVar19 + 0x58) - *(float *)(phVar19 + 100)) * fVar32;
          local_58[1] = (*(float *)(phVar19 + 0x60) - *(float *)(phVar19 + 0x48)) * fVar32;
          local_58[3] = fVar36 * 0.5;
          local_58[2] = (*(float *)(phVar19 + 0x44) - *(float *)(phVar19 + 0x50)) * fVar32;
        }
        *(ulong *)(phVar19 + 0x60) = CONCAT44(local_58[1],local_58[0]);
        *(ulong *)(phVar19 + 0x68) = CONCAT44(local_58[3],local_58[2]);
        phVar21 = phVar19 + 0x80;
        phVar1 = phVar18 + (long)(phVar19 + (0x40 - (long)phVar18));
        *(undefined4 *)phVar1 = 0;
        *(undefined4 *)(phVar1 + 4) = 0;
        *(undefined4 *)(phVar1 + 8) = 0;
        *(undefined4 *)(phVar1 + 0xc) = 0;
        phVar1 = phVar18 + (long)(phVar19 + (0x50 - (long)phVar18));
        *(undefined4 *)phVar1 = 0;
        *(undefined4 *)(phVar1 + 4) = 0;
        *(undefined4 *)(phVar1 + 8) = 0;
        *(undefined4 *)(phVar1 + 0xc) = 0;
        phVar1 = phVar18 + (long)(phVar19 + (0x10 - (long)phVar18));
        fVar36 = *(float *)(phVar1 + 4);
        fVar32 = *(float *)(phVar1 + 8);
        fVar30 = *(float *)(phVar1 + 0xc);
        phVar19 = phVar18 + (long)(phVar19 + (0x10 - (long)phVar18));
        *(float *)phVar19 = fVar31 * fVar8 + *(float *)phVar1;
        *(float *)(phVar19 + 4) = fVar31 * fVar9 + fVar36;
        *(float *)(phVar19 + 8) = fVar31 * fVar10 + fVar32;
        *(float *)(phVar19 + 0xc) = fVar31 * fVar11 + fVar30;
      } while ((*phVar21 == (hkpVelocityAccumulator)0x0) &&
              (phVar19 = phVar21, phVar21 != (hkpVelocityAccumulator *)0xffffffffffffffff));
    }
    else {
      fVar31 = *(float *)(phVar18 + 0x54);
      phVar18[1] = (hkpVelocityAccumulator)0x1;
      fVar36 = *(float *)(phVar18 + 0x40);
      fVar32 = *(float *)(phVar18 + 0x68);
      fVar30 = fVar31 + fVar36 + fVar32;
      if (fVar30 <= 0.0) {
        local_68[0] = 1;
        local_68[1] = 2;
        local_68[2] = 0;
        uVar23 = (ulong)(fVar36 < fVar31);
        lVar26 = (ulong)(fVar36 < fVar31) * 0x10;
        if (*(float *)(phVar18 + lVar26 + uVar23 * 4 + 0x40) <= fVar32 &&
            fVar32 != *(float *)(phVar18 + lVar26 + uVar23 * 4 + 0x40)) {
          lVar28 = 0x10;
          lVar27 = 0;
          lVar26 = 0x20;
          uVar23 = 2;
          lVar25 = 0;
          lVar22 = 1;
        }
        else {
          lVar25 = (long)local_68[uVar23];
          lVar22 = (long)local_68[lVar25];
          lVar27 = lVar25 << 4;
          lVar28 = lVar22 << 4;
        }
        lVar26 = lVar26 + 0x40;
        lVar27 = lVar27 + 0x40;
        lVar28 = lVar28 + 0x40;
        fVar31 = SQRT(((*(float *)(phVar18 + uVar23 * 4 + lVar26) + 1.0) -
                      *(float *)(phVar18 + lVar25 * 4 + lVar27)) -
                      *(float *)(phVar18 + lVar22 * 4 + lVar28));
        fVar36 = 0.5 / fVar31;
        local_58[uVar23] = fVar31 * 0.5;
        local_58[3] = (*(float *)(phVar18 + lVar22 * 4 + lVar27) -
                      *(float *)(phVar18 + lVar25 * 4 + lVar28)) * fVar36;
        local_58[lVar25] =
             (*(float *)(phVar18 + uVar23 * 4 + lVar27) + *(float *)(phVar18 + lVar25 * 4 + lVar26))
             * fVar36;
        local_58[lVar22] =
             (*(float *)(phVar18 + uVar23 * 4 + lVar28) + *(float *)(phVar18 + lVar22 * 4 + lVar26))
             * fVar36;
      }
      else {
        fVar31 = SQRT(fVar30 + 1.0);
        fVar36 = 0.5 / fVar31;
        local_58[0] = (*(float *)(phVar18 + 0x58) - *(float *)(phVar18 + 100)) * fVar36;
        local_58[1] = (*(float *)(phVar18 + 0x60) - *(float *)(phVar18 + 0x48)) * fVar36;
        local_58[3] = fVar31 * 0.5;
        local_58[2] = (*(float *)(phVar18 + 0x44) - *(float *)(phVar18 + 0x50)) * fVar36;
      }
      *(undefined4 *)(phVar18 + 0x40) = 0;
      *(undefined4 *)(phVar18 + 0x44) = 0;
      *(undefined4 *)(phVar18 + 0x48) = 0;
      *(undefined4 *)(phVar18 + 0x4c) = 0;
      *(undefined4 *)(phVar18 + 0x50) = 0;
      *(undefined4 *)(phVar18 + 0x54) = 0;
      *(undefined4 *)(phVar18 + 0x58) = 0;
      *(undefined4 *)(phVar18 + 0x5c) = 0;
      *(float *)(phVar18 + 0x60) = local_58[0];
      *(float *)(phVar18 + 100) = local_58[1];
      *(float *)(phVar18 + 0x68) = local_58[2];
      *(float *)(phVar18 + 0x6c) = local_58[3];
      phVar21 = phVar18 + 0x80;
    }
  } while( true );
code_r0x012e6d20:
  if (hVar2 == (hkpVelocityAccumulator)0x3) goto LAB_012e6902;
  goto joined_r0x012e6d13;
code_r0x012e68f7:
  if (hVar2 == (hkpVelocityAccumulator)0x3) goto LAB_012e6902;
  goto LAB_012e68e5;
}

