// hkSolver::applyVelField(hkpSolverInfo const&, hkVector4f const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*)  Linux 0x12e0240

/* hkSolver::applyVelField(hkpSolverInfo const&, hkVector4f const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*) */

void hkSolver::applyVelField
               (hkpSolverInfo *param_1,hkVector4f *param_2,hkpVelocityAccumulator *param_3,
               hkpVelocityAccumulator *param_4)

{
  hkpVelocityAccumulator *phVar1;
  hkpVelocityAccumulator *phVar2;
  hkpVelocityAccumulator hVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  hkpVelocityAccumulator *phVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  hkpVelocityAccumulator *phVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  long local_68;
  long local_60;
  int local_58 [4];
  float local_48 [6];
  
  phVar14 = (hkpVelocityAccumulator *)0xffffffffffffffff;
  if (param_4 != (hkpVelocityAccumulator *)0x0) {
    phVar14 = param_4;
  }
  while( true ) {
    phVar7 = param_3;
    if (phVar14 <= phVar7) {
      return;
    }
    hVar3 = *phVar7;
    if (2 < (byte)hVar3) break;
    if (hVar3 == (hkpVelocityAccumulator)0x0) {
      param_1 = (hkpSolverInfo *)(phVar7 + 0x10);
      param_3 = phVar7;
      do {
        fVar16 = *(float *)(param_3 + 8);
        lVar10 = (long)param_3 - (long)phVar7;
        phVar7[lVar10 + 1] = (hkpVelocityAccumulator)0x1;
        fVar17 = *(float *)(param_3 + 0x54);
        fVar18 = *(float *)(param_3 + 0x40);
        fVar15 = *(float *)(param_3 + 0x68);
        fVar19 = fVar17 + fVar18 + fVar15;
        if (fVar19 <= 0.0) {
          local_58[0] = 1;
          local_58[1] = 2;
          local_58[2] = 0;
          uVar8 = (ulong)(fVar18 < fVar17);
          lVar12 = (ulong)(fVar18 < fVar17) * 0x10;
          if (*(float *)(param_3 + lVar12 + uVar8 * 4 + 0x40) <= fVar15 &&
              fVar15 != *(float *)(param_3 + lVar12 + uVar8 * 4 + 0x40)) {
            lVar12 = 0x20;
            uVar8 = 2;
            lVar9 = 0;
            local_60 = 0x10;
            lVar13 = 1;
            local_68 = 0;
          }
          else {
            lVar9 = (long)local_58[uVar8];
            lVar13 = (long)local_58[lVar9];
            local_68 = lVar9 << 4;
            local_60 = lVar13 << 4;
          }
          lVar12 = lVar12 + 0x40;
          local_68 = local_68 + 0x40;
          local_60 = local_60 + 0x40;
          fVar17 = SQRT(((*(float *)(param_3 + uVar8 * 4 + lVar12) + 1.0) -
                        *(float *)(param_3 + lVar9 * 4 + local_68)) -
                        *(float *)(param_3 + lVar13 * 4 + local_60));
          fVar18 = 0.5 / fVar17;
          local_48[uVar8] = fVar17 * 0.5;
          local_48[3] = (*(float *)(param_3 + lVar13 * 4 + local_68) -
                        *(float *)(param_3 + lVar9 * 4 + local_60)) * fVar18;
          local_48[lVar9] =
               (*(float *)(param_3 + uVar8 * 4 + local_68) +
               *(float *)(param_3 + lVar9 * 4 + lVar12)) * fVar18;
          local_48[lVar13] =
               (*(float *)(param_3 + uVar8 * 4 + local_60) +
               *(float *)(param_3 + lVar13 * 4 + lVar12)) * fVar18;
        }
        else {
          fVar17 = SQRT(fVar19 + 1.0);
          fVar18 = 0.5 / fVar17;
          local_48[0] = (*(float *)(param_3 + 0x58) - *(float *)(param_3 + 100)) * fVar18;
          local_48[1] = (*(float *)(param_3 + 0x60) - *(float *)(param_3 + 0x48)) * fVar18;
          local_48[3] = fVar17 * 0.5;
          local_48[2] = (*(float *)(param_3 + 0x44) - *(float *)(param_3 + 0x50)) * fVar18;
        }
        *(ulong *)(param_3 + 0x60) = CONCAT44(local_48[1],local_48[0]);
        *(ulong *)(param_3 + 0x68) = CONCAT44(local_48[3],local_48[2]);
        param_3 = param_3 + 0x80;
        *(undefined8 *)(phVar7 + lVar10 + 0x40) = 0;
        *(undefined8 *)(phVar7 + lVar10 + 0x40 + 8) = 0;
        *(undefined8 *)(phVar7 + lVar10 + 0x50) = 0;
        *(undefined8 *)(phVar7 + lVar10 + 0x50 + 8) = 0;
        fVar17 = *(float *)(param_2 + 4);
        fVar18 = *(float *)(param_2 + 8);
        fVar15 = *(float *)(param_2 + 0xc);
        phVar1 = (hkpVelocityAccumulator *)(param_1 + lVar10);
        fVar19 = *(float *)(phVar1 + 4);
        fVar5 = *(float *)(phVar1 + 8);
        fVar6 = *(float *)(phVar1 + 0xc);
        phVar2 = (hkpVelocityAccumulator *)(param_1 + lVar10);
        *(float *)phVar2 = fVar16 * *(float *)param_2 + *(float *)phVar1;
        *(float *)(phVar2 + 4) = fVar16 * fVar17 + fVar19;
        *(float *)(phVar2 + 8) = fVar16 * fVar18 + fVar5;
        *(float *)(phVar2 + 0xc) = fVar16 * fVar15 + fVar6;
      } while ((*param_3 == (hkpVelocityAccumulator)0x0) && (param_3 < phVar14));
    }
    else {
      fVar16 = *(float *)(phVar7 + 0x54);
      phVar7[1] = (hkpVelocityAccumulator)0x1;
      fVar17 = *(float *)(phVar7 + 0x40);
      fVar18 = *(float *)(phVar7 + 0x68);
      fVar15 = fVar16 + fVar17 + fVar18;
      if (fVar15 <= 0.0) {
        local_58[0] = 1;
        local_58[1] = 2;
        local_58[2] = 0;
        uVar8 = (ulong)(fVar17 < fVar16);
        lVar10 = (ulong)(fVar17 < fVar16) * 0x10;
        if (*(float *)(phVar7 + lVar10 + uVar8 * 4 + 0x40) <= fVar18 &&
            fVar18 != *(float *)(phVar7 + lVar10 + uVar8 * 4 + 0x40)) {
          lVar13 = 0x10;
          lVar12 = 0;
          lVar10 = 0x20;
          uVar8 = 2;
          lVar9 = 0;
          lVar11 = 1;
        }
        else {
          lVar9 = (long)local_58[uVar8];
          lVar11 = (long)local_58[lVar9];
          lVar12 = lVar9 << 4;
          lVar13 = lVar11 << 4;
        }
        param_1 = (hkpSolverInfo *)(phVar7 + lVar10 + 0x40);
        lVar12 = lVar12 + 0x40;
        lVar13 = lVar13 + 0x40;
        fVar16 = SQRT(((*(float *)(param_1 + uVar8 * 4) + 1.0) -
                      *(float *)(phVar7 + lVar9 * 4 + lVar12)) -
                      *(float *)(phVar7 + lVar11 * 4 + lVar13));
        fVar17 = 0.5 / fVar16;
        local_48[uVar8] = fVar16 * 0.5;
        local_48[3] = (*(float *)(phVar7 + lVar11 * 4 + lVar12) -
                      *(float *)(phVar7 + lVar9 * 4 + lVar13)) * fVar17;
        local_48[lVar9] =
             (*(float *)(phVar7 + uVar8 * 4 + lVar12) + *(float *)(param_1 + lVar9 * 4)) * fVar17;
        local_48[lVar11] =
             (*(float *)(phVar7 + uVar8 * 4 + lVar13) + *(float *)(param_1 + lVar11 * 4)) * fVar17;
      }
      else {
        fVar16 = SQRT(fVar15 + 1.0);
        fVar17 = 0.5 / fVar16;
        local_48[0] = (*(float *)(phVar7 + 0x58) - *(float *)(phVar7 + 100)) * fVar17;
        local_48[1] = (*(float *)(phVar7 + 0x60) - *(float *)(phVar7 + 0x48)) * fVar17;
        local_48[3] = fVar16 * 0.5;
        local_48[2] = (*(float *)(phVar7 + 0x44) - *(float *)(phVar7 + 0x50)) * fVar17;
      }
      *(undefined8 *)(phVar7 + 0x40) = 0;
      *(undefined8 *)(phVar7 + 0x48) = 0;
      *(undefined8 *)(phVar7 + 0x50) = 0;
      *(undefined8 *)(phVar7 + 0x58) = 0;
      *(ulong *)(phVar7 + 0x60) = CONCAT44(local_48[1],local_48[0]);
      *(ulong *)(phVar7 + 0x68) = CONCAT44(local_48[3],local_48[2]);
      param_3 = phVar7 + 0x80;
    }
  }
  if (hVar3 == (hkpVelocityAccumulator)0x3) {
    return;
  }
  pcVar4 = (code *)swi(3);
  (*pcVar4)(param_1);
  return;
}

