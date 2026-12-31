// hkpAtomSolverFunctions::solveStableStiffSpring<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp,hkpStableStiffSpringSchema>  macOS 0x100772380

/* void hkpAtomSolverFunctions::solveStableStiffSpring<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp, hkpStableStiffSpringSchema>(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpStableStiffSpringSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::
     solveStableStiffSpring<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp,hkpStableStiffSpringSchema>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpStableStiffSpringSchema *param_3
               ,hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  float fVar1;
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
  float fVar23;
  float fVar24;
  float fVar25;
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
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = *(float *)(param_1 + 0x40) - 1.0;
  fVar28 = *(float *)(param_1 + 0x44) - 1.0;
  fVar36 = *(float *)(param_1 + 0x48) - 1.0;
  fVar8 = *(float *)(param_4 + 0x50) * fVar4 + *(float *)(param_4 + 0x20);
  fVar5 = *(float *)(param_4 + 0x54) * fVar28 + *(float *)(param_4 + 0x24);
  fVar16 = *(float *)(param_4 + 0x58) * fVar36 + *(float *)(param_4 + 0x28);
  fVar15 = *(float *)(param_1 + 0x124);
  fVar9 = fVar8 * fVar15;
  fVar6 = fVar5 * fVar15;
  fVar17 = fVar16 * fVar15;
  fVar1 = *(float *)(param_4 + 0x60);
  fVar14 = *(float *)(param_4 + 100);
  fVar19 = *(float *)(param_4 + 0x68);
  fVar11 = *(float *)(param_4 + 0x6c);
  fVar25 = (fVar9 * fVar11 + (fVar6 * fVar19 - fVar17 * fVar14)) - fVar1 * 2.0;
  fVar30 = (fVar6 * fVar11 + (fVar17 * fVar1 - fVar9 * fVar19)) - fVar14 * 2.0;
  fVar35 = (fVar17 * fVar11 + (fVar9 * fVar14 - fVar6 * fVar1)) - fVar19 * 2.0;
  fVar18 = fVar17 * fVar19 + fVar6 * fVar14 + fVar9 * fVar1 + fVar11 * 2.0;
  fVar29 = fVar28 * *(float *)(param_5 + 0x54) + *(float *)(param_5 + 0x24);
  fVar1 = *(float *)(param_5 + 100);
  fVar14 = *(float *)(param_5 + 0x68);
  fVar12 = fVar29 * fVar15;
  fVar37 = fVar36 * *(float *)(param_5 + 0x58) + *(float *)(param_5 + 0x28);
  fVar13 = fVar15 * fVar37;
  fVar10 = fVar4 * *(float *)(param_5 + 0x50) + *(float *)(param_5 + 0x20);
  fVar19 = *(float *)(param_5 + 0x60);
  fVar6 = fVar10 * fVar15;
  fVar11 = *(float *)(param_5 + 0x6c);
  fVar9 = (fVar6 * fVar11 + (fVar12 * fVar14 - fVar13 * fVar1)) - fVar19 * 2.0;
  fVar17 = (fVar12 * fVar11 + (fVar13 * fVar19 - fVar6 * fVar14)) - fVar1 * 2.0;
  fVar7 = (fVar13 * fVar11 + (fVar6 * fVar1 - fVar12 * fVar19)) - fVar14 * 2.0;
  fVar14 = fVar13 * fVar14 + fVar12 * fVar1 + fVar6 * fVar19 + fVar11 * 2.0;
  fVar19 = fVar18 * fVar18 + fVar35 * fVar35 + fVar30 * fVar30 + fVar25 * fVar25;
  fVar1 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
  fVar19 = fVar19 * 0.5;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar13 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar25 = fVar13 * fVar25;
  fVar30 = fVar13 * fVar30;
  fVar35 = fVar13 * fVar35;
  fVar13 = fVar13 * fVar18;
  fVar1 = fVar14 * fVar14 + fVar7 * fVar7 + fVar17 * fVar17 + fVar9 * fVar9;
  fVar19 = fVar1 * 0.5;
  fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar12 = fVar1 * 1.5 - fVar1 * fVar1 * fVar19 * fVar1;
  fVar9 = fVar12 * fVar9;
  fVar17 = fVar12 * fVar17;
  fVar7 = fVar12 * fVar7;
  fVar12 = fVar12 * fVar14;
  fVar1 = *(float *)(param_3 + 0x2c);
  fVar14 = *(float *)(param_3 + 0x24) * fVar1;
  fVar19 = *(float *)(param_3 + 0x20) * fVar1;
  fVar6 = *(float *)(param_3 + 0x28) * fVar1;
  fVar11 = fVar13 * fVar13 - 0.5;
  fVar18 = fVar6 * fVar35 + fVar14 * fVar30 + fVar19 * fVar25;
  fVar31 = (fVar6 * fVar30 - fVar14 * fVar35) * fVar13 + fVar18 * fVar25 + fVar11 * fVar19;
  fVar32 = (fVar35 * fVar19 - fVar6 * fVar25) * fVar13 + fVar18 * fVar30 + fVar11 * fVar14;
  fVar33 = (fVar14 * fVar25 - fVar19 * fVar30) * fVar13 + fVar18 * fVar35 + fVar11 * fVar6;
  fVar34 = fVar13 * 0.0 + fVar18 * fVar13 + fVar11 * fVar1 * fVar1;
  fVar1 = *(float *)(param_3 + 0x3c);
  fVar19 = *(float *)(param_3 + 0x34) * fVar1;
  fVar11 = *(float *)(param_3 + 0x30) * fVar1;
  fVar6 = *(float *)(param_3 + 0x38) * fVar1;
  fVar18 = fVar12 * fVar12 - 0.5;
  fVar14 = fVar6 * fVar7 + fVar19 * fVar17 + fVar11 * fVar9;
  fVar20 = (fVar6 * fVar17 - fVar19 * fVar7) * fVar12 + fVar14 * fVar9 + fVar18 * fVar11;
  fVar21 = (fVar7 * fVar11 - fVar6 * fVar9) * fVar12 + fVar14 * fVar17 + fVar18 * fVar19;
  fVar22 = (fVar19 * fVar9 - fVar11 * fVar17) * fVar12 + fVar14 * fVar7 + fVar18 * fVar6;
  fVar23 = fVar12 * 0.0 + fVar14 * fVar12 + fVar18 * fVar1 * fVar1;
  fVar1 = *(float *)(param_4 + 0x40) * fVar4 + *(float *)(param_4 + 0x10);
  fVar14 = *(float *)(param_5 + 0x40) * fVar4 + *(float *)(param_5 + 0x10);
  fVar31 = fVar31 + fVar31;
  fVar32 = fVar32 + fVar32;
  fVar33 = fVar33 + fVar33;
  fVar20 = fVar20 + fVar20;
  fVar21 = fVar21 + fVar21;
  fVar22 = fVar22 + fVar22;
  fVar38 = (fVar1 * fVar15 + *(float *)(param_4 + 0x70) + fVar31) -
           (fVar14 * fVar15 + *(float *)(param_5 + 0x70) + fVar20);
  fVar19 = *(float *)(param_4 + 0x44) * fVar28 + *(float *)(param_4 + 0x14);
  fVar11 = *(float *)(param_5 + 0x44) * fVar28 + *(float *)(param_5 + 0x14);
  fVar27 = (fVar19 * fVar15 + *(float *)(param_4 + 0x74) + fVar32) -
           (fVar11 * fVar15 + *(float *)(param_5 + 0x74) + fVar21);
  fVar6 = *(float *)(param_4 + 0x48) * fVar36 + *(float *)(param_4 + 0x18);
  fVar4 = *(float *)(param_5 + 0x48) * fVar36 + *(float *)(param_5 + 0x18);
  fVar18 = (fVar6 * fVar15 + *(float *)(param_4 + 0x78) + fVar33) -
           (fVar4 * fVar15 + *(float *)(param_5 + 0x78) + fVar22);
  fVar28 = fVar18 * fVar18 + fVar27 * fVar27 + fVar38 * fVar38;
  if (1.4210855e-14 <= fVar28) {
    fVar26 = fVar28 * 0.5;
    fVar36 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
    fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
    fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
    local_4 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
    fVar36 = fVar38 * local_4;
    fVar26 = fVar27 * local_4;
    fVar3 = fVar18 * local_4;
    fVar15 = (((*(float *)(param_4 + 0x1c) +
               (*(float *)(param_1 + 0x4c) - 1.0) * *(float *)(param_4 + 0x4c)) * fVar15 +
               *(float *)(param_4 + 0x7c) + fVar34 + fVar34) -
             ((*(float *)(param_5 + 0x1c) +
              *(float *)(param_5 + 0x4c) * (*(float *)(param_1 + 0x4c) - 1.0)) * fVar15 +
              *(float *)(param_5 + 0x7c) + fVar23 + fVar23)) * local_4;
    local_4 = local_4 * fVar28;
  }
  else {
    local_4 = 0.0;
    fVar36 = 1.0;
    fVar26 = 0.0;
    fVar3 = 0.0;
    fVar15 = 0.0;
  }
  local_c = *(float *)(param_3 + 8);
  pfVar2 = &local_c;
  if (local_4 <= *(float *)(param_3 + 8)) {
    pfVar2 = &local_4;
  }
  local_8 = *pfVar2;
  local_10 = *(float *)(param_3 + 4);
  pfVar2 = &local_10;
  if (*(float *)(param_3 + 4) <= local_4) {
    pfVar2 = &local_8;
  }
  local_8 = *pfVar2;
  fVar28 = *pfVar2 - local_4;
  fVar34 = fVar32 * fVar3 - fVar33 * fVar26;
  fVar24 = fVar33 * fVar36 - fVar31 * fVar3;
  fVar32 = fVar31 * fVar26 - fVar32 * fVar36;
  fVar23 = fVar21 * fVar3 - fVar22 * fVar26;
  fVar39 = fVar22 * fVar36 - fVar20 * fVar3;
  fVar33 = fVar20 * fVar26 - fVar21 * fVar36;
  fVar20 = fVar13 * fVar13 - 0.5;
  fVar21 = fVar35 * fVar32 + fVar30 * fVar24 + fVar25 * fVar34;
  fVar22 = fVar13 * (fVar35 * fVar24 - fVar30 * fVar32) + fVar25 * fVar21 + fVar20 * fVar34;
  fVar31 = fVar13 * (fVar32 * fVar25 - fVar35 * fVar34) + fVar30 * fVar21 + fVar20 * fVar24;
  fVar32 = fVar13 * (fVar34 * fVar30 - fVar24 * fVar25) + fVar35 * fVar21 + fVar20 * fVar32;
  fVar20 = fVar13 * 0.0 + fVar13 * fVar21 + fVar20 * 0.0;
  fVar25 = fVar12 * fVar12 - 0.5;
  fVar30 = fVar7 * fVar33 + fVar17 * fVar39 + fVar9 * fVar23;
  fVar22 = fVar22 + fVar22;
  fVar31 = fVar31 + fVar31;
  fVar32 = fVar32 + fVar32;
  fVar35 = fVar12 * (fVar7 * fVar39 - fVar17 * fVar33) + fVar9 * fVar30 + fVar25 * fVar23;
  fVar13 = fVar12 * (fVar33 * fVar9 - fVar7 * fVar23) + fVar17 * fVar30 + fVar25 * fVar39;
  fVar17 = fVar12 * (fVar23 * fVar17 - fVar39 * fVar9) + fVar7 * fVar30 + fVar25 * fVar33;
  fVar7 = fVar12 * 0.0 + fVar12 * fVar30 + fVar25 * 0.0;
  fVar35 = fVar35 + fVar35;
  fVar13 = fVar13 + fVar13;
  fVar17 = fVar17 + fVar17;
  fVar9 = *(float *)(param_4 + 0x3c) + *(float *)(param_5 + 0x3c);
  if (*(float *)(param_4 + 0x3c) + *(float *)(param_5 + 0x3c) <= 1.4210855e-14) {
    fVar9 = 1.4210855e-14;
  }
  fVar9 = fVar13 * fVar13 * *(float *)(param_5 + 0x34) +
          fVar31 * fVar31 * *(float *)(param_4 + 0x34) +
          fVar35 * fVar35 * *(float *)(param_5 + 0x30) +
          fVar22 * fVar22 * *(float *)(param_4 + 0x30) +
          fVar17 * fVar17 * *(float *)(param_5 + 0x38) +
          fVar32 * fVar32 * *(float *)(param_4 + 0x38) + fVar9;
  fVar12 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9)
  ;
  fVar12 = (2.0 - fVar9 * fVar12) * fVar12;
  fVar12 = (2.0 - fVar9 * fVar12) * fVar12;
  local_20 = (2.0 - fVar9 * fVar12) * fVar12 * *(float *)(param_3 + 0xc) * fVar28;
  if (param_3[0x10] != (hkpStableStiffSpringSchema)0x0) {
    local_18 = (((fVar4 - fVar6) * fVar18 + fVar16 * fVar32 + fVar37 * fVar17 +
                (fVar14 - fVar1) * fVar38 + fVar8 * fVar22 + fVar10 * fVar35 +
                (fVar11 - fVar19) * fVar27 + fVar5 * fVar31 + fVar29 * fVar13) *
                *(float *)(param_3 + 0x18) + fVar28 * *(float *)(param_3 + 0x14)) *
               *(float *)(param_1 + 0x124);
    local_14 = ABS(local_20);
    pfVar2 = &local_14;
    if (local_18 < local_14) {
      pfVar2 = &local_18;
    }
    local_20 = -local_14;
    if (-local_14 <= *pfVar2) {
      local_20 = *pfVar2;
    }
    local_18 = local_20;
    fVar1 = *(float *)(param_3 + 4);
    if (fVar1 < *(float *)(param_3 + 8)) {
      fVar1 = (*(float *)(param_3 + 8) - fVar1) * 0.5 + fVar1;
      local_1c = local_20;
      if (local_20 <= 0.0) {
        local_1c = 0.0;
      }
      if (0.0 <= local_20) {
        local_20 = 0.0;
      }
      local_24 = 0.0;
      pfVar2 = &local_20;
      if (local_4 <= fVar1) {
        pfVar2 = &local_24;
      }
      local_18 = *pfVar2;
      pfVar2 = &local_1c;
      if (fVar1 <= local_4) {
        pfVar2 = &local_18;
      }
      local_20 = *pfVar2;
    }
  }
  if ((local_20 != 0.0) || (NAN(local_20))) {
    fVar1 = *(float *)(param_5 + 0x30);
    fVar14 = *(float *)(param_5 + 0x34);
    fVar19 = *(float *)(param_5 + 0x38);
    fVar11 = *(float *)(param_5 + 0x3c);
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x30) * fVar22 * local_20 + *(float *)(param_4 + 0x20);
    *(float *)(param_4 + 0x24) =
         *(float *)(param_4 + 0x34) * fVar31 * local_20 + *(float *)(param_4 + 0x24);
    *(float *)(param_4 + 0x28) =
         *(float *)(param_4 + 0x38) * fVar32 * local_20 + *(float *)(param_4 + 0x28);
    *(float *)(param_4 + 0x2c) =
         *(float *)(param_4 + 0x3c) * (fVar20 + fVar20) * local_20 + *(float *)(param_4 + 0x2c);
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) - fVar1 * fVar35 * local_20;
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) - fVar14 * fVar13 * local_20;
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) - fVar19 * fVar17 * local_20;
    *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) - fVar11 * (fVar7 + fVar7) * local_20;
    fVar1 = *(float *)(param_4 + 0x3c);
    fVar14 = *(float *)(param_5 + 0x3c);
    *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar1 * fVar36 * local_20;
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar1 * fVar26 * local_20;
    *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar1 * fVar3 * local_20;
    *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) + fVar1 * fVar15 * local_20;
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar36 * local_20;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar26 * local_20;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar3 * local_20;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar14 * fVar15 * local_20;
    *(float *)param_6 = local_20 + *(float *)param_6;
  }
  return;
}

