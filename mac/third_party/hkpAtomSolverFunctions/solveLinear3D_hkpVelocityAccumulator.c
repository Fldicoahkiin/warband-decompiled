// hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator*>  macOS 0x1007781c0

/* WARNING: Removing unreachable block (ram,0x0001007785b8) */
/* void hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator*>(hkMatrix3f const&,
   hkSimdFloat32 const&, hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&,
   hkpVelocityAccumulator*&, hkpVelocityAccumulator*&, hkpSolverElemTemp*, hkSimdFloat32 const&) */

void hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator*>
               (hkMatrix3f *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3,
               hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6,hkSimdFloat32 *param_7,
               hkSimdFloat32 *param_8,hkQuaternionf *param_9,hkQuaternionf *param_10,
               hkpVelocityAccumulator **param_11,hkpVelocityAccumulator **param_12,
               hkpSolverElemTemp *param_13,hkSimdFloat32 *param_14)

{
  float fVar1;
  float fVar2;
  hkpVelocityAccumulator *phVar3;
  hkpVelocityAccumulator *phVar4;
  bool bVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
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
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8 [12];
  float local_a8 [12];
  float local_78 [13];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_78[8] = 0.0;
  local_78[9] = 0.0;
  local_78[10] = 0.0;
  local_78[0xb] = 0.0;
  local_78[4] = 0.0;
  local_78[5] = 0.0;
  local_78[6] = 0.0;
  local_78[7] = 0.0;
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  local_78[2] = 0.0;
  local_78[3] = 0.0;
  local_a8[8] = 0.0;
  local_a8[9] = 0.0;
  local_a8[10] = 0.0;
  local_a8[0xb] = 0.0;
  local_a8[4] = 0.0;
  local_a8[5] = 0.0;
  local_a8[6] = 0.0;
  local_a8[7] = 0.0;
  local_a8[0] = 0.0;
  local_a8[1] = 0.0;
  local_a8[2] = 0.0;
  local_a8[3] = 0.0;
  local_d8[8] = 0.0;
  local_d8[9] = 0.0;
  local_d8[10] = 0.0;
  local_d8[0xb] = 0.0;
  local_d8[4] = 0.0;
  local_d8[5] = 0.0;
  local_d8[6] = 0.0;
  local_d8[7] = 0.0;
  local_d8[0] = 0.0;
  local_d8[1] = 0.0;
  local_d8[2] = 0.0;
  local_d8[3] = 0.0;
  hkpAtomSolverFunctions::computeInverseVirtualMass3D<hkpVelocityAccumulator>
            (param_1,param_2,param_3,param_9,param_10,param_4,param_5,*param_11,*param_12,
             (hkMatrix3f *)local_78,(hkMatrix3f *)local_a8,(hkMatrix3f *)local_d8);
  fVar25 = local_78[5] * local_78[10] - local_78[6] * local_78[9];
  fVar11 = local_78[6] * local_78[8] - local_78[4] * local_78[10];
  fVar12 = local_78[4] * local_78[9] - local_78[5] * local_78[8];
  fVar22 = local_78[2] * fVar12 + local_78[1] * fVar11 + local_78[0] * fVar25;
  uVar19 = CONCAT44(local_78[5],local_78[1]) & 0x7fffffff7fffffff;
  bVar5 = (ABS(local_78[9]) + ABS(local_78[8]) + ABS(local_78[10])) *
          (ABS(local_78[6]) + (float)(uVar19 >> 0x20) + ABS(local_78[4])) *
          (ABS(local_78[2]) + (float)uVar19 + ABS(local_78[0])) * 1.1920929e-07 < ABS(fVar22);
  fVar10 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                  0x7f000000U - (int)fVar22);
  fVar10 = (2.0 - fVar22 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar22 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar22 * fVar10) * fVar10;
  fVar14 = 0.0;
  fVar22 = 0.0;
  if (bVar5) {
    fVar14 = fVar10 * fVar11;
    fVar22 = fVar10 * fVar25;
  }
  fVar25 = 0.0;
  fVar11 = 0.0;
  if (bVar5) {
    fVar11 = fVar10 * fVar12;
  }
  fVar12 = 0.0;
  if (bVar5) {
    fVar12 = (local_78[2] * local_78[9] - local_78[1] * local_78[10]) * fVar10;
  }
  fVar16 = 0.0;
  if (bVar5) {
    fVar16 = (local_78[1] * local_78[6] - local_78[2] * local_78[5]) * fVar10;
  }
  fVar9 = 0.0;
  if (bVar5) {
    fVar9 = (local_78[0] * local_78[10] - local_78[2] * local_78[8]) * fVar10;
  }
  fVar20 = 0.0;
  if (bVar5) {
    fVar20 = (local_78[2] * local_78[4] - local_78[0] * local_78[6]) * fVar10;
  }
  fVar18 = 0.0;
  if (bVar5) {
    fVar18 = (local_78[1] * local_78[8] - local_78[0] * local_78[9]) * fVar10;
  }
  fVar17 = 0.0;
  if (bVar5) {
    fVar17 = fVar10 * (local_78[0] * local_78[5] - local_78[1] * local_78[4]);
  }
  fVar10 = *(float *)param_6;
  fVar1 = *(float *)(param_6 + 4);
  fVar2 = *(float *)(param_6 + 8);
  fVar15 = *(float *)param_14;
  fVar22 = fVar15 * (fVar2 * fVar16 + fVar1 * fVar12 + fVar10 * fVar22);
  fVar14 = fVar15 * (fVar2 * fVar20 + fVar1 * fVar9 + fVar10 * fVar14);
  fVar11 = fVar15 * (fVar2 * fVar17 + fVar1 * fVar18 + fVar10 * fVar11);
  fVar15 = fVar15 * (fVar2 * 0.0 + fVar1 * 0.0 + fVar10 * 0.0);
  _local_e8 = CONCAT44(fVar14,fVar22);
  _fStack_e0 = CONCAT44(fVar15,fVar11);
  fVar10 = fVar11 * fVar11 + fVar14 * fVar14 + fVar22 * fVar22;
  if (0.0 < fVar10) {
    fVar25 = fVar10 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar25 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar25 * fVar12;
    fVar25 = fVar12 * 1.5 - fVar12 * fVar12 * fVar25 * fVar12;
  }
  bVar5 = fVar10 * fVar25 <= *(float *)param_7;
  fVar25 = fVar25 * *(float *)param_7;
  fStack_44 = fVar25 * fVar14;
  local_78[0xc] = fVar25 * fVar22;
  fStack_40 = fVar25 * fVar11;
  fStack_3c = fVar25 * fVar15;
  pfVar7 = local_78 + 0xc;
  pfVar8 = pfVar7;
  if (bVar5) {
    pfVar8 = &local_e8;
  }
  fVar12 = *pfVar8;
  pfVar8 = pfVar7;
  if (bVar5) {
    pfVar8 = &local_e8;
  }
  fVar25 = *(float *)((ulong)pfVar8 | 4);
  pfVar8 = pfVar7;
  if (bVar5) {
    pfVar8 = &local_e8;
  }
  fVar16 = *(float *)((ulong)pfVar8 | 8);
  fVar9 = 0.0;
  if (0.0 < fVar10) {
    fVar20 = fVar10 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar20 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar20 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar20 * fVar9;
  }
  bVar5 = fVar10 * fVar9 <= *(float *)param_8;
  fVar9 = fVar9 * *(float *)param_8;
  fStack_44 = fVar14 * fVar9;
  local_78[0xc] = fVar22 * fVar9;
  fStack_40 = fVar11 * fVar9;
  fStack_3c = fVar15 * fVar9;
  pfVar8 = pfVar7;
  if (bVar5) {
    pfVar8 = &local_e8;
  }
  fVar10 = *pfVar8;
  pfVar8 = pfVar7;
  if (bVar5) {
    pfVar8 = &local_e8;
  }
  fVar9 = *(float *)((ulong)pfVar8 | 4);
  if (bVar5) {
    pfVar7 = &local_e8;
  }
  fVar20 = *(float *)((ulong)pfVar7 | 8);
  fVar24 = *(float *)(param_1 + 0x20) * fVar16 +
           *(float *)(param_1 + 0x10) * fVar25 + *(float *)param_1 * fVar12;
  fVar23 = *(float *)(param_1 + 0x24) * fVar16 +
           *(float *)(param_1 + 0x14) * fVar25 + *(float *)(param_1 + 4) * fVar12;
  fVar13 = *(float *)(param_1 + 0x28) * fVar16 +
           *(float *)(param_1 + 0x18) * fVar25 + *(float *)(param_1 + 8) * fVar12;
  fVar21 = fVar16 * *(float *)(param_1 + 0x2c) +
           fVar25 * *(float *)(param_1 + 0x1c) + fVar12 * *(float *)(param_1 + 0xc);
  fVar12 = *(float *)param_2;
  fVar25 = *(float *)param_3;
  fVar16 = *(float *)param_13;
  fVar18 = *(float *)(param_13 + 4);
  fVar17 = *(float *)(param_13 + 8);
  phVar3 = *param_11;
  phVar4 = *param_12;
  fVar1 = *(float *)(phVar4 + 0x30);
  fVar2 = *(float *)(phVar4 + 0x34);
  fVar15 = *(float *)(phVar4 + 0x38);
  fVar6 = *(float *)(phVar4 + 0x3c);
  *(float *)(phVar3 + 0x20) =
       *(float *)(phVar3 + 0x30) *
       fVar12 * (local_a8[8] * fVar20 + local_a8[4] * fVar9 + local_a8[0] * fVar10) +
       *(float *)(phVar3 + 0x20);
  *(float *)(phVar3 + 0x24) =
       *(float *)(phVar3 + 0x34) *
       fVar12 * (local_a8[9] * fVar20 + local_a8[5] * fVar9 + local_a8[1] * fVar10) +
       *(float *)(phVar3 + 0x24);
  *(float *)(phVar3 + 0x28) =
       *(float *)(phVar3 + 0x38) *
       fVar12 * (local_a8[10] * fVar20 + local_a8[6] * fVar9 + local_a8[2] * fVar10) +
       *(float *)(phVar3 + 0x28);
  *(float *)(phVar3 + 0x2c) =
       *(float *)(phVar3 + 0x3c) *
       fVar12 * (local_a8[0xb] * fVar20 + local_a8[7] * fVar9 + local_a8[3] * fVar10) +
       *(float *)(phVar3 + 0x2c);
  *(float *)(phVar4 + 0x20) =
       *(float *)(phVar4 + 0x20) -
       fVar1 * fVar25 * (local_d8[8] * fVar20 + local_d8[4] * fVar9 + local_d8[0] * fVar10);
  *(float *)(phVar4 + 0x24) =
       *(float *)(phVar4 + 0x24) -
       fVar2 * fVar25 * (local_d8[9] * fVar20 + local_d8[5] * fVar9 + local_d8[1] * fVar10);
  *(float *)(phVar4 + 0x28) =
       *(float *)(phVar4 + 0x28) -
       fVar15 * fVar25 * (local_d8[10] * fVar20 + local_d8[6] * fVar9 + local_d8[2] * fVar10);
  *(float *)(phVar4 + 0x2c) =
       *(float *)(phVar4 + 0x2c) -
       fVar6 * fVar25 * (fVar20 * local_d8[0xb] + fVar9 * local_d8[7] + fVar10 * local_d8[3]);
  fVar10 = *(float *)(phVar3 + 0x3c);
  fVar12 = *(float *)(phVar4 + 0x3c);
  *(float *)(phVar3 + 0x10) = *(float *)(phVar3 + 0x10) + fVar10 * fVar24;
  *(float *)(phVar3 + 0x14) = *(float *)(phVar3 + 0x14) + fVar10 * fVar23;
  *(float *)(phVar3 + 0x18) = *(float *)(phVar3 + 0x18) + fVar10 * fVar13;
  *(float *)(phVar3 + 0x1c) = *(float *)(phVar3 + 0x1c) + fVar10 * fVar21;
  *(float *)(phVar4 + 0x10) = *(float *)(phVar4 + 0x10) - fVar12 * fVar24;
  *(float *)(phVar4 + 0x14) = *(float *)(phVar4 + 0x14) - fVar12 * fVar23;
  *(float *)(phVar4 + 0x18) = *(float *)(phVar4 + 0x18) - fVar12 * fVar13;
  *(float *)(phVar4 + 0x1c) = *(float *)(phVar4 + 0x1c) - fVar12 * fVar21;
  *(float *)param_13 = fVar16 + fVar22;
  *(float *)(param_13 + 4) = fVar18 + fVar14;
  *(float *)(param_13 + 8) = fVar17 + fVar11;
  return;
}

