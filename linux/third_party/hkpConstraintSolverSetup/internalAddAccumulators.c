// hkpConstraintSolverSetup::internalAddAccumulators(hkpConstraintSolverResources&, hkpEntity* const*, int)  Linux 0x1286d20

/* hkpConstraintSolverSetup::internalAddAccumulators(hkpConstraintSolverResources&, hkpEntity*
   const*, int) */

void hkpConstraintSolverSetup::internalAddAccumulators
               (hkpConstraintSolverResources *param_1,hkpEntity **param_2,int param_3)

{
  hkpEntity **pphVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  long local_c0;
  long local_68;
  int local_58 [4];
  float local_48 [6];
  
  if (param_3 != 0) {
    puVar9 = *(undefined1 **)(param_1 + 0x28);
    if (puVar9 == *(undefined1 **)(param_1 + 0x18)) {
      *(undefined8 *)(puVar9 + 0x30) = 0;
      *(undefined8 *)(puVar9 + 0x38) = 0;
      *(undefined8 *)(puVar9 + 0x10) = 0;
      *(undefined8 *)(puVar9 + 0x18) = 0;
      *(undefined8 *)(puVar9 + 0x20) = 0;
      *(undefined8 *)(puVar9 + 0x28) = 0;
      *(undefined8 *)(puVar9 + 0x70) = 0;
      *(undefined8 *)(puVar9 + 0x78) = 0;
      *puVar9 = 1;
      *(undefined4 *)(puVar9 + 8) = 0;
      *(undefined8 *)(puVar9 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar9 + 0x58) = 0;
      *(undefined8 *)(puVar9 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar9 + 0x48) = 0;
      fVar18 = *(float *)(puVar9 + 0x54);
      fVar19 = *(float *)(puVar9 + 0x40);
      *(undefined8 *)(puVar9 + 0x60) = 0;
      *(undefined8 *)(puVar9 + 0x68) = 0x3f800000;
      fVar4 = *(float *)(puVar9 + 0x68);
      puVar9[1] = 1;
      fVar20 = fVar18 + fVar19 + fVar4;
      if (fVar20 <= 0.0) {
        local_58[0] = 1;
        local_58[1] = 2;
        local_58[2] = 0;
        uVar12 = (ulong)(fVar19 < fVar18);
        lVar5 = (ulong)(fVar19 < fVar18) * 0x10;
        if (*(float *)(puVar9 + lVar5 + uVar12 * 4 + 0x40) <= fVar4 &&
            fVar4 != *(float *)(puVar9 + lVar5 + uVar12 * 4 + 0x40)) {
          lVar10 = 0x10;
          lVar8 = 0;
          lVar5 = 0x20;
          uVar12 = 2;
          lVar11 = 0;
          lVar15 = 1;
        }
        else {
          lVar11 = (long)local_58[uVar12];
          lVar15 = (long)local_58[lVar11];
          lVar8 = lVar11 << 4;
          lVar10 = lVar15 << 4;
        }
        lVar5 = lVar5 + 0x40;
        lVar8 = lVar8 + 0x40;
        lVar10 = lVar10 + 0x40;
        fVar18 = SQRT(((*(float *)(puVar9 + uVar12 * 4 + lVar5) + 1.0) -
                      *(float *)(puVar9 + lVar11 * 4 + lVar8)) -
                      *(float *)(puVar9 + lVar15 * 4 + lVar10));
        fVar19 = 0.5 / fVar18;
        local_48[uVar12] = fVar18 * 0.5;
        local_48[3] = (*(float *)(puVar9 + lVar15 * 4 + lVar8) -
                      *(float *)(puVar9 + lVar11 * 4 + lVar10)) * fVar19;
        local_48[lVar11] =
             (*(float *)(puVar9 + uVar12 * 4 + lVar8) + *(float *)(puVar9 + lVar11 * 4 + lVar5)) *
             fVar19;
        local_48[lVar15] =
             (*(float *)(puVar9 + uVar12 * 4 + lVar10) + *(float *)(puVar9 + lVar15 * 4 + lVar5)) *
             fVar19;
      }
      else {
        local_48[3] = SQRT(fVar20 + 1.0);
        fVar18 = 0.5 / local_48[3];
        local_48[3] = local_48[3] * 0.5;
        local_48[0] = (*(float *)(puVar9 + 0x58) - *(float *)(puVar9 + 100)) * fVar18;
        local_48[1] = (*(float *)(puVar9 + 0x60) - *(float *)(puVar9 + 0x48)) * fVar18;
        local_48[2] = (*(float *)(puVar9 + 0x44) - *(float *)(puVar9 + 0x50)) * fVar18;
      }
      *(ulong *)(puVar9 + 0x60) = CONCAT44(local_48[1],local_48[0]);
      *(ulong *)(puVar9 + 0x68) = CONCAT44(local_48[3],local_48[2]);
      *(undefined8 *)(puVar9 + 0x40) = 0;
      *(undefined8 *)(puVar9 + 0x48) = 0;
      *(undefined8 *)(puVar9 + 0x50) = 0;
      *(undefined8 *)(puVar9 + 0x58) = 0;
      puVar7 = *(undefined8 **)(param_1 + 0x30);
      *(undefined1 **)(param_1 + 0x28) = puVar9 + 0x80;
      *puVar7 = 0x3f800000;
      puVar7[1] = 0;
      puVar7[2] = 0x3f80000000000000;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0x3f800000;
      puVar9 = *(undefined1 **)(param_1 + 0x28);
    }
    lVar5 = 0;
    while( true ) {
      pphVar1 = param_2 + lVar5;
      iVar13 = (int)lVar5;
      lVar5 = lVar5 + 1;
      *(int *)(*pphVar1 + 0xf0) =
           ((int)puVar9 - (int)*(undefined8 *)(param_1 + 0x18)) + iVar13 * 0x80;
      if ((uint)param_3 <= (uint)lVar5) break;
      puVar9 = *(undefined1 **)(param_1 + 0x28);
    }
    lVar5 = *(long *)(param_1 + 0x28);
    puVar17 = (undefined8 *)
              ((ulong)(*(uint *)(*param_2 + 0xf0) >> 7) * 0x30 + *(long *)(param_1 + 0x30));
    uVar6 = hkRigidMotionUtilApplyForcesAndBuildAccumulators
                      (*(undefined8 *)param_1,param_2,param_3,0x150,lVar5);
    *(undefined8 *)(param_1 + 0x28) = uVar6;
    puVar7 = puVar17 + ((ulong)(param_3 - 1) * 3 + 3) * 2;
    lVar8 = lVar5;
    do {
      lVar10 = lVar8 - lVar5;
      puVar2 = (undefined8 *)(lVar10 + lVar5 + 0x40);
      uVar6 = puVar2[1];
      *puVar17 = *puVar2;
      puVar17[1] = uVar6;
      puVar2 = (undefined8 *)(lVar10 + lVar5 + 0x50);
      uVar6 = puVar2[1];
      puVar17[2] = *puVar2;
      puVar17[3] = uVar6;
      puVar2 = (undefined8 *)(lVar10 + lVar5 + 0x60);
      uVar6 = puVar2[1];
      puVar17[4] = *puVar2;
      puVar17[5] = uVar6;
      *(undefined1 *)(lVar10 + lVar5 + 1) = 1;
      fVar18 = *(float *)(lVar8 + 0x54);
      fVar19 = *(float *)(lVar8 + 0x40);
      fVar4 = *(float *)(lVar8 + 0x68);
      fVar20 = fVar18 + fVar19 + fVar4;
      if (0.0 < fVar20) {
        fVar18 = SQRT(fVar20 + 1.0);
        fVar19 = 0.5 / fVar18;
        local_48[0] = (*(float *)(lVar8 + 0x58) - *(float *)(lVar8 + 100)) * fVar19;
        local_48[1] = (*(float *)(lVar8 + 0x60) - *(float *)(lVar8 + 0x48)) * fVar19;
        local_48[3] = fVar18 * 0.5;
        local_48[2] = (*(float *)(lVar8 + 0x44) - *(float *)(lVar8 + 0x50)) * fVar19;
      }
      else {
        lVar11 = lVar8 + 0x40;
        local_58[0] = 1;
        local_58[1] = 2;
        local_58[2] = 0;
        uVar12 = (ulong)(fVar19 < fVar18);
        lVar15 = (ulong)(fVar19 < fVar18) * 0x10;
        pfVar3 = (float *)(lVar11 + uVar12 * 4 + lVar15);
        if (*pfVar3 <= fVar4 && fVar4 != *pfVar3) {
          local_68 = 0x10;
          uVar12 = 2;
          lVar14 = 0;
          local_c0 = 0;
          lVar15 = 0x20;
          lVar16 = 1;
        }
        else {
          lVar14 = (long)local_58[uVar12];
          local_c0 = lVar14 << 4;
          lVar16 = (long)local_58[lVar14];
          local_68 = lVar16 << 4;
        }
        lVar15 = lVar15 + lVar11;
        local_c0 = local_c0 + lVar11;
        lVar11 = lVar11 + local_68;
        fVar18 = SQRT(((*(float *)(lVar15 + uVar12 * 4) + 1.0) - *(float *)(lVar11 + lVar16 * 4)) -
                      *(float *)(local_c0 + lVar14 * 4));
        fVar19 = 0.5 / fVar18;
        local_48[uVar12] = fVar18 * 0.5;
        local_48[3] = (*(float *)(local_c0 + lVar16 * 4) - *(float *)(lVar11 + lVar14 * 4)) * fVar19
        ;
        local_48[lVar14] =
             (*(float *)(local_c0 + uVar12 * 4) + *(float *)(lVar15 + lVar14 * 4)) * fVar19;
        local_48[lVar16] =
             (*(float *)(lVar11 + uVar12 * 4) + *(float *)(lVar15 + lVar16 * 4)) * fVar19;
      }
      puVar17 = puVar17 + 6;
      *(ulong *)(lVar8 + 0x60) = CONCAT44(local_48[1],local_48[0]);
      *(ulong *)(lVar8 + 0x68) = CONCAT44(local_48[3],local_48[2]);
      lVar8 = lVar8 + 0x80;
      puVar2 = (undefined8 *)(lVar10 + lVar5 + 0x40);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = (undefined8 *)(lVar10 + lVar5 + 0x50);
      *puVar2 = 0;
      puVar2[1] = 0;
    } while (puVar17 != puVar7);
    **(undefined1 **)(param_1 + 0x28) = 3;
  }
  return;
}

