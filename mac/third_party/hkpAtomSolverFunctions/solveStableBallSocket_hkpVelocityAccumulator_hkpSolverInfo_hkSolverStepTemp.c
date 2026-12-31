// hkpAtomSolverFunctions::solveStableBallSocket<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>  macOS 0x100771b50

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
  undefined4 local_100 [2];
  undefined4 local_f8 [2];
  undefined4 local_f0 [2];
  undefined4 local_e8 [2];
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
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
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  hkpVelocityAccumulator *local_30;
  hkpVelocityAccumulator *local_28;
  
  local_30 = param_5;
  local_28 = param_4;
  FUN_10076d7c0(param_1,param_4,param_4 + 0x70,param_4 + 0x60,param_5,param_5 + 0x70,param_5 + 0x60,
                (hkQuaternionf *)&local_58,(hkQuaternionf *)&local_78);
  fVar3 = fStack_4c * fStack_4c - 0.5;
  fVar1 = *(float *)(param_3 + 0x10);
  fVar4 = *(float *)(param_3 + 0x14);
  fVar2 = *(float *)(param_3 + 0x18);
  fVar5 = fVar2 * fStack_50 + fVar4 * fStack_54 + fVar1 * local_58;
  local_88 = fStack_4c * (fVar2 * fStack_54 - fVar4 * fStack_50) + fVar5 * local_58 + fVar3 * fVar1;
  fStack_84 = fStack_4c * (fStack_50 * fVar1 - fVar2 * local_58) + fVar5 * fStack_54 + fVar3 * fVar4
  ;
  fStack_80 = fStack_4c * (fVar4 * local_58 - fStack_54 * fVar1) + fVar5 * fStack_50 + fVar3 * fVar2
  ;
  fVar5 = fStack_4c * 0.0 + fVar5 * fStack_4c + fVar3 * *(float *)(param_3 + 0x1c);
  local_88 = local_88 + local_88;
  fStack_84 = fStack_84 + fStack_84;
  fStack_80 = fStack_80 + fStack_80;
  fVar3 = fStack_6c * fStack_6c - 0.5;
  fVar1 = *(float *)(param_3 + 0x20);
  fVar4 = *(float *)(param_3 + 0x24);
  fVar2 = *(float *)(param_3 + 0x28);
  fVar6 = fVar2 * fStack_70 + fVar4 * fStack_74 + fVar1 * local_78;
  local_98 = fStack_6c * (fVar2 * fStack_74 - fVar4 * fStack_70) + fVar6 * local_78 + fVar3 * fVar1;
  fStack_94 = fStack_6c * (fStack_70 * fVar1 - fVar2 * local_78) + fVar6 * fStack_74 + fVar3 * fVar4
  ;
  fStack_90 = fStack_6c * (fVar4 * local_78 - fStack_74 * fVar1) + fVar6 * fStack_70 + fVar3 * fVar2
  ;
  fVar4 = fStack_6c * 0.0 + fVar6 * fStack_6c + fVar3 * *(float *)(param_3 + 0x2c);
  local_98 = local_98 + local_98;
  fStack_94 = fStack_94 + fStack_94;
  fStack_90 = fStack_90 + fStack_90;
  fStack_7c = *(float *)(param_3 + 0x1c);
  fStack_8c = *(float *)(param_3 + 0x2c);
  fVar1 = *(float *)(param_3 + 0x30);
  _local_a8 = CONCAT44(fVar1 * ((fStack_94 * fStack_8c - fStack_84 * fStack_7c) +
                               (local_64 - local_44)),
                       fVar1 * ((fStack_8c * local_98 - fStack_7c * local_88) +
                               (local_68 - local_48)));
  _fStack_a0 = CONCAT44(fVar1 * (((fVar4 + fVar4) * fStack_8c - (fVar5 + fVar5) * fStack_7c) +
                                (local_5c - local_3c)),
                        fVar1 * ((fStack_90 * fStack_8c - fStack_80 * fStack_7c) +
                                (local_60 - local_40)));
  local_d8 = 0x3f800000;
  uStack_d0 = 0;
  local_c8 = 0x3f80000000000000;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0x3f800000;
  local_e0[0] = *(undefined4 *)(param_3 + 0x38);
  local_e8[0] = *(undefined4 *)(param_3 + 0x3c);
  local_f0[0] = *(undefined4 *)(param_3 + 4);
  local_f8[0] = *(undefined4 *)(param_3 + 0x34);
  local_100[0] = 0x3f800000;
  hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator*>
            ((hkMatrix3f *)&local_d8,(hkSimdFloat32 *)local_e0,(hkSimdFloat32 *)local_e8,
             (hkVector4f *)&local_88,(hkVector4f *)&local_98,(hkVector4f *)&local_a8,
             (hkSimdFloat32 *)local_f0,(hkSimdFloat32 *)local_f8,(hkQuaternionf *)&local_58,
             (hkQuaternionf *)&local_78,&local_28,&local_30,param_6,(hkSimdFloat32 *)local_100);
  return;
}

