// hkpVehicleDefaultSimulation::applySuspensionForces(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkVector4f*)  Windows 0x74ec40

void __thiscall FUN_0074ec40(int param_1,float param_2,int param_3,float param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = param_4 * param_2;
  iVar3 = param_3 * 0xe0 + *(int *)(param_1 + 0x48);
  local_20 = local_14 * *(float *)(iVar3 + 0x10);
  local_1c = *(float *)(iVar3 + 0x14) * local_14;
  local_18 = *(float *)(iVar3 + 0x18) * local_14;
  local_14 = local_14 * *(float *)(iVar3 + 0x1c);
  if (0.0 < param_4) {
    iVar1 = *(int *)(param_1 + 0x18);
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar1 + 0xe0) + 0x50))(&local_20,iVar3 + 0x50);
  }
  iVar1 = *(int *)(iVar3 + 0x24);
  if (iVar1 != 0) {
    fVar2 = -*(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x1c + param_3 * 0x28);
    local_20 = fVar2 * local_20;
    local_1c = local_1c * fVar2;
    local_18 = local_18 * fVar2;
    local_14 = fVar2 * local_14;
    fVar4 = (float10)FUN_006b91d0();
    param_2 = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x20 + param_3 * 0x28) *
              (float)fVar4 * param_2;
    if (param_2 * param_2 < local_1c * local_1c + local_20 * local_20 + local_18 * local_18) {
      fVar4 = (float10)FUN_00623ff0();
      param_2 = (1.0 / (float)fVar4) * param_2;
      local_20 = param_2 * local_20;
      local_1c = local_1c * param_2;
      local_18 = local_18 * param_2;
      local_14 = param_2 * local_14;
    }
    (**(code **)(*(int *)(iVar1 + 0xe0) + 0x50))(&local_20,iVar3 + 0x50);
  }
  return;
}

