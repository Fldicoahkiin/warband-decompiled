// hkpVehicleDefaultSimulation::prepareAxleParams(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkStepInfo const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*)  Windows 0x74edf0

void __thiscall
FUN_0074edf0(int param_1,int param_2,float param_3,float param_4,float param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 uVar14;
  float10 fVar15;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar10 = param_2 * 0x28;
  cVar8 = *(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x24 + iVar10);
  pfVar1 = (float *)(param_2 * 0xe0 + *(int *)(param_1 + 0x48));
  local_30 = pfVar1[5] * pfVar1[0x2a] - pfVar1[6] * pfVar1[0x29];
  local_2c = pfVar1[0x28] * pfVar1[6] - pfVar1[0x2a] * pfVar1[4];
  local_28 = pfVar1[4] * pfVar1[0x29] - pfVar1[5] * pfVar1[0x28];
  if (local_28 * local_28 + local_30 * local_30 + local_2c * local_2c < 1.1920929e-07) {
    local_30 = pfVar1[0x22] * pfVar1[0x29] - pfVar1[0x21] * pfVar1[0x2a];
    local_2c = pfVar1[0x2a] * pfVar1[0x20] - pfVar1[0x22] * pfVar1[0x28];
    local_28 = pfVar1[0x21] * pfVar1[0x28] - pfVar1[0x20] * pfVar1[0x29];
  }
  fVar11 = 0.0;
  if (local_28 * local_28 + local_30 * local_30 + local_2c * local_2c != 0.0) {
    fVar15 = (float10)FUN_00623ff0();
    fVar11 = 1.0 / (float)fVar15;
  }
  local_30 = fVar11 * local_30;
  local_2c = local_2c * fVar11;
  local_28 = fVar11 * local_28;
  fVar2 = pfVar1[6];
  fVar3 = pfVar1[5];
  fVar4 = pfVar1[4];
  fVar5 = pfVar1[6];
  fVar6 = pfVar1[5];
  fVar7 = pfVar1[4];
  fVar12 = 1.0 / (float)(int)*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x98) + (int)cVar8);
  fVar13 = fVar12 * pfVar1[8];
  *param_6 = fVar12 * *pfVar1 + *param_6;
  param_6[1] = pfVar1[1] * fVar12 + param_6[1];
  param_6[2] = pfVar1[2] * fVar12 + param_6[2];
  param_6[3] = pfVar1[3] * fVar12 + param_6[3];
  param_6[4] = (local_2c * fVar2 - local_28 * fVar3) + param_6[4];
  param_6[5] = (fVar4 * local_28 - local_30 * fVar5) + param_6[5];
  param_6[6] = param_6[6] + (fVar6 * local_30 - fVar7 * local_2c);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + 0x8c);
  param_6[7] = param_6[7] + 0.0;
  param_6[8] = local_30 + param_6[8];
  param_6[9] = param_6[9] + local_2c;
  param_6[10] = local_28 + param_6[10];
  param_6[0xb] = param_6[0xb] + fVar11 * 0.0;
  param_6[0xe] = param_6[0xe] + fVar13 * *(float *)(iVar9 + 0xc + iVar10);
  param_6[0xf] = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x10 + iVar10) * fVar13 +
                 param_6[0xf];
  param_6[0x10] =
       fVar13 * *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x14 + iVar10) +
       param_6[0x10];
  param_6[0x11] = param_6[0x11] + param_4;
  param_6[0x12] = param_6[0x12] + param_3;
  if ((*(char *)(param_6 + 0x14) == '\0') && (*(char *)(param_2 + *(int *)(param_1 + 0xa0)) == '\0')
     ) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  *(undefined1 *)(param_6 + 0x14) = uVar14;
  param_6[0x13] =
       fVar12 * *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x18 + iVar10) * param_5 +
       param_6[0x13];
  return;
}

