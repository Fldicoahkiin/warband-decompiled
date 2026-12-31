// hkpStableBallSocketChain_solveMatrix(hkVector4f*, hkVector4f*, hkpJacobianStabilizedBallSocketChainSchema*, int, hkp1Lin2AngJacobian const*, hkVector4f const*, hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*, hkpSolverInfo const&, hkpConstraintChainMatrixTriple const*)  macOS 0x10076bd40

void FUN_10076bd40(long param_1,float *param_2,undefined8 param_3,int param_4,undefined8 param_5,
                  long param_6)

{
  undefined1 auVar1 [12];
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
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
  undefined1 auVar17 [16];
  undefined8 uVar18;
  float fVar19;
  long in_stack_00000020;
  
  *(undefined8 *)(param_1 + -8) = 0;
  *(undefined8 *)(param_1 + -0x10) = 0;
  fVar19 = 0.0;
  if (param_4 < 1) {
    fVar7 = 0.0;
    fVar6 = 0.0;
    fVar15 = 0.0;
  }
  else {
    fVar15 = *(float *)(param_1 + -0x10);
    fVar7 = *(float *)(param_1 + -0xc);
    fVar6 = *(float *)(param_1 + -8);
    pfVar3 = (float *)(in_stack_00000020 + 0x5c);
    pfVar4 = (float *)(param_6 + 8);
    pfVar2 = (float *)(param_1 + 0xc);
    iVar5 = param_4;
    do {
      fVar8 = pfVar4[-2] - (pfVar3[-0xf] * fVar6 + pfVar3[-0x13] * fVar7 + pfVar3[-0x17] * fVar15);
      fVar9 = pfVar4[-1] - (pfVar3[-0xe] * fVar6 + pfVar3[-0x12] * fVar7 + pfVar3[-0x16] * fVar15);
      fVar11 = *pfVar4 - (fVar6 * pfVar3[-0xd] + fVar7 * pfVar3[-0x11] + fVar15 * pfVar3[-0x15]);
      fVar15 = pfVar3[-0xb];
      pfVar2[-3] = fVar15 * fVar8;
      fVar7 = pfVar3[-10];
      pfVar2[-2] = fVar7 * fVar8;
      fVar6 = pfVar3[-9];
      pfVar2[-1] = fVar6 * fVar8;
      fVar10 = pfVar3[-8];
      *pfVar2 = fVar8 * fVar10;
      fVar15 = pfVar3[-7] * fVar9 + fVar15 * fVar8;
      pfVar2[-3] = fVar15;
      fVar7 = pfVar3[-6] * fVar9 + fVar7 * fVar8;
      pfVar2[-2] = fVar7;
      fVar6 = pfVar3[-5] * fVar9 + fVar6 * fVar8;
      pfVar2[-1] = fVar6;
      fVar10 = fVar9 * pfVar3[-4] + fVar8 * fVar10;
      *pfVar2 = fVar10;
      fVar15 = pfVar3[-3] * fVar11 + fVar15;
      pfVar2[-3] = fVar15;
      fVar7 = pfVar3[-2] * fVar11 + fVar7;
      pfVar2[-2] = fVar7;
      fVar6 = pfVar3[-1] * fVar11 + fVar6;
      pfVar2[-1] = fVar6;
      *pfVar2 = fVar11 * *pfVar3 + fVar10;
      pfVar3 = pfVar3 + 0x24;
      pfVar4 = pfVar4 + 4;
      pfVar2 = pfVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    fVar7 = 0.0;
    fVar6 = 0.0;
    fVar15 = 0.0;
    if (0 < param_4) {
      pfVar3 = (float *)(in_stack_00000020 + -0x10 + (long)param_4 * 0x90);
      pfVar2 = (float *)((long)param_4 * 0x10 + -0x10 + param_1);
      fVar10 = 0.0;
      fVar8 = 0.0;
      uVar18 = 0;
      fVar19 = 0.0;
      fVar7 = 0.0;
      fVar6 = 0.0;
      fVar15 = 0.0;
      do {
        fVar12 = pfVar3[-7] * fVar10;
        fVar13 = pfVar3[-6] * fVar10;
        fVar14 = pfVar3[-5] * fVar10;
        fVar9 = fVar8 * pfVar3[-2];
        fVar11 = fVar8 * pfVar3[-1];
        fVar16 = (float)uVar18;
        fVar10 = *pfVar2 - (fVar16 * *pfVar3 + fVar8 * pfVar3[-4] + pfVar3[-8] * fVar10);
        fVar8 = pfVar2[1] - (fVar16 * pfVar3[1] + fVar8 * pfVar3[-3] + fVar12);
        fVar9 = pfVar2[2] - (fVar16 * pfVar3[2] + fVar9 + fVar13);
        fVar11 = pfVar2[3] - (fVar16 * pfVar3[3] + fVar11 + fVar14);
        *pfVar2 = fVar10;
        pfVar2[1] = fVar8;
        pfVar2[2] = fVar9;
        pfVar2[3] = fVar11;
        auVar1._4_8_ = uVar18;
        auVar1._0_4_ = fVar8;
        auVar17._0_8_ = auVar1._0_8_ << 0x20;
        auVar17._8_4_ = fVar9;
        auVar17._12_4_ = fVar11;
        uVar18 = auVar17._8_8_;
        if (fVar19 <= ABS(fVar10)) {
          fVar19 = ABS(fVar10);
        }
        if (fVar7 <= ABS(fVar8)) {
          fVar7 = ABS(fVar8);
        }
        if (fVar6 <= ABS(fVar9)) {
          fVar6 = ABS(fVar9);
        }
        if (fVar15 <= ABS(fVar11)) {
          fVar15 = ABS(fVar11);
        }
        pfVar3 = pfVar3 + -0x24;
        pfVar2 = pfVar2 + -4;
        param_4 = param_4 + -1;
      } while (0 < param_4);
    }
  }
  *param_2 = fVar19;
  param_2[1] = fVar7;
  param_2[2] = fVar6;
  param_2[3] = fVar15;
  return;
}

