// hkpAtomSolverFunctions::solveStableAngularConstraint3d<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>  macOS 0x100771f70

/* void hkpAtomSolverFunctions::solveStableAngularConstraint3d<hkpVelocityAccumulator,
   hkpSolverInfo, hkSolverStepTemp>(hkpSolverInfo const&, hkSolverStepTemp const&,
   hkpStableAngularSchema3d const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::
     solveStableAngularConstraint3d<hkpVelocityAccumulator,hkpSolverInfo,hkSolverStepTemp>
               (hkpSolverInfo *param_1,hkSolverStepTemp *param_2,hkpStableAngularSchema3d *param_3,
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
  float fVar13;
  float fVar14;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30 [2];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(param_1 + 0x124) * 1.0;
  fVar14 = (*(float *)(param_4 + 0x50) * (*(float *)(param_1 + 0x40) - 1.0) +
           *(float *)(param_4 + 0x20)) * fVar1;
  fVar6 = (*(float *)(param_4 + 0x54) * (*(float *)(param_1 + 0x44) - 1.0) +
          *(float *)(param_4 + 0x24)) * fVar1;
  fVar3 = (*(float *)(param_4 + 0x58) * (*(float *)(param_1 + 0x48) - 1.0) +
          *(float *)(param_4 + 0x28)) * fVar1;
  fVar11 = ((*(float *)(param_1 + 0x40) - 1.0) * *(float *)(param_5 + 0x50) +
           *(float *)(param_5 + 0x20)) * fVar1;
  fVar10 = ((*(float *)(param_1 + 0x44) - 1.0) * *(float *)(param_5 + 0x54) +
           *(float *)(param_5 + 0x24)) * fVar1;
  fVar1 = fVar1 * ((*(float *)(param_1 + 0x48) - 1.0) * *(float *)(param_5 + 0x58) +
                  *(float *)(param_5 + 0x28));
  fVar4 = *(float *)(param_4 + 0x60);
  fVar2 = *(float *)(param_4 + 100);
  fVar5 = *(float *)(param_4 + 0x68);
  fVar8 = *(float *)(param_4 + 0x6c);
  fVar12 = (fVar14 * fVar8 + (fVar6 * fVar5 - fVar3 * fVar2)) - fVar4 * 2.0;
  fVar9 = (fVar6 * fVar8 + (fVar4 * fVar3 - fVar14 * fVar5)) - fVar2 * 2.0;
  fVar7 = (fVar3 * fVar8 + (fVar14 * fVar2 - fVar4 * fVar6)) - fVar5 * 2.0;
  fVar3 = fVar3 * fVar5 + fVar6 * fVar2 + fVar14 * fVar4 + fVar8 * 2.0;
  fVar4 = *(float *)(param_5 + 0x60);
  fVar2 = *(float *)(param_5 + 100);
  fVar5 = *(float *)(param_5 + 0x68);
  fVar8 = *(float *)(param_5 + 0x6c);
  fVar13 = (fVar11 * fVar8 + (fVar10 * fVar5 - fVar1 * fVar2)) - fVar4 * 2.0;
  fVar6 = (fVar10 * fVar8 + (fVar1 * fVar4 - fVar11 * fVar5)) - fVar2 * 2.0;
  fVar14 = (fVar1 * fVar8 + (fVar11 * fVar2 - fVar10 * fVar4)) - fVar5 * 2.0;
  fVar2 = fVar1 * fVar5 + fVar10 * fVar2 + fVar11 * fVar4 + fVar8 * 2.0;
  fVar4 = fVar3 * fVar3 + fVar7 * fVar7 + fVar9 * fVar9 + fVar12 * fVar12;
  fVar5 = fVar4 * 0.5;
  fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  fVar8 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  fVar4 = fVar2 * fVar2 + fVar14 * fVar14 + fVar6 * fVar6 + fVar13 * fVar13;
  fVar5 = fVar4 * 0.5;
  fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar5 * fVar4;
  _local_18 = CONCAT44(fVar8 * fVar9,fVar8 * fVar12);
  _fStack_10 = CONCAT44(fVar8 * fVar3,fVar8 * fVar7);
  _local_28 = CONCAT44(fVar4 * fVar6,fVar4 * fVar13);
  _fStack_20 = CONCAT44(fVar4 * fVar2,fVar4 * fVar14);
  local_30[0] = *(undefined4 *)(param_3 + 4);
  local_38[0] = *(undefined4 *)(param_3 + 8);
  local_40[0] = 0x3f800000;
  hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>
            ((hkSimdFloat32 *)local_30,(hkSimdFloat32 *)local_38,(hkQuaternionf *)(param_3 + 0x10),
             (hkQuaternionf *)(param_3 + 0x20),(hkQuaternionf *)&local_18,(hkQuaternionf *)&local_28
             ,param_4,param_5,param_6,(hkSimdFloat32 *)local_40);
  return;
}

