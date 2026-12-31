// void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>(hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*, hkSimdFloat32 const&)  macOS 0x100776b80

/* WARNING: Removing unreachable block (ram,0x000100777d86) */
/* void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>(hkSimdFloat32 const&,
   hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&,
   hkQuaternionf const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*,
   hkSimdFloat32 const&) */

void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>
               (hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,hkQuaternionf *param_3,
               hkQuaternionf *param_4,hkQuaternionf *param_5,hkQuaternionf *param_6,
               hkpVelocityAccumulator *param_7,hkpVelocityAccumulator *param_8,
               hkpSolverElemTemp *param_9,hkSimdFloat32 *param_10)

{
  bool bVar1;
  float *pfVar2;
  float fVar3;
  undefined1 auVar4 [12];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_e0 [2];
  float local_d8 [5];
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  
  fVar3 = *(float *)param_5;
  fVar5 = *(float *)(param_5 + 4);
  fVar7 = *(float *)(param_5 + 8);
  fVar15 = *(float *)(param_5 + 0xc);
  fVar10 = *(float *)param_3;
  fVar9 = *(float *)(param_3 + 4);
  fVar12 = *(float *)(param_3 + 8);
  fVar22 = *(float *)(param_3 + 0xc);
  fVar20 = fVar3 * fVar22 + fVar15 * fVar10 + (fVar5 * fVar12 - fVar7 * fVar9);
  fVar21 = fVar5 * fVar22 + fVar15 * fVar9 + (fVar7 * fVar10 - fVar3 * fVar12);
  fVar24 = fVar22 * fVar7 + fVar15 * fVar12 + (fVar3 * fVar9 - fVar5 * fVar10);
  fVar18 = fVar15 * fVar22 - (fVar7 * fVar12 + fVar5 * fVar9 + fVar3 * fVar10);
  fVar3 = *(float *)param_6;
  fVar5 = *(float *)(param_6 + 4);
  fVar7 = *(float *)(param_6 + 8);
  fVar15 = *(float *)(param_6 + 0xc);
  fVar10 = *(float *)param_4;
  fVar9 = *(float *)(param_4 + 4);
  fVar12 = *(float *)(param_4 + 8);
  fVar22 = *(float *)(param_4 + 0xc);
  fVar16 = fVar3 * fVar22 + fVar15 * fVar10 + (fVar5 * fVar12 - fVar7 * fVar9);
  fVar8 = fVar5 * fVar22 + fVar15 * fVar9 + (fVar7 * fVar10 - fVar3 * fVar12);
  fVar19 = fVar7 * fVar22 + fVar15 * fVar12 + (fVar3 * fVar9 - fVar5 * fVar10);
  fVar3 = fVar15 * fVar22 - (fVar7 * fVar12 + fVar5 * fVar9 + fVar3 * fVar10);
  fVar13 = (fVar18 * fVar16 + (fVar24 * fVar8 - fVar21 * fVar19)) - fVar20 * fVar3;
  fVar14 = (fVar18 * fVar8 + (fVar20 * fVar19 - fVar24 * fVar16)) - fVar21 * fVar3;
  fVar6 = (fVar18 * fVar19 + (fVar21 * fVar16 - fVar20 * fVar8)) - fVar3 * fVar24;
  fVar24 = fVar19 * fVar24 + fVar8 * fVar21 + fVar16 * fVar20 + fVar18 * fVar3;
  fVar3 = -fVar10;
  fVar7 = -fVar9;
  fVar9 = fVar7 - fVar9;
  fVar16 = -fVar12 - fVar12;
  fVar18 = (fVar3 - fVar10) * fVar3;
  fVar8 = -fVar12 * fVar16;
  fVar15 = (fVar3 - fVar10) * fVar22;
  fVar5 = 1.0 - (fVar9 * fVar7 + fVar8);
  fVar12 = fVar9 * fVar3 + fVar16 * fVar22;
  fVar20 = fVar9 * fVar3 - fVar16 * fVar22;
  fVar8 = 1.0 - (fVar8 + fVar18);
  fVar19 = fVar3 * fVar16 - fVar9 * fVar22;
  fVar10 = fVar9 * fVar22 + fVar3 * fVar16;
  fVar22 = fVar15 + fVar7 * fVar16;
  fVar15 = fVar7 * fVar16 - fVar15;
  fVar7 = 1.0 - (fVar9 * fVar7 + fVar18);
  fVar3 = *(float *)param_1;
  local_78 = (fVar14 * fVar19 + (fVar24 * fVar5 - fVar12 * fVar6)) * 0.5;
  fStack_74 = (fVar14 * fVar22 + (fVar24 * fVar20 - fVar8 * fVar6)) * 0.5;
  fVar16 = (fVar14 * fVar7 + (fVar24 * fVar10 - fVar15 * fVar6)) * 0.5;
  uStack_70 = (ulong)(uint)fVar16;
  local_88 = ((fVar24 * fVar12 + fVar6 * fVar5) - fVar19 * fVar13) * 0.5;
  fStack_84 = ((fVar24 * fVar8 + fVar6 * fVar20) - fVar22 * fVar13) * 0.5;
  fVar18 = ((fVar24 * fVar15 + fVar6 * fVar10) - fVar7 * fVar13) * 0.5;
  uStack_80 = (ulong)(uint)fVar18;
  local_98 = (fVar19 * fVar24 + (fVar12 * fVar13 - fVar5 * fVar14)) * 0.5;
  fStack_94 = (fVar22 * fVar24 + (fVar8 * fVar13 - fVar20 * fVar14)) * 0.5;
  fStack_90 = (fVar7 * fVar24 + (fVar15 * fVar13 - fVar10 * fVar14)) * 0.5;
  fStack_8c = 0.0;
  fVar23 = -*(float *)param_3;
  fVar9 = -*(float *)(param_3 + 4);
  fVar15 = -*(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0xc);
  fVar12 = fVar23 - *(float *)param_3;
  fVar22 = fVar9 - *(float *)(param_3 + 4);
  fVar20 = fVar15 - *(float *)(param_3 + 8);
  fVar8 = fVar12 * fVar23;
  fVar15 = fVar15 * fVar20;
  fVar12 = fVar12 * fVar5;
  fVar21 = 1.0 - (fVar22 * fVar9 + fVar15);
  fVar7 = fVar22 * fVar23 + fVar20 * fVar5;
  fVar19 = fVar22 * fVar23 - fVar20 * fVar5;
  fVar15 = 1.0 - (fVar15 + fVar8);
  fVar10 = fVar23 * fVar20 - fVar22 * fVar5;
  fVar5 = fVar22 * fVar5 + fVar23 * fVar20;
  fVar23 = fVar12 + fVar9 * fVar20;
  fVar12 = fVar9 * fVar20 - fVar12;
  fVar9 = 1.0 - (fVar22 * fVar9 + fVar8);
  local_48 = ((fVar6 * fVar7 + fVar24 * fVar21) - fVar10 * fVar14) * -0.5;
  fStack_44 = ((fVar6 * fVar15 + fVar24 * fVar19) - fVar23 * fVar14) * -0.5;
  fStack_40 = ((fVar6 * fVar12 + fVar24 * fVar5) - fVar9 * fVar14) * -0.5;
  fStack_3c = -0.0;
  local_58 = (fVar13 * fVar10 + (fVar24 * fVar7 - fVar21 * fVar6)) * -0.5;
  fStack_54 = (fVar13 * fVar23 + (fVar24 * fVar15 - fVar19 * fVar6)) * -0.5;
  fStack_50 = (fVar13 * fVar9 + (fVar24 * fVar12 - fVar5 * fVar6)) * -0.5;
  fStack_4c = -0.0;
  local_68 = (fVar10 * fVar24 + (fVar21 * fVar14 - fVar7 * fVar13)) * -0.5;
  fStack_64 = (fVar23 * fVar24 + (fVar19 * fVar14 - fVar15 * fVar13)) * -0.5;
  fStack_60 = (fVar9 * fVar24 + (fVar5 * fVar14 - fVar12 * fVar13)) * -0.5;
  fStack_5c = -0.0;
  fVar5 = *(float *)(param_7 + 0x30);
  fVar7 = *(float *)(param_7 + 0x3c);
  fVar15 = *(float *)(param_7 + 0x34);
  fVar10 = *(float *)(param_7 + 0x38);
  fVar9 = *(float *)(param_8 + 0x30);
  fVar12 = *(float *)(param_8 + 0x3c);
  fVar22 = *(float *)(param_8 + 0x34);
  fVar8 = *(float *)(param_8 + 0x38);
  local_d8[4] = fVar22 * fStack_74 * fStack_74 + fVar15 * fStack_44 * fStack_44 +
                fVar9 * local_78 * local_78 + fVar5 * local_48 * local_48 +
                fVar8 * fVar16 * fVar16 + fVar10 * fStack_40 * fStack_40;
  fStack_c4 = fStack_74 * fStack_84 * fVar22 + fStack_44 * fStack_54 * fVar15 +
              fVar9 * local_88 * local_78 + fVar5 * local_58 * local_48 +
              fVar16 * fVar18 * fVar8 + fStack_40 * fStack_50 * fVar10;
  local_a8 = fStack_74 * fStack_94 * fVar22 + fStack_44 * fStack_64 * fVar15 +
             fVar9 * local_98 * local_78 + fVar5 * local_68 * local_48 +
             fVar16 * fStack_90 * fVar8 + fStack_40 * fStack_60 * fVar10;
  fStack_b4 = fStack_84 * fStack_84 * fVar22 + fStack_54 * fStack_54 * fVar15 +
              local_88 * local_88 * fVar9 + local_58 * local_58 * fVar5 +
              fVar18 * fVar18 * fVar8 + fStack_50 * fStack_50 * fVar10;
  fStack_a4 = fStack_84 * fStack_94 * fVar22 + fStack_54 * fStack_64 * fVar15 +
              local_88 * local_98 * fVar9 + local_58 * local_68 * fVar5 +
              fVar18 * fStack_90 * fVar8 + fStack_50 * fStack_60 * fVar10;
  _fStack_c0 = CONCAT44(fVar12 * 0.0 + fVar7 * 0.0 + fVar12 * 0.0 + fVar7 * 0.0 +
                        fVar12 * 0.0 + fVar7 * 0.0,local_a8);
  _fStack_b0 = CONCAT44(fStack_a4,fStack_a4);
  _fStack_a0 = CONCAT44(fVar12 * 0.0 + fVar7 * 0.0 + fVar12 * 0.0 + fVar7 * 0.0 +
                        fVar12 * 0.0 + fVar7 * 0.0,
                        fStack_94 * fStack_94 * fVar22 + fStack_64 * fStack_64 * fVar15 +
                        local_98 * local_98 * fVar9 + local_68 * local_68 * fVar5 +
                        fStack_90 * fStack_90 * fVar8 + fStack_60 * fStack_60 * fVar10);
  local_d8[0] = 0.0;
  local_d8[1] = 0.0;
  local_d8[2] = 0.0;
  local_d8[3] = 0.0;
  auVar4 = ZEXT812(0);
  if ((local_d8[4] != 0.0) || (NAN(local_d8[4]))) {
    fVar5 = (float)((int)((int)local_d8[4] + 0x7f800000U ^ (uint)local_d8[4]) >> 0x1f &
                   0x7f000000U - (int)local_d8[4]);
    fVar5 = (2.0 - local_d8[4] * fVar5) * fVar5;
    auVar4._4_8_ = SUB128(ZEXT812(0x40000000),4);
    auVar4._0_4_ = (SUB124(ZEXT812(0x40000000),0) - local_d8[4] * fVar5) * fVar5;
  }
  if (auVar4._0_4_ <= 1.0) {
    auVar4._4_8_ = auVar4._4_8_;
    auVar4._0_4_ = 0x3f800000;
  }
  if (1.8446726e+19 <= auVar4._0_4_) {
    auVar4._4_8_ = auVar4._4_8_;
    auVar4._0_4_ = 0x5f7ffff0;
  }
  local_e0[0] = auVar4._0_4_;
  local_b8 = fStack_c4;
  FUN_1008001e0(local_d8 + 4,local_e0);
  fVar9 = fStack_b4 * fStack_a0 - fStack_b0 * fStack_a4;
  fVar15 = fStack_b0 * local_a8 - local_b8 * fStack_a0;
  fVar10 = local_b8 * fStack_a4 - fStack_b4 * local_a8;
  fVar5 = fStack_c0 * fVar10 + fStack_c4 * fVar15 + local_d8[4] * fVar9;
  uVar17 = CONCAT44(local_b8,local_d8[4]) & 0x7fffffff7fffffff;
  uVar11 = CONCAT44(fStack_b4,fStack_c4) & 0x7fffffff7fffffff;
  bVar1 = (ABS(fStack_a4) + ABS(local_a8) + ABS(fStack_a0)) *
          (ABS(fStack_b0) + (float)(uVar11 >> 0x20) + (float)(uVar17 >> 0x20)) *
          (ABS(fStack_c0) + (float)uVar11 + (float)uVar17) * 1.1920929e-07 < ABS(fVar5);
  fVar7 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar7 = (2.0 - fVar5 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar5 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar5 * fVar7) * fVar7;
  fVar5 = 0.0;
  if (bVar1) {
    fVar5 = fVar7 * fVar9;
  }
  fVar12 = 0.0;
  fVar9 = 0.0;
  if (bVar1) {
    fVar12 = fVar7 * fVar10;
    fVar9 = fVar7 * fVar15;
  }
  fVar10 = 0.0;
  fVar15 = 0.0;
  if (bVar1) {
    fVar15 = (fStack_c0 * fStack_a4 - fStack_c4 * fStack_a0) * fVar7;
  }
  fVar22 = 0.0;
  if (bVar1) {
    fVar22 = (fStack_c4 * fStack_b0 - fStack_c0 * fStack_b4) * fVar7;
  }
  fVar8 = 0.0;
  if (bVar1) {
    fVar8 = (local_d8[4] * fStack_a0 - fStack_c0 * local_a8) * fVar7;
  }
  fVar16 = 0.0;
  if (bVar1) {
    fVar16 = (fStack_c0 * local_b8 - local_d8[4] * fStack_b0) * fVar7;
  }
  fVar3 = -fVar3;
  fVar18 = 0.0;
  if (bVar1) {
    fVar18 = (fStack_c4 * local_a8 - local_d8[4] * fStack_a4) * fVar7;
  }
  fVar13 = fVar13 * fVar3;
  fVar14 = fVar14 * fVar3;
  fVar6 = fVar6 * fVar3;
  fVar3 = 0.0;
  if (bVar1) {
    fVar3 = fVar7 * (local_d8[4] * fStack_b4 - fStack_c4 * local_b8);
  }
  fVar7 = *(float *)param_10;
  local_d8[0] = fVar7 * local_e0[0] * (fVar6 * fVar22 + fVar14 * fVar15 + fVar13 * fVar5);
  local_d8[1] = fVar7 * local_e0[0] * (fVar6 * fVar16 + fVar14 * fVar8 + fVar13 * fVar9);
  local_d8[2] = fVar7 * local_e0[0] * (fVar6 * fVar3 + fVar14 * fVar18 + fVar13 * fVar12);
  local_d8[3] = fVar7 * local_e0[0] * (fVar6 * 0.0 + fVar14 * 0.0 + fVar13 * 0.0);
  fVar3 = local_d8[2] * local_d8[2] + local_d8[1] * local_d8[1] + local_d8[0] * local_d8[0];
  if (0.0 < fVar3) {
    fVar7 = fVar3 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
    fVar10 = fVar5 * 1.5 - fVar5 * fVar5 * fVar7 * fVar5;
  }
  bVar1 = fVar3 * fVar10 <= *(float *)param_2;
  fVar10 = fVar10 * *(float *)param_2;
  _local_38 = CONCAT44(local_d8[1] * fVar10,local_d8[0] * fVar10);
  pfVar2 = &local_38;
  if (bVar1) {
    pfVar2 = local_d8;
  }
  fVar3 = *pfVar2;
  pfVar2 = &local_38;
  if (bVar1) {
    pfVar2 = local_d8;
  }
  fVar5 = *(float *)((ulong)pfVar2 | 4);
  pfVar2 = &local_38;
  if (bVar1) {
    pfVar2 = local_d8;
  }
  fVar7 = *(float *)((ulong)pfVar2 | 8);
  fVar15 = *(float *)param_9;
  fVar10 = *(float *)(param_9 + 4);
  fVar9 = *(float *)(param_9 + 8);
  fVar12 = *(float *)(param_8 + 0x30);
  fVar22 = *(float *)(param_8 + 0x34);
  fVar8 = *(float *)(param_8 + 0x38);
  fVar16 = *(float *)(param_8 + 0x3c);
  *(float *)(param_7 + 0x20) =
       *(float *)(param_7 + 0x30) * (local_68 * fVar7 + local_58 * fVar5 + local_48 * fVar3) +
       *(float *)(param_7 + 0x20);
  *(float *)(param_7 + 0x24) =
       *(float *)(param_7 + 0x34) * (fStack_64 * fVar7 + fStack_54 * fVar5 + fStack_44 * fVar3) +
       *(float *)(param_7 + 0x24);
  *(float *)(param_7 + 0x28) =
       *(float *)(param_7 + 0x38) * (fStack_60 * fVar7 + fStack_50 * fVar5 + fStack_40 * fVar3) +
       *(float *)(param_7 + 0x28);
  *(float *)(param_7 + 0x2c) =
       *(float *)(param_7 + 0x3c) * (fStack_5c * fVar7 + fStack_4c * fVar5 + fStack_3c * fVar3) +
       *(float *)(param_7 + 0x2c);
  *(float *)(param_8 + 0x20) =
       *(float *)(param_8 + 0x20) +
       fVar12 * (local_98 * fVar7 + local_88 * fVar5 + local_78 * fVar3);
  *(float *)(param_8 + 0x24) =
       *(float *)(param_8 + 0x24) +
       fVar22 * (fStack_94 * fVar7 + fStack_84 * fVar5 + fStack_74 * fVar3);
  *(float *)(param_8 + 0x28) =
       *(float *)(param_8 + 0x28) +
       fVar8 * (fStack_90 * fVar7 + (float)uStack_80 * fVar5 + (float)uStack_70 * fVar3);
  *(float *)(param_8 + 0x2c) =
       *(float *)(param_8 + 0x2c) +
       fVar16 * (fStack_8c * fVar7 + uStack_80._4_4_ * fVar5 + uStack_70._4_4_ * fVar3);
  *(float *)param_9 = fVar3 + fVar15;
  *(float *)(param_9 + 4) = fVar5 + fVar10;
  *(float *)(param_9 + 8) = fVar7 + fVar9;
  return;
}

