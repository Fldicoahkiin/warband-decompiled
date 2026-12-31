// hkpVehiclePerWheelSimulation::applySuspensionForces(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  macOS 0x10002f480

void FUN_10002f480(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar2 = *(long *)(param_1 + 0x18);
  uVar3 = (uint)*(byte *)(*(long *)(lVar2 + 0x38) + 0x20);
  if (uVar3 != 0) {
    lVar1 = *(long *)(lVar2 + 0x30);
    lVar4 = 0;
    lVar5 = 0x50;
    while( true ) {
      fVar6 = *(float *)(**(long **)(param_4 + 8) + lVar4 * 4);
      if (0.0 < fVar6) {
        lVar2 = *(long *)(lVar2 + 0x98);
        fVar6 = fVar6 * *(float *)(param_3 + 8);
        local_48 = *(float *)(lVar2 + -0x40 + lVar5) * fVar6;
        local_44 = *(float *)(lVar2 + -0x3c + lVar5) * fVar6;
        local_40 = *(float *)(lVar2 + -0x38 + lVar5) * fVar6;
        local_3c = fVar6 * *(float *)(lVar2 + -0x34 + lVar5);
        FUN_1007c2f90(lVar1);
        (**(code **)(*(long *)(lVar1 + 0x150) + 200))(lVar1 + 0x150,&local_48,lVar2 + lVar5);
      }
      lVar4 = lVar4 + 1;
      if ((int)uVar3 <= (int)lVar4) break;
      lVar5 = lVar5 + 0xe0;
      lVar2 = *(long *)(param_1 + 0x18);
    }
  }
  FUN_10002f5b0(param_1,param_3,param_4);
  FUN_10002f820(param_1,param_3,param_4);
  return;
}

