// void hkpAtomSolverFunctions::solveStableBallSocket<hkpVelocityAccumulator, hkpSolverInfo, hkSolverStepTemp>(hkpSolverInfo const&, hkSolverStepTemp const&, hkpStableBallSocketSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e3b70

/* void hkpAtomSolverFunctions::solveStableBallSocket<hkpVelocityAccumulator, hkpSolverInfo,
   hkSolverStepTemp>(hkpSolverInfo const&, hkSolverStepTemp const&, hkpStableBallSocketSchema
   const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::
     solveStableBallSocket<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpStableBallSocketSchema *param_3,
               hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  float fVar1;
  float fVar2;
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
  hkpVelocityAccumulator *local_128;
  hkpVelocityAccumulator *local_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_128 = param_5;
  local_120 = param_4;
  FUN_012dc4d0(param_1,param_4,param_4 + 0x70,param_4 + 0x60,param_5,param_5 + 0x70,param_5 + 0x60,
               (hkQuaternionf *)&local_98,(hkQuaternionf *)&local_78);
  fVar8 = *(float *)(param_3 + 0x10);
  fVar9 = *(float *)(param_3 + 0x14);
  fVar1 = *(float *)(param_3 + 0x18);
  fStack_10c = *(float *)(param_3 + 0x1c);
  fVar5 = local_98 * fVar8;
  fVar6 = fStack_94 * fVar9;
  fVar7 = fStack_90 * fVar1;
  fVar2 = *(float *)(param_3 + 0x20);
  fVar3 = *(float *)(param_3 + 0x24);
  fVar4 = *(float *)(param_3 + 0x28);
  fStack_fc = *(float *)(param_3 + 0x2c);
  fVar10 = local_78 * fVar2;
  fVar11 = fStack_74 * fVar3;
  fVar12 = fStack_70 * fVar4;
  local_118 = (fStack_8c * fStack_8c - (float)0x3f000000) * fVar8 +
              (fVar7 + fVar6 + fVar5) * local_98 +
              (fVar1 * fStack_94 - fStack_90 * fVar9) * fStack_8c;
  fStack_114 = (fStack_8c * fStack_8c - (float)0x3f000000) * fVar9 +
               (fVar7 + fVar6 + fVar5) * fStack_94 +
               (fVar8 * fStack_90 - local_98 * fVar1) * fStack_8c;
  fStack_110 = (fStack_8c * fStack_8c - (float)0x3f000000) * fVar1 +
               (fVar7 + fVar6 + fVar5) * fStack_90 +
               (fVar9 * local_98 - fStack_94 * fVar8) * fStack_8c;
  fVar9 = (fStack_8c * fStack_8c - (float)0x3f000000) * fStack_10c +
          (fVar7 + fVar6 + fVar5) * fStack_8c +
          (fStack_10c * fStack_8c - fStack_8c * fStack_10c) * fStack_8c;
  local_118 = local_118 + local_118;
  fStack_114 = fStack_114 + fStack_114;
  fStack_110 = fStack_110 + fStack_110;
  local_108 = (fStack_6c * fStack_6c - (float)0x3f000000) * fVar2 +
              (fVar12 + fVar11 + fVar10) * local_78 +
              (fVar4 * fStack_74 - fStack_70 * fVar3) * fStack_6c;
  fStack_104 = (fStack_6c * fStack_6c - (float)0x3f000000) * fVar3 +
               (fVar12 + fVar11 + fVar10) * fStack_74 +
               (fVar2 * fStack_70 - local_78 * fVar4) * fStack_6c;
  fStack_100 = (fStack_6c * fStack_6c - (float)0x3f000000) * fVar4 +
               (fVar12 + fVar11 + fVar10) * fStack_70 +
               (fVar3 * local_78 - fStack_74 * fVar2) * fStack_6c;
  fVar8 = (fStack_6c * fStack_6c - (float)0x3f000000) * fStack_fc +
          (fVar12 + fVar11 + fVar10) * fStack_6c +
          (fStack_fc * fStack_6c - fStack_6c * fStack_fc) * fStack_6c;
  local_108 = local_108 + local_108;
  fStack_104 = fStack_104 + fStack_104;
  fStack_100 = fStack_100 + fStack_100;
  fStack_ec = *(float *)(param_3 + 0x30);
  local_b8 = *(undefined4 *)(param_3 + 0x34);
  local_e8 = *(undefined4 *)(param_3 + 0x38);
  local_d8 = *(undefined4 *)(param_3 + 0x3c);
  local_f8 = fStack_ec * ((fStack_fc * local_108 - fStack_10c * local_118) + (local_68 - local_88));
  fStack_f4 = fStack_ec *
              ((fStack_fc * fStack_104 - fStack_10c * fStack_114) + (fStack_64 - fStack_84));
  fStack_f0 = fStack_ec *
              ((fStack_fc * fStack_100 - fStack_10c * fStack_110) + (fStack_60 - fStack_80));
  fStack_ec = fStack_ec *
              ((fStack_fc * (fVar8 + fVar8) - fStack_10c * (fVar9 + fVar9)) +
              (fStack_5c - fStack_7c));
  local_58 = 0x3f800000;
  uStack_50 = 0;
  local_48 = 0x3f80000000000000;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0x3f800000;
  local_a8 = 0x3f8000003f800000;
  uStack_a0 = 0x3f8000003f800000;
  local_c8 = *(undefined4 *)(param_3 + 4);
  uStack_e4 = local_e8;
  uStack_e0 = local_e8;
  uStack_dc = local_e8;
  uStack_d4 = local_d8;
  uStack_d0 = local_d8;
  uStack_cc = local_d8;
  uStack_c4 = local_c8;
  uStack_c0 = local_c8;
  uStack_bc = local_c8;
  uStack_b4 = local_b8;
  uStack_b0 = local_b8;
  uStack_ac = local_b8;
  solveLinear3D<hkpVelocityAccumulator*restrict>
            ((hkMatrix3f *)&local_58,(hkSimdFloat32 *)&local_e8,(hkSimdFloat32 *)&local_d8,
             (hkVector4f *)&local_118,(hkVector4f *)&local_108,(hkVector4f *)&local_f8,
             (hkSimdFloat32 *)&local_c8,(hkSimdFloat32 *)&local_b8,(hkQuaternionf *)&local_98,
             (hkQuaternionf *)&local_78,&local_120,&local_128,param_6,(hkSimdFloat32 *)&local_a8);
  return;
}

